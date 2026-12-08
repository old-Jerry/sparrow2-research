# Sparrow2 芯片级未决项与补证路线图

> **参考基线**：`01.00.1300` / `10.00.59.40`  
> **原则**：凡离线静态镜像尚无法闭环的硬件语义均在此留白，按依赖方向分组追踪。

---

## 1. 高优先级架构与系统未决项

| 编号 | 领域 | `[未决]` 问题 | 已知线索与需要补齐的证据 |
|---|---|---|---|
| **OQ-01** | **DSP ISA 与载荷 · 部分闭合** | `[未决]` ISA、包边界、局部 PC 和启动地址映射 | `[静态已证实]` 相同启动桩与偶址半字统计；`[推断]` 半字编码粒度。见 [dsp-subsystem.md](../architecture/dsp-subsystem.md) | 独立编码证据或可验证的 DSP 控制流 |
| **OQ-02** | **Boot / `0x00057000`** | 局部地址 `0x00057000–0x00057080`（128 B 高熵区）的生产者与消费者 | `lk_bllk`/`ap_bllk` 均无引用；需对比 BootROM 或早期阶段分析 |
| **OQ-03** | **共享 SRAM 边界** | `0x73080000` 之后在早期引导阶段读触发复位的物理原因 | AP MPU R10 恰好截止于 `0x73080000`；需核实是否依赖 `MODEM_SUBSYS` 上电或存在地址空洞 |
| **OQ-04** | **CPUID / Cache / TCM** | AP/CP/L1C/SCP 四核精确 `CPUID` 修订、`ITCMCR/DTCMCR` 与 Cache 启用状态 | 需实机读取各自 `0xE000ED00`、`0xE000EF90/94` |
| **OQ-05** | **AP MPU R11** | `RBAR=0x733C0000, SIZE=512 KiB` 未对齐描述符的硬件截断译码行为 | 需读取 AP `MPU->RBAR` 验证硬件实际覆盖基址 |
| **OQ-06** | **SCP `0x5FFEC000`** | SCP 日志字符串 `sram-0x5FFEC000` 对应的物理窗口 | 需跨固件版本检索 SCP 符号对照 |

---

## 2. 核间通信、外设基址与控制位未决项（路线图优先攻克）

| 编号 | 领域 | `[未决]` 问题 | 已知线索与参考章节 |
|---|---|---|---|
| **OQ-07** | **IPCM 端点 · 部分闭合** | `[未决]` DSP IRQ、其他发送器附加字及 AP SCMI 客户端 | `[静态已证实]` 25 条配置的物理槽位与通知参数；见 [ipcm-scmi-ipc.md](../peripherals/ipcm-scmi-ipc.md) |
| **OQ-08** | **实配目录 · 闭合** | `[未决]` 每环数据指针、双端就绪和越界 ID 的启用配置 | `[静态已证实]` `N=25`、分配端、容量和 19 个控制块指针；见 [ipcm-scmi-ipc.md](../peripherals/ipcm-scmi-ipc.md) |
| **OQ-09** | **系统外设 · 部分闭合** | `[未决]` WDT 单位、请求源映射、SPI Flash MMIO、CP/L1C UART、xHCI Host IRQ | `[静态已证实]` 两配置 L1C WDT 阈值表及 CP SysTick 归属；见 [system-peripherals.md](../peripherals/system-peripherals.md) |
| **OQ-10** | **CRG / PMCTRL / `0x50013xxx` 细粒度位定义 · 部分闭合** | `[未决]` PLL 官方名、实际核心主频（`600/624/625 MHz` 实测区分）、`+0x28` 供钟对象、核控极性与官方信号名、NoC 非零描述符配置、Memory Repair 等待生产者 | `[静态已证实]` UART `52/104/208 MHz` 与 AP `494/1248/1482 MHz` 整倍关系、SysTick `625,000` 周期、WDT `floor(62.5×m)`、PLL 与 `0x50013008` 解锁、SCP 等待与 NoC/Memory Repair；见 [pmu-crg-reset.md](../peripherals/pmu-crg-reset.md) |

---

## 3. 射频前端与 DSP 加载未决项

| 编号 | 领域 | `[未决]` 问题 | 已知线索与参考章节 |
|---|---|---|---|
| **OQ-11** | **DSP 握手 · 部分闭合** | `[未决]` DSP 确认、其余位语义和跨会话 bit 7 差异的写者 | `[静态已证实]` L1C 成功路径置 bit 1；见 [dsp-subsystem.md](../architecture/dsp-subsystem.md) |
| **OQ-12** | **容器与 HARQ · 目标和首搬运闭合** | `[未决]` 全表分发、工作缓冲所有权与复用时序 | `[静态已证实]` `0x73200000` 命中记录向 `0x73340000` 提供 `0x520` B 载荷；见 [dsp-subsystem.md](../architecture/dsp-subsystem.md) |
| **OQ-13** | **TP 与 RFIC/FEM · 部分闭合** | `[未决]` TP tick 周期、直接 RFFE 读等待、定时读回、完整译码、SPI 物理 CS 及板级 RFIC/FEM/天线映射 | `[静态已证实]` SPI 探测计数 `2`（端口 `0/1`）、RFFE `(2,0xB)/(3,0xB)` 与 6 位掩码分发表、RFC 中断注册；见 [rf-dfe-baseband.md](../peripherals/rf-dfe-baseband.md) |
| **OQ-14** | **RX/TX I/Q · 部分闭合** | `[未决]` I/Q 编码、完成回写与 DAC 时序 | `[静态已证实]` RX 选址、TXDFE 已核对共同端口访问与 MAC4 环迁移；见 [rf-dfe-baseband.md](../peripherals/rf-dfe-baseband.md) |
