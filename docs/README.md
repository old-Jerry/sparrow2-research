# Sparrow2 (S2) 通用 SoC 硬件架构参考手册（净室文档索引）

> **性质**：基于净室（Clean-Room）离线静态逆向归纳的 **Sparrow2 (S2)** 五核异构 SoC 通用硬件架构参考文档（主库说明见 [总库 README](../README.md)）。  
> **参考固件基线**：`01.00.1300` / `10.00.59.40` 离线明文内存镜像集合（`lk_bllk`、`ap_bllk`、`cp_bllk`/`cp_seg1`、`l1c_bllk`/`l1c_seg1`、`scp_blm0`、`dsp_bllk` 及其散列重建视图）。  
> **证据原则**：所有地址、寄存器、位域与硬件时序均严格标注 **`[静态已证实]`**、**`[推断]`** 或 **`[未决]`**，并附跨核坐标依据，绝不脑补；协作与回写边界见 [AGENTS.md](../AGENTS.md)。

---

## 1. Sparrow2 SoC 五核硬件拓扑

Sparrow2 (S2) 是一款集成 **3 个 ARM Cortex-M7 类控制/基带核 + 1 个 ARM Cortex-M0/M0+ 类系统控制协处理器 + 1 个基带 DSP 核心** 的无线图传/基带 SoC。

```mermaid
flowchart TB
    subgraph BOOT_SYS["启动与系统控制子系统"]
        LK["LK 引导阶段 (M7 @ AP核)<br/>0x61100000 (运行期接管释放后核)"]
        SCP["SCP 系统协处理器 (Cortex-M0 类)<br/>局部 0x0 / 全局 0x62000000 (64 KiB)"]
        AON["AON 系统控制 (0x40000000..0x40009000)<br/>中断路由 / PMCTRL / CRG / M0_WDT / M0_Timer / UART1"]
    end

    subgraph M7_CLUSTERS["三颗 Cortex-M7 类主控与通信核"]
        AP["AP 应用核 (Cortex-M7 r0p1)<br/>0x00000400 / 别名 0x602xxxxx"]
        CP["CP 通信协议核 (Cortex-M7 类)<br/>局部 0x0 / 全局 0x70000000 / 别名 0x702xxxxx"]
        L1C["L1C 物理层控制核 (Cortex-M7 类)<br/>局部 0x0 / 全局 0x71000000 / 别名 0x712xxxxx"]
    end

    subgraph DSP_MODEM["基带 DSP 与 Modem/RF 外设"]
        DSP["DSP 核心 (ISA 未决)<br/>DSPDTCM 0x72000000 / L1C 装载目标 0x73340000"]
        RF["RXDFE 0x52040000/0x52110000 / SCH0 0x52142000<br/>TXDFE 0x52080000/0B0000 / TP-RF 0x52000000 / MAC4 0x52154000"]
        CORE_CTL["核控 0x50013000 &amp; DSP 装载口 0x500D0000"]
    end

    subgraph SHARED["片上共享基础设施"]
        IPCM["IPCM 硬件邮箱 0x48112000<br/>Pending 状态 0x48112800"]
        SHRAM1["共享 SRAM #1 (0x61000000..0x611FFFFF, 2 MiB)<br/>IPC目录 / cp_ops / 握手字 / SCMI / USB堆 / HDVT池"]
        SHRAM2["共享 SRAM #2 (0x73000000..0x733FFFFF, 4 MiB)<br/>seg1 / HARQRAM0 / HARQRAM1 / shram"]
    end

    LK -. "解复位并移交" .-> AP
    LK -. "解复位/配置 0x50013xxx" .-> CP
    LK -. "解复位/配置 0x50013xxx" .-> L1C
    LK -. "写 0x4000406C/70" .-> SCP

    AP <--> IPCM
    CP <--> IPCM
    L1C <--> IPCM
    SCP <--> IPCM
    DSP -. "运行端点映射未决" .-> IPCM

    AP <--> SHRAM1
    SCP <--> SHRAM1
    CP <--> SHRAM1
    L1C <--> SHRAM1
    CP <--> SHRAM2
    L1C <--> SHRAM2
    DSP <--> SHRAM2

    SCP --> AON
    L1C --> CORE_CTL
    L1C --> RF
    CORE_CTL --> DSP
```

---

## 2. Sparrow2 标志性硬件特征速查

1. **统一写保护解锁口令 `0x00736867`（ASCII `"ghs\0"`）**：`[静态已证实]` 跨片至少 6 个系统控制模块共用同一 32 位解锁字：`0x40000098`（中断路由器）、`0x40001004`（PMCTRL）、`0x40004008`（CRG 时钟/复位）、`0x4000900C`（AP 早期控制）、`0x48040024`（AP 启动交接）、`0x50013008`（子核控制/门控写保护口）。
2. **4×4 核间本地 RAM 全局别名机制**：`[静态已证实]` AP/CP/L1C 在各自局部 `0x20000000` 访问本地 SRAM，DSP 在局部 `0x00000000` 访问其 `DSPDTCM`；跨核访问时由统一转换矩阵重映射到全局别名窗：AP=`0x60200000`、CP=`0x70200000`、L1C=`0x71200000`、DSP=`0x72000000`。
3. **双片大型共享 SRAM**：
   - `0x61000000–0x611FFFFF`（2 MiB）：引导期存放二级引导程序及缓存；进入运行期后依次承载 IPC 目录（`0x61000000`）、`cp_ops`（`0x61000400`）、DSP 握手字（`0x61001400`）、SCMI 通道（`0x61001600`）、USB 堆（`0x61001800`）与图传/高速数据池（`0x61041800–0x611CC450`）。
   - `0x73000000–0x733FFFFF`（4 MiB）：存放 `l1c_seg1` / `cp_seg1`、L1C/CP 共享表、`HARQRAM0`（`0x73200000` 起 1 MiB）与 `HARQRAM1`（`0x73300000` 起 1 MiB，含 `0x73340000` DSP 装载目的地址）。
4. **全片共享物理邮箱 IPCM（`0x48112000`）**：`[静态已证实]` 每槽 `0x40` 字节，带 4 个 32 位载荷字（`+0x24..+0x30`），汇总 Pending 状态位于 `0x48112800 + 8*id`，搭配 `0x61000000`（魔数 `0xDEADBEEF`）与 `0xDEAD` 环形控制块实现跨核队列传输。

> **[静态已证实]** 在 `10.00.59.40` 的两套固件配置中，IPC 目录均配置 25 条记录，DSP 共用 `0x73340000` 的 `0x520` B 启动桩，L1C WDT 共用 16 项阈值表；L1C 第二段的装载坐标（`0x73018000` vs `0x73190000`）与 MAC4 环地址随配置变化。**[推断]** DSP 编码具有半字粒度。**[未决]** DSP ISA、共享字确认路径及 RF 板级映射。详见 [architecture/memory-map.md](architecture/memory-map.md)、[architecture/dsp-subsystem.md](architecture/dsp-subsystem.md)、[roadmap/open-questions.md](roadmap/open-questions.md)。

---

## 3. 文档导航

| 目录 / 文档 | 主题 | 涵盖核心硬件模块 |
|---|---|---|
| [../AGENTS.md](../AGENTS.md) | 协作与回写规则 | 默认离线边界、证据分级、提交与回读规范 |
| [architecture/overview.md](architecture/overview.md) | 五核系统架构与启动释放链 | 核型特征、多核释放写序、`IM*H`/`SDRH` 分流与软件矢量表 |
| [architecture/memory-map.md](architecture/memory-map.md) | 全片地址空间与 MPU 视图 | 4 GiB 地址空间、`4×4` 别名表、2 MiB + 4 MiB 共享 SRAM 与三核 MPU |
| [architecture/dsp-subsystem.md](architecture/dsp-subsystem.md) | DSP 子系统与装载架构 | `CP_DSP`、`dsp_pll`、`0x61001400` 握手、`0x500D0000`、`DSPDTCM`/`HARQRAM` |
| [peripherals/pmu-crg-reset.md](peripherals/pmu-crg-reset.md) | PMU / CRG / WDT 与休眠 | `0x40001000`、`0x40004000`、`0x40002000`/`0x48050000`、NMI 唤醒链路 |
| [peripherals/ipcm-scmi-ipc.md](peripherals/ipcm-scmi-ipc.md) | IPCM / SCMI 与核间队列 | `0x48112000` 槽位配对、`0x61001600` SCMI、`0xDEAD` 环协议与通道表 |
| [peripherals/system-peripherals.md](peripherals/system-peripherals.md) | 系统外设与 NVIC 中断总表 | 中断路由器/UART/GPIO/I2C/Timer/AADC/DMA/USB DWC3+xHCI/crypt/AES |
| [peripherals/rf-dfe-baseband.md](peripherals/rf-dfe-baseband.md) | 射频前端、DFE 与基带搬运 | TP `B/A/D` 队列、SPI/RFFE、`RXDFE`/`TXDFE`/`CCH`/`SCH0`/基带块/`MAC4` |
| [registers/README.md](registers/README.md) | 机器可读寄存器定义 | 结构化键表 [unlock-keys.yaml](registers/unlock-keys.yaml) 与后续 SVD 路线 |
| [roadmap/open-questions.md](roadmap/open-questions.md) | 芯片级未决项路线图 | OQ-01 ~ OQ-14 证据缺口与后续实证闭环清单 |
| [../tools/check_docs_cleanroom.py](../tools/check_docs_cleanroom.py) | 净室文档校验脚本 | 校验 `docs/` 相对链接、证据标签、YAML 关键值与零二进制/禁词约束 |

---

## 4. 净室与合规声明

- 本手册目录 `docs/` 仅记录 **Sparrow2 (S2)** 通用芯片级硬件接口、内存映射、寄存器位域与通信协议数据结构，不含任何厂商专有二进制镜像、设备专属签名材料或平台特化操作流程。
- 仓库净室文档自动化校验命令：

```sh
python3 tools/check_docs_cleanroom.py
```
