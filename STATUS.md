# 当前研究状态

发布基线：2026-12-08，样本 `e3t_zv902 / 10.00.59.40`，九段RAM共2,080,764 B。九段长度与SHA-256匹配manifest；manifest自身SHA已记录，但没有独立外部预期值认证其来源。这里列当前有效结论；旧专题中的未决由下列新增证据收窄，不能将旧摘要当作最新状态。

## 已确立

- LK reset→lk_main→bootstrap2→apps→fastboot链、TBB完整11项分派、CP/L1C/SCP控制写序列及AP固定0x400向量链装：[LK](cases/g3-s2-20261207/analysis/lk.md)。
- BLFA/CP2/L1C2目的来自chunk+0x10；bootarea头+0x90为61100de1，不是BLLK基址：[容器](cases/g3-s2-20261207/analysis/containers.md)。
- `no key slot`来自注册时空槽耗尽；当前antirollback hook直接return0。密文payload摘要与RAM内容身份分开：[安全链](cases/g3-s2-20261207/analysis/security.md)。
- L1C首任务初始化可达 `0x46644→0x1b340`。后者从73200000扫描32B头记录，把目标73340000的payload复制到73340000，并写500d0004/08/0c；调用者忽略返回值。该地址是软件装载/启动候选，DSP实际ISA与复位执行仍未证实：[新装载链](cases/g3-s2-20261207/analysis/dsp-followup/write-chain.md)。
- L1C scatter派生的73100000、731d1b24、731d5c00、733c6000初值全零；其它重点区已有数值表、硬件参数装入、状态结构和记录环消费者；没有从这些初值恢复出DSP指令映像：[scatter目的区](cases/g3-s2-20261207/analysis/dsp-followup/scatter-destinations.md)。
- 当前DSP转储全部为受限四路s16序列。按二级loader字段解释，首记录len=00940034，下一记录超出已认证块；不能从当前块内解析出73340000目标payload。真实loader无源上界，不能据此断言硬件必定reject/crash。
- AP的732窗口是AMT `im`读写服务，附近操作MPU；CP+59c30是跨指令假命中；SCP `CP_DSP`配置是电源序列，不是已定位入口PC写入：[其它核排查](cases/g3-s2-20261207/analysis/dsp-followup/dsp-startup.md)。

- **写侧dump配置子命令为0x82，0x81为当前分派的返回项**。原始TBB表与12个离线dispatch输入一致；Q+4目标/Q+8长度经D/C结构送入窗口+2c/+28。enable=0及mode0/point2有不同路径：[参数报告](cases/g3-s2-20261207/analysis/dsp-followup/dump-command-parameters.md)。
- 完成函数构造28B本地块；452a0只发送其中20B，五个LE u32为`14,542,1,start,length`。handle槽20007d60关联cp_2_l1c登记的逻辑通道0x14；尚未恢复CP端消费者或物理链路。
- 社区快照完成：OpenDJI 11 open/0 closed-unmerged/0 merged PR，41个发现并验证归属的fork、53个分支；14个新增tip尚未进入固定上游。free-visor为OpenDJI+多PR的派生混合树，不是独立架构互证：[来源清单](sources/community.md)。
- 本机1300容器AP/L1C的长度与头+98字段匹配社区1300行；不能套用G31400偏移。相同sum32不证明1400/1600明文逐字节相同；该社区主张保留为线索。
- **净室通用 SoC 参考手册合入（[docs/README.md](docs/README.md)、[交接记录](sessions/2026-12-08-soc-docs-and-phase4-sync.md)）**：新增全片 Memory Map、`4×4` 别名表、PMCTRL/CRG/WDT 16 项阈值表（`0x48052000`）与 CP SysTick `0x0F`、实配 25 通道（`N=25`）IPC 目录与 19 个 CB 指针、DSP `0x73200000` 32 B 记录表与双配置同哈希 `0x520` B 启动桩（`35eb2ce4190da3bb9ac44a7721106aeafa234e6dc8d0da6f57e501cbbf1b6bf3`）、DTCM `49,131/50,752` B 匹配、`0x61001400` 跨会话对照（`0xDAB2D97F/FF`），以及 `wm1695` 兼容配置下 `L1C2`（`0x73190000`）、`rfc_core0..3` IRQ（`0xBC..0xC3`）与 MAC4 环迁移静态锚点。
- **W18 时钟树与双路 SPI/RFFE 核验合入（[pmu-crg-reset.md](docs/peripherals/pmu-crg-reset.md)、[rf-dfe-baseband.md](docs/peripherals/rf-dfe-baseband.md)、[W18 交接](sessions/2026-12-09-w18-clock-and-rfic-sync.md)）**：实证 LK/AP/SCP UART 描述符分别为 `52 / 52,104,104 / 208 MHz`（`52 MHz` 的 `1×/2×/4×`），AP PLL 选源 `494/1248/1482 MHz` 为 `26 MHz` 的 `19/48/57` 倍，CP/L1C SysTick 均写 `625,000` 周期/tick（伴随 `600 MHz` 软件常量），L1C WDT 16 项表满足 `floor(62.5×m)`；另实证基线配置写入探测计数 `2` 并探测 SPI 端口 `0, 1`，RFFE 普通事务稳定使用 `(2,0xB)` / `(3,0xB)` 及 6 位逻辑掩码分发表。
- **Phase 5（W19–W22 & 实测跨核补采）合入（[Phase 5 交接](sessions/2026-12-09-phase5-probe234-and-w19-w22-sync.md)）**：闭合引导核 `CPUID=0x411FC272`（ARM Cortex-M7 `r1p2`）、`0x73080000` 开放上界与 `0x73000000/2800` 功率/校准表（含 `0x73002B54`/`0x73002E34` 双 17 项 `0x16..0x06` RX 增益表）；闭合三路 PLL（`0x4018/20/28`）、`0x40004114` 四半字节写者与 `0x410C=0x0152`（`104 MHz` UART 基准）；排除五类 DSP ISA 候选并修正 `RTK_BEACON MEM COPY ERR0!` 与 DTCM 栈帧；纠偏 6 位 RFFE 分发表为 3+3 对称（bit 1 属端口 3），闭合 **`OQ-14` `MAC4` 32 槽 `0x12345678` 完成写回与 `TXDFE0` 归属**，并补齐 `0x50020000`、`0x400050xx` Pinmux、RXDFE 双环/速率、8 行 Band/NF 表与 `0x5200C000` 中断汇聚窗。
- **Phase 6（W23–W25 离线深度逆向）合入（[Phase 6 交接](sessions/2026-12-09-phase6-rfic-dsp-subop-offline-deepdive.md)）**：整理 8-bit (`0x7C` 分页) 与 12-bit (`0x0FF0` 分页) RFIC 寄存器字典及 `0x73000000..5060` 全量 **19 个代码指针**消费链；用卡方检验否定连续 DSP 代码体的 32/64/128/256-bit 定宽槽位偏置、确认 `0x733F0090/94` 在全部 ARM 镜像中 **0 真引用** 并还原 `D+0x1000` (`0x140`-B 步长) 描述符阵；打通 **CP ↔ L1C (`0x13/0x14`)、`0x542→0x805F` 与 `0x11→0x73052980→0x50E` 双向调用链**；闭合 AP `0x09/0x55` 全量 25 动作安全字典与 `RXDFE/TXDFE/0x52110000`（AP 命名 `SYNC/BUF_CTRL/NE0/1/FRM0/1/DEM_SC`）完整寄存器偏移表。
- **Phase 7（W26 DSP 重定位编码、DFE/2D 表与引导核实测验证）合入（[Phase 7 交接](sessions/2026-12-09-phase7-w26-dsp-encoding-and-probe5-sync.md)）**：通过基线 vs 兼容重定位差分闭环两套 32-bit DSP 地址编码公式（`B3B4/F3B4+F800` 字节立即数、`9Bxx/DBxx+F800` 2 B 绝对代码目标，`ΔC=0x180`/`ΔF=0x1860`），精确解出 `0x73200000`、`0x61001400`、`0x733F0090`、`0x52110020` 与 ARM 全片零引用的新 MMIO 候选 **`0x50081000/50082000/04`**；闭合 **`0x73341000 + 0x17700*p + 0xBB80*s`** 上游写者、`0x2000159E..15FE` 全 **12 张 2D 表**、`RX-R64`/`RX-R128`（`0..512` 上升半窗，修正 `0x80` 长度笔误）及 `0x52124/25` `256×u10` LUT；引导核实测 **关闭 `OQ-02`（`0x00057000` 4 次重启恒定 `06721d2d...`）与 `OQ-06`（`0x5FFEC000` 触发 `busfault`）**，实证 `0x500D0000=0x4D370000` 与 `0x52008800..C000` 可读，仅 **SPI `p0/p1` 存事务残值（`2C0B/BA70`）、`p2/p3=0`**（双 RFIC 控制器级铁证），同启动 `0x61001400` `pre→post` 仅 `word0` bit 7 翻转。
- **Phase 8（W27 双 11 页 RFIC 全表、6 块 DFE 活态与 `0x50081/50082` 硅片实锤）合入（[Phase 8 交接](sessions/2026-12-09-phase8-w27-probe5bc-rfic-11pages-sync.md)）**：修正 `spi_write8_S` `P+0x1C` 写触发后完成双 RFIC 11 个活跃页完整 1,408 B/口扫描（11 页哈希全互异），证实 `0x7C..7F=(pg,1,3,4)`、`Page 1..0x0F` 严格 **`0x40` 镜像**、`Page 1 0x43=0x59`、`Page 0` 开机默认 PLL `41 ec 20 2f` 及每片校准微调；**硅片实测确认新 DSP 外设 `0x50081000` (`2, FC08`) 与 `0x50082000` (`6, F8, +20=3FF`) 为真实硬件**；闭合 `0x500D0000..0C` 16 B 核控全值（`+0x10=FAULT`）及 6 块 DFE/DUMP/SYNC（`0x50020000` 已就绪 `731D8000 / 1E8000`、`RXDFE0 71211480/6480`、`TXDFE0 7120E700/F900`）与 `0x52045000`（`C4680000, FF`）。
- **Phase 9（W28 RFIC `52 MHz` 公式闭环、5/5 活体锁相、`0x50081/50082` 全扫与 `0x50020000` 双通道定性）合入（[Phase 9 交接](sessions/2026-12-10-phase9-w28-pll-52mhz-5of5-lock-and-dual-dump-sync.md)）**：逐指令还原 `S+0x2340..0x2424` 真实 PLL 公式 $f_{\text{VCO}}=52\text{ MHz}\times((N_{\text{int\_reg}}+64)+N_{\text{frac}}/2^{21})$（含 `+10 MHz` 低中频与 Band 0 倍频），闭合默认 `41 ec 20 2f = 5776.500 MHz` 及 `14 3B C4 37 = 6258.0 MHz` 超上限失锁根因；按 `S+0x249A` 序列（`0x00←0 → 04..07 → 0x01←0x1F → 0x00←0x1F`）在默认 `Page 1` 下完成 `p0` **5.8G + 2.4G 5/5 全锁定**与单调 AFC 码（`0x02..0x14`）；补全 `0x50081000/50082000` 16 字完整非零映射，定性 `0x50020000` 双通道（`+0x20=0x55AA` 属通道 0 包头魔数、`+0x24.bit1` RO-0）及上游 `RXDFE0 +0x18/+0x1C` 活态计数。
- **Phase 10（W29 副路 RFIC 锁相、`DUMP` TP 生产者链、`SYNC` 14 步实测与 `GPIO0/MAC4` 闭环）合入（[Phase 10 交接](sessions/2026-12-10-phase10-w29-probe9ab-dual-rfic-sync-and-rffe-sync.md)）**：完成副路 SPI `p1` 活体双段锁相（`5800M→0xE4/AFC 4`、`2451.5M→0xF5/AFC 21`）；查明引导核读 `0x50013120` `busfault`、补齐 `0x50020000` 26 字（`+48/4C/64`）及通道 0 缓冲全零；追通 `T+48FC → 7301C6BA → TX/RX/TP(52000800)` 完整调用链、`T+1862` `0x40` 步长统计及 `T+BC34` `GPIO0 pin 1/10/11`；实测 `SYNC` 14 步 45 写落地且 `+0xD0.bit0` 自清零但无 DMA，实证 `GPIO0 DDR=0x00000C02`、`RXDFE_TOP +20/34=0xD0D0D0D0` vs `TXDFE_TOP` 空闲及 `MAC4 +08=0x731A1B80 / +0C=0x18`。
- **Phase 11（W30 `OQ-09` 断链收敛、正常 TP 旋转槽、`RXDFE` 五层环与 `0x52045000` 全解码）合入（[Phase 11 交接](sessions/2026-12-10-phase11-w30-oq09-rxdfe-tp-dsp-rffe-offline-sync.md)）**：精确收敛 `OQ-09` 四大断链（LK SPI `0x611184B4` 落 BSS 清零区、CP `log_recv` 共享通道 `14/13` & L1C `0x64F6/0x0E0B`、`Q+B310` `78..81→IRQ16` & **`C+69188` scatter 覆盖 `0x7307977C` 警示**、`AP` xHCI `ctx+0x88`）；闭合正常 TP 16 旋转槽调度（`L+115C0` 首命中 **slot 1**、`T+21368` 短流、撤回 `T+C886` 固定 `CC54` 归属、`2389..238F`/`0x30/38/FFFF` 编码）与 `7301B4EC` 对齐 `Page 0x00` 4 通道 8 B 同构块；逐行反汇编 520 条指令闭合 `RXDFE` 五层分离（`D/E/M/G`、`g>=2` 重叠、`D+9D→M+11→E+8C[31:24]` tag 与 `H+0xB4/+0xBC`）与 **`0x52045000` (`T+F00..10F3`) 23 寄存器完整初始化**；发现 DSP `PA+19102/1AA88 → 0x61001404`、`PA+64D6 → 0x50082020` 与 `K+BDB4 → 0x50013140`。

## 仍然未决

- **本次是否、何时、由哪个实际writer覆盖DSP暂存区，尚未实测确认。** 52110000链只证明地址/长度/控制配置，方向未知；50020000有独立dump控制链，可参数化目标73200000，但本次实参未知。
- 73340000目标区目前仅通过 `0x73200000` 容器表静态解码出 `0x520` B 启动桩；九段基线 RAM 与后续离线样本中均尚未恢复完整 DSP 指令字节、ISA 厂商/型号、并行包规则、全表分发与 `0x73340000` 运行工作缓冲切换时点（`UNRESOLVED`）。`0x61001400` 跨会话 bit 7 写者与 DSP 对 bit 1 的读取确认同样待解。
- 本次mode、0xc003消息链及独立0x82写侧路径是否执行、运行期状态与DMA方向缺证据；静态或离线指令测试不能替代本次轨迹。
- BootROM代码与交接ABI、冷启动必经性、全部总线别名/寄存器位定义、外挂 RFIC/FEM 板级映射与有效slot/crash策略仍有缺口。

## 本次收录与验证边界

scatter目的区、启动排查、写入链三个局部报告已稳定收录，覆盖至各自列出的边界；整体DSP研究未完成。7个scatter重点派生块、L1C全部11条初始化及CP前三条有独立指令级复核；CP第4条保留未决。写入链新增42例测试仅模拟CPU/MMIO存值，不模拟DMA。

本轮新验证先检查九段RAM和11个既有scatter输出身份，再执行12个dispatch、6个参数场景、4个完成场景、2个发送包装器检查；输入全部合成，MMIO只是内存，未运行DMA、设备或完整ICC。完整初始快照519文件的Git tree与远端相符。

本轮补充合入的 `docs/` 仅包含净室通用 SoC 硬件架构手册及 `check_docs_cleanroom.py`，**未向 `cases/` 或 `_snapshots/` 引入外部 P0/P1 原始二进制文件**。`OQ-08`（实配 25 通道 IPC 目录）与 `OQ-12`（容器目的地址及首桩搬运）已收窄，其余未决项及最新边界见 [最新交接](sessions/2026-12-08-soc-docs-and-phase4-sync.md)、[本轮session](sessions/2026-12-08-dump-parameters-and-community.md) 与 [首次session](sessions/2026-12-08-publication.md)。
