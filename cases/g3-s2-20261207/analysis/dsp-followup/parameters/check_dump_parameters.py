"""Offline byte checks and bounded execution of G3 10.00.59.40 instructions.

No device, socket, ADB, serial or USB access. MMIO is ordinary mapped memory.
All input messages, register states and completion cursors below are synthetic.
Logging and message-send boundaries are stubbed; memcpy/memzero, the per-channel
flag helper and the investigated instructions run from sample bytes.
This verifies CPU value flow, not actual DMA, scheduling or a captured-run event.
"""
from pathlib import Path
import argparse, hashlib, json, struct
import capstone as C
import unicorn as U
from unicorn.arm_const import *

ap = argparse.ArgumentParser(description=__doc__)
ap.add_argument('--repo-root', type=Path, required=True)
ap.add_argument('--output-dir', type=Path, required=True)
args = ap.parse_args()
repo = args.repo_root.resolve()
case = repo / 'cases/g3-s2-20261207'
ram = case / 'artifacts/g3_s2_final'
out = args.output_dir.resolve()
out.mkdir(parents=True, exist_ok=True)

def sha(b): return hashlib.sha256(b).hexdigest()
def p32(n): return struct.pack('<I', n & 0xffffffff)
def read32(u, a): return struct.unpack('<I', u.mem_read(a, 4))[0]

manifest = json.loads((ram/'manifest.json').read_text())
identities = []
for r in manifest['regions']:
    data = (ram/(r['region']+'.bin')).read_bytes()
    assert len(data) == r['len'] and sha(data) == r['sha256'], r['region']
    identities.append({'file': str((ram/(r['region']+'.bin')).relative_to(repo)), 'size': len(data), 'sha256': sha(data)})
b = (ram/'l1c_bllk.bin').read_bytes()
s = (ram/'l1c_seg1.bin').read_bytes()
assert sha(b) == '23dc6bd13ff201373b5bbd693785eca8459eebdf29fea8bd82b373bd3f24c517'
assert sha(s) == '006682f47bd8a2f95d2ca72ce9791f9dd4d8e99065654e6f878761d5d47acc04'

scatter_dir = case/'analysis/cores/l1c_scatter'
scatter = json.loads((scatter_dir/'manifest.json').read_text())
for r in scatter:
    d = (scatter_dir/r['file']).read_bytes()
    assert len(d) == r['length'] and sha(d) == r['sha256']

STATE = 0x731b6850
CFG = 0x20007eb4
MODE1 = 0x20003464
MMIO = 0x50020000
MESSAGE = 0x200e0000
STACK = 0x200f0000
RETURN = 0x80000

def machine():
    u = U.Uc(U.UC_ARCH_ARM, U.UC_MODE_THUMB | U.UC_MODE_MCLASS)
    for a, n in [(0,0x100000), (0x20000000,0x100000), (0x73000000,0x500000), (0x70200000,0x100000), (MMIO,0x1000), (0x40005000,0x1000)]:
        u.mem_map(a,n)
    u.mem_write(0, b[:0x4ec44])
    u.mem_write(0x73018000, s[:0x480f8])
    for r in scatter:
        u.mem_write(int(r['destination'],0), (scatter_dir/r['file']).read_bytes())
    assert read32(u,0x20002474) == MMIO
    assert read32(u,CFG+8) == 0x731d8000 and read32(u,CFG+12) == 0x1e8000
    return u

def call(u, start, a0, stop_at=None):
    u.reg_write(UC_ARM_REG_R0,a0)
    u.reg_write(UC_ARM_REG_SP,STACK)
    u.reg_write(UC_ARM_REG_LR,RETURN|1)
    trace=[]; writes=[]; sends=[]; stubs=[]; transport=[]
    def code(uc,addr,size,_):
        trace.append(addr)
        if stop_at and addr in stop_at:
            uc.emu_stop(); return
        if addr in [0x73059f22,0x73059f40,0x45860]:
            stubs.append(hex(addr))
            if addr == 0x73059f40:
                ptr=uc.reg_read(UC_ARM_REG_R0)
                sends.append(bytes(uc.mem_read(ptr,0x1c)).hex())
            if addr == 0x45860:
                regs=[uc.reg_read(x) for x in [UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2,UC_ARM_REG_R3]]
                transport.append({'handle':hex(regs[0]),'pointer':hex(regs[1]),'length':regs[2],'r3':regs[3],'body_hex':bytes(uc.mem_read(regs[1],regs[2])).hex()})
            uc.reg_write(UC_ARM_REG_R0,0)
            uc.reg_write(UC_ARM_REG_PC,uc.reg_read(UC_ARM_REG_LR))
        if addr == 0x73059fea:
            raise AssertionError('Firmware assert path reached; no assertion is stubbed into success')
    def write(uc,access,addr,size,value,_):
        if MMIO<=addr<MMIO+0x1000 or 0x40005000<=addr<0x40006000 or 0x73200000<=addr<0x73400000:
            writes.append({'pc':hex(uc.reg_read(UC_ARM_REG_PC)), 'address':hex(addr),'size':size,'value':hex(value)})
    hc=u.hook_add(U.UC_HOOK_CODE,code)
    hw=u.hook_add(U.UC_HOOK_MEM_WRITE,write)
    try: u.emu_start(start|1,RETURN,count=200000)
    except U.UcError as error:
        raise RuntimeError({'error':str(error),'pc':hex(u.reg_read(UC_ARM_REG_PC)),'last_trace':[hex(x) for x in trace[-16:]],'registers':{name:hex(u.reg_read(reg)) for name,reg in [('r0',UC_ARM_REG_R0),('r1',UC_ARM_REG_R1),('r2',UC_ARM_REG_R2),('r3',UC_ARM_REG_R3),('r4',UC_ARM_REG_R4),('r5',UC_ARM_REG_R5),('r6',UC_ARM_REG_R6)]}}) from error
    finally: u.hook_del(hc);u.hook_del(hw)
    assert u.reg_read(UC_ARM_REG_PC)==RETURN or (stop_at and u.reg_read(UC_ARM_REG_PC) in stop_at), hex(u.reg_read(UC_ARM_REG_PC))
    return {'trace':[hex(x) for x in trace], 'writes':writes, 'send_descriptors':sends,'stub_calls':stubs,'transport_calls':transport}

table=s[0x3a836:0x3a840]
assert table == bytes.fromhex('58 05 5a 62 6b 70 79 86 1f 2d')
rows=[]
targets={0x81+i:0x73052836+2*x for i,x in enumerate(table)}
for cmd in range(0x80,0x8c):
    u=machine()
    u.mem_write(MESSAGE+0x14,struct.pack('<HH',cmd,0x2c))
    result=call(u,0x73052818,MESSAGE,set(targets.values()))
    dest=int(result['trace'][-1],0)
    assert dest == targets.get(cmd,0x730528e6)
    rows.append({'subcommand':hex(cmd),'index':cmd-0x81,'target':hex(dest),'trace':result['trace']})

def configure(cmd=0x82, enabled=1, target=0x73200000, length=0x3bc40, mode=0, point=0):
    u=machine()
    q=bytearray(0x2c)
    q[0]=enabled
    struct.pack_into('<II',q,4,target,length)
    q[12]=mode; q[13]=point
    q[0x19:0x21]=bytes([0xa5])*8
    u.mem_write(MESSAGE+0x14,struct.pack('<HH',cmd,len(q)))
    u.mem_write(MESSAGE+0x18,bytes(q))
    result=call(u,0x73052818,MESSAGE)
    result.update({'subcommand':hex(cmd),'enabled':enabled,'input_target':hex(target),'input_length':hex(length),'mode':mode,'point':point,'config_target':hex(read32(u,CFG+8)),'config_length':hex(read32(u,CFG+12)),'mmio_target':hex(read32(u,MMIO+0x2c)),'mmio_length':hex(read32(u,MMIO+0x28)), 'state_body_hex':bytes(u.mem_read(STATE,0x2c)).hex()})
    assert not any(0x73200000<=int(x['address'],0)<0x73400000 for x in result['writes'])
    return u,result

flow=[]
for spec in [dict(cmd=0x81),dict(),dict(target=0x731d8000,length=0x1e8000,mode=1),dict(target=0x73280000,length=0x50000,mode=1),dict(enabled=0),dict(mode=0,point=2)]:
    u,r=configure(**spec)
    if r['subcommand']=='0x81' or (r['mode']==0 and r['point']==2):
        assert not r['writes']
        assert 0x7301e354 not in [int(x,0) for x in r['trace']]
    elif r['enabled']:
        assert r['input_target']==r['config_target']==r['mmio_target']
        assert r['input_length']==r['config_length']==r['mmio_length']
        assert bytes(u.mem_read(STATE+0x19,8))==bytes(8)
    else:
        assert r['input_target']==r['config_target']
        assert r['mmio_target']=='0x0' and r['mmio_length']=='0x0'
        assert any(x['address']==hex(MMIO+0x34) and x['value']=='0x1' for x in r['writes'])
    flow.append(r)

completion=[]
for target,mode,flag,extra in [(0x731d8000,0,0,0),(0x73200000,0,0,0),(0x73280000,1,1,0),(0x731d8000,1,0,1)]:
    u,initial=configure(target=target,length=0x50000,mode=mode)
    # Synthetic state selects both completion formulas. This is not a run snapshot.
    u.mem_write(MODE1+0x22,bytes([flag]))
    u.mem_write(MODE1+0x14,bytes([extra]))
    u.mem_write(MODE1+0x17,bytes([2 if extra else 0]))
    u.mem_write(STATE+0x10f,bytes([9]))
    u.mem_write(MMIO+0x5c,p32(target+0x1000))
    stopped=call(u,0x7301e808,0)
    assert not stopped['send_descriptors']
    assert any(x['address']==hex(MMIO+0x38) and x['value']=='0x1' for x in stopped['writes'])
    assert u.mem_read(STATE+0x10f,1)==bytes([11])
    done=call(u,0x7301e808,0)
    assert len(done['send_descriptors'])==1
    d=bytes.fromhex(done['send_descriptors'][0])
    values=struct.unpack('<7I',d)
    expected_start=target if flag else target-0x400
    expected_len=0x50400 if extra else target+0x1000-expected_start
    assert values==(0x542,0x1c,0x14,0x542,1,expected_start,expected_len),values
    completion.append({'target':hex(target),'mode':mode,'header_flag_22':flag,'header_flag_14':extra,'synthetic_cursor':hex(target+0x1000),'descriptor_words':[hex(x) for x in values], 'saved_result_length':hex(read32(u,STATE+0x1d)), 'stop_call':stopped,'completion_call':done})

# Static send-wrapper boundary checks: no execution of RTOS or ICC transport.
transport_checks=[]
for length in [0x14,0x15]:
    u=machine()
    local_descriptor=struct.pack('<7I',0x542,0x1c,length,0x542,1,0x731d7c00,0x1400)+bytes(8)
    u.mem_write(MESSAGE,local_descriptor)
    u.mem_write(0x20007d60,p32(0x200d8000))  # Explicit synthetic non-null handle.
    result=call(u,0x452a0,MESSAGE)
    assert len(result['transport_calls'])==1
    tx=result['transport_calls'][0]
    assert tx['handle']=='0x200d8000' and tx['pointer']==hex(MESSAGE+8)
    assert tx['length']==(length+1)&~1 and tx['r3']==1
    transport_checks.append({'input_local_length_field':length,'result':result})

# Export selected instruction spans, excluding literal pools and TBB data.
dis=C.Cs(C.CS_ARCH_ARM,C.CS_MODE_THUMB|C.CS_MODE_MCLASS)
spans=[(0x73052818,0x73052836),(0x73052840,0x73052874),(0x73052980,0x730529b2),(0x7301e354,0x7301e3aa),(0x7301e772,0x7301e7c0),(0x7301e808,0x7301e95a),(0x73059f36,0x73059f4a)]
lines=['# Capstone %s, original L1C2 bytes; disassembly only, not hardware observation'%C.__version__]
for st,en in spans:
    lines.append('\nRANGE 0x%x..0x%x (file +0x%x)'%(st,en,st-0x73018000))
    for ins in dis.disasm(s[st-0x73018000:en-0x73018000],st):
        lines.append('%08x file+%06x %-12s %s %s'%(ins.address,ins.address-0x73018000,ins.bytes.hex(),ins.mnemonic,ins.op_str))
for st,en in [(0x452a0,0x452b8),(0x4433c,0x44360),(0x45860,0x458a2),(0x46764,0x467c6)]:
    lines.append('\nBLLK local 0x%x..0x%x; load 0x%x; file+0x%x'%(st,en,0x71000000+st,st))
    for ins in dis.disasm(b[st:en],st):
        lines.append('%08x load=%08x file+%06x %-12s %s %s'%(ins.address,0x71000000+ins.address,ins.address,ins.bytes.hex(),ins.mnemonic,ins.op_str))
for off in [0x452bc,0x44448]:
    lines.append('BLLK DATA local=%08x load=%08x file+%06x %s = 0x%08x'%(off,0x71000000+off,off,b[off:off+4].hex(' '),struct.unpack_from('<I',b,off)[0]))
lines.append('\nDATA 73052836 file+03a836 '+table.hex(' '))
for va in [0x730529ec,0x7301e69c,0x7301e6b8,0x7301e6c8,0x7301e6cc,0x7301eb18,0x7301eb20,0x7301eb24,0x7301eb28,0x7301eb3c]:
    off=va-0x73018000;data=s[off:off+4]
    lines.append('DATA %08x file+%06x %s = 0x%08x'%(va,off,data.hex(' '),struct.unpack('<I',data)[0]))
(out/'byte-evidence.asm').write_text('\n'.join(lines)+'\n')
result={'sample':'Goggles 3 e3t_zv902 / 10.00.59.40','baseline_commit':'ecacc4543f147e9ce19bdb0cc7281a5dba1728ac','unicorn':U.__version__,'capstone':C.__version__,'hardware_executed':False,'hardware_dma_modeled':False,'all_runtime_inputs_synthetic':True,'stubbed_functions':{'0x73059f22':'logging: return 0, other registers preserved; do not infer full control-word reserved bits','0x73059f40':'capture 28-byte local descriptor at send boundary, do not run ICC','0x45860':'capture raw arguments from local452a0; do not run RTOS/ICC or ring buffer'},'ram_identities':identities,'tbb_bytes':table.hex(' '),'dispatch_checks':rows,'parameter_flow_checks':flow,'completion_checks':completion,'transport_boundary_checks':transport_checks,'scope':'12 TBB/bounds cases + 6 command-flow cases + 4 completion scenarios (two calls each) + 2 send-wrapper cases; no current-run parameter recovery'}
(out/'validation.json').write_text(json.dumps(result,ensure_ascii=False,indent=2)+'\n')
print('PASS 9 RAM identities; 11 existing scatter identities; 12 dispatch cases; 6 parameter-flow cases; 4 completion scenarios; 2 send-wrapper cases')
print('NOTE all runtime values synthetic; no hardware, DMA, scheduling or complete ICC execution')
