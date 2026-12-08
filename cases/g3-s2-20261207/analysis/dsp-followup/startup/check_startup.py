from pathlib import Path
import struct, json, hashlib
from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
HERE=Path(__file__).resolve().parent
CASE=HERE.parents[2]
RAW=CASE/'artifacts/g3_s2_final'
manifest=json.loads((RAW/'manifest.json').read_text())
bins={}
for row in manifest['regions']:
 b=(RAW/(row['region']+'.bin')).read_bytes()
 assert len(b)==row['len'] and hashlib.sha256(b).hexdigest()==row['sha256']
 bins[row['region']]=b
ap,cp,scp=(bins[n] for n in ['ap_bllk','cp_bllk','scp_blm0'])
u32=lambda b,o:struct.unpack_from('<I',b,o)[0]
assert [u32(ap,o) for o in [0x30e14,0x30e18,0x30ed8,0x30edc]]==[0x73200000,0x73340000]*2
assert cp[0x59c2e:0x59c34].hex()=='4ff000002073'
assert [u32(ap,o) for o in [0x48ff8,0x48ffc,0x49000,0x49010,0x49014,0x49018]]==[0x31189,0x3123d,0x311d1,0x3124d,0x31305,0x31295]
assert u32(scp,0xb140)==0x9c3c and u32(scp,0xb148)==0xb09c
assert [u32(scp,o) for o in [0xb09c,0xb0a0,0xb08c,0xb090,0xb064,0xb068,0xb06c]]==[2,0xb08c,0xb064,0xb078,0,2,0xb0d4]
assert [u32(scp,o) for o in range(0xb0d4,0xb104,4)]==[0x40001008,0x4000100c,0x40001028,0x40001010,0x40001014,0x4000102c,0x40001018,0x4000101c,0x40001030,0x40001020,0x40001024,0x40001034]
values=[0x73200000,0x73340000,0x500d0000,0x500d0004,0x500d0008,0x500d000c]
results={}
for n in ['ap_bllk','cp_bllk','scp_blm0']:
 b=bins[n];results[n]={hex(v):[hex(o) for o in range(len(b)-3) if b[o:o+4]==struct.pack('<I',v)] for v in values}
(HERE/'literal-search.json').write_text(json.dumps(results,indent=2)+'\n')
md=Cs(CS_ARCH_ARM,CS_MODE_THUMB)
spans={'ap_bllk':[(0x30dd0,0x44),(0x30e94,0x44),(0x2d828,0x14),(0x2d840,0x12)],'cp_bllk':[(0x59c2c,0x24)],'scp_blm0':[(0x26b4,0xaa),(0x5880,0x80),(0x5b24,0x5e),(0x2a78,0x10),(0x2a8c,0x10),(0x2aa0,0x126),(0x2bcc,0xba),(0x8898,0x34),(0x88cc,0x32)]}
with (HERE/'startup-byte-evidence.asm').open('w') as f:
 for n,regions in spans.items():
  base=0x400 if n=='ap_bllk' else 0
  load=0x400 if n=='ap_bllk' else 0x70000000 if n=='cp_bllk' else 0x62000000
  for off,length in regions:
   f.write(f'\n{n}.bin+{off:#x}..{off+length:#x} (linear bounded Thumb, no CFG completion implied)\n')
   for i in md.disasm(bins[n][off:off+length],base+off):
    source=i.address-base
    f.write(f'file+{source:06x} localVA={i.address:08x} loadVA={load+source:08x} {i.bytes.hex():10} {i.mnemonic} {i.op_str}\n')
print('PASS nine hashes, AP windows/tables, CP false-literal instruction boundary, SCP CP_DSP configuration; generated bounded evidence')
