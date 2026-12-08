"""只读核对输入、报告链接、函数地址视图及派生数据；仅写本目录验证回执。"""
from pathlib import Path
import collections, csv, hashlib, json, re

root = Path(__file__).resolve().parent
case = root.parent
workspace = case.parents[1]
source = case/'artifacts/g3_s2_final'
manifest = json.loads((source/'manifest.json').read_bytes())
checks = []
for r in manifest['regions']:
    f=source/(r['region']+'.bin'); b=f.read_bytes()
    assert len(b)==r['len'] and hashlib.sha256(b).hexdigest()==r['sha256'],f
checks.append('PASS: 9/9 RAM bin length+SHA256 match original manifest')
checks.append('manifest SHA256='+hashlib.sha256((source/'manifest.json').read_bytes()).hexdigest()+' (no independent expected digest supplied)')
for r in json.loads((root/'dsp-container-data/containers.json').read_text()):
    b=(workspace/r['path']).read_bytes()
    assert hashlib.sha256(b).hexdigest()==r['sha256'],r['path']
    h=r['imh_offset']; ps=r['payload_file_offset']; end=ps+r['payload_size']
    assert hashlib.sha256(b[ps:end]).digest()==b[h+0xa0:h+0xc0],r['path']
checks.append('PASS: 6/6 original containers retain recorded SHA256 and ciphertext payload digest')
required=['bootchain.md','lk.md','ap.md','cp.md','l1c.md','scp.md','dsp.md','security.md','containers.md','unresolved.md']
link_count=0
for name in required:
    f=root/name;s=f.read_text()
    assert [h for h in re.findall(r'^## (.+)$',s,re.M)][-3:]==['已确立','已否定','未决'],name
    assert '??' not in s,name
    assert not re.search(r'静态\(反汇编；',s),name
    for target in re.findall(r'(?<!!)\[[^\]]*\]\(([^)]+)\)',s):
        if target.startswith(('http:','https:','#')):continue
        target=target.strip('<>').split('#')[0]
        assert (f.parent/target).exists(),(name,target)
        link_count+=1
checks.append('PASS: 10/10 requested reports; final three sections; '+str(link_count)+' local links; exact evidence tag spelling')
rows=list(csv.DictReader((root/'functions.csv').open()))
assert rows and set(['地址','核','命名','一句话职责','证据','装载VA','地址说明'])==set(rows[0])
core_regions={
 'LK':[(0x61100000,0x15430,0x61100000)],
 'AP':[(0x400,0x4f73c,0x400)],
 'CP':[(0x70000000,0x6967c,0),(0x73078000,0x2168,0x73078000)],
 'L1C':[(0x71000000,0x4ec44,0),(0x73018000,0x480f8,0x73018000)],
 'SCP':[(0x62000000,0xb46c,0)]}
for r in rows:
    a=int(r['地址'],16);load=int(r['装载VA'],16)
    assert a%2==0 and all(r[k].strip() for k in r),r
    matches=[(base,size,local) for base,size,local in core_regions[r['核']] if base<=load<base+size]
    assert len(matches)==1,r
    base,size,local=matches[0]
    assert a==load-base+local,r
counts=dict(collections.Counter(r['核'] for r in rows))
checks.append('PASS: '+str(len(rows))+' function/entry records; address/loadVA consistent and within declared chunks; counts='+str(counts))
unique=len({(r['核'],r['地址']) for r in rows})
checks.append('Unique (core, execution VA)='+str(unique))
for core in ['cp','l1c']:
    for r in json.loads((root/f'cores/{core}_scatter/manifest.json').read_text()):
        if 'file' not in r:continue
        b=(root/f'cores/{core}_scatter'/r['file']).read_bytes()
        assert len(b)==r['length'] and hashlib.sha256(b).hexdigest()==r['sha256'],r
checks.append('PASS: recorded successful CP/L1C scatter-derived outputs match lengths+SHA256')
u=json.loads((root/'cores/scatter-unicorn-check.json').read_text())['checks']
assert len(u['l1c'])==11 and all(x['status']=='OK' for x in u['l1c'])
assert [x['status'] for x in u['cp']]==['OK','OK','OK','not_validated']
checks.append('PASS: independent Unicorn comparison receipt = L1C11/11 + CP3; CP fourth explicitly not validated')
# AP explicit offset/VA pairs are an independent arithmetic check (one raw image, base 0x400).
for line in (root/'ap.md').read_text().splitlines():
    for m in re.finditer(r'\+0x([0-9a-fA-F]+)\s*/\s*VA\s*0x([0-9a-fA-F]+)',line):
        off,va=(int(x,16) for x in m.groups())
        assert off+0x400==va,line
checks.append('PASS: AP explicit file-offset/VA arithmetic')
receipt='\n'.join(checks)+'\n'
(root/'validation.txt').write_text(receipt)
print(receipt)
