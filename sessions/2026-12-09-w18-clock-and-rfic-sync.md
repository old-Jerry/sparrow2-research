# 2026-12-09：W18 时钟树与双路 SPI/RFFE 交叉核验合入

## 研究范围与样本身份

- **参考基线**：DJI Goggles 3（`e3t_zv902 / 10.00.59.40`）库内既有明文镜像（`lk`、`ap`、`cp`、`l1c`、`l1c_seg1`、`scp`）及外部 `Goggles3` 本地工作区 `wm1695` 兼容配置对比结论。
- **本轮依据边界**：严格离线只读反汇编，结合外部工作区 PCB 图谱实测参考时钟（`52.0 MHz` / `26.0 MHz`）与双 RFIC + 四 FEM + 六主天线结构，收窄 `OQ-10`（时钟基准）与 `OQ-13`（RF 控制端口/从地址）；**未修改本库既有 `_snapshots/`、`cases/`、`materials/`、`sources/` 或 `tools/verify_export.py`**。

## 本轮合入的关键静态结论

1. **时钟基准、UART、SysTick 与 WDT 标尺（[pmu-crg-reset.md](../docs/peripherals/pmu-crg-reset.md)）**
   - `[静态已证实]` LK UART0/1（`0x48020000/21000`）软件表声明 **52 MHz**，AP UART0/1/4 声明 **52 / 104 / 104 MHz**，SCP `board-uart1`（`0x40008000`）声明 **208 MHz**（默认 `921600`，按 `N=floor(2·F_UART/B_req)` 拆写 `DLL/DLH/DLF`）；三者严格为 **52 MHz** 的 `1× / 2× / 4×` 整数倍。
   - `[静态已证实]` AP 三路 PLL 选源常数 **494 / 1248 / 1482 MHz** 恰为 **26 MHz** 的 `19 / 48 / 57` 倍（`1248` 亦为 `52×24`）；AP SysTick 按 `F_core/1000 - 1` 写 `CTRL=7`，复位低四位 `1` 对应 `247 / 624 / 741 MHz` 候选。
   - `[静态已证实]` CP 与 L1C 两配置下 SysTick `LOAD` 均为 `0x9857F`（`625,000` 周期/tick），另有独立数据流写入 `600 MHz` 常量；L1C WDT（`0x48052000`）16 项阈值表（`62..64000`）精确符合 `floor(62.5×m)`。
2. **双路 SPI 探测与 RFFE 六路开关掩码（[rf-dfe-baseband.md](../docs/peripherals/rf-dfe-baseband.md)）**
   - `[静态已证实]` 基线启动配置将探测计数 `2` 写入 RAM，并向 **SPI 端口 `0, 1`** 执行两路同构初始化读写（`0x7C=1 → 读 0x5C → 0x7C=0 → 0x00=1`）。
   - `[静态已证实]` 两配置重建后的 RFFE 配置表及基线直接事务稳定使用 **端口 `2/3`（`ID=0xB`）**，且含 **6 位逻辑掩码分发表**（分别驱动 `(2,0xB)` 或 `(3,0xB)` 的 `reg 0 = 1/2/4` 并写 `reg 0x1C=7`）。

## 改动文件清单

- 更新 [docs/peripherals/pmu-crg-reset.md](../docs/peripherals/pmu-crg-reset.md)
- 更新 [docs/peripherals/rf-dfe-baseband.md](../docs/peripherals/rf-dfe-baseband.md)
- 更新 [docs/roadmap/open-questions.md](../docs/roadmap/open-questions.md)
- 更新 [STATUS.md](../STATUS.md) 及新增本交接记录。

## 未决项与边界

- CP/L1C 实测物理主频（`600` vs `624` vs `625 MHz`）及 WDT 物理时间单位仍需运行态 CRG/时钟快照确认。
- SPI 物理 CS 到双 RFIC、`6` 位 RFFE 掩码（含 bit 1/2 在该分支写值相同）到板级天线/FEM/开关芯片的逐线对应仍保持 `[未决]`。

## 验证结果

- `python3 tools/verify_export.py`：全部通过（`PASS stable source mappings: 227`、`PASS RAM length+SHA256: 9; original containers+payload digest: 6`、`PASS derived scatter output identities; function baseline 152 entries`、`PASS local Markdown links: 528 ; text shards: 272 from 11 large files`、`PASS database/cache/symlink/oversize exclusions and credential-pattern scan: 576 files`）。
- `python3 tools/check_docs_cleanroom.py`：3/3 全部通过（`[1/3] docs/ 净室合规与零二进制检查: PASS`、`[2/3] docs/ 相对链接与证据分级检查: PASS`、`[3/3] 系统常量 YAML 定义检查: PASS`）。
