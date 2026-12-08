from pathlib import Path
import csv, hashlib, json, re, struct
from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB, CS_MODE_LITTLE_ENDIAN
from capstone.arm import ARM_OP_MEM, ARM_REG_PC
case = Path(__file__).resolve().parents[2]
out = case / 'analysis'
source = case / 'artifacts/g3_s2_final'
manifest_bytes = (source / 'manifest.json').read_bytes()
m = json.loads(manifest_bytes)
checks = []
for r in m['regions']:
    b = (source / (r['region'] + '.bin')).read_bytes()
    h = hashlib.sha256(b).hexdigest()
    ok = len(b) == r['len'] and h == r['sha256']
    checks.append(dict(file=r['region']+'.bin', length=len(b), addr=r['addr'], sha256=h, status='OK' if ok else 'BAD'))
    print(checks[-1]['status'], checks[-1]['file'], h)
    assert ok, 'Input mismatch; stop analysis'
checks.append(dict(file='manifest.json', sha256=hashlib.sha256(manifest_bytes).hexdigest(), status='COMPUTED_NO_INDEPENDENT_EXPECTED_DIGEST'))
(out/'integrity.json').write_text(json.dumps(checks, ensure_ascii=False, indent=2)+'\n')
b = (source/'lk_bllk.bin').read_bytes()
base = 0x61100000
assert struct.unpack_from('<II', b) == (0x61116440, 0x61100de1)
assert b[0xbcc4:0xbcc8] == bytes.fromhex('df e8 05 f0')
table = b[0xbcc8:0xbcd3]
assert table == bytes.fromhex('21 06 57 57 57 57 57 35 57 57 4b')
assert [base+0xbcc8+2*x for x in table] == [base+x for x in [0xbd0a,0xbcd4,0xbd76,0xbd76,0xbd76,0xbd76,0xbd76,0xbd32,0xbd76,0xbd76,0xbd5e]]
assert b[0xbca:0xbd6] == bytes.fromhex('28 46 31 46 3a 46 23 46 f5 46 60 47')
c = Cs(CS_ARCH_ARM, CS_MODE_THUMB|CS_MODE_LITTLE_ENDIAN)
c.detail = True
ranges = [(0x12c,0x13c),(0x18c,0x1b0),(0xb98,0xb9c),(0xbb8,0xbd8),(0xbdc,0xc2c),(0xc40,0xc64),(0xc70,0xccc),(0xcec,0xd04),(0xd08,0xd6c),(0xd90,0xde0),(0xde0,0xe18),(0xf4c,0xfce),(0xfec,0x104c),(0x106c,0x1120),(0x1168,0x11c4),(0x11d0,0x1200),(0x36b4,0x36c4),(0x36c4,0x3716),(0x70e8,0x710a),(0x749c,0x74c8),(0x76fc,0x77e8),(0x7828,0x7938),(0x7a4c,0x7c30),(0x814c,0x819a),(0xbb70,0xbba0),(0xbc84,0xbcc8),(0xbcd4,0xbd7c)]
lines=['# Source: lk_bllk.bin SHA256='+hashlib.sha256(b).hexdigest(), '# base=0x61100000, Thumb little endian; selected code ranges only; Capstone '+__import__('capstone').__version__, '# Ghidra Cortex auto-analysis/decompilation cross-reference: ../security-data/lk-*; data interpreted as code in auto-analysis is not evidence.']
for start,end in ranges:
    lines.append('\nRANGE file+0x%x..0x%x VA 0x%x..0x%x (end exclusive)'%(start,end,base+start,base+end))
    for i in c.disasm(b[start:end],base+start):
        extra=[]
        for op in i.operands:
            if op.type==ARM_OP_MEM and op.mem.base==ARM_REG_PC:
                addr=((i.address+4)&~3)+op.mem.disp
                if base <= addr <= base+len(b)-4:
                    v=struct.unpack_from('<I',b,addr-base)[0]
                    t='literal @%08x=%08x'%(addr,v)
                    if base<=v<base+len(b):
                        raw=b[v-base:v-base+120].split(b'\0')[0]
                        if raw and all(32<=x<127 or x in [9,10,13] for x in raw): t+=' '+repr(raw.decode())
                    extra.append(t)
        lines.append('%08x +%05x %-10s %-9s %s%s'%(i.address,i.address-base,i.bytes.hex(' '),i.mnemonic,i.op_str,' ; '+'; '.join(extra) if extra else ''))
lines.append('\nTBB DATA file+bcc8 / VA6110bcc8: '+table.hex(' '))
for i,x in enumerate(table): lines.append('index=%d partition_id=0x%x byte=0x%02x target=0x%08x'%(i,i+10,x,base+0xbcc8+2*x))
for a,z,stride in [(0xbd7c,0xbdcc,4),(0x147c4,0x147ec,20),(0x147ec,0x1481c,16),(0xe18,0xe2c,4)]:
    lines.append('\nDATA offset 0x%x stride %d'%(a,stride))
    for off in range(a,z,stride):lines.append('%08x +%05x %s'%(base+off,off,b[off:off+stride].hex(' ')))
(out/'lk-data/lk-focus.asm').write_text('\n'.join(lines)+'\n')
print('OK TBB/control-transfer assertions; lk-focus.asm written')
