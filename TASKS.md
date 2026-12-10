# 下一步任务（按证据依赖排序）

## 本轮已完成的静态边界

原任务1的入口纠错及参数消费/完成描述部分已完成：[参数报告](cases/g3-s2-20261207/analysis/dsp-followup/dump-command-parameters.md)。本样本写侧0x81返回，0x82才进入配置；Q+4/Q+8值流、执行条件、28B本地块/20B发送体与逻辑通道0x14已定位。**实际生产者、现场target/length和本次是否覆盖仍未决，不标作整项实际归因完成。**

原任务8已完成当前可访问快照：[社区清单](sources/community.md)。fork API受限，名称搜索及归属验证有明确覆盖边界；不宣称取得所有删除/私有历史。

在通用 SoC 文档维度（见 [docs/README.md](docs/README.md)、[Phase 6 交接](sessions/2026-12-09-phase6-rfic-dsp-subop-offline-deepdive.md)、[Phase 7 交接](sessions/2026-12-09-phase7-w26-dsp-encoding-and-probe5-sync.md)、[Phase 8 交接](sessions/2026-12-09-phase8-w27-probe5bc-rfic-11pages-sync.md)、[Phase 9 交接](sessions/2026-12-10-phase9-w28-pll-52mhz-5of5-lock-and-dual-dump-sync.md)、[Phase 10 交接](sessions/2026-12-10-phase10-w29-probe9ab-dual-rfic-sync-and-rffe-sync.md)、[Phase 11 交接](sessions/2026-12-10-phase11-w30-oq09-rxdfe-tp-dsp-rffe-offline-sync.md)、[Phase 12 交接](sessions/2026-12-10-phase12-w31-oq10-50013-oq07-tp-dsp-stub-sync.md)、[Phase 13 交接](sessions/2026-12-10-phase13-w32-probe10-sync.md) 与 [Phase 14 交接](sessions/2026-12-10-phase14-w33-probe11-sync.md)），原任务 1、3、5、7 的静态/实测边界已进一步闭合或收窄：**`OQ-02` 与 `OQ-06` 已关闭**；**双路 RFIC (`p0` + `p1`) 真实 `52 MHz/+64/2^21` 公式与 5.8G/2.4G 全活体锁相已闭环**；**W30–W33 闭合 `OQ-09` 四大断链（实测 `0x611184B4..F0` pre 全 0）、`0x50013140/58=0xFFFFFFFF`、`0x48058100..80` 配比、`GPIO0` 门控 RFFE 排除、`0x731B6850` 运行期参数区、`0x52045000` 23/23 实机全同及 `DUMP Ch0 × TP B[0]` 实抓 `0x55AA` 遥测真帧**；下一阶段全面转入高自主权双线深度战役（打通 `DUMP Ch1`/`RXDFE0` 真 I/Q、定位 FEM 真实供电链与 DSP ISA 解码）。

| 顺序 | 任务 | 依赖/交付 | 纯离线可完成性 |
|---|---|---|---|
| 1 | 从CP端消息0x542/逻辑通道0x14追完成描述消费者，并反向定位0x82请求生产者及73052980注册/间接调用边 | dump-command-parameters.md、parameters/byte-evidence.asm；交付两端字段对应、实际存放/转发路径和未恢复边 | 可继续离线；若现场值未保存仍须UNRESOLVED |
| 2 | 恢复52110000 IP的数据方向与各mode长度单位 | 16924/16ccc、msg c003、已有寄存器定义；不可与50020000或52081000混同 | 可离线追代码；硬件位定义可能缺材料 |
| 3 | 查既有离线附件中的73340000转储、释放L1C前的732明文，或0x82请求/0x542完成体/运行态D-C-MMIO快照 | 先校验身份、版本与采集阶段；g3_s2_rest DSP副本与final同字节，不算独立前后快照 | 本轮禁止设备补采；已有附件没有则保持阻塞 |
| 4 | 有可靠DSP程序字节后再识别ISA/入口/调用图 | 任务3或其它可认证明文；不能把当前s16数值强按DSP ISA反汇编 | 依赖新增离线材料，当前阻塞 |
| 5 | 沿L1C二级loader的73340000/500d寄存器恢复精确启动约定 | 原始1b340、首任务调用链、已有SoC定义；区分软件目的与真实执行入口 | 可离线继续；最终硬件定义可能缺失 |
| 6 | CP第4条scatter源/目的现有状态问题 | cp.md、scatter-unicorn-check；严格解码失败不等于样本坏 | 部分可离线，可能缺原始状态 |
| 7 | BootROM/冷启动、ICC完整路由、USB端点与watchdog剩余边 | unresolved.md；逐函数推进；25队列总数等社区主张须本机核证 | 部分可离线，缺ROM/状态的项保持未决 |
| 8 | 建立1300专用开发符号/ABI表与社区hook差异表 | 本机20002474与G31400的20002780/N3的20001ddc分开；社区工具链不是原厂编译器证明 | 可离线；不构建硬件部署/不运行采集器 |
| 9 | 需要时增量更新社区PR和分支清单 | sources/2026-12-08中的固定SHA/分页记录；1400-1600明文等同须独立字节/强哈希比较 | 只读联网；本轮快照已完成，不把未知私有历史视为不存在 |

任务当前均未被本轮标为“正在进行”。下一轮先读远端STATUS及HEAD，认领一个具体缺口；完成后更新对应结论、STATUS、session和索引，运行直接相关离线验证并实际提交/回读。不要把合成输入当现场实参。
