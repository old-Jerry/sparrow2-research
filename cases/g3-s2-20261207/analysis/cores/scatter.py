"""Offline ARM scatter records, each decoder lifted from sample Thumb instructions."""
from pathlib import Path
import json,struct,hashlib
P=Path(__file__).resolve().parents[2]
def decode(read,src,n,kind):
 out=bytearray();pos=src
 def take():
  nonlocal pos
  v=read(pos,1)[0];pos+=1;return v
 while len(out)<n:
  ctrl=take();lit=ctrl&(3 if kind=='cp' else 7);lit=lit or take();run=ctrl>>4;run=run or take()
  for _ in range(lit-1):out.append(take())
  if kind=='cp':
   if run:
    distance=take();extra=ctrl&12
    distance+=(take()<<8) if extra==12 else extra<<6
    assert 0<distance<=len(out),(src,pos,distance,len(out))
    for _ in range(run+2):out.append(out[-distance])
  elif ctrl&8:
   distance=take();assert 0<distance<=len(out),(src,pos,distance,len(out))
   for _ in range(run+2):out.append(out[-distance])
  else:out.extend(bytes(run))
  assert len(out)<=n,(src,pos,len(out),n)
 return bytes(out),pos-src
# One literal followed by zeros, and repeated backreference fixtures.
assert decode(lambda a,n:bytes([0x12,65,1])[a:a+n],0,4,'cp')[0]==b'AAAA'
assert decode(lambda a,n:bytes([0x22,65])[a:a+n],0,3,'l1c')[0]==b'A\0\0'
assert decode(lambda a,n:bytes([0x1a,65,1])[a:a+n],0,4,'l1c')[0]==b'AAAA'
allrecords={}
for name,length,segbase,seglen in [('cp',0x6967c,0x73078000,0x2168),('l1c',0x4ec44,0x73018000,0x480f8)]:
 b=(P/'artifacts/g3_s2_final'/f'{name}_bllk.bin').read_bytes()[:length];seg=(P/'artifacts/g3_s2_final'/f'{name}_seg1.bin').read_bytes()[:seglen]
 blocks=[(0,b),(segbase,seg)];outdir=P/'analysis/cores'/f'{name}_scatter';outdir.mkdir(exist_ok=True);records=[]
 def read(addr,n):
  for st,data in reversed(blocks):
   if st<=addr and addr+n<=st+len(data):return data[addr-st:addr-st+n]
  raise ValueError(f'unmapped source {addr:x}+{n:x}')
 st,en=[struct.unpack_from('<I',b,o)[0]+0x474 for o in [0x474,0x478]]
 for off in range(st,en,16):
  src,dst,n,fn=struct.unpack_from('<4I',b,off)
  if fn==0x47c:
   try:data,consumed=decode(read,src,n,name);op='decompress'
   except (AssertionError,ValueError) as exc:
    records.append(dict(table_offset=hex(off),source=hex(src),destination=hex(dst),length=n,handler=hex(fn),operation='UNRESOLVED',error=str(exc)));break
  elif fn in [0x4e0,0x4d8]:data=read(src,n);consumed=n;op='copy'
  elif fn in [0x4fc,0x4f4]:data=bytes(n);consumed=0;op='zero'
  else:raise ValueError(hex(fn))
  blocks.append((dst,data));f=outdir/f'{dst:08x}-{n:x}-{op}.bin';f.write_bytes(data);records.append(dict(table_offset=hex(off),source=hex(src),destination=hex(dst),length=n,handler=hex(fn),operation=op,consumed=consumed,sha256=hashlib.sha256(data).hexdigest(),file=f.name))
 (outdir/'manifest.json').write_text(json.dumps(records,indent=2)+'\n');allrecords[name]=records
print(json.dumps(allrecords,indent=2))
