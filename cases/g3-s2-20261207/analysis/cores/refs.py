from pathlib import Path
import re,struct,capstone,sys
p=Path(__file__).resolve().parents[2];n=sys.argv[1];base=int(sys.argv[2],0);b=(p/'artifacts/g3_s2_final'/(n+'.bin')).read_bytes();a=(p/'analysis/cores'/n/'functions.asm').read_text().splitlines();cs=capstone.Cs(capstone.CS_ARCH_ARM,capstone.CS_MODE_THUMB|capstone.CS_MODE_MCLASS);cs.detail=True
ss={base+m.start():m.group().decode() for m in re.finditer(rb'[\x20-\x7e]{5,}',b) if re.search(sys.argv[3],m.group().decode(),re.I)}
f=''
for line in a:
 if line.startswith('FUNCTION'):f=line
 try:addr,bs,rest=line.split(' ',2);va=int(addr,16);bb=bytes.fromhex(bs)
 except:continue
 for i in cs.disasm(bb,va):
  tgt=None
  if i.mnemonic.startswith('ldr') and '[pc,' in i.op_str:
   ptr=((i.address+4)&~3)+i.operands[-1].mem.disp
   if 0<=ptr-base<len(b)-3:tgt=struct.unpack_from('<I',b,ptr-base)[0]
  elif i.mnemonic=='adr':tgt=((i.address+4)&~3)+i.operands[-1].imm
  elif i.mnemonic in ['addw','subw'] and len(i.operands)>2 and i.operands[1].type==capstone.CS_OP_REG and i.reg_name(i.operands[1].reg)=='pc':tgt=((i.address+4)&~3)+(1 if i.mnemonic=='addw' else -1)*i.operands[-1].imm
  if tgt in ss:print(f,line,hex(tgt),ss[tgt],sep='\n')
