# Sparrow2 芯片级未决项与补证路线图

> **参考基线**：`01.00.1300` / `10.00.59.40`  
> **原则**：凡离线静态镜像尚无法闭环的硬件语义均在此留白，按依赖方向分组追踪。

---

## 1. 高优先级架构与系统未决项

| 编号 | 领域 | `[未决]` 问题 | 已知线索与需要补齐的证据 |
|---|---|---|---|
| **OQ-01** | **DSP ISA 与载荷 · 部分闭合** | `[未决]` ISA 厂商/型号、包边界、局部 PC 和启动地址映射 | `[静态已证实]` 相同启动桩、`A0 3C`/`00 F8`/bit14-30 偶址指纹，排除 C6x/Hexagon/定宽 RV32、`[推断]` ARM/Xtensa/ARC；`RTK_BEACON` 完整串及 `0x7207EFAC` 栈帧；邻近 `1643/45000` 线索；见 [dsp-subsystem.md](../architecture/dsp-subsystem.md) | 核验 CEVA-X16xx/XC4500/BX 编码规则或运行期 DSP 转储 |
| **OQ-02** | **Boot / `0x00057000`** | 局部地址 `0x00057000–0x00057080`（128 B 高熵区）的生产者与消费者 | `lk_bllk`/`ap_bllk` 均无引用；需对比 BootROM 或早期阶段分析 |
| **OQ-03** | **共享 SRAM 边界 · 部分闭合** | `[未决]` `0x73080000` 硬件空洞或区域保护的具体机制 | 实测 `MODEM_SUBSYS` 上电且 `MPU_CTRL=0` 时读 `0x73080000` 仍触发总线错误，确认开放上界 `0x73080000`；见 [memory-map.md](../architecture/memory-map.md) | 从 CP/L1C 视角对照或排查总线矩阵保护寄存器 |
| **OQ-04** | **CPUID / Cache / TCM · 引导核闭合** | `[未决]` AP/CP/L1C/SCP 运行态 `CPUID`、`ITCMCR/DTCMCR` 与 Cache 启用状态 | 实测引导核 `0xE000ED00=0x411FC272`（ARM Cortex-M7 `r1p2`）、`MPU_TYPE=0x1000`、`MPU_CTRL=0`、`ITCMCR=DTCMCR=0x59`（各 1 MiB 编码）；见 [overview.md](../architecture/overview.md) | 读取各核自身运行态 PPB (`0xE000ED00`, `0xE000EF90/94`) |
| **OQ-05** | **AP MPU R11** | `RBAR=0x733C0000, SIZE=512 KiB` 未对齐描述符的硬件截断译码行为 | 需读取 AP `MPU->RBAR` 验证硬件实际覆盖基址 |
| **OQ-06** | **SCP `0x5FFEC000`** | SCP 日志字符串 `sram-0x5FFEC000` 对应的物理窗口 | 需跨固件版本检索 SCP 符号对照 |

---

## 2. 核间通信、外设基址与控制位未决项（路线图优先攻克）

| 编号 | 领域 | `[未决]` 问题 | 已知线索与参考章节 |
|---|---|---|---|
| **OQ-07** | **IPCM 端点 · 部分闭合** | `[未决]` DSP IRQ、其他发送器附加字及 AP SCMI 客户端 | `[静态已证实]` 25 条配置的物理槽位与通知参数；见 [ipcm-scmi-ipc.md](../peripherals/ipcm-scmi-ipc.md) |
| **OQ-08** | **实配目录 · 闭合** | `[未决]` 每环数据指针、双端就绪和越界 ID 的启用配置 | `[静态已证实]` `N=25`、分配端、容量和 19 个控制块指针；见 [ipcm-scmi-ipc.md](../peripherals/ipcm-scmi-ipc.md) |
| **OQ-09** | **系统外设 · 部分闭合** | `[未决]` WDT 单位、请求源映射、SPI Flash MMIO、CP/L1C UART、xHCI Host IRQ | `[静态已证实]` 两配置 L1C WDT 阈值表（实测 `TORR 0x08→0x00` 闭合索引 0）、CP SysTick 归属、AP `0x09/0x55` 白名单、`0x400050xx` Pinmux 与 `0x5200C000` 窗；见 [system-peripherals.md](../peripherals/system-peripherals.md) |
| **OQ-10** | **CRG / PMCTRL / `0x50013xxx` 细粒度位定义 · 部分闭合** | `[未决]` PLL 官方名、实际核心主频（`600/624/625 MHz` 实测区分）、`+0x28` 供钟对象、`0x242/0x012` 位拆分、核控极性与官方信号名、NoC/Memory Repair 生产者 | `[静态已证实]` + `[实测]` 三路 PLL (`0x4018/20/28`)、CRG `0x4114` 四半字节写者与 `416/624 MHz` 归属、`0x410C=0x0152` 闭合 UART `104 MHz`、PMCTRL `+0x14/28/34` 与 SCP 等待；见 [pmu-crg-reset.md](../peripherals/pmu-crg-reset.md) |

---

## 3. 射频前端与 DSP 加载未决项

| 编号 | 领域 | `[未决]` 问题 | 已知线索与参考章节 |
|---|---|---|---|
| **OQ-11** | **DSP 握手 · 部分闭合** | `[未决]` DSP 确认、其余位语义和跨会话 bit 6/7/8 写者 | `[静态已证实]` L1C 成功路径置 bit 1，bit 7/8 均属跨启动变化，DTCM 栈帧保存 `0x61001400`；见 [dsp-subsystem.md](../architecture/dsp-subsystem.md) |
| **OQ-12** | **容器与 HARQ · 目标和首搬运闭合** | `[未决]` 全表分发、工作缓冲所有权与复用时序 | `[静态已证实]` `0x73200000` 命中记录向 `0x73340000` 提供 `0x520` B 载荷；见 [dsp-subsystem.md](../architecture/dsp-subsystem.md) |
| **OQ-13** | **TP 与 RFIC/FEM · 部分闭合** | `[未决]` TP tick 周期、直接 RFFE 读等待、定时读回、完整译码、`0x43=0x59` 与板级参数含义、SPI 物理 CS 及板级 RFIC/FEM/天线映射 | `[静态已证实]` 完整兼容配置 SPI 双口探测与 RFFE `(2,0xB)/(3,0xB)` 3+3 对称 6 位分发表纠偏；8 行 Band/NF 调谐表与双 17 项 RX 增益表；见 [rf-dfe-baseband.md](../peripherals/rf-dfe-baseband.md) |
| **OQ-14** | **RX/TX I/Q · MAC4 写回已闭合** | `[未决]` I/Q 编码、`sf_count` 命名、DUMP 逐帧对应、MAC4 异常完成码与 DAC 时序 | `[静态已证实]` + `[实测]` **闭合 `MAC4` 32 槽 `0x12345678` 完成写回与 `TXDFE0` 归属**；`0x50020000`、RXDFE 双环与 `1.92..122.88 MSPS` 表；见 [rf-dfe-baseband.md](../peripherals/rf-dfe-baseband.md) |
