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

## 仍然未决

- **本次是否、何时、由哪个实际writer覆盖DSP暂存区，尚未实测确认。** 52110000链只证明地址/长度/控制配置，方向未知；50020000有独立dump控制链，可参数化目标73200000，但本次实参未知。
- 73340000目标区不在给定九段RAM中。尚未恢复DSP真实指令字节、ISA、reset/main/异常与IPC实现。
- 本次mode、消息0xc003/子命令0x81是否执行、运行期状态与DMA方向缺证据；静态或42例离线指令测试不能替代本次轨迹。
- BootROM代码与交接ABI、冷启动必经性、全部总线别名/寄存器位定义、有效slot/crash策略仍有缺口。

## 本次收录的后续工作

scatter目的区、启动排查、写入链三个局部报告已稳定收录，覆盖至各自列出的边界；整体DSP研究未完成。7个scatter重点派生块、L1C全部11条初始化及CP前三条有独立指令级复核；CP第4条保留未决。写入链新增42例测试仅模拟CPU/MMIO存值，不模拟DMA。

当前没有正在上传中却冒充已完成的报告。发布后的新增分析应另建session、更新本页并实际提交。首次发布与远端核验见[sessions](sessions/2026-12-08-publication.md)。
