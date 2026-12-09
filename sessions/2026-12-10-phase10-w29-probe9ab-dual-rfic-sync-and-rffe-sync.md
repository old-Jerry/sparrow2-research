# Phase 10 交接：W29 双 RFIC 闭环、`DUMP` 生产者链、`SYNC` 14 步实测与 RFFE/GPIO 边界

> **仓库**：`sparrow2-research`（净室通用 SoC 硬件参考，已通过 `verify_export.py` 与 `check_docs_cleanroom.py` 校验）  
> **上游依据**：基线 `10.00.59.40` 离线反汇编核验（`L+14692/16924/BC00`、`T+1862/48FC/62A8/BF70/BC34/C22C`、`PA+6126/6344/63A8`、`A4+2DDC4`）及硅片实测收敛。

---

## 本次合入内容

1. **双 RFIC（主路 `p0` + 副路 `p1`）全部实现 5.8G/2.4G 活体锁相**
   - 副路 SPI `p1`（`0x52009000`, 默认 `0x03=0x63` 未锁）采用标准触发序（`0x00←0x00 → 04..07 → 0x01←0x1F → 0x00←0x1F`）成功锁定 `5800.0 MHz`（`0xE4`, AFC `0x04`）与 `2451.5 MHz`（`0xF5`, AFC `0x15`），形成双路可控 PLL 闭环。
2. **`0x50020000` DUMP 生产者链与通道 0/1 实测完整视图**
   - `T+48FC` 揭示原厂 6 次 `dump_trig` 后均调用 `7301C6BA → TX + RX + TP(52000800 定时槽写 +10=0/+18=FFFFFFFF/+14=10/+10=1)` 再经 `T+1862` 以 `0x40` 步长累计统计；`+0x38=1` 仅在 `+0x5C!=0` 累计 10 次后执行；Pinmux 25 槽写 `0x40060` 仅走 `cfg[2]==0`，大缓冲 `[0x731D8000, 0x733C0000)` 覆盖 `HARQRAM`；
   - 补齐 `0x50020000` 全 26 字（`+0x48=0x4001E000, +0x4C=0xFFFF, +0x64=1`）与通道 0 `0x733C8610` 4 KiB 全零基线，并确认引导核读 `0x50013120` 触发 `busfault`。
3. **`SYNC 0x52110000` 14 步合同实测、`RXDFE_TOP`/`TXDFE_TOP`/`MAC4` 闭环**
   - 按 `L+0x16924` 14 步 45 写（+ `L+0x16CCC` 变体）写入 `0x52110000`（回读 `+0x24=0x04000010, +0x28=0x1CC80000, +0x2C=0x7800` 生效，**`+0xD0.bit0` 为自清零触发位**），孤立执行尚未向 `0x73200000` 写入数据；同期实测 `RXDFE0` 双组同构计数推进（`6081/5F3E → 4D63/4D81`）、`RXDFE_TOP +0x20/+0x34=0xD0D0D0D0` vs `TXDFE_TOP` 空闲、`MAC4 +0x08=0x731A1B80 / +0x0C=0x18` 对齐 24 槽环。
4. **RFFE / `GPIO0 pin 1/10/11` / Pinmux 27 槽交叉闭合**
   - `T+BF70` 仅写主控 `F+0x10=0x00521080..B0`，`T+C22C` 检查 `F+0x104==0` 判错；`T+BC34` 将 `GPIO0 pin 1/10/11` 置输出拉低，`EXT_PORTA=0xF800031D` 与 **`DDR=0x00000C02`**（`bit11|bit10|bit1`）实测逐位吻合，Pinmux `40005050/74/78=0x63` 与 27 槽全值落盘。

---

## 同步修改文件

- [docs/peripherals/rf-dfe-baseband.md](../docs/peripherals/rf-dfe-baseband.md)
- [docs/peripherals/system-peripherals.md](../docs/peripherals/system-peripherals.md)
- [docs/roadmap/open-questions.md](../docs/roadmap/open-questions.md)
- [STATUS.md](../STATUS.md) · [TASKS.md](../TASKS.md)
