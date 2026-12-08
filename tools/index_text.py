"""为大文本生成可拼接的128KiB左右分片，索引分析器给出的函数标记。"""
from pathlib import Path
import csv,hashlib,re,os,json
root=Path(__file__).resolve().parents[1];case=root/'cases/g3-s2-20261207';parts=[];funcs=[]
for f in sorted((case/'analysis').rglob('*')):
 if not f.is_file() or f.suffix not in {'.asm','.c','.txt','.tsv'}:continue
 raw=f.read_bytes()
 try:text=raw.decode('utf-8')
 except UnicodeDecodeError:continue
 rel=f.relative_to(root).as_posix();lines=text.splitlines(keepends=True);split=len(raw)>256*1024;groups=[]
 if split:
  start=0;size=0
  for n,line in enumerate(lines):
   z=len(line.encode())
   if size and size+z>128*1024:groups.append((start,n));start=n;size=0
   size+=z
  if start<len(lines):groups.append((start,len(lines)))
  d=root/'materials/text-parts'/hashlib.sha256(rel.encode()).hexdigest()[:12];d.mkdir(parents=True,exist_ok=True)
  for n,(start,end) in enumerate(groups,1):
   p=d/f'part-{n:03d}.txt';b=''.join(lines[start:end]).encode();p.write_bytes(b)
   parts.append(dict(source=rel,part=p.relative_to(root).as_posix(),first_line=start+1,last_line=end,sha256=hashlib.sha256(b).hexdigest()))
  assert b''.join((root/x['part']).read_bytes() for x in parts if x['source']==rel)==raw
 for n,line in enumerate(lines,1):
  m=re.match(r'\s*(?://\s*)?FUNCTION\s+((?:0x)?[0-9a-fA-F]{4,16})\b',line)
  if m:
   x=next((x for x in parts if x['source']==rel and x['first_line']<=n<=x['last_line']),None)
   funcs.append([m.group(1),rel,n,x['part'] if x else rel,n-x['first_line']+1 if x else n])
with (root/'materials/text-parts.tsv').open('w',newline='') as f:
 w=csv.writer(f,delimiter='\t');w.writerow(['原文本','分片','原起始行','原末行','分片SHA256'])
 for x in parts:w.writerow([x['source'],x['part'],x['first_line'],x['last_line'],x['sha256']])
with (root/'materials/function-text-index.tsv').open('w',newline='') as f:
 w=csv.writer(f,delimiter='\t');w.writerow(['分析器函数地址','原文本','原行','阅读文件','阅读文件行']);w.writerows(funcs)
(root/'materials/text-parts.json').write_text(json.dumps(parts,ensure_ascii=False,indent=2)+'\n')
body=['# 大文本阅读索引','','大文本保留原件，另按约128KiB分片；拼接分片可还原原文本。函数标记来自分析器，不保证是真函数或运行时可达，须核对字节与报告。','', '[按函数查文本](function-text-index.tsv) · [全部分片及原行号](text-parts.tsv)','','| 核/原文本 | 原始完整文本 | 分片入口 |','|---|---|---|']
for source in sorted({x['source'] for x in parts}):
 xs=[x for x in parts if x['source']==source];short=source.split('/analysis/')[-1]
 links=' '.join('['+str(n)+']('+os.path.relpath(root/x['part'],root/'materials')+')' for n,x in enumerate(xs,1))
 body.append('| '+short+' | [完整文本]('+os.path.relpath(root/source,root/'materials')+') | '+links+' |')
(root/'materials/text-index.md').write_text('\n'.join(body)+'\n')
print('Text shards',len(parts),'function markers',len(funcs))
