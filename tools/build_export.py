"""从给定工作区建立稳定研究快照；输出严格限制在本独立仓库，排除自身。"""
from pathlib import Path
import argparse,csv,hashlib,json,os,re,time
p=argparse.ArgumentParser();p.add_argument('--workspace',type=Path,required=True);a=p.parse_args()
root=Path(__file__).resolve().parents[1];workspace=a.workspace.resolve()
case=workspace/'helmd-cases/2026-12-07-从-DJI-Goggles-3-e3t_zv902-导出-Sparrow2-射频-die-的固件'
assert root==case/'analysis/github-export'
destcase=root/'cases/g3-s2-20261207';ledger=[];excluded=[]
allowed={'.md','.csv','.tsv','.asm','.c','.py','.java','.json','.txt','.zsh','.sh','.bin'}
def sha(b):return hashlib.sha256(b).hexdigest()
def copy_stable(src,dst):
 assert not src.is_symlink();assert dst.is_relative_to(root) and not src.is_relative_to(root)
 for _ in range(3):
  before=src.stat();b=src.read_bytes();after=src.stat();time.sleep(.01);second=src.read_bytes()
  if before.st_mtime_ns==after.st_mtime_ns and before.st_size==after.st_size==len(b) and sha(b)==sha(second):break
 else:excluded.append({'source':str(src.relative_to(workspace)),'reason':'source changed during stable-copy check'});return
 dst.parent.mkdir(parents=True,exist_ok=True);dst.write_bytes(b)
 ledger.append({'source':str(src.relative_to(workspace)),'repository':str(dst.relative_to(root)),'source_sha256':sha(b),'export_sha256':sha(b),'bytes':len(b),'transformations':[]})
for name in ['report.md']:
 copy_stable(case/name,destcase/name)
for f in sorted((case/'artifacts/g3_s2_final').iterdir()):
 if f.suffix in {'.bin','.json'}:copy_stable(f,destcase/'artifacts/g3_s2_final'/f.name)
for name in ['dsp_bllk.bin','lk_uart_stage.log']:
 copy_stable(case/'artifacts/g3_s2_rest'/name,destcase/'artifacts/g3_s2_rest'/name)
# 只收必要采集记录，不复制身份、账号及整机环境枚举。
evidence_names=['gate4-console-full.log','gate4-flashall.log','gate4-inputs.txt','gate4-device-hashes.txt','round2-ap-console.log','round2-ap-flash.log','gate3-bytes.txt','lk-vector.txt','lk-help.txt']
for f in sorted((case/'evidence').iterdir()):
 if re.match(r'E-00[1-7]-',f.name) or f.name in evidence_names:copy_stable(f,destcase/'evidence'/f.name)
for base,dirs,files in os.walk(case/'analysis'):
 base=Path(base);dirs[:]=[d for d in dirs if d not in {'github-export','.git','__pycache__','.export-local'} and not d.endswith('.rep') and not (base/d).is_symlink()]
 for name in sorted(files):
  f=base/name;rel=f.relative_to(case)
  if f.is_symlink() or f.suffix not in allowed or name in {'.DS_Store'}:
   excluded.append({'source':str(f.relative_to(workspace)),'reason':'database/cache/log/unsupported artifact excluded'});continue
  if f.stat().st_size>10*1024*1024:
   excluded.append({'source':str(f.relative_to(workspace)),'reason':'over 10 MiB; excluded pending split'});continue
  copy_stable(f,destcase/rel)
# 容器清单指定的6个原始文件保留工作区相对位置，便于原脚本复算。
containers=json.loads((case/'analysis/dsp-container-data/containers.json').read_text())
for r in containers:copy_stable(workspace/r['path'],root/r['path'])
# 历史采集器只保留为来源，默认禁止运行，避免被误当纯离线工具。
for rel in ['repo/OpenDJI/sdr/sparrow2_lk_dump.py']:
 copy_stable(case/rel,destcase/rel)
# Markdown指向故意排除的分析数据库时，转到排除说明，保留变更哈希。
for entry in ledger:
 f=root/entry['repository']
 if f.suffix!='.md':continue
 text=f.read_text()
 def fix(m):
  target=m.group(2).strip('<>').split('#')[0]
  if target.startswith(('http:','https:','#')):return m.group(0)
  if not (f.parent/target).exists() and (target.endswith('.gpr') or '.rep' in target):
   return '['+m.group(1)+'（未收录数据库，见排除说明）]('+os.path.relpath(root/'materials/EXCLUDED.md',f.parent)+')'
  return m.group(0)
 updated=re.sub(r'\[([^\]]*)\]\(([^)]+)\)',fix,text)
 if updated!=text:
  f.write_text(updated);entry['export_sha256']=sha(f.read_bytes());entry['transformations'].append('excluded-database link redirected to materials/EXCLUDED.md')
(root/'materials/source-map.json').write_text(json.dumps(ledger,ensure_ascii=False,indent=2)+'\n')
(root/'materials/excluded.json').write_text(json.dumps(excluded,ensure_ascii=False,indent=2)+'\n')
with (root/'materials/source-map.tsv').open('w',newline='') as f:
 w=csv.writer(f,delimiter='\t');w.writerow(['原工作区相对路径','仓库路径','source SHA256','export SHA256','字节数','变更'])
 for r in ledger:w.writerow([r['source'],r['repository'],r['source_sha256'],r['export_sha256'],r['bytes'],';'.join(r['transformations'])])
print('Stable copied',len(ledger),'files',sum(r['bytes'] for r in ledger),'bytes; excluded file entries',len(excluded))
