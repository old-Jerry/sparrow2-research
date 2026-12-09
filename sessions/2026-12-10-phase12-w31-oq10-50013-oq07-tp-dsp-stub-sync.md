# Phase 12 交接：W31 `PLL3/50013xxx` 矩阵、`AP IPCM/0x50E`、正常 TP 上游与 DSP `S`/`B3B6`（`2026-12-10`）

> **来源**：`e3t_zv902 / 10.00.59.40` 全离线反汇编与既有跨制式差分复核（纯洁净室文档更新，未引入任何原始二进制或非公开宿主工具）。

## 本轮合入核心结论

1. **`OQ-10`：L1C `PLL3` (`0x40004028`)、`0x48058000` 与 `0x50013000..0x500131FF` 完整矩阵 `[静态已证实]`**：
   - `T+1F044..1F845` 实际跨越 4 个函数：`T+1F044` 写入 `0x48058000` 226 项（`L+49D34..4A0BB`）、写 `0x48058100=1` 等 `+180.bit0`，随后**仅置 `0x40004028` bit 24** (`0x000128A0 → 0x010128A0`) 并轮询 `bit 31`（硬件锁定翻至 `0x810128A0`）；`T+1F138` 清四实例 12 组偏移，`T+1F214..1F845` 实为正常 TP `type 108` 构造器；
   - `T+08AE..08C4` 分调 `E9D0(2,1)`、`EABA(2,0x3F,1)`（操 `0x40004020` 非 `4028`）与 `EA68(0,0)`（写 `40FC←0x30000000`/`4118←0x0F000000`），精确解释 `probe4` `40FC/4118` 实测跳变；
   - 穷举全片 `0x50013000..0x500131FF` 得 **34 固定偏移 / 54 STR / 6 LDR** 矩阵（覆盖 `+008..+188`，区分 AP `g=1/2/3`、LK `+138/13C/140`/`+150/154/158` 与 L1C 子域控制对）。
2. **`OQ-07`：AP `IRQ 89/90/91` 环通知、`L1C↔DSP 15/16` 与 `0x50E` 终态 `[静态已证实]`**：
   - AP `IRQ 89/90/91` (`AR+1148/78/A8`) 公共 ISR `A+22600 → A+224C4` (`ID<25`) 全部唤醒自研 `0xDEAD` 环，不解析 `0x61001600`（`A/AR` 中 0 直引）；
   - `L+44450` (`dsp_2_l1c`) 投队列 A，`L+452C0` 发送合同覆盖 `D007/C453/C493/C44D(to DSP PUSCH)/C450(to DSP PRSCH)/C492` 与 `T+3A02A` (`C44A..50`)；`C010` 投队列 A 经 `L+2ED76→2ECC4` 无业务返回；
   - 纠偏 `0x11 → 0x73052980 → 0x50E` 子命令表：真正 `0x15/0x10` B 读取为 **`0x8A/0x8B`**，且 **`0x50E` 返回 CP 队列 B (`C+3D78`) 后被 `C+36D2..3B36` 直接调用 `DC8` 释放，未转交 AP**。
3. **`OQ-14`：正常 TP 上游拓扑、六固定表与 `dynamic-only` 分支 `[静态已证实]`**：
   - 穷举 `L+DA20` (`仅 L+E386`)、`L+14C20` (`L+DAF4`/`T+1EE0A`)、`T+21368` (`仅 C0D0(0)`, `u16[200033CC]!=0`)；
   - `L+320E4` 查 6 张 `0xB6` 终止固定表（`R+19C0..21A0`），而 **`P[4]==2/3` (`master[1]==2`, `L+E4A2`) 跳过全部固定表**进 `L+E650` + `0x61`（`dynamic-only`）；另有 `T+1E91A → L+F4CC` 使用 `T+3720/3836` SPI 模板（`90780000`/`90900011`）及 `l1c_period`/`C003` (`36EA4→16CCC/16924`) 调用序，动态 REG/SPI 无 TX 仍待验证。
4. **`OQ-01`：`S` 控制流骨架与 `B3B6` 6 B 紧凑差分 `[静态已证实]`**：
   - `S` (`0x520` B) 完整骨架含 4 严格 8 B `B3B4/F3B4` 命中、6 跳转目标与 `140..1A1`/`230..291` 镜像通路（`S+328/45E` 回边候选基准 `[未决]`）；
   - `B3B6` 发现 `PA+46DC` (`00 b4 b6 b3 00 f8`) vs `PW+46DC` (`00 84 b6 b3 00 f8`) 6 B 紧凑候选呈 **`Δ=0x180` (`0x5A0` vs `0x420`) 匹配 DMEM 重定位**，`B3B4+8` 后继 `49E6` 占 `PA 6 / PW 7`。

## 同步范围与校验
- 更新 [pmu-crg-reset.md](../docs/peripherals/pmu-crg-reset.md)、[ipcm-scmi-ipc.md](../docs/peripherals/ipcm-scmi-ipc.md)、[dsp-subsystem.md](../docs/architecture/dsp-subsystem.md)、[rf-dfe-baseband.md](../docs/peripherals/rf-dfe-baseband.md)、[open-questions.md](../docs/roadmap/open-questions.md)、[STATUS.md](../STATUS.md) 与 [TASKS.md](../TASKS.md)。
- 本地校验：Goggles3 `verify_analysis.py` **165/165 PASS**、`check_skeleton.py` **3/3 PASS**；本仓将运行 `tools/verify_export.py` 与 `tools/check_docs_cleanroom.py`。
