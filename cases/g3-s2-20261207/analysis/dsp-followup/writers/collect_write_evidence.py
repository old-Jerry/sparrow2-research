from pathlib import Path
import csv,hashlib,json,struct
from capstone import *
from capstone.arm import ARM_OP_IMM,ARM_OP_MEM,ARM_REG_PC
P=Path(__file__).resolve().parents[3];O=Path(__file__).resolve().parent
main=(P/'artifacts/g3_s2_final/l1c_bllk.bin').read_bytes()[:0x4ec44]
seg=(P/'artifacts/g3_s2_final/l1c_seg1.bin').read_bytes()[:0x480f8]
cs=Cs(CS_ARCH_ARM,CS_MODE_THUMB);cs.detail=True
assert main[0x36f4e:0x36f52]==bytes.fromhex('dff7e9fc')
assert main[0x1b3c4:0x1b3c8]==bytes.fromhex('e7f7bcfc')
assert struct.unpack_from('<I',main,0x1b414)[0]==0x73200000
ranges=[('BLLK',0,main,[(0x2788,0x27ae),(0x1b340,0x1b40c),(0x46644,0x4666c),(0x10a6,0x1174),(0x34c3c,0x34cd6),(0x36ea4,0x36f56),(0x16924,0x16c5c),(0x16ccc,0x17028),(0x44af4,0x44b26),(0x44b3c,0x44b70),(0x153e8,0x15412)]),('L1C2',0x73018000,seg,[(0x7301e354,0x7301e3aa),(0x7301e402,0x7301e414),(0x7301e808,0x7301e95a),(0x7304f8b6,0x7304f946),(0x73052818,0x73052840),(0x73052840,0x73052874)])]
lines=['# 原始字节只读；local VA是CPU链接视图，load VA是RAM dump存放视图。']
for name,base,b,rr in ranges:
 for st,en in rr:
  assert base<=st<en<=base+len(b)
  lines.append('\n# '+name+' local '+hex(st)+'..'+hex(en))
  for i in cs.disasm(b[st-base:en-base],st):
   off=i.address-base;load=0x71000000+off if name=='BLLK' else i.address
   lit=[]
   for op in i.operands:
    if op.type==ARM_OP_MEM and op.mem.base==ARM_REG_PC:
     ad=((i.address+4)&~3)+op.mem.disp
     if base<=ad<=base+len(b)-4:lit.append('literal@%x=%08x'%(ad,struct.unpack_from('<I',b,ad-base)[0]))
   lines.append('file+0x%x local0x%x load0x%x %s %s %s %s'%(off,i.address,load,i.bytes.hex(' '),i.mnemonic,i.op_str,'; '.join(lit)))
(O/'write-evidence.asm').write_text('\n'.join(lines)+'\n')
targets={0x16924,0x16ccc,0x1b340,0x46644,0x10a6,0x36ea4,0x34c3c}
refs=[]
for n,base,b,_ in ranges:
 for o in range(0,len(b)-3,2):
  for i in cs.disasm(b[o:o+4],base+o,count=1):
   if i.mnemonic not in ('bl','b.w'):continue
   if not i.operands or i.operands[0].type!=ARM_OP_IMM:continue
   tar=i.operands[0].imm
   if tar in targets:refs.append(dict(file=n,offset=hex(o),localVA=hex(base+o),loadVA=hex(0x71000000+o if n=='BLLK' else base+o),bytes=i.bytes.hex(' '),target=hex(tar)))
(O/'fixed-direct-calls.json').write_text(json.dumps(dict(scope='valid BLLK/L1C2 chunks; one Thumb instruction decoded at each even source offset; fixed BL/B.W only, includes potential data false positives; no indirect-call completeness claim',refs=refs),indent=2)+'\n')
print('OK raw instruction/literal assertions; direct refs',len(refs))
