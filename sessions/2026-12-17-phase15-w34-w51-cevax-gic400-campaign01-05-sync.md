# Phase 15 会话交接：W34–W51 CEVA-X/XC DSP 反汇编、ARM GIC-400 定性与 Campaign-01..05 硬件边界

> **日期**：2026-12-17  
> **同步来源**：基准分析 `W34`–`W51`（离线固件逆向 + `Campaign-01..05` 实机采证摘要）  
> **净室声明**：本仓库仅吸收通用 SoC 硬件寄存器、DSP ISA 结构与总线边界结论；未引入任何第三方源码或整机专有调试流程。

## 本轮合入核心结论

1. **`0x50081000 / 0x50082000` 正式定性为 ARM CoreLink GIC-400**（闭合 `OQ-09` 该项）：
   - 硅片实测 `GICD_CTLR=2`、`GICD_TYPER=0x0000FC08`（`ITLinesNumber=8` 支持 `288` IRQ IDs、`CPUNumber=1`、`LSPI=0x1F`）、`GICD_IIDR=0x0200143B`（`Implementer=0x43B` ARM、`ProductID=0x02` GIC-400）、`GICC_CTLR=6`、`GICC_PMR=0xF8`、`GICC_IAR/HPPIR/AIAR/AHPPIR=0x3FF`。
   - DSP `PA` 离线反汇编证实初始化路径 `PA+0x03D20/03D28` 配置 `0x50081000`/`0x50081104` (`GICD_ISENABLER1`)/`0x50081184` (`GICD_ICENABLER1`)/`0x50082000`/`0x50082004`，向量 `0x00080→0x06484` 读中断号并在 `0x0682C` 写 `0x50082010` (`GICC_EOIR`) 结束中断。
2. **DSP CEVA-X/XC 家族反汇编闭合（`W40`–`W51`）**：
   - 验证 16 B Line Reversal 公式 $\text{phys}=(\text{log}\land\sim\text{0xF})\mid(\text{0xE}-(\text{log}\land\text{0xF}))$，消除 `S+0x378` 重叠假象；`S` (`0x520` B) 解码覆盖 `76.98%`（`442` 条/`656` cells，`sp=0x733F4FFC`、`S+0x346→0x61001400`、`SQ.call 0x73340040`、CPM DMA `0xC/0x8/0x10` bit 29 轮询）；`PA` 闭合 `1,502` 条 `SQ.call`、`9AA0..9ABF` 统一 `BREL` (`99.03%`) 与 `sub_004ACA` IPC 排空循环，仅剩余约 `16%` 扩展编码与精确核子代待定。
3. **Campaign-01..05 与 `OQ-03 / OQ-10 / OQ-13 / OQ-14` 收口**：
   - `0x5001300C`、`0x500130E4/F0/F4` 与 `0x50013120` 在引导核视角均触发 BusFault；`TC Timer (0x4803C000)` 与 `M0_timer (0x40003000)` 静止实测；`I2C2 (0x40006000)` `0x08..0x77` 112/112 全 NACK。
   - `RXDFE0 +0xB4` 为 16-bit 可读写（`0xFFFFFFFF→0xFFFF`），`+0xB8` 队列深度饱和于 `4`，`+0xBC` 恒 `0`（须运行态 L1C 驱动）；`L+0x1165C/11684` 按 `0x5200C000 + 0x810 + 4*(n>>3)` 直接操作 `0x5200C818`（匹配外部 6 天线开关位图线索）。

## 校验

- `python3 tools/verify_export.py`
- `python3 tools/check_docs_cleanroom.py`
