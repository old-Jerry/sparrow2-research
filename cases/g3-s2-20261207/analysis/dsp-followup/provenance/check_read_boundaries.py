"""检查数值相位是否恰在可能的4KiB hexdump边界发生大跳；不推断设备时序。"""
from pathlib import Path
import csv,hashlib,json
import numpy as np
case=Path(__file__).resolve().parents[3]
b=(case/'artifacts/g3_s2_final/dsp_bllk.bin').read_bytes()
assert hashlib.sha256(b).hexdigest()=='0c9b3ed130844ee68fef72bad14e250dc60fc906bfb642fa626ba60ed5e7903d'
a=np.frombuffer(b,'<i2').reshape(-1,4).astype(float)
z=a[:,2]+1j*a[:,3]
delta=np.angle(z[1:]*z[:-1].conj())
reference=float(np.median(delta[1024:]));error=np.abs(np.angle(np.exp(1j*(delta-reference))))
index=np.arange(len(delta))+1
all_boundary=index%512==0
# 先完整记录所有边界，再单独报告相位/幅度稳定的后段，避免掩盖前段跳变。
late=index>2048
rows=[dict(file_offset=hex(int(i*8)),load_va=hex(0x73200000+int(i*8)),phase_increment_rad=float(delta[i-1]),reference_error_rad=float(error[i-1])) for i in index[all_boundary]]
with (Path(__file__).parent/'phase-boundaries.csv').open('w',newline='') as f:
 w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)
summary=dict(source_sha256=hashlib.sha256(b).hexdigest(),dtype='<i2',frame_stride=8,lanes=[2,3],complex_definition='lane2 + 1j*lane3 (numerical diagnostic; not confirmed physical I/Q)',reference_increment_rad=reference,chunk_bytes_assumed=4096,all_boundaries=len(rows),late_condition='transition destination file_offset > 0x4000',numpy_version=np.__version__)
for name,mask in [('late_boundary',late&all_boundary),('late_other',late&~all_boundary)]:
 vals=error[mask];summary[name]=dict(count=int(mask.sum()),quantiles_rad=np.quantile(vals,[0,.25,.5,.75,.9,.95,1]).tolist(),fraction_gt_0_5_rad=float(np.mean(vals>.5)))
summary['early_boundary_errors']=[r for r in rows if int(r['file_offset'],16)<=0x4000]
summary['limits']=['4KiB is dumper default, historical CLI chunk-size override not preserved','phase continuity does not prove no DMA, nor prove original DSP image identity','early boundaries at 0x1000 and 0x2000 show larger phase errors; no unique causal attribution','no conclusion that DMA kept writing throughout UART dump']
assert summary['late_boundary']['count']==55
assert summary['late_boundary']['quantiles_rad'][-1]<.025
assert summary['late_other']['quantiles_rad'][-1]<.037
(Path(__file__).parent/'phase-boundaries.json').write_text(json.dumps(summary,ensure_ascii=False,indent=2)+'\n')
print(json.dumps(summary,ensure_ascii=False,indent=2))
