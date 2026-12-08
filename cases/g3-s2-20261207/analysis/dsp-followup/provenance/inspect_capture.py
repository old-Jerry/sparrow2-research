"""被动读取采集材料；不导入或执行含ADB/串口操作的dumper。"""
from pathlib import Path
import ast,hashlib,json
root=Path(__file__).resolve().parents[3]
paths=['artifacts/g3_s2_final/manifest.json','artifacts/g3_s2_final/dsp_bllk.bin','artifacts/g3_s2_rest/dsp_bllk.bin','artifacts/g3_s2_rest/lk_uart_stage.log','evidence/gate4-console-full.log','evidence/gate4-flashall.log','repo/OpenDJI/sdr/sparrow2_lk_dump.py','report.md']
records=[]
for path in paths:
 f=root/path;b=f.read_bytes();records.append(dict(path=path,length=len(b),sha256=hashlib.sha256(b).hexdigest(),mtime_ns=f.stat().st_mtime_ns))
assert records[1]['sha256']==records[2]['sha256']=='0c9b3ed130844ee68fef72bad14e250dc60fc906bfb642fa626ba60ed5e7903d'
log=(root/paths[3]).read_bytes();needles=[b'flash:modem-pub_key',b'flash:modem-sparrow-scp',b'flash:modem-sparrow-dsp',b'flash:modem-sparrow-l1c',b'kick off l1c',b'Verify success.']
anchors=[]
for needle in needles:
 pos=0
 while (i:=log.find(needle,pos))>=0:
  anchors.append(dict(file_offset=hex(i),line=log[:i].count(b'\n')+1,bytes_hex=needle.hex(' '),text=needle.decode()));pos=i+len(needle)
assert b'flash:modem-sparrow-cp' not in log and b'flash:modem-sparrow-ap' not in log
script=(root/paths[6]).read_text();tree=ast.parse(script);main=next(x for x in tree.body if isinstance(x,ast.FunctionDef) and x.name=='main')
loops=[]
for n in ast.walk(main):
 if isinstance(n,ast.For) and isinstance(n.iter,ast.Attribute) and n.iter.attr=='stage':loops.append(dict(kind='stage',start=n.lineno,end=n.end_lineno))
 if isinstance(n,ast.For) and isinstance(n.iter,ast.Name) and n.iter.id=='regions':loops.append(dict(kind='dump',start=n.lineno,end=n.end_lineno))
stage=next(x for x in loops if x['kind']=='stage');dump=next(x for x in loops if x['kind']=='dump');assert stage['end']<dump['start']
out=dict(files=records,stage_log_anchors=anchors,script_ast_loops=loops,limitations=['文件mtime不是可信采集时刻；清单captured_at不是逐段时间戳','目录中的同hash副本+同目录日志支持关联，但缺原始CLI收据/逐hexdump时间戳','只证明当前脚本先stage后dump，没有执行它，不证明历史逐指令轨迹'])
(Path(__file__).parent/'capture.json').write_text(json.dumps(out,ensure_ascii=False,indent=2)+'\n')
print(json.dumps(out,ensure_ascii=False,indent=2))
