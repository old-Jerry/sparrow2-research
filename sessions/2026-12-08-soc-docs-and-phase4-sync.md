# 2026-12-08：通用 SoC 净室架构手册与第四阶段结论合入

## 研究范围与样本身份

- **参考基线**：DJI Goggles 3（`e3t_zv902 / 10.00.59.40`）九段 RAM 明文基线（共 `2,080,764 B`，对应库内 [STATUS.md](../STATUS.md) 与 [cases/g3-s2-20261207/](../cases/g3-s2-20261207/analysis/bootchain.md)）。
- **外部增量依据边界**：结合外部工作区完成的第四阶段只读静态分析（本地补采运行期/预处理窗口及 `wm1695` 同硅片兼容配置对比）的已审计结论，按 [AGENTS.md](../AGENTS.md) 规范仅将**净室通用 SoC 文档（`docs/`）**与自检脚本合入本库，**未修改既有 `cases/`、`_snapshots/`、`materials/`、`sources/` 或 `tools/verify_export.py`**，也未将外部新采集的原始二进制文件引入本库。

## 本轮引入的关键静态证据

> 证据分级与详细硬件坐标（核内 VA / 装载 VA / 文件偏移 / 跨核印证）均登记在 [docs/README.md](../docs/README.md) 及其各分卷内。

1. **五核架构、全局内存映射与共享 SRAM（[overview.md](../docs/architecture/overview.md)、[memory-map.md](../docs/architecture/memory-map.md)）**
   - `[静态已证实]` 汇集 4 GiB 全片地址空间、`4×4` 核间本地 RAM 全局别名映射（AP=`0x60200000` / CP=`0x70200000` / L1C=`0x71200000` / DSP=`0x72000000`）及 AP/CP/L1C 三核 MPU 描述符。
   - `[静态已证实]` 明确 `0x61000000` 目录窗口（`0x400` B，当前初始有效块 `0x300` B）与 `wm1695` 配置下 `L1C2` 装载坐标迁移至 `0x73190000`（区别于 O4 基线 `0x73018000`）。
2. **PMU / CRG / WDT 与系统外设（[pmu-crg-reset.md](../docs/peripherals/pmu-crg-reset.md)、[system-peripherals.md](../docs/peripherals/system-peripherals.md)、[unlock-keys.yaml](../docs/registers/unlock-keys.yaml)）**
   - `[静态已证实]` 整理跨模块统一写保护解锁口令 `0x00736867`、三域 PMCTRL (`0x40001000`)、CRG (`0x40004000`) 三路 PLL 与核控 (`0x50013xxx`)，以及全片 NVIC IRQ 实证表。
   - `[静态已证实]` 两套配置共同实证 L1C WDT（`0x48052000`）16 项阈值表（`3E..FA00`）与服务路径（`+0x0C=0x76` 后读 `+0x14`），以及 CP `Timer0_Int` 归属 SysTick 异常 `0x0F`。
3. **IPCM、SCMI 与实配 25 通道 IPC 目录（[ipcm-scmi-ipc.md](../docs/peripherals/ipcm-scmi-ipc.md)）**
   - `[静态已证实]` 完成 `0x61000000` 实配目录解码：`N=25`（`0x00..0x18`），补充各条目分配端、环模式 `0..4`、容量、IPCM 物理通知参数及 19 个已发布控制块（CB）指针，收窄此前 25 队列线索。
4. **DSP 装载容器、启动桩与握手字（[dsp-subsystem.md](../docs/architecture/dsp-subsystem.md)）**
   - `[静态已证实]` 两配置容器描述符均指定 `BLLK → 0x73200000`；记录为小端 `type / len / dst` 三字加 20 B 零后接载荷（O4 基线可见 63 条、`wm1695` 可见 67 个头）。L1C (`0x1B340`) 首次命中 `dst == 0x73340000` 后复制 `0x520` B，两配置载荷 SHA-256 均为 `35eb2ce4190da3bb9ac44a7721106aeafa234e6dc8d0da6f57e501cbbf1b6bf3`。
   - `[静态已证实]` 程序样载荷重复半字出现在两类偶偏移，数据样载荷在 DTCM 匹配 `49,131 / 50,752` B。`0x61001400` 两次独立快照分别为 `0xDAB2D97F` 与 `0xDAB2D9FF`（仅 bit 7 不同，低六位均为 `0x3F`），而 L1C 独立执行路径清 `[5:0]` 并在成功时置 bit 1（无并发时低六位仅可能为 `0/2`）。
5. **射频前端、DFE 与跨配置对照（[rf-dfe-baseband.md](../docs/peripherals/rf-dfe-baseband.md)）**
   - `[静态已证实]` 梳理 TP 16 组 `B/A/D` 队列、SPI/RFFE 锚点、`RXDFE` / `TXDFE` / `CCH` / `SCH0` / `MAC4`（`0x52154000`），并登记 `wm1695` `rfc_core0..3` int/err IRQ（`0xBC..0xC3`）及 `MAC4` 环地址随配置迁移现象。

## 改动内容

- **新增目录 `docs/`**（共 11 个文件）：`docs/README.md`、`docs/architecture/{overview,memory-map,dsp-subsystem}.md`、`docs/peripherals/{pmu-crg-reset,ipcm-scmi-ipc,system-peripherals,rf-dfe-baseband}.md`、`docs/registers/{README.md,unlock-keys.yaml}`、`docs/roadmap/open-questions.md`。
- **新增自检脚本**：`tools/check_docs_cleanroom.py`（限定对 `docs/` 执行零二进制/敏感词扫描、相对链接与 `[静态已证实]`/`[未决]` 标签检查及 `unlock-keys.yaml` 常量校验）。
- **增量更新根索引**：[README.md](../README.md)、[STATUS.md](../STATUS.md)、[TASKS.md](../TASKS.md) 及本交接记录。

## 未解决缺口与边界

- **既有高优先级未决项仍维持 `UNRESOLVED`**：
  - DSP 真实 ISA 厂商/型号、并行包规则、局部 PC 映射、`0x73200000` 后续全部记录分发与 `0x73340000` 从启动桩切换为运行工作缓冲的触发时点。
  - `0x61001400` bit 7 跨会话写者及 DSP 对 bit 1 的读取确认方式。
  - 写侧 dump 子命令 `0x82` 上游请求生产者（`0x73052980` 调用边）及 CP 端通道 `0x14` / 消息 `0x542` 消费者。
  - 外挂 RFIC / FEM 芯片型号、板级端口映射与 RX/TX I/Q 精确编码。
- **边界提醒**：本轮未在设备端执行任何在线读写，亦未将外部补采的 P0/P1 `.bin` / `.img` 样本入库本仓库；`docs/` 中涉及外部对比的结论需以对应本地分析与净室校验脚本边界为准。

## 下一步交接

- 若继续沿固件静态方向推进，优先围绕 [TASKS.md](../TASKS.md) 第 1、2、5 项追查 CP 端 `0x542` 消费者、写侧 `0x82` 生产者、`0x52110000` IP 数据方向与 `0x500D0004..0C` 约定。
- 若补充外挂 RFIC/FEM 与板级连接（对应 [open-questions.md](../docs/roadmap/open-questions.md) `OQ-13`），可结合 Goggles 3 高清 PCB 丝印检查将芯片型号与 SPI/RFFE 端口映射落地。

## 验证结果

- `python3 tools/verify_export.py`：全部通过（`PASS stable source mappings: 227`、`PASS RAM length+SHA256: 9; original containers+payload digest: 6`、`PASS derived scatter output identities; function baseline 152 entries`、`PASS local Markdown links: 519 ; text shards: 272 from 11 large files`、`PASS database/cache/symlink/oversize exclusions and credential-pattern scan: 575 files`）。
- `python3 tools/check_docs_cleanroom.py`：3/3 全部通过（`[1/3] docs/ 净室合规与零二进制检查: PASS`、`[2/3] docs/ 相对链接与证据分级检查: PASS`、`[3/3] 系统常量 YAML 定义检查: PASS`）。
