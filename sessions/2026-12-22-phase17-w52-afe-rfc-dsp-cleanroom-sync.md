# Phase 17 会话交接：W52 社区新实证洁净室同步（AFE / 122.88 MHz / RFC 门控 / CEVA-XC DSP）

> **日期**：2026-12-22  
> **净室声明**：仅吸收通用硬件寄存器、时钟频率、内存布局、CPM 端口与 RFC 操作码规格（并已在 `01.00.1300` 明文镜像上交叉核验硬锚点），未引入任何第三方源码。

## 核心同步项

1. **片上 AFE 与统一基带时钟**：`0x48058000` 闭合为片上 AFE（`+0x0080` RX ADC 使能、`+0x0100/+0x0180` 247 MHz PLL、`+0x0200/204` 偏置门控、`+0x1000` 4× RX ADC、`+0x1400` 4× TX DAC），`0x40004028` 闭合为 `PMU_AFE_HANDSHAKE`；统一基带时钟 `122.88 MHz` (`122880` ticks/ms)。
2. **宽带模拟前端与 RFC `0x3xxxxxxx` 门控**：核验 `0x0002127F`（宽带调优 `0x00014000/cap=0x74`），补齐 `RXDFE` `desc[+0x18].bit3` ChFIR bypass、`0x500130F0/F4` 逐通道复位、`0x73280000` 安全环、`0x5200C810` RF GPIO、`0x52080010` TXDFE 中断屏蔽及 `0x3880/3800/3001/3000` 门控字宏。
3. **CEVA-XC DSP 硬件规格**：`01.00.1300` `rec[58]` 证实 `0x733F0D9C=0x00003E92`（L1OS Task 0），新增 `docs/registers/dsp-ceva-xc.yaml` 并生成 `include/sparrow2/s2_dsp_cevaxc.h`（PMEM/DMEM 边界、512-bit 双向量单元、CPM PDMA/DDMA 与 `CPM 0x250` 警示）。
