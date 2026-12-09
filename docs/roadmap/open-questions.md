# Sparrow2 芯片级未决项与补证路线图

> **参考基线**：`01.00.1300` / `10.00.59.40`  
> **原则**：凡离线静态镜像尚无法闭环的硬件语义均在此留白，按依赖方向分组追踪。

---

## 1. 高优先级架构与系统未决项

| 编号 | 领域 | `[未决]` 问题 | 已知线索与需要补齐的证据 |
|---|---|---|---|
| **OQ-01** | **DSP ISA 与载荷 · 编码公式突破** | `[未决]` ISA 厂商/型号（CEVA-X1643/TeakLite-4 最兼容，缺官方解码表）、`S` 完整搬运循环与 `CALL/JMP` 区分 | `[静态已证实]` 16-bit 变长对齐（否定定宽槽位）；闭合两套 32-bit 地址编码公式（`B3B4/F3B4+F800` 字节立即数、`9Bxx/DBxx+F800` 2 B 绝对代码目标，`ΔC=0x180`/`ΔF=0x1860`），解出 `0x73200000`/`0x61001400`/`0x733F0090`/`0x52110020` 与新 MMIO 候选 **`0x50081000/50082000/04`**；见 [dsp-subsystem.md](../architecture/dsp-subsystem.md) | 核验解码表或真实硅片受控执行差分 |
| **OQ-02** | **Boot / `0x00057000` · 已闭合** | `[静态已证实]` 局部地址 `0x00057000–0x00057080`（128 B）**为跨启动恒定静态常量块**（仅生产端溯源 `[未决]`） | 跨 **4 次独立启动**哈希恒定 `06721d2d9b5e8c8986d9c2c65f2a4e238f0ec61e26fce386f633d5119a52be12`，排除动态随机假说 | 如追查写入来源须看 BootROM |
| **OQ-03** | **共享 SRAM 边界 · 部分闭合** | `[未决]` `0x73080000` 硬件空洞或区域保护的具体机制 | 实测 `MODEM_SUBSYS` 上电且 `MPU_CTRL=0` 时读 `0x73080000` 仍触发总线错误，确认开放上界 `0x73080000`；见 [memory-map.md](../architecture/memory-map.md) | 从 CP/L1C 视角对照或排查总线矩阵保护寄存器 |
| **OQ-04** | **CPUID / Cache / TCM · 引导核闭合** | `[未决]` AP/CP/L1C/SCP 运行态 `CPUID`、`ITCMCR/DTCMCR` 与 Cache 启用状态 | 实测引导核 `0xE000ED00=0x411FC272`（ARM Cortex-M7 `r1p2`）、`MPU_TYPE=0x1000`、`MPU_CTRL=0`、`ITCMCR=DTCMCR=0x59`（各 1 MiB 编码）；见 [overview.md](../architecture/overview.md) | 读取各核自身运行态 PPB (`0xE000ED00`, `0xE000EF90/94`) |
| **OQ-05** | **AP MPU R11** | `RBAR=0x733C0000, SIZE=512 KiB` 未对齐描述符的硬件截断译码行为 | 需读取 AP `MPU->RBAR` 验证硬件实际覆盖基址 |
| **OQ-06** | **SCP `0x5FFEC000` · 已闭合** | `[实测]` **`0x5FFEC000` 在引导核视角触发 BusFault 并致复位，非可达硬件窗口** | 单字探测实测 `busfault`（跨版本大 SCP 字符串语义仍 `[推断]`） | 仅剩跨版本大 SCP 镜像字符串对照 |

---

## 2. 核间通信、外设基址与控制位未决项（路线图优先攻克）

| 编号 | 领域 | `[未决]` 问题 | 已知线索与参考章节 |
|---|---|---|---|
| **OQ-07** | **IPCM & 通道链 · 部分闭合** | `[未决]` DSP IRQ、其他发送器附加字、AP SCMI 客户端与 `0x50E` 消费分支 | `[静态已证实]` 25 条槽位、打通 CP↔L1C (`0x13` CP→L1C / `0x14` L1C→CP)、`0x542→0x805F`、`0x11→0x73052980→0x50E` 与 `0xC003`；见 [ipcm-scmi-ipc.md](../peripherals/ipcm-scmi-ipc.md) |
| **OQ-08** | **实配目录 · 闭合** | `[未决]` 每环数据指针、双端就绪和越界 ID 的启用配置 | `[静态已证实]` `N=25`、分配端、容量和 19 个控制块指针；见 [ipcm-scmi-ipc.md](../peripherals/ipcm-scmi-ipc.md) |
| **OQ-09** | **系统外设 · 部分闭合** | `[未决]` WDT 单位、请求源映射、SPI Flash MMIO、CP/L1C UART、xHCI Host IRQ、`0x000C` 写者与 `0x50081/50082` 物理功能 | `[静态已证实]` 全量 `0x09/0x55` 字典（`006F0000` 实测回 `00 00 00 04 00 00 00 00 00`）、`0x500D0000=0x4D370000` 与 `0x52008800..C000` 引导核可读、`0x50081000/50082000/04` 新 DSP 外设候选、`CE0/CE1`→`0x52122/23` 纠偏；见 [system-peripherals.md](../peripherals/system-peripherals.md) |
| **OQ-10** | **CRG / PMCTRL / `0x50013xxx` 细粒度位定义 · 部分闭合** | `[未决]` PLL 官方名、实际核心主频（`600/624/625 MHz` 实测区分）、`+0x28` 供钟对象、`0x242/0x012` 位拆分、核控极性与官方信号名、NoC/Memory Repair 生产者 | `[静态已证实]` + `[实测]` 三路 PLL (`0x4018/20/28`)、CRG `0x4114` 四半字节写者与 `416/624 MHz` 归属、`0x410C=0x0152` 闭合 UART `104 MHz`、PMCTRL `+0x14/28/34` 与 SCP 等待；见 [pmu-crg-reset.md](../peripherals/pmu-crg-reset.md) |

---

## 3. 射频前端与 DSP 加载未决项

| 编号 | 领域 | `[未决]` 问题 | 已知线索与参考章节 |
|---|---|---|---|
| **OQ-11** | **DSP 握手 · 部分闭合** | `[未决]` DSP 确认、低字节易变位精确语义及写者 | `[静态已证实]` `S+0x342` 解出 `0x61001400`；同启动实测 `pre→post` 仅 `word0` bit 7 翻转（`0xDAF2C87F→0xDAF2C8FF`），结合 bit 8 翻转确认非单固定位；见 [dsp-subsystem.md](../architecture/dsp-subsystem.md) |
| **OQ-12** | **容器与 HARQ · 首搬运与 `0x73341000` 写者闭合** | `[未决]` 全表分发、兼容容器缺失尾部 `0x17A80` B、`S` 搬运循环细节 | `[静态已证实]` 两配置共用同字节 `0x520` B `S`（`0x73340000`）；`0x73341000 + 0x17700*p + 0xBB80*s` 由 `L+0xBAD0` 写 `0x52124010/5010` 闭合；见 [dsp-subsystem.md](../architecture/dsp-subsystem.md) |
| **OQ-13** | **TP 与 RFIC/FEM · 双 RFIC 控制器级实证** | `[未决]` RFIC 全页实时读回、RFFE 4×16 从机 ID、SPI 物理 CS 及板级映射 | `[静态已证实]` SPI 实测仅 `p0/p1` 存事务残值（`2C0B/BA70`）、`p2/p3=0`；核证 `spi_read8_S` `P+0x10=0x00C00781`；展开 **`0x2000159E..15FE` 全 12 张 2D 表** 及 `pwr.bin` 15 块跨配置差分；见 [rf-dfe-baseband.md](../peripherals/rf-dfe-baseband.md) |
| **OQ-14** | **RX/TX I/Q · 系数表解包与纠偏闭合** | `[未决]` I/Q 编码、`sf_count` 命名、`0x52045000`、MAC4 异常完成码与 DAC 时序 | `[静态已证实]` 闭合 `MAC4` 32 槽写回与 `TXDFE0` 归属；**纠偏 `RX-R64` (`0x100` B) 与 `RX-R128` (`0x200` B) 为 `0..512` 单调上升半窗（非低通 FIR）**；解包 `0x52124/25` `256×u10` LUT 与 `TXDFE0` 半余弦；见 [rf-dfe-baseband.md](../peripherals/rf-dfe-baseband.md) |
