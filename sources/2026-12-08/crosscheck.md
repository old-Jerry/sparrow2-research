# 本机 G3 10.00.59.40 与社区来源的跨主题对照

> 本文件已由根代理纳入本轮研究资料。本子任务仅阅读已保存社区文件、PR diff、私库 README/索引/专题报告；没有直接读取固件二进制，没有重新运行 Ghidra/反编译、scatter 或 Unicorn，没有连接设备。下列本机字节/指令位置是**既有报告中可复核证据的定位**，不冒充本子任务新做的字节验证。根代理负责本轮 manifest 与选定字节复核；若新验证与旧报告不同，以新证据为准。

## 固定样本、来源与适用边界

本地读取基线为私库 `main@ecacc4543f147e9ce19bdb0cc7281a5dba1728ac`，tree `74539035a2ec8c28714d509d5c3e11b865f97186`（根代理已报告全库 519 文件下载与完整性检查通过；本子任务不重复声称自己执行该检查）。本机 case 是 **Goggles 3 / e3t_zv902 / 10.00.59.40 / build 29020**，库存容器来自 `01.00.1300_20261203/za530_pro_fw`。manifest声明的采集日期是2026-12-07，本轮为 2026-12-08 离线研究。

私库专题共同路径前缀下文简称 `A/`：

`cases/g3-s2-20261207/analysis/`

所有本机报告证据的标签均按该报告引用：`实测(我方 RAM 转储)`指已有采集；`静态`指既有反汇编；`推断`包括初始化数据重建。本轮子任务的新增工作只是**来源之间的静态对照**。

| 来源代号 | 固定版本与文件 |
|---|---|
| O1 | OpenDJI main [c140dbf24e30af73329390961a078cb39a349c94](https://github.com/LAP87/OpenDJI/commit/c140dbf24e30af73329390961a078cb39a349c94)，[findings/sdr/sparrow2-architecture.md](https://github.com/LAP87/OpenDJI/blob/c140dbf24e30af73329390961a078cb39a349c94/findings/sdr/sparrow2-architecture.md) |
| O2 | 同 commit，[findings/sdr/rxdfe-and-iq-streaming.md](https://github.com/LAP87/OpenDJI/blob/c140dbf24e30af73329390961a078cb39a349c94/findings/sdr/rxdfe-and-iq-streaming.md) |
| O3 | 同 commit，[sdr/s2_ap_hook.c](https://github.com/LAP87/OpenDJI/blob/c140dbf24e30af73329390961a078cb39a349c94/sdr/s2_ap_hook.c)、[sdr/s2_ap_hook.ld](https://github.com/LAP87/OpenDJI/blob/c140dbf24e30af73329390961a078cb39a349c94/sdr/s2_ap_hook.ld)、[sdr/build.sh](https://github.com/LAP87/OpenDJI/blob/c140dbf24e30af73329390961a078cb39a349c94/sdr/build.sh) |
| O4 | OpenDJI PR #3，FelipeCris/OpenDJI head [5e4a28586e4af13fd4c213a67582d0f94aac5a76](https://github.com/FelipeCris/OpenDJI/commit/5e4a28586e4af13fd4c213a67582d0f94aac5a76)，[findings/firmware/zv902-g3-firmware-matrix.md](https://github.com/FelipeCris/OpenDJI/blob/5e4a28586e4af13fd4c213a67582d0f94aac5a76/findings/firmware/zv902-g3-firmware-matrix.md)；本地保存 `community_opendji/diffs/pr-3.patch` |
| O5 | OpenDJI PR #6，FelipeCris/OpenDJI head [1ec4512d08a7d8106c0e808e6ef153383881be50](https://github.com/FelipeCris/OpenDJI/commit/1ec4512d08a7d8106c0e808e6ef153383881be50)，[findings/sdr/g3-1400-vs-1600-sparrow2-parity.md](https://github.com/FelipeCris/OpenDJI/blob/1ec4512d08a7d8106c0e808e6ef153383881be50/findings/sdr/g3-1400-vs-1600-sparrow2-parity.md)；该主题原始 commit 为 `d91063d5abf26e96135574a59852f212539624c9`；本地保存 `community_opendji/diffs/pr-6.patch` |
| F1 | free-visor main [85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4](https://github.com/mojavemesa-lgtm/free-visor/commit/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4)，[notes/reproduce.md](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/notes/reproduce.md)、[captures/bringup.log](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/captures/bringup.log) |
| F2 | 同 free-visor commit，[notes/sparrow2-1600-hashes.md](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/notes/sparrow2-1600-hashes.md)、[captures/sparrow2_1600/SHA256SUMS](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/captures/sparrow2_1600/SHA256SUMS) |
| F3 | 同 free-visor commit，[notes/research/dji-radio-tx.md](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/notes/research/dji-radio-tx.md)；架构/地址主张大部分转述 OpenDJI，不构成独立确认 |

O1/O2/O3 混合含 **N3 0900** 和 **G3 1400** 的内容，需逐段看 `TARGET_G3_1400` 分支和章节，不能把文档页首 “G3 live” 延伸为全部地址均适用 G3。F1/F2 是 **G3 1600 / build38460 / za530_pro** 社区报告，receiver 为 O3 基础叠加未合入 PR #4/#5/#6 和 #11 的部分 guard 文件，没有完整最终 tree SHA。

## 1. 版本身份及可迁移性

| 对照项 | 社区主张 | 本机报告证据位置 | 判断、置信度与最小离线验证 |
|---|---|---|---|
| 1300 与本机版本对应 | O4 的版本矩阵列 `01.00.1300 → build29020 → 10.00.59.40`；O5 明说 1300 za530_pro AP/L1C 不属于 `TARGET_G3_1400` | `README.md`、`materials/INDEX.md`、`cases/g3-s2-20261207/report.md` 的身份/库存段均指向 10.00.59.40、29020、1300 库存件 | **元数据互相一致，高置信度；不等于完整系统镜像逐字节相同。** 以私库六个库存容器 SHA256 和九段 RAM manifest 固定样本。 |
| 不同版本镜像长与布局 | O5：1400/1600 za530_pro AP 容器317344、L1C644736、DSP255648 B | `materials/INDEX.md`：1300 AP容器326048、L1C618464、DSP245408 B；`A/containers.md`：L1C BLLK有效0x4ec44，L1C2有效0x480f8；九段转储长度不均等于有效chunk | **确认不能直接套1400偏移，高。** 最小动作是按每个容器chunk和函数签名对齐，而不是对全库地址加固定差值。 |
| 1400≡1600 “plaintext parity” | O5用IM*H `plain_checksum@0x98`、长度、版本/chunk表等相同推出精确明文字节等同；F2转载这一说法 | `A/containers.md`、`A/security.md` 把密文payload摘要和采集RAM内容身份分开；我方没有1400/1600解密对象对照 | **降为社区一致性线索，不能称明文字节证明。** 若该checksum是O4定义的32位加和，则不同字节可同和；现有反例 `community_opendji/checksum_counterexample.json` 是纯合成算术，不涉及固件。只有得到同阶段完整解密对象并比SHA256/bytes，才能闭环。不同密文SHA也不能单独证明明文不同。 |
| bootarea长度/入口相同 | O1/F1给LK向量与0x6110bcc9；O5又指出不同build的bootarea checksum变化 | `report.md` §4有“LK布局相同可沿用”旧概括；更精确的 `A/lk.md` 有本机+0/+4向量和+0xbcc4..0xbcd2 TBB证据 | **仅支持已核对点位相同，不能推出整个LK字节或所有路径相同。** 保留本机原始表项，使用实际反汇编作每个补丁点依据。 |

说明：O4/O5 是不同 PR，但来自同一贡献者及同一研究链条；F2的转载又引用O5。因此不能把这三份文本合计为三次独立版本验证。

## 2. 启动链、执行阶段与核间分工

| 项目 | 社区固定来源/主张 | 本机既有报告证据 | 本轮对照判断与下一步 |
|---|---|---|---|
| BootROM→LK host入口 | O1 §1–3、F1：BootROM `2ca3:0040`，brload握手D/J/I，LK `18d1:d00d`，console `]` | `report.md` §1 E-005/E-006保存同类历史采集；`A/lk.md` 入口表：file+0/+4=SP61116440、Reset61100de1；+0xde0→6110106c→bootstrap2/apps/fastboot | **已有我方采集与静态入口相互支持，高；本轮未重演硬件。** BootROM本体、真实r0–r3交接ABI、冷启动是否必经该路径仍未决。最小动作只查已存ROM或无干预启动日志。 |
| AP与CP/L1C/SCP启动不同 | O1将所有镜像概述为LK装载；F1列staging与hook后启动 | `A/lk.md` §完整TBB/链装：AP id0xb→6110bcd4→61100bb8固定0x400向量BX；CP/L1C/SCP分别落6110bd0a/32/5e，以MMIO序列启动；DSP id0x12→退出，无此处分支独立kickoff | **本机更精确，静态高。** 不能把“stage dsp”当“DSP已从73200000开始执行”，也不能把AP链装描述为远端另核邮箱启动。 |
| LK当前样本与历史patch阶段 | F1说明改LK表并运行hook；O1说明用0x57阻止AP chain | `A/lk.md` 样本+0xbcc8表实际为 `21 06 57 57 57 57 57 35 57 57 4b`；`report.md`历史过程记录曾把+0xbcc9改57 | **采集阶段必须分开。** “曾写57”不证明已保存bin此字节仍57；已认证bin与历史日志可分别成立，不用事后操作文本覆盖二进制证据。 |

## 3. 各核RTOS、工具链与可开发入口

| 项目 | 社区固定来源/主张 | 本机报告定位 | 判断/置信度/最小验证 |
|---|---|---|---|
| AP核与RTOS | O1表称FreeRTOS Cortex-M7 r0p1、CherryUSB；O3编译目标M7 | `A/ap.md`：AP+0/VA400向量；+0x4a520/VA4a920为 `portable/RVDS/ARM_CM7/r0p1/port.c`；+0x14f18/VA15318与+0x39fa8/VA3a3a8为FreeRTOS路径；PendSV VA1020和浮点保存 | **本机支持FreeRTOS家族与CM7构建目标，高；精确硅核型号中等，compiler版本未决。** RVDS路径不能独立证明原厂实际工具链版本。 |
| CP/L1C | O1只概述MAC/RRM与PHY/DFE职责；未在本次读取材料内给准确RTOS版本证明 | `A/cp.md`：local448的16B scatter分发，SVC/PendSV/SysTick、16条任务表+68400；`A/l1c.md`：同类运行库、26条任务/IRQ表+487e0，os_sysd/Idle | **本机能确认消息任务机制与Cortex-M/Thumb-2，不能套用AP的FreeRTOS或M7品牌结论。** CP/L1C具体RTOS/编译器/硅核型号未决；最小动作限身份串/CPUID代码和调度ABI对照。 |
| SCP | O1只列scp_console、pd_*、MODEM_SUBSYS/CP_DSP；F3转述 | `A/scp.md`：local0xe8→664→module init/bind/start→1984事件循环；0x30B事件池；M0类指令和[M0]字符串；local4408 SCMI transport/dispatch | **独立模块事件框架，高；M0类兼容高，M0/M0+与确切框架版本未决。** 不把SCP称为“另一个AP FreeRTOS实例”；不因SCMI存在就宣布所有核间包都是SCMI。 |
| 社区可编译hook | O3 `build.sh`用 `arm-none-eabi-gcc -mcpu=cortex-m7 -mthumb -Os -ffreestanding -nostdlib`；新增hook链接ITCM51000、BSS61180000；E3T host部分clang `--target=aarch64-linux-gnu -mcpu=cortex-a53` | `A/ap.md`已定位本机任务创建/USB逻辑注册入口，但其地址与O3 G31400符号不一致，例如本机任务包装VA23a14，O3 G3 KAL_TASK_CREATE=1e3d1；本机完整ABI还需逐字段核对 | **这是社区新增代码的工具链，不是原厂固件工具链鉴定。** 可开发入口候选明确，但未适配1300、未构建运行。最小动作是建立1300独立符号/结构ABI表与hook空间/MPU校验，不直接执行1400二进制。 |

## 4. Scatter-load、内存视图与共享内存/ICC

| 项目 | 社区固定来源/主张 | 本机报告定位 | 判断/置信度/最小验证 |
|---|---|---|---|
| scatter-load机制 | 本次读取O1/O2/F1未给可对照的11条L1C scatter表或CP第4条状态证据；不能把此处未收集说成社区完全没有研究 | `A/cp.md`：表+69168共5条；CP第4条在既有状态下不能可靠复原。`A/l1c.md`：表+4c30c..4c3bc共11条；Python重建与既有Unicorn逐字节对照通过 | **本机既有离线证据较具体。** 11条初始化重建不等于11段运行态RAM已采集；CP第4条未决不因其他版本能启动而消除。 |
| L1C2不是纯数据 | O1把L1C2与主L1C一起概述PHY | `A/l1c.md`：BLLK+694从local6bc加载Thumb指针730188ad；seg1+8ac/VA730188ac为启动代码，接scatter；有效seg1长度480f8 | **静态高。** “第二chunk就是DSP程序/纯参数”均不合证据；应逐段分代码、压缩初值和表。 |
| 731xxxxx/733cxxxx派生区 | O2/O3将73000000..733fffff标SHARERAM/HARQRAM并给IQ用途 | `A/dsp-followup/scatter-destinations.md`：73100000、731d1b24、731d5c00、733c6000初值全零；73190000数值表、731d0000系数表；731b6850位于初始化状态范围；733c8610..733c9610有0x55aa记录环 | **报告支持对象用途，静态/离线初值高；不是DSP可执行程序恢复。** 加载区与运行期用途可重叠；没有执行引用不能排除所有间接执行，分析器非执行属性也不是硬件NX。 |
| 地址别名 | O2/O3将L1C local DTCM映射为AP可见712xxxxx，N3指针20001ddc→71201ddc，G31400为20002780→71202780 | `A/cp.md`、`A/l1c.md`、`A/scp.md`明确低地址别名是分析映射；转储窗口CP70000000、L1C71000000、SCP62000000，向量内容仍是低地址 | **不能仅用分析器alias证明芯片总线映射。** 本机20002474等low local地址与社区71202780的AP视图要先标注核与版本，再讨论关系。 |
| ICC/共享消息 | O1称ipc.bin位于61000000、25个AP/CP/L1C/DSP共享队列 | `A/cp.md`：l1c2cp local3bcc注册0x14/0x13；`A/l1c.md`：cp_2_l1c local4433c注册0x13/0x14，dsp_2_l1c local44450注册0x16/0x15；两者len+8分配、wire首u16长度、wire+4消息ID；`A/ap.md` board_init调用IPC初始化。 | **方向配对/分片重组有本机静态依据，高；25队列总数和完整mailbox布局仍为社区线索。** 最小动作是把ipc.bin记录与两端注册/收发primitive逐项连接，避免用任务名字补全整个协议。 |
| USB逻辑/硬件端点 | O1/O2社区hook用usb0bulk10，iface10，EP0x0b/0x8b | `A/ap.md`：表VA465f8共11项12B，selector0..a00和usb0bulk0..10，video3；硬件descriptor生成链未闭环 | **逻辑名存在可核对；本机硬件endpoint/业务绑定未决。** 不把bulkN自动映射成endpoint N；最小动作追354a0/356a4后续descriptor消费。 |

## 5. DMA、dump配置与本轮0x82更正

| 项目 | 社区固定来源/主张 | 本机报告定位 | 判断/置信度/最小验证 |
|---|---|---|---|
| 独立50020000 dump窗口 | O2/O3：L1C dump base读取，+28长度、+2c目标、+5c进度；IQ目标731d8000/max1e8000 | `A/dsp-followup/write-chain.md` §4：seg1+6354/VA7301e354，literal seg1+669c为local20002474，重建初值为50020000；param+8目标写base+2c、param+c长度写base+28；初始化param20007eb4目标731d8000/长1e8000 | **结构性相似，中高；不能据此迁移函数偏移或运行期值。** 我方函数7301e354 vs O2旧段7301e358，local指针20002474 vs G31400的20002780。选定字节复核已完成，见新参数报告和parameters/byte-evidence.asm。 |
| 52110000是另一控制窗口 | O2另列52081000+ch*3000 DMA等名称，未提供与我方52110000的等价证明 | `A/dsp-followup/write-chain.md` §1/2：16924、16ccc由消息c003上游驱动，重建local2000076c指针初值52110000，地址先>>2，+28/+2c逐通道写；长度单位/数据方向未恢复 | **保持独立，静态高。** 不将50020000/52081000/52110000合为同一IP；既有40组合成输入未产生CPU写数据区，也不模拟DMA。最小动作追同版本IP控制位/描述符消费者。 |
| L1C内部配置子命令 | 在已读O1/O2/O3及PR3/6材料中未找到73052818或0xc003/内部0x82分派的独立依据 | 旧README/STATUS/TASKS/`write-chain.md`写0x81；**根代理本轮原字节和Unicorn、另代理raw检查已更正为0x82**。最终依据路径：`A/dsp-followup/dump-command-parameters.md`，相邻`parameters/validation.json`、`parameters/byte-evidence.asm` | **旧0x81不得继续作为有效结论。** 本子任务未重复实验，采用根代理新证据入口；新报告提交后以实际commit固定。来源里没有内部分派证明，不“借社区印证”本轮更正。 |
| 社区dump命令编号 | O3原文的**USB ODJI协议**为CMD_IQ_CAPTURE=5、CMD_IQ_ARM_ONLY=7、CMD_IQ_STREAM_I8=12、CMD_IQ_STREAM_RAW=13；request为magic/cmd/a0..a3 | O3的run_iq_capture直接写MMIO；我方0x82是原厂L1C消息处理器的子命令 | **不同命名空间，高。** USB EP0x81、DUML0x00/0x81 beacon、L1C子命令0x81/0x82、ODJI cmd13不能互相等同；不把找到相同hex数字当路径连接。 |
| 本次是否覆盖73200000 | O2宣称抓IQ入731d8000；F1给同一目标日志；4MiB窗口可能覆盖732范围，但地址交叠不证明本次write | 根目录`STATUS.md`、`A/dsp-followup/write-chain.md`只证明配置能力，尚无本次消息体/目标寄存器/完成描述；新的参数链由根代理收敛 | **本次writer和时刻仍未决。** 默认为731d8000不能替代本次实参；能传73200000不等于实际传过；完成描述是软件构造，不等同硬件确有这些字节。最小动作只查已存现场日志/状态，不补采设备。 |

本机与社区的寄存器重叠不能直接按命名消除：O2称“RXDFE/TXDFE DMA channel base=52081000+ch*3000”，同页guard封锁52080000..5209ffff；F3进一步将封锁范围概括为TX专属。本机 `scatter-destinations.md` 还记录73191f70表复制到52083f00+instance*3000。此处目前能定位真实访问，**尚不足定义整个区间专属RX/TX功能**，更不能由guard存在推出每条内部路径均受该guard约束。

## 6. DSP装载、执行入口与时钟/电源

| 项目 | 社区固定来源/主张 | 本机报告定位 | 判断/置信度/最小验证 |
|---|---|---|---|
| DSP dump是否可执行程序 | O1概称全部六类明文与signal-processing core；没有在所读材料中给DSP ISA/入口反汇编 | `A/dsp.md`：VA73200000、长3bc40、首word00a80037/00940034；全段s16为±1448、四路数值特征；`STATUS.md`已收窄旧report的“六类明文”表述 | **不能称已恢复DSP固件指令。** 无Cortex-M向量也不能反推另一具体DSP ISA；分类为数值缓冲候选，DSP核型/工具链/RTOS未知。 |
| 二级loader | F1 stage dsp不含该内部loader证明；O1的DSP RAM命名不提供PC链 | `A/dsp-followup/write-chain.md` §3：首任务10a6→46644→local1b340，扫描73200000、record+4=len/+8=dst/+20=data，筛选73340000；+1b414/+1b418 literals；复制后写500d0004/08/0c、50013090/94；caller忽略返回值 | **软件装载/启动候选有本机静态/合成指令依据，高；实际DSP PC/ISA未决。** 73340000没有在九段RAM中；当前数值块的首len00940034会让下一记录超出已认证dump，不意味着真实CPU必定reject/crash。 |
| AP im服务与DSP下载 | 社区hook证明AP能读共享RAM，但不证明它就是原厂DSP loader | `A/dsp-followup/dsp-startup.md`：AP VA311d0/31294 im读写窗口73200000..73340000；AP+30e14/+30e18 literals；调用memcpy，附近MPU_CTRL=e000ed94，不是DSP clock | **用途已区分，高。** “能向窗口copy”不能写成“本次已下载DSP”；最小动作查已有AMT im请求类型/offset/len。 |
| CP_DSP电源域 | O1列SCP pd_*与CP_DSP；F3把50013150..5f称CP/TX release线索 | `A/dsp-followup/dsp-startup.md`：SCP+b140具名表、config+b09c、switchcfg+b064、mask2、MMIO表+b0d4；local2aa0 on包含40001010/18/1c/24/0c写及ack等待。LK的CP kick-off另写50013150/54 | **板级电源/时钟/复位/隔离链与LK释放链均可定位，但“CP_DSP域”不等于DSP独立PC或reset位。** 两链实际时序、域id对应、DSP独立性未决。最小动作沿SCMI domain/client与L1C loader调用连接，不直接照社区名称标注。 |
| dump时钟与DSP时钟 | O2/O3提dump初始化4000504c..b4=40060、base+34等 | `write-chain.md`支持50020000控制序列；`dsp-startup.md`支持SCP clock/ack序列；`l1c.md`有dsp_clk相关字符串但不因此闭环 | **不同IP/不同阶段分别保留。** 样本中的数值写入和社区“clock/reset”名字不是完整clock tree；未知位名、频率与复位先后不能由magic常量填补。 |

## 7. 建议根代理纳入当前结论的收敛措辞

1. **认证样本仍是1300对应的10.00.59.40；社区1400/1600地址仅作版本化线索。** 值得保留的明确差异是本机dump base pointer local20002474、社区G31400 local20002780、N30900 local20001ddc；它们不应合成一份“通用S2结构偏移表”。
2. **修正内部配置子命令0x81→0x82。** 以本轮 `dump-command-parameters.md` 与 `parameters/` 字节/仿真证据为准；不通过OpenDJI USB命令号“验证”它。
3. **已知开发入口分三层：** 原厂AP/FreeRTOS任务与USB注册点（1300静态证据）、社区可编译M7 hook（1400/N3明确profile）、原厂L1C消息/配置链（本轮恢复）。三层之间需要逐个ABI/消息桥接；尚未形成可直接部署到1300的完整SDK。
4. **保留三类不同地址用途：** 73200000二级loader源、各buffer配置候选、现存数值采样块；73340000软件目的和控制寄存器候选。不能因后者更像入口就宣称已找到DSP reset/main。
5. **弱checksum相同只缩小差异可能性，不能认证明文等同。** F2转载O5不增加独立性；离线模拟信号链或CPU/MMIO存值测试也不增加现场硬件证据。

## 8. 本对照的未决与下一步

最值得沿当前任务继续的是：把本轮0x82路径恢复出的target/length字段、状态731b6850与完成描述关联到**已保存的实际请求/日志**。如果材料没有请求体或运行态字段，就明确结束于“字段来源/能力已恢复，本次实际参数未决”，不把默认731d8000、合成73200000或社区抓IQ的运行记录替代本机事实。

跨主题本身无需本轮全部重反编译；建议仅复核决定版本迁移边界的少数点（容器身份、local20002474加载、7301e354字段写入、1b340记录解析），其它条目保持“既有报告引述/社区线索”标签，后续每轮按一个缺口推进。

本对照的原始来源与PR/分支覆盖见同目录opendji/REPORT.md和free-visor/REPORT.md；最终远端保存以实际提交和回读为准。


## 根代理本轮直接字节复核补充

原容器身份已通过verify_export；ap.img的IM*H+0x98实际为`73 92 c3 25`（0x25c39273），长度326048；l1c.img同字段为`31 b2 c3 bf`（0xbfc3b231），长度618464，与PR6的1300行相符。这只核对这些字段，不把社区1300/1400/1600全包关系升级为完整明文字节证明。L1C2+0x669c实际为`74 24 00 20`，指向local20002474；scatter该位置初值50020000，与新版G31400的20002780不同。字段和哈希完整记录于cases/g3-s2-20261207/analysis/dsp-followup/parameters/material-coverage.json。
