# Phase 9 交接：W28 `52 MHz` PLL 真实公式闭环、5/5 双段活体锁相、`0x50081/50082` 全扫与 `0x50020000` 双通道定性

> **仓库**：`sparrow2-research`（净室通用 SoC 硬件参考，已通过 `verify_export.py` 与 `check_docs_cleanroom.py` 校验）  
> **上游依据**：基线 `10.00.59.40` 离线反汇编复核（`S+0x2340..0x2548`、`L+0xBC00..0xBCE8`）及硅片实测收敛。

---

## 本次合入内容

1. **纠偏并实测闭环 RFIC PLL 真实公式（`S+0x2340..0x2424`）**
   - 推翻此前 `104 MHz` 参考猜测，逐指令还原真实硬件公式：
     $$f_{\text{VCO}} = 52\text{ MHz} \times \left((N_{\text{int\_reg}} + 64) + \frac{N_{\text{frac}}}{2^{21}}\right)$$
     其中 Band 3/4（5.8 GHz）采用 $f_{\text{VCO}} = f_{\text{RF}} + 10\text{ MHz}$，Band 0（2.4 GHz）采用 $f_{\text{VCO}} = 2 \times (f_{\text{RF}} + 10\text{ MHz})$。
   - 逐字节闭合开机默认 `0x04..0x07 = 41 EC 20 2F` 精确对应 **Band 4 `5776.500 MHz`**（$f_{\text{VCO}} = 5786.500\text{ MHz}$），而非此前误计的 `2451.25 MHz`；`14 3B C4 37` 实对应 **`6258.0 MHz`**（超 VCO 上限），故稳定失锁为 `0x63`。
2. **标准锁相序与主路 SPI `p0` 5/5 全段活体锁定**
   - 按 `S+0x249A..0x2544` 序列（`0x00←0x00 → 写 0x07..0x04 → 0x01←0x1F → 0x00←0x1F → 读 0x03`），在默认 `Page 1` 下实现 `5865/5800/5776.5/5658/2451.5 MHz` **5/5 全部锁定**，`0x03.bit7=1` 且 AFC 子带码 `0x03[4:0]` 单调递增（`0x02 → 0x03 → 0x04 → 0x06 → 0x14`）。
3. **DSP 侧新外设 `0x50081000` / `0x50082000` 完整 16 字硅片扫描**
   - `0x50081000` 非零：`+0x00=0x2, +0x04=0xFC08, +0x08=0x0200143B`（其余为 0）。
   - `0x50082000` 非零：`+0x00=0x6, +0x04=0xF8, +0x08=0x2, +0x0C=0x3FF, +0x14=0xFF, +0x18=0x3FF, +0x1C=0x3, +0x20=0x3FF, +0x28=0x3FF`（其余为 0）。
4. **`0x50020000` DUMP 双通道架构与上游活态计数**
   - 通道 0（Telemetry 环）：`+0x14=0x1000, +0x18=0x733C8610, +0x20=0x55AA`（帧同步魔数 `L+0xBC42`），`+0x54/+0x58` 读写。
   - 通道 1（DDR 基带缓冲）：`+0x24` `bit1` 实测+反汇编确认 RO-0；`+0x0C/+0x10`、`+0x30`、`+0x34/+0x38` 孤立写入尚未触发写入 `0x731D8000`（原 64 KiB `RMS=18639.5` 系未初始化 SRAM）；实测上游 `RXDFE0 +0x10=0x00080012, +0x18=0x5FA6, +0x1C=0x5E78` 计数活跃。

---

## 同步修改文件

- [docs/peripherals/rf-dfe-baseband.md](../docs/peripherals/rf-dfe-baseband.md)
- [docs/peripherals/system-peripherals.md](../docs/peripherals/system-peripherals.md)
- [docs/roadmap/open-questions.md](../docs/roadmap/open-questions.md)
- [STATUS.md](../STATUS.md) · [TASKS.md](../TASKS.md)
