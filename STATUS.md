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

## 仍然未决

- **本次是否、何时、由哪个实际writer覆盖DSP暂存区，尚未实测确认。** 52110000链只证明地址/长度/控制配置，方向未知；50020000有独立dump控制链，可参数化目标73200000，但本次实参未知。
- 73340000目标区不在给定九段RAM中。尚未恢复DSP真实指令字节、ISA、reset/main/异常与IPC实现。
- 本次mode、0xc003消息链及独立0x82写侧路径是否执行、运行期状态与DMA方向缺证据；静态或离线指令测试不能替代本次轨迹。
- BootROM代码与交接ABI、冷启动必经性、全部总线别名/寄存器位定义、有效slot/crash策略仍有缺口。

## 本次收录与验证边界

scatter目的区、启动排查、写入链三个局部报告已稳定收录，覆盖至各自列出的边界；整体DSP研究未完成。7个scatter重点派生块、L1C全部11条初始化及CP前三条有独立指令级复核；CP第4条保留未决。写入链新增42例测试仅模拟CPU/MMIO存值，不模拟DMA。

本轮新验证先检查九段RAM和11个既有scatter输出身份，再执行12个dispatch、6个参数场景、4个完成场景、2个发送包装器检查；输入全部合成，MMIO只是内存，未运行DMA、设备或完整ICC。完整初始快照519文件的Git tree与远端相符。

本轮参数消费端/完成格式已闭环；73052980上游生产者仍未恢复，九段RAM不含现场参数结构或窗口寄存器，五个现存采集日志也未找到相应事件证据。当前未登记其它进行中的任务；下一轮认领前仍须重新读取远端。过程与交接见[本轮session](sessions/2026-12-08-dump-parameters-and-community.md)。首次发布与远端核验见[首次session](sessions/2026-12-08-publication.md)。
