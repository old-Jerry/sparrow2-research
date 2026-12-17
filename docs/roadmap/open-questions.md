# Sparrow2 芯片级未决项与补证路线图

> **参考基线**：`01.00.1300` / `10.00.59.40`  
> **原则**：凡离线静态镜像尚无法闭环的硬件语义均在此留白，按依赖方向分组追踪。

---

## 1. 高优先级架构与系统未决项

| 编号 | 领域 | `[未决]` 问题 | 已知线索与需要补齐的证据 |
|---|---|---|---|
| **OQ-01** | **DSP ISA 与编码 · CEVA-X/XC 反汇编闭合与剩余 `~16%` 槽** | `[未决]` 具体核型号（`X1643`/`XC4210`/`XC4500`）与剩余约 `16%` 扩展编码 | `[静态已证实]` 两套 32-bit 公式、16 B Line Reversal、`S` (`0x520` B) `76.98%` 解码 (`sp=0x733F4FFC`、`0x61001400`、`SQ.call 0x73340040`、CPM DMA)、`PA` `1,502` 条 `SQ.call`、`9AA0..9ABF` 统一 `BREL` (`99.03%`) 与 `sub_004ACA` IPC 排空循环；见 [dsp-subsystem.md](../architecture/dsp-subsystem.md) | 对照厂商手册或片上受控差分补全剩余 `~16%` |
| **OQ-02** | **Boot / `0x00057000` · 已闭合** | `[静态已证实]` 局部地址 `0x00057000–0x00057080`（128 B）**为跨启动恒定静态常量块**（仅生产端溯源 `[未决]`） | 跨 **4 次独立启动**哈希恒定 `06721d2d9b5e8c8986d9c2c65f2a4e238f0ec61e26fce386f633d5119a52be12`，排除动态随机假说 | 如追查写入来源须看 BootROM |
| **OQ-03** | **共享 SRAM 与子核控制保护边界 · `0x50013xxx` 实测闭合** | `[未决]` `0x73080000` 与 `0x5001300C/0E4/F0/F4/120` 跨核访问开关归因；跨核 MPC/PPC/TZC 未定位 | 实测 `MPU_CTRL=0` 读 `0x73080000` 触发 `busfault`；Campaign-01..04 实证 `0x5001300C`、`0x500130E4/F0/F4` 及 `0x50013120` 在引导核视角均触发 `FAULT`，仅 `+000=0xBA750000`/`+19C=0xFFFFBA75`/`+004/+008/+140/+158` 可读；见 [memory-map.md](../architecture/memory-map.md) | 查总线矩阵 MPC/PPC/TZC 或 L1C 运行态读回 |
| **OQ-04** | **CPUID / Cache / TCM · 引导核闭合** | `[未决]` AP/CP/L1C/SCP 运行态 `CPUID`、`ITCMCR/DTCMCR` 与 Cache 启用状态 | 实测引导核 `0xE000ED00=0x411FC272`（ARM Cortex-M7 `r1p2`）、`MPU_TYPE=0x1000`、`MPU_CTRL=0`、`ITCMCR=DTCMCR=0x59`（各 1 MiB 编码）；见 [overview.md](../architecture/overview.md) | 读取各核自身运行态 PPB (`0xE000ED00`, `0xE000EF90/94`) |
| **OQ-05** | **AP MPU R11** | `RBAR=0x733C0000, SIZE=512 KiB` 未对齐描述符的硬件截断译码行为 | 需读取 AP `MPU->RBAR` 验证硬件实际覆盖基址 |
| **OQ-06** | **SCP `0x5FFEC000` · 已闭合** | `[实测]` **`0x5FFEC000` 在引导核视角触发 BusFault 并致复位，非可达硬件窗口** | 单字探测实测 `busfault`（跨版本大 SCP 字符串语义仍 `[推断]`） | 仅剩跨版本大 SCP 镜像字符串对照 |

---

## 2. 核间通信、外设基址与控制位未决项（路线图优先攻克）

| 编号 | 领域 | `[未决]` 问题 | 已知线索与参考章节 |
|---|---|---|---|
| **OQ-07** | **IPCM & 通道链 · 部分闭合** | `[未决]` DSP IRQ、其他发送器附加字、未捕获 AP SCMI 客户端 | `[静态已证实]` 25 条槽位、`AP IRQ 89/90/91` 走自研 `0xDEAD` 环（非 `0x61001600` SCMI）、`L1C↔DSP 15/16` (`L+452C0` 发送合同 & `D007/C453/C493/C44D/C450/C492`)、CP↔L1C (`0x13/0x14`) 与 **`0x11→0x73052980→0x50E` (`0x8A/0x8B` 状态读取且 `C+36D2..3B36` 直接释放不转 AP)**；见 [ipcm-scmi-ipc.md](../peripherals/ipcm-scmi-ipc.md) |
| **OQ-08** | **实配目录 · 闭合** | `[未决]` 每环数据指针、双端就绪和越界 ID 的启用配置 | `[静态已证实]` `N=25`、分配端、容量和 19 个控制块指针；见 [ipcm-scmi-ipc.md](../peripherals/ipcm-scmi-ipc.md) |
| **OQ-09** | **系统外设 · `0x50081/50082` GIC-400 定性闭合与精确断链** | `[未决]` WDT 单位与 `PERI_WDT0..3` 实例映射、SPI Flash MMIO、独立 CP/L1C UART、xHCI `ctx+0x88` HCD 绑定与 Host IRQ | `[静态已证实]` + `[实测]` **正式定性 `0x50081000/50082000` 为 ARM CoreLink GIC-400**（`GICD_TYPER=0x0000FC08` / `GICD_IIDR=0x0200143B` + `PA` `GICD_ISENABLER1/ICENABLER1`/`GICC_CTLR/PMR/EOIR` 闭合）；`0x09/0x55` 全字典、`0x500D0000..0C`、`0x611184B4..F0` pre 全 0、`TC/M0` Timer 静止实测及 `I2C2` 112/112 NACK；见 [system-peripherals.md](../peripherals/system-peripherals.md) |
| **OQ-10** | **CRG / PMCTRL / `0x50013xxx` · 实机锁频与 PLL3 闭合** | `[未决]` PLL 官方名、实际核心主频（`600/624/625 MHz` 实测区分）、`+0x28` 供钟对象、核控信号官方名与极性、NoC/Memory Repair 生产者 | `[静态已证实]` + `[实测]` 三路 PLL (`0x4018/20/28`)、CRG `0x4114` 四半字节写者与 `416/624/104 MHz`；`T+1F044` 仅对 `0x40004028` 置 bit 24 等 bit 31、`probe10` 实测 **`0x48058100/104/120/180=(1,1,0x25,0x11)`** 闭合 `T+49D34` 配比、`T+E9D0/EABA/EA68` 掩码写与 `0x50013000..1FF` 34 偏移矩阵；见 [pmu-crg-reset.md](../peripherals/pmu-crg-reset.md) |

---

## 3. 射频前端与 DSP 加载未决项

| 编号 | 领域 | `[未决]` 问题 | 已知线索与参考章节 |
|---|---|---|---|
| **OQ-11** | **DSP 握手 · `0x61001404`/`0x733F0090` 实机闭合** | `[未决]` `49E6` 方向、bit 6/7/8 完整语义与 DSP IPC 消息正文 | `[静态已证实]` + `[实测]` `S+0x342 → 0x61001400`、`PA+19102/1AA88 → 0x61001404`；`probe10` 实测 `0x61001400` (`0xFAF2C0BF→FF` bit 6 翻转) + `+0x04=0x675C0141` 保持、**`0x733F0090..9C=(0x57F4, 0x5810, 0, 0)`** 无 fault；见 [dsp-subsystem.md](../architecture/dsp-subsystem.md) |
| **OQ-12** | **容器与 HARQ · 首搬运与 `0x73341000` 写者闭合** | `[未决]` 全表分发、兼容容器缺失尾部 `0x17A80` B、`S` 搬运循环细节 | `[静态已证实]` 两配置共用同字节 `0x520` B `S`（`0x73340000`）；`0x73341000 + 0x17700*p + 0xBB80*s` 由 `L+0xBAD0` 写 `0x52124010/5010` 闭合；见 [dsp-subsystem.md](../architecture/dsp-subsystem.md) |
| **OQ-13** | **TP 与 RFIC/FEM · 双路锁相、`0x5200C818` 与总线阴性收口** | `[未决]` 物理 FEM 走线（SPI/GPIO vs RFFE）、SPI CS 与物理天线逐线映射 | `[静态已证实]` + `[实测]` 双口 11 页 + `52 MHz/+64/$2^{21}$` 全段锁相；`GPIO0 pin 1/6/7/10/11`、RFIC `0x78` 四态与 `I2C2` 112/112 全阴性排除 RFFE 唤醒；`L+0x1165C/11684` 按 `0x5200C000+0x810+4*(n>>3)` 直接操作 `0x5200C818` 位图；见 [rf-dfe-baseband.md](../peripherals/rf-dfe-baseband.md) |
| **OQ-14** | **RX/TX I/Q · `RXDFE0 +0xB4/B8` 边界与 `DUMP Ch0` 真帧** | `[未决]` 运行态 L1C 全核驱动下的真实 I/Q 抓包与 `E` 物理单位 | `[静态已证实]` + `[实测]` `RXDFE0 +0xB4` 为 16-bit（`0xFFFFFFFF→0xFFFF`）、`+0xB8` 饱和深度 `4`、`+0xBC` 恒 `0`、`L1C_RXDFE_DUMP_CTL=0x71203464`；武装 `DUMP` + `TP B[0]+0x10=1` 在 Ch0 实抓 `0x55AA` 遥测真帧，Ch1 须运行态 L1C 提交；见 [rf-dfe-baseband.md](../peripherals/rf-dfe-baseband.md) |
