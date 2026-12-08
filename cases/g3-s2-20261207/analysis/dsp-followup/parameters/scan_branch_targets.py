"""Halfword-aligned branch-candidate search; not a control-flow proof."""
from pathlib import Path
import json, hashlib
from capstone import Cs,CS_ARCH_ARM,CS_MODE_THUMB,CS_MODE_LITTLE_ENDIAN
root=Path(__file__).resolve().parents[5]
case=root/'cases/g3-s2-20261207/artifacts/g3_s2_final'
cs=Cs(CS_ARCH_ARM,CS_MODE_THUMB|CS_MODE_LITTLE_ENDIAN)
targets={0x73052980,0x73052818}
found=[]
expected={'l1c_bllk.bin':'23dc6bd13ff201373b5bbd693785eca8459eebdf29fea8bd82b373bd3f24c517','l1c_seg1.bin':'006682f47bd8a2f95d2ca72ce9791f9dd4d8e99065654e6f878761d5d47acc04'}
for name,base,size in [('l1c_bllk.bin',0,0x4ec44),('l1c_seg1.bin',0x73018000,0x480f8)]:
    raw=(case/name).read_bytes();assert hashlib.sha256(raw).hexdigest()==expected[name]
    b=raw[:size]
    for off in range(0,len(b)-1,2):
        h=int.from_bytes(b[off:off+2],'little')
        if not (h&0xf000 in [0xd000,0xe000,0xf000] or h&0xf500==0xb100): continue
        for ins in cs.disasm(b[off:off+4],base+off,count=1):
            if ins.mnemonic.startswith('b'):
                try: dest=int(ins.op_str.split(',')[-1].lstrip(' #'),16)
                except ValueError: continue
                if dest in targets:
                    found.append({'file':name,'offset':hex(off),'va':hex(base+off),'bytes':ins.bytes.hex(),'mnemonic':ins.mnemonic,'operands':ins.op_str,'warning':'candidate, no reachability proof'})
pointer_checks=[]
files=[case/'l1c_bllk.bin',case/'l1c_seg1.bin']+sorted((case.parents[1]/'analysis/cores/l1c_scatter').glob('*.bin'))
for path in files:
    data=path.read_bytes();hits=[]
    for target in [0x73052980,0x73052981,0x73052819]:
        needle=target.to_bytes(4,'little');start=0
        while True:
            off=data.find(needle,start)
            if off<0:break
            hits.append({'target':hex(target),'offset':hex(off)});start=off+1
    pointer_checks.append({'file':str(path.relative_to(root)),'sha256':hashlib.sha256(data).hexdigest(),'hits':hits})
print(json.dumps({'direct_branch_candidates':found,'absolute_pointer_search':pointer_checks,'warning':'negative search does not establish unreachability; indirect/computed/relative/runtime references are not excluded'},indent=2))
