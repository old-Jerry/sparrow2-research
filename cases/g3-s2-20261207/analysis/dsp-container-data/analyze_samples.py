"""只读原始材料；所有输出限制在本脚本目录。"""
from pathlib import Path
import collections, hashlib, json, math, re, struct
import numpy as np
OUT = Path(__file__).resolve().parent
CASE = OUT.parents[1]
WORK = CASE.parents[1]
RAM = CASE / 'artifacts/g3_s2_final'
STOCK = WORK / '_snapshots/01.00.1300_20261203/za530_pro_fw'

def u32(b, o):
    return struct.unpack_from('<I', b, o)[0]

def entropy(b):
    c = collections.Counter(b)
    return -sum(n / len(b) * math.log2(n / len(b)) for n in c.values())

assert u32(bytes.fromhex('78563412'), 0) == 0x12345678
assert entropy(b'aaaa') == 0
assert entropy(b'ab') == 1
manifest = json.loads((RAM / 'manifest.json').read_text())
for r in manifest['regions']:
    b = (RAM / (r['region'] + '.bin')).read_bytes()
    assert len(b) == r['len'] and hashlib.sha256(b).hexdigest() == r['sha256']

images = []
for name, path, origin in [('bootarea', STOCK / 'root_common/bootarea.img', 0x400)] + [(n, STOCK / ('za530_pro/' + n + '.img'), 0) for n in ['ap', 'cp', 'l1c', 'dsp', 'scp']]:
    b = path.read_bytes(); h = b[origin:]
    assert h[:4] == b'IM*H' and u32(h, 4) == 2
    hdr, sig, payload = [u32(h, o) for o in [0x10, 0x14, 0x18]]
    start = origin + hdr + sig
    cipher = b[start:start+payload]
    assert len(cipher) == payload
    chunks = []
    for i in range(u32(h, 0x9c)):
        o = 0xc0 + i * 32
        tag = h[o:o+4].rstrip(b'\0').decode('ascii')
        source, length, dest = [u32(h, o+x) for x in [4, 8, 16]]
        assert source + length <= payload
        chunks.append(dict(tag=tag, record_file_offset=origin+o, payload_source_offset=source, length=length, destination=dest, record_bytes=h[o:o+32].hex(' ')))
    digest = hashlib.sha256(cipher).hexdigest()
    assert digest == h[0xa0:0xc0].hex()
    images.append(dict(name=name, path=str(path.relative_to(WORK)), sha256=hashlib.sha256(b).hexdigest(), size=len(b), imh_offset=origin, header_size=hdr, signature_size=sig, payload_size=payload, payload_file_offset=start, entry_or_load_field_90=u32(h, 0x90), cipher_sha256=digest, cipher_digest_matches=True, chunks=chunks))
(OUT / 'containers.json').write_text(json.dumps(images, indent=2, ensure_ascii=False)+'\n')

b = (RAM / 'dsp_bllk.bin').read_bytes()
s = np.frombuffer(b, '<i2').astype(np.float64)
a = s.reshape(-1, 4)
assert len(b) == 0x3bc40 and len(s) == 122400
stats = dict(file='artifacts/g3_s2_final/dsp_bllk.bin', sha256=hashlib.sha256(b).hexdigest(), length=len(b), byte_entropy=entropy(b), zero_fraction=b.count(0)/len(b), s16_count=len(s), s16_min=int(s.min()), s16_max=int(s.max()), s16_mean=float(s.mean()), s16_std=float(s.std()), positive_clip_count=int(np.count_nonzero(s == 1448)), negative_clip_count=int(np.count_nonzero(s == -1448)), ascii_runs_min8=[dict(offset=m.start(), text=m.group().decode('ascii')) for m in re.finditer(rb'[ -~]{8,}', b)], byte_lanes_mod8=[dict(lane=k, entropy=entropy(b[k::8]), common=collections.Counter(b[k::8]).most_common(4)) for k in range(8)], s16_lanes_mod4=[])
for k in range(4):
    v = a[:, k]
    steady = v[1024:]
    f = np.abs(np.fft.rfft(steady-steady.mean()))
    peak = int(np.argmax(f[1:]))+1
    stats['s16_lanes_mod4'].append(dict(lane=k, min=int(v.min()), max=int(v.max()), mean=float(v.mean()), std=float(v.std()), clip_count=int(np.count_nonzero(abs(v)==1448)), consecutive_mae=float(np.mean(abs(np.diff(v)))), fft_input_start_byte=8192, fft_input_frames=len(steady), fft_peak_bin=peak, fft_peak_cycles_per_8byte_frame=peak/len(steady)))
stats['lane_correlation'] = np.corrcoef(a.T).tolist()
(OUT / 'dsp-stats.json').write_text(json.dumps(stats, indent=2, ensure_ascii=False)+'\n')
with (OUT / 'dsp-head-words.tsv').open('w') as f:
    f.write('file_offset\tVA\tu32_LE\ts16_lane0\ts16_lane1\n')
    for o in range(0, 0x200, 4):
        lo, hi = struct.unpack_from('<hh', b, o)
        f.write(f'0x{o:x}\t0x{0x73200000+o:x}\t0x{u32(b,o):08x}\t{lo}\t{hi}\n')
try:
    import matplotlib
    matplotlib.use('Agg')
    import matplotlib.pyplot as plt
    fig, axes = plt.subplots(2, 1, figsize=(11, 6), constrained_layout=True)
    for k in range(4):
        axes[0].plot(np.arange(128), a[:128, k], label=f's16 lane {k}')
        axes[1].plot(np.arange(128), a[4096:4224, k], label=f's16 lane {k}')
    axes[0].set_title('DSP RAM bytes interpreted as four interleaved signed 16-bit values; frames 0..127')
    axes[1].set_title('Frames 4096..4223; file offset 0x8000; VA 0x73208000')
    for ax in axes:
        ax.set_xlabel('8-byte frame index within window'); ax.set_ylabel('signed 16-bit value'); ax.grid(alpha=.25); ax.legend(ncol=4)
    fig.savefig(OUT / 'dsp-s16-lanes.png', dpi=160)
    plt.close(fig)
except ImportError:
    pass
print('OK 9 RAM digests; OK 6 IM*H payload digests; DSP stats written')
