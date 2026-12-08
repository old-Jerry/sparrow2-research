"""Check derived scatter output against exact sample decoder instructions in Unicorn."""
from pathlib import Path
import json,hashlib
import unicorn as U
from unicorn.arm_const import *
P=Path(__file__).resolve().parents[2];results={}
for core,lim,sb,sl in [('cp',0x6967c,0x73078000,0x2168),('l1c',0x4ec44,0x73018000,0x480f8)]:
 u=U.Uc(U.UC_ARCH_ARM,U.UC_MODE_THUMB|U.UC_MODE_MCLASS)
 for st,ln in [(0,0x100000),(0x20000000,0x100000),(0x73000000,0x500000),(0x70200000,0x100000)]:u.mem_map(st,ln)
 u.mem_write(0,(P/'artifacts/g3_s2_final'/f'{core}_bllk.bin').read_bytes()[:lim]);u.mem_write(sb,(P/'artifacts/g3_s2_final'/f'{core}_seg1.bin').read_bytes()[:sl]);u.reg_write(UC_ARM_REG_SP,0x200f0000)
 rr=[]
 for r in json.loads((P/'analysis/cores'/f'{core}_scatter/manifest.json').read_text()):
  if r['operation']=='UNRESOLVED':rr.append({'table_offset':r['table_offset'],'status':'not_validated','reason':'strict decoder rejected a non-backwards reference; original initialization source not established'});break
  src=int(r['source'],0);dst=int(r['destination'],0);fn=int(r['handler'],0);n=r['length'];u.reg_write(UC_ARM_REG_R0,src);u.reg_write(UC_ARM_REG_R1,dst);u.reg_write(UC_ARM_REG_R2,n);u.reg_write(UC_ARM_REG_LR,0x80001)
  u.emu_start(fn|1,0x80000,count=2000000);assert u.reg_read(UC_ARM_REG_PC)==0x80000,hex(u.reg_read(UC_ARM_REG_PC))
  got=bytes(u.mem_read(dst,n));want=(P/'analysis/cores'/f'{core}_scatter'/r['file']).read_bytes();assert got==want,(core,r['table_offset'])
  rr.append({'table_offset':r['table_offset'],'status':'OK','sha256':hashlib.sha256(got).hexdigest()})
 results[core]=rr
(P/'analysis/cores/scatter-unicorn-check.json').write_text(json.dumps({'unicorn_version':U.__version__,'checks':results},indent=2)+'\n');print(json.dumps(results,indent=2))
