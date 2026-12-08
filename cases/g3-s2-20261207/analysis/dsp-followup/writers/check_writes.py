"""纯离线执行已验证L1C指令；模拟MMIO只保存读写，绝不模拟DMA。"""
from pathlib import Path
import hashlib,json,struct
import unicorn as U
from unicorn.arm_const import *
P=Path(__file__).resolve().parents[3]
OUT=Path(__file__).resolve().parent
RAM=P/'artifacts/g3_s2_final'
manifest=json.loads((RAM/'manifest.json').read_text())
for r in manifest['regions']:
 b=(RAM/(r['region']+'.bin')).read_bytes()
 assert len(b)==r['len'] and hashlib.sha256(b).hexdigest()==r['sha256']

def p32(x):return struct.pack('<I',x)

def machine():
 u=U.Uc(U.UC_ARCH_ARM,U.UC_MODE_THUMB|U.UC_MODE_MCLASS)
 for st,n in [(0,0x100000),(0x20000000,0x100000),(0x73000000,0x500000),(0x70200000,0x100000),(0x52110000,0x1000),(0x50013000,0x1000),(0x500d0000,0x1000),(0x40004000,0x1000),(0x61001000,0x1000),(0x50020000,0x1000)]:u.mem_map(st,n)
 u.mem_write(0,(RAM/'l1c_bllk.bin').read_bytes()[:0x4ec44]);u.mem_write(0x73018000,(RAM/'l1c_seg1.bin').read_bytes()[:0x480f8])
 for r in json.loads((P/'analysis/cores/l1c_scatter/manifest.json').read_text()):
  u.mem_write(int(r['destination'],0),(P/'analysis/cores/l1c_scatter'/r['file']).read_bytes())
 u.reg_write(UC_ARM_REG_SP,0x200f0000)
 return u

def execute(fn,args,setup=None):
 u=machine()
 if setup:setup(u)
 for reg,v in zip([UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2,UC_ARM_REG_R3],args):u.reg_write(reg,v)
 for i,v in enumerate(args[4:]):u.mem_write(0x200f0000+i*4,p32(v))
 u.reg_write(UC_ARM_REG_LR,0x80001)
 writes=[]
 def write(uc,access,ad,size,value,user):
  if 0x40000000<=ad<0x61002000 or 0x73200000<=ad<0x73400000:
   writes.append(dict(pc=hex(uc.reg_read(UC_ARM_REG_PC)),address=hex(ad),size=size,value=hex(value)))
 u.hook_add(U.UC_HOOK_MEM_WRITE,write)
 u.emu_start(fn|1,0x80000,count=2000000)
 assert u.reg_read(UC_ARM_REG_PC)==0x80000,hex(u.reg_read(UC_ARM_REG_PC))
 return u,writes

results=[]
for kind in ['16924','16ccc']:
 for mode,bw in [(1,4),(1,5),(6,4),(4,2),(4,4),(4,5),(2,4),(8,4),(14,4),(16,4)]:
  for upper in [0,1]:
   mask=3 if kind=='16924' and mode==4 and bw==5 else 15
   args=[upper,upper,bw,mask,mode,0x18000] if kind=='16924' else [upper,upper,mode,7,bw,mask]
   u,writes=execute(int(kind,16),args)
   base=0x73280000 if mode in (4,14) and upper else 0x73200000
   pairs=[(struct.unpack('<I',u.mem_read(0x52110028+8*i,4))[0]<<2,struct.unpack('<I',u.mem_read(0x5211002c+8*i,4))[0])for i in range(4)]
   assert pairs[0][0]>=base and pairs[0][0]<base+0x3000
   assert not any(0x73200000<=int(r['address'],0)<0x73400000 for r in writes),'configuration unexpectedly CPU-writes data buffer'
   assert any(int(r['address'],0)==0x52110024 for r in writes)
   results.append(dict(function=kind,arguments=args,input_kind='synthetic branch coverage, not observed runtime parameters',buffer_pairs=[dict(channel=i,byte_address=hex(a),length_register=hex(n))for i,(a,n)in enumerate(pairs)],control_24=hex(struct.unpack('<I',u.mem_read(0x52110024,4))[0]),control_d0=hex(struct.unpack('<I',u.mem_read(0x521100d0,4))[0]),mmio_writes=writes))

def setup_loader(u):
 payload=bytes(range(32))
 u.mem_write(0x73200000,p32(1)+p32(len(payload))+p32(0x73340000)+bytes(20)+payload+bytes(64))
 return payload
u,w=execute(0x1b340,[0],setup_loader)
assert bytes(u.mem_read(0x73340000,32))==bytes(range(32))
assert u.reg_read(UC_ARM_REG_R0)==1
results.append(dict(function='1b340',input_kind='synthetic 32-byte secondary-load record',record=dict(source='0x73200020',length=32,destination='0x73340000'),return_value=1,output_sha256=hashlib.sha256(bytes(u.mem_read(0x73340000,32))).hexdigest(),writes=w))

def setup_dump(u):
 # 命令参数结构：enable=1，point/filter仅作最低测试值，目标设为被调查区域。
 u.mem_write(0x20090000,bytes([0,1,1,0,0,0,0,0])+p32(0x73200000)+p32(0x3bc40))
u,w=execute(0x7301e354,[0x20090000],setup_dump)
assert struct.unpack('<I',u.mem_read(0x5002002c,4))[0]==0x73200000
assert struct.unpack('<I',u.mem_read(0x50020028,4))[0]==0x3bc40
assert not any(0x73200000<=int(r['address'],0)<0x73400000 for r in w)
results.append(dict(function='7301e354',input_kind='synthetic dump config, not observed captured-run config',destination='0x73200000',length_register='0x3bc40',mmio_writes=w))
(OUT/'write-emulation.json').write_text(json.dumps(dict(unicorn=U.__version__,hardware_dma_modeled=False,checks=results),indent=2)+'\n')
print('OK',len(results),'exact-instruction offline cases; no hardware DMA modeled')
