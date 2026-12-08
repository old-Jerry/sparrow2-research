# 社区来源与本机对照

本轮查询日期：2026-12-08（北京时间）。OpenDJI请求归档窗口03:12:57–03:22:32 UTC，即11:12:57–11:22:32；free-visor清单复核03:15:11 UTC，即11:15:11。JSON中的时间是客户端响应归档/批次时间，不是服务器精确处理时刻。固定版本如下；后续变化不自动进入本快照。

| 来源 | 分支/commit | PR覆盖 | 分支/fork覆盖 |
|---|---|---|---|
| [LAP87/OpenDJI](https://github.com/LAP87/OpenDJI) | main / `c140dbf24e30af73329390961a078cb39a349c94` | state=all，100/页，实际page1=11、page2=0；11 open、0 closed-unmerged、0 merged；11条均取得diff/commit/issue-review讨论，S2重点#3/#4/#5/#6/#11深入审阅 | 上游branch/commit各两页至空；41个可访问fork经parent/source确认，共53分支、17tip，其中14新增tip全部ahead且未合入固定上游 |
| [mojavemesa-lgtm/free-visor](https://github.com/mojavemesa-lgtm/free-visor) | main / `85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4` | state=all实际page1/page2均空，三种状态均0 | branch两页仅main；commit两页共4，逐一读diff；metadata fork=0，名称搜索只发现本项目与无关同名项 |

**覆盖限制：** 两个/forks endpoint均被connector白名单拒绝（HTTP400），因此用分页名称搜索加repo归属确认补充。不能排除改名、未索引、私有或删除的fork/分支。41个OpenDJI fork的all-state PR page1均空；branch page1均少于100，按短页终止，未声称实际请求这些短页的page2。只读可访问当前历史，不宣称社区全网穷尽。

## 阅读入口

- [OpenDJI审计](2026-12-08/opendji/REPORT.md)：11个PR、14个新增分支固定head、diff/讨论、未合入情况与版本冲突。
- [OpenDJI机器可读清单](2026-12-08/opendji/inventory.json)及[Schema](2026-12-08/opendji/schema.json)。
- [free-visor审计](2026-12-08/free-visor/REPORT.md)及[清单](2026-12-08/free-visor/inventory.json)。
- [逐主题本机对照](2026-12-08/crosscheck.md)：启动、核/RTOS/工具链、scatter、内存/ICC、DMA、DSP装载、时钟电源。
- [本轮本机字节结果](../cases/g3-s2-20261207/analysis/dsp-followup/dump-command-parameters.md)：0x82配置入口、参数与完成描述。

原始API/讨论/文件patch与选定源文件保存为[OpenDJI归档](2026-12-08/opendji/opendji-source-audit-2026-12-08.tar.gz)、[free-visor归档](2026-12-08/free-visor/free-visor-source-audit-2026-12-08.tar.gz)，各自archive_manifest.json和.sha256可验证。归档中的采集器/部署脚本只作来源阅读，未执行。

## 现阶段可接受的结论

1. 本机仍为G3 e3t_zv902/10.00.59.40、build29020；库存1300 AP/L1C的长度及IM*H+98实际字节匹配社区1300行。G31400/N30900地址仅为版本化线索。G31400的内部版本号在PR#3与#5存在冲突，保留两者。
2. 本机dump-base指针为L1C local20002474；社区G31400为local20002780（AP视图71202780），N3为local20001ddc（AP视图71201ddc）。只有本机第一项做了当前样本字节复核；不由分析器别名认证硬件映射。
3. PR#6用相同sum32宣称1400/1600明文字节完全相同，证据不足；合成反例见[checksum_counterexample.json](2026-12-08/opendji/checksum_counterexample.json)。这不否定作者局部兼容观察，也不声称真实固件碰撞。
4. free-visor声明采用OpenDJI main+PR4/5/6+PR11部分文件和本地修改；没有完整最终receiver tree。fork复制、转载、共同祖先不算独立验证。
5. 社区新增hook的arm-none-eabi-gcc/Cortex-M7构建目标不证明原厂各核编译器；E3T端aarch64工具不属于S2内部核。USB hook命令5/7/13与L1C内部0x82不是同一命名空间。
6. 社区RX/TX窗口命名有重叠；guard标签不能替代寄存器位定义。DSP ISA、真实入口、BootROM与现场DMA方向仍未恢复。

来源审计只认证“固定版本文件写了什么”；本机关键结论必须回到样本路径/offset/VA/bytes。原始manifest的采集来源本轮没有外部认证；静态/受控指令结果不当作新硬件实测。
