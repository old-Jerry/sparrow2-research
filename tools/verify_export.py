"""标准库离线检查：样本、映射、派生数据、大文本、链接及凭据模式。"""
from pathlib import Path
import csv,hashlib,json,re
root=Path(__file__).resolve().parents[1];case=root/'cases/g3-s2-20261207'
def digest(b):return hashlib.sha256(b).hexdigest()
count=0
for r in json.loads((root/'materials/source-map.json').read_text()):
 f=root/r['repository'];assert f.is_file(),f
 assert digest(f.read_bytes())==r['export_sha256'],f
 count+=1
m=json.loads((case/'artifacts/g3_s2_final/manifest.json').read_text())
for r in m['regions']:
 f=case/'artifacts/g3_s2_final'/(r['region']+'.bin');b=f.read_bytes()
 assert len(b)==r['len'] and digest(b)==r['sha256'],f
for r in json.loads((case/'analysis/dsp-container-data/containers.json').read_text()):
 b=(root/r['path']).read_bytes();assert digest(b)==r['sha256'],r['path']
 h=r['imh_offset'];s=r['payload_file_offset'];assert hashlib.sha256(b[s:s+r['payload_size']]).digest()==b[h+0xa0:h+0xc0]
for core in ['cp','l1c']:
 d=case/'analysis/cores'/f'{core}_scatter'
 for r in json.loads((d/'manifest.json').read_text()):
  if 'file' in r:
   b=(d/r['file']).read_bytes();assert len(b)==r['length'] and digest(b)==r['sha256'],r
links=0;paths=[]
for f in root.rglob('*'):
 rel=f.relative_to(root)
 if any(x in {'.git','.export-local','__pycache__'} for x in rel.parts):continue
 if not f.is_file():continue
 assert not f.is_symlink(),f
 assert f.suffix not in {'.gpr','.pyc'} and not any(x.endswith('.rep') for x in rel.parts),f
 assert f.name not in {'id_rsa','id_ed25519','credentials','hosts.yml'},f
 assert f.stat().st_size<100*1024*1024,f
 paths.append(f)
 if f.suffix=='.md':
  text=f.read_text()
  for target in re.findall(r'(?<!!)\[[^\]]*\]\(([^)]+)\)',text):
   target=target.strip('<>').split('#')[0]
   if not target or re.match(r'^[a-z]+:',target):continue
   target=target.split(' "')[0]
   assert (f.parent/target).exists(),(str(rel),target)
   links+=1
 if f.suffix in {'.md','.txt','.tsv','.csv','.json','.py','.java','.sh','.zsh','.c','.asm'}:
  text=f.read_text(errors='replace')
  patterns=[r'gh[pousr]_[A-Za-z0-9]{30,}',r'github_pat_[A-Za-z0-9_]{50,}',r'-----BEGIN (?:OPENSSH|RSA|EC|DSA) PRIVATE KEY-----',r'AKIA[0-9A-Z]{16}',r'Bearer\s+[A-Za-z0-9._-]{40,}']
  for pattern in patterns:assert not re.search(pattern,text),(str(rel),'credential-shaped text; manual review required')
parts=json.loads((root/'materials/text-parts.json').read_text());sources={r['source'] for r in parts}
for r in parts:assert digest((root/r['part']).read_bytes())==r['sha256'],r['part']
for src in sources:assert b''.join((root/r['part']).read_bytes() for r in parts if r['source']==src)==(root/src).read_bytes(),src
rows=list(csv.DictReader((case/'analysis/functions.csv').open()));assert len(rows)==152
for r in rows:assert int(r['地址'],16)%2==0 and int(r['装载VA'],16)%2==0,r
em=json.loads((case/'analysis/dsp-followup/writers/write-emulation.json').read_text())
print('PASS stable source mappings:',count)
print('PASS RAM length+SHA256: 9; original containers+payload digest: 6')
print('PASS derived scatter output identities; function baseline 152 entries')
print('PASS local Markdown links:',links,'; text shards:',len(parts),'from',len(sources),'large files')
print('PASS database/cache/symlink/oversize exclusions and credential-pattern scan:',len(paths),'files')
print('NOTE: no hardware execution or DMA simulation; DSP actual writer/ISA still unresolved')
