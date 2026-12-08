"""按L1C 1b340已核对的字段查找DSP目标记录；只解析现有文件边界。"""
from pathlib import Path
import hashlib,json,struct
case=Path(__file__).resolve().parents[3]
p=case/'artifacts/g3_s2_final';m=json.loads((p/'manifest.json').read_text())
target=0x73340000;needle=struct.pack('<I',target);allhits=[]
for r in m['regions']:
 b=(p/(r['region']+'.bin')).read_bytes();assert hashlib.sha256(b).hexdigest()==r['sha256']
 pos=0
 while (i:=b.find(needle,pos))>=0:
  pos=i+1;start=i-8
  hit=dict(file=r['region']+'.bin',destination_field_offset=hex(i),load_va=hex(int(r['addr'],16)+i),record_start_offset=hex(start))
  if start>=0 and start+32<=len(b):
   tag,length,dest=struct.unpack_from('<3I',b,start)
   hit.update(first_word=hex(tag),length=hex(length),destination=hex(dest),fits_this_dump=(tag!=0 and length!=0 and start+32+length<=len(b)),record_prefix_hex=b[start:start+32].hex(' '))
  else:hit['fits_this_dump']=False
  allhits.append(hit)
b=(p/'dsp_bllk.bin').read_bytes();tag,length,dest=struct.unpack_from('<3I',b)
current=dict(first_word=hex(tag),length=hex(length),destination=hex(dest),next_record_offset=hex(length+32),next_record_load_va=hex(0x73200000+length+32),within_captured_chunk=(length+32+32<=len(b)),initial_bytes_hex=b[:32].hex(' '))
assert (tag,length,dest)==(0x00a80037,0x00940034,0x00a40039)
assert length+32==0x00940054 and not current['within_captured_chunk']
result=dict(target=hex(target),current_dsp_first_record=current,all_nine_ram_target_field_candidates=allhits,bounded_candidates=[x for x in allhits if x['fits_this_dump']],limits=['真实1b340没有源块上界检查；离开本文件不等于已证明硬件fault/return0','目标字段搜索不识别无记录头的裸DSP指令或不同目的地址程序','包含dump超出声明chunk的RAM尾部，但不把尾部归属原镜像'])
assert not result['bounded_candidates']
(Path(__file__).parent/'loader-record-check.json').write_text(json.dumps(result,ensure_ascii=False,indent=2)+'\n')
print(json.dumps(result,ensure_ascii=False,indent=2))
