# Contributing to Sparrow2 Research / 协作与贡献指南

欢迎参与 **Sparrow2 (S2)** 五核异构基带 SoC 的洁净室逆向文档与机器可读硬件定义仓库建设！本仓库致力于成为面向所有 Sparrow2 开发者与研究者的上游硬件参考基线（类似 `linux-sunxi` + ARM CMSIS-SVD）。

Welcome to **sparrow2-research**, a clean-room hardware architecture reference, CMSIS-SVD database, and zero-dependency C99 header hub for the 5-core Sparrow2 (S2) SoC.

---

## 1. 快速上手 / Quick Start for Downstream Projects

### 在 Ghidra / IDA / Binary Ninja 中使用 SVD
- 直接加载仓库生成的 **[`svd/sparrow2.svd`](svd/sparrow2.svd)**（CMSIS-SVD v1.3，覆盖 AON、PMCTRL、CRG、Pinmux、IPCM、GIC-400、DUMP、RXDFE/TXDFE、TP、SPI/RFFE、SYNC、CCH/SCH0、MAC4 等全部已实证外设及 NVIC IRQ）。
- 加载后所有硬编码 MMIO 偏移将自动标注核心归属与 `[static_verified]` / `[hardware_measured]` 状态提示。

### 在固件扩展 / C 工程中使用零依赖头文件
```c
#include "include/sparrow2/sparrow2.h"

// 示例：计算 AJU2449 5800.0 MHz 锁相字节 (Page 0 reg 0x04..0x07)
uint8_t pll[4];
s2_aju2449_calc_pll(5800000U, 0, pll);

// 示例：将 L1C 局部 SRAM 地址转换为全局总线地址
uint32_t global_addr = s2_local_to_global(S2_CORE_L1C, 0x20025F80U); // -> 0x71225F80
```

---

## 2. 修改硬件定义与本地校验 / Updating Hardware Definitions

所有机器可读定义以 **`docs/registers/*.yaml`** 为唯一真相源（Single Source of Truth），切勿手改 `svd/` 或 `include/`：

1. 编辑对应的 YAML：
   - [`docs/registers/unlock-keys.yaml`](docs/registers/unlock-keys.yaml)：解锁口令与全局魔数
   - [`docs/registers/memory-map.yaml`](docs/registers/memory-map.yaml)：地址空间、SHRAM 分区、BusFault 边界
   - [`docs/registers/peripherals.yaml`](docs/registers/peripherals.yaml)：MMIO 外设、寄存器、位域与 IRQ
   - [`docs/registers/rfic-aju2449.yaml`](docs/registers/rfic-aju2449.yaml)：AJU2449 寄存器页与锁相公式
   - [`firmware-matrix/`](firmware-matrix/README.md)：跨机型/跨固件偏移锚点
2. 重新生成 SVD 与 C99 头文件：
   ```sh
   python3 tools/gen_hw_defs.py
   ```
3. 提交前必须通过全部本地校验：
   ```sh
   python3 tools/verify_export.py
   python3 tools/check_docs_cleanroom.py
   python3 tools/gen_hw_defs.py --check
   ```

---

## 3. 证据分级与洁净室红线 / Evidence Rules & Clean-Room Policy

- **必须标注证据等级**：每条新增寄存器、偏移或位域均须标明：
  - `static_verified` (`[静态已证实]`): 由明文反汇编、向量表或常量池交叉证明；
  - `hardware_measured` (`[实测]`): 在真机受控采集窗口下读回/状态机实测验证；
  - `inferred` (`[推断]`): 合理的硬件模式推测，须附前提条件；
  - `unresolved` (`[未决]`): 当前未闭合项，绝不臆测填充。
- **洁净室边界**：请勿向 `docs/`、`include/` 或 `svd/` 引入第三方受限许可源码（如 AGPL 代码片段）或特定商业整机的未授权私有密钥。

---

## 4. 社区开放认领课题 / Priority Help Wanted (`OQ-01..OQ-14`)

如果你想回馈一条发现，以下是当前最需要不同专长开发者协同补齐的突破口（详见 [`docs/roadmap/open-questions.md`](docs/roadmap/open-questions.md)）：

1. **`area/dsp-isa` (OQ-01)**：补齐 CEVA-X/XC `PA` 中剩余约 **16%** 未解码扩展操作码（如 `8720`/`8728..2E`/`A728..2E`、`38xx`/`3Bxx`/`3Exx`）与精确子代核型号（`X1643`/`XC4210`/`XC4500`）。
2. **`area/runtime-capture` (OQ-14)**：在运行态全核驱动开启下记录 `DUMP Ch1` 实际 DMA 源掩码、有效 I/Q 格式解包及 `RXDFE0 E` 环（`16×0x90` B）各字段物理单位。
3. **`area/cross-device` (`firmware-matrix/`)**：为 N3 / O4 Air Unit / RC 等其他 Sparrow2 硬件提交跨版本符号与 MMIO 差异 YAML。
4. **`area/hardware-pcb` (OQ-13)**：通过板级通断/X-Ray 补齐前端 FEM 物理电源开关、SPI CS 与 `ANT0..ANT5` 内层盲埋孔走线逐线映射。
