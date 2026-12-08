# 2026-12-09 交接记录：Phase 6（W23–W25 RFIC 字典、DSP 统计检验、CP↔L1C 调用链与 DFE 全表）

## 1. 本轮背景

在 Phase 5 同步完成的基础上，本轮推进了三项纯离线深度静态逆向（`W23`–`W25`），重点攻克：
1. 自定义 RFIC 全量 SPI/RFFE 寄存器映射与 `rf_nvram`/`pwr` 消费链；
2. DSP 载荷 16-bit 变长统计检验、`S` 镜像与 DTCM 上下文、`0x733Fxxxx` 零引用边界及 **CP ↔ L1C (`0x13`/`0x14`, `0x542→0x805F`, `0x11→0x73052980→0x50E`) 双向调用链**；
3. 自动测试分发器 `0x09/0x55` 全部 25 动作安全字典及 `RXDFE`/`TXDFE`/`0x52110000` 完整寄存器偏移表。

## 2. 合入的核心硬件新证

1. **RFIC 8-bit / 12-bit 寄存器字典与功率/校准消费链（[rf-dfe-baseband.md](../docs/peripherals/rf-dfe-baseband.md)）**
   - 直接 SPI 8-bit 原语通过 `0x7C` 换页（`Page 0/1/2/4/9/0x0F`），闭合 `PLL` 写序（`0x49=0x12`, `0x7C=0`, `0x07=Nint[7:0]`, `0x06=(Nfrac[21:16]<<2)|Nint[9:8]`, `0x05=Nfrac[15:8]`, `0x04=Nfrac[7:0]`, `0x01=0xDD`）、GPADC/温度采样（`Page 1 0x41=0x30`, `0x4D=0x4D/0x45`, `Page 0 0x02.bit5/[4:0]`）、32-tap 校准序列 `0x57..0x76`（`L+0x47C18`）、`0x78` 门控与 11 张 2D RAM 表；另闭合 12-bit 间接分页域（`0x0FF0` 页选：`0x0F00=3`, `0x0F40==2`, `0x07FC 0->1`, `0x0000..03` ID、`0x000C..19` 14-B 校验写入 `0x610006FC` 对 `0x73005224`、`0x20000000=0x87654321`、`0x20000004==0x123`、`0x20004000..34`、`0x20005000/4/8` 与 TP12 `0x04000F80`）。
   - 全量审计 `0x73000000..0x73005060` 命中 **19 个有效代码指针**：闭合 `rf_nvram` 偏置 `/2` 扣减及 `0x73002B54`/`0x73002E34` 双 17 项 `0x16..0x06` 增益表拆写 `struct+0x78` 与 `0x20039378+0x44`，以及功率表 15 块的 5 组签名与 `ldrsb -100` (`0x9C`) 回退路径。
   - 补充汇总 `RXDFE_TOP`/`RXDFE0..3`/`TXDFE_TOP`/`TXDFE0/1`/`TXDFE_CMD`/`0x52110000`（AP 表命名 `SYNC/BUF_CTRL/NE0/1/FRM0/1/DEM_SC`）完整寄存器偏移表。
2. **DSP ISA 统计检验、DTCM 与 CP↔L1C 双向通道（[dsp-subsystem.md](../docs/architecture/dsp-subsystem.md)、[ipcm-scmi-ipc.md](../docs/peripherals/ipcm-scmi-ipc.md)）**
   - 卡方检验（$p \in [0.065, 0.992]$）否定连续代码体中的 32/64/128/256-bit 定宽槽位偏置，确认 **16-bit 变长指令/包粒度**（仅 `0x20` 步长向量表 `V` 的 `0xF800` 全落 `+0x0E`）；证实历史 `modem-dsp_1643/45000` 为未被 `id>=0xA` 启用的枚举项，明确 CEVA-X1643 / TeakLite-4 特征相容但仍标 `[未决]`。
   - 闭合 `D+0x1000` `0x140`-B 步长（`0x1234ABCD`）环描述符管理 `0x73200000..0x73269000`、`0x733F0090/94` 在全部 ARM 镜像中 **0 真引用**，以及 `D+0x7EFAC` 栈帧候选均邻接 `xx9F (9B|DB)xx 0000 F800`。
   - **打通 CP↔L1C (`0x13/0x14`) 双向调用链**：`0x13` = CP→L1C（队列 `0x0A`），`0x14` = L1C→CP（队列 `0x0B`）；闭合 `0x542` (28 B, `wire_len=0x14`) → CP `hlc` → `0x0A1CC` → `0x805F (AP)` 与 CP `hlc (0x0F01)` → `0x11774` → `0x158C8` (`msg_id=0x11`) → `0x13` → `l1c_seg1 0x73052980` (`bit0` 写 `0x73052818` / 读 `0x73052698` → `0x50E` 经 `0x14` 返 CP) 及 `0xC003`（队列 `9` → `l1c_urgent`）。
3. **系统控制与在线查询边界（[system-peripherals.md](../docs/peripherals/system-peripherals.md)）**
   - 闭合 AP `0x09/0x55` 全部 25 个动作号安全分级与 CP `0x73` 15 分支，证实 `0x0002`、`0x000C`、`0x000F` 与 `0x006F 0000` 为仅有的纯只读安全动作，不存在在线 RFIC/温度/功率/DSP 查询入口。

## 3. 净室校验与验证记录

- `python3 tools/verify_export.py`：**PASS**（`227` stable source mappings、`9` RAM + `6` containers、`152` function baseline、`542` local Markdown links、`579` files 净室与凭据扫描通过）；
- `python3 tools/check_docs_cleanroom.py`：**PASS**（3/3：净室合规与零二进制检查、Markdown 相对链接与证据分级检查、系统常量 YAML 定义检查全部通过）。

## 4. 下一步建议

- 若后续获取真机只读补采，优先按纯只读清单读取 AP PPB 完整 cache/TCM 字段、`006F0000` 信号质量与安全 DFE 状态字；
- 离线可继续追踪 AP 对 `0x805F`、CP `0x50E` 及 `S` 二级搬运指令语义。
