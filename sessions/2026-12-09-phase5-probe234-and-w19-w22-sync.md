# 2026-12-09 交接记录：Phase 5（W19–W22、probe2/3/4 与开源线索交叉核验）

## 1. 本轮背景

将 Sparrow2（`01.00.1300 / 10.00.59.40`）第五阶段全部实测采证（`probe2/3/4`）与四路离线交叉核验报告（`W19`–`W22`，加上 PR `#15` `0x73002E34` 增益表的本地二进制核验）同步至通用 SoC 净室参考文档 `docs/`。全程严格保持净室规范，不向 `cases/` 或 `_snapshots/` 引入任何整机原始二进制文件。

## 2. 合入的核心硬件新证

1. **架构与内存边界（[overview.md](../docs/architecture/overview.md)、[memory-map.md](../docs/architecture/memory-map.md)、[dsp-subsystem.md](../docs/architecture/dsp-subsystem.md)）**
   - 引导态实测 `0xE000ED00 (CPUID) = 0x411FC272`（ARM Cortex-M7 `r1p2`），`MPU_TYPE=0x1000` (`DREGION=16`)、`MPU_CTRL=0`、`ITCMCR=DTCMCR=0x59`（各编码 1 MiB）。
   - `MODEM_SUBSYS` 上电后且 `MPU_CTRL=0` 时读 `0x73080000` 仍触发总线错误，进一步收窄 `0x73078000–0x73080000` 物理开放上界。
   - 补充 `0x73000000`（15×8 KiB 配置功率表）与 `0x73002800`（`0x2800` B RF 校准参数表，在 `0x73002B54` 与 `0x73002E34` 各含一组完全相同的 17 项降序 `0x16..0x06` LE `u32` RX 增益表）。
   - **DSP 与 DTCM**：排除经典 TI C6x、Hexagon、标准定宽 RV32、`[推断]` ARM/Thumb/标准 Xtensa/ARC；记录 `A0 3C`/`00 F8`/bit 14-30 (`0x4000`) 偶址指纹与邻近 `modem-dsp_1643/45000/45001` 分区线索；修正 `0x720043F8` 完整跨记录串为 `RTK_BEACON MEM COPY ERR0!`，补齐 `0x72004D0C` 四核全局别名表与 `0x7207EFAC` 栈帧（含 `0x61001400`、`0x733F0090/94`）。
2. **PMCTRL、CRG 与系统外设（[pmu-crg-reset.md](../docs/peripherals/pmu-crg-reset.md)、[system-peripherals.md](../docs/peripherals/system-peripherals.md)）**
   - 实测三路 PLL：`0x40004018 = 0x80242030`（`26×48 = 1248 MHz`）、`0x40004020 (dsp_pll) = 0x0424203F → 0x8524203F`、`0x40004028 = 0x000128A0 → 0x810128A0`。
   - 闭合 `0x40004114`（`0x2222 → 0x1112`）四组 nibble 写者归属（AP/CP/L1C/DSP），并由 `0x4000410C = 0x0152` 两级分频公式 `1248/6/2 = 104 MHz` 闭合外设 UART 基准时钟。
   - 澄清 `0x40001014` 为纯命令写口，`0x40001028=0` / `0x40001034=3` 反映双域复位/隔离均已释放；归档 `SCP +0xB3E8..B46C` 11 条本地命令边界与 `0x09/0x55` 自动测试分发器（含 `0x0064` 三段白名单 `[08,09]/[12,12]/[14,14]`）。
   - 确认 `0x4000504C..B4` 25 槽写 `0x40060` 属 `0x40005000` Pinmux 窗口；确认 `L1C WDT TORR 0x08 → 0x00` 与索引 0 阈值 `62` 闭合。
3. **RF 前端、DFE 与 `MAC4` 闭环（[rf-dfe-baseband.md](../docs/peripherals/rf-dfe-baseband.md)）**
   - **重要纠偏**：完整兼容配置 `L1C2`（`0x73190000`, `0x43B98` B）与基线共同证实 6 位 RFFE 分发表呈 **3+3 对称**：`(2, 0xB)` ← bit `0/2/4`，`(3, 0xB)` ← **bit `1/3/5`**（修正先前 bit 1 错标为端口 2 的笔误）；两版均探测 SPI 端口 `0, 1`，仅基线追加写 `0x43 = 0x59`。
   - **闭合 `OQ-14` `MAC4` 完成写回与 `TXDFE0` 归属**：L1C 在提交描述符前将 `[w9]` 状态槽清零、仅向 `w10` 写 `0x12345678`；运行后 32 个已编程槽位全部翻转为 `0x12345678`（96 未用槽保持为 `0`），32 条描述符目的地址全部落入 `TXDFE0`（`0x52082100/3B00+0x3000*p`）。
   - 新增 `0x50020000` DUMP 寄存器、软件配置数组（`+0x2E/2F/30 → desc+0x9C`）、`RXDFE0..3` 双环与 `1.92..122.88 MSPS` 名义采样率表、8 行 Band/NF 调谐表（及基线/兼容配置 `F0` 算式差异）以及 `0x5200C000` L1C 子系统中断位图与 RFC 汇聚窗口。

## 3. 净室校验与验证记录

- `python3 tools/verify_export.py`：**PASS**（`227` stable source mappings、`9` RAM + `6` containers、`152` function baseline、`537` local Markdown links、`578` files 净室与凭据扫描通过）；
- `python3 tools/check_docs_cleanroom.py`：**PASS**（3/3：净室合规与零二进制检查、Markdown 相对链接与证据分级检查、系统常量 YAML 定义检查全部通过）。

## 4. 下一步建议

- 对照 `modem-dsp_1643/45000` 分区线索与偶址指纹，进一步收窄 DSP ISA 与 `0x520` B 启动桩静态边界；
- 梳理两配置 SPI/RFFE 全部寄存器读写访问与 RF NVRAM 消费者映射。
