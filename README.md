# Sparrow2 共享研究库

面向 DJI Goggles 3 `e3t_zv902 / 10.00.59.40` 的固件与启动链研究。这里保存可定位的样本、文本证据、离线分析和交接材料，供后续聊天持续读取和回写。**资料已入库不代表整个 Sparrow2 已经还原。** 仓库应始终保持 private。

## 新聊天从这里读

1. [AGENTS.md](AGENTS.md)：操作边界与证据规则。
2. [STATUS.md](STATUS.md)：当前有效结论、缺口及本轮分析完成边界。
3. [材料索引](materials/INDEX.md)：样本、报告、函数、反汇编、脚本与路径映射。
4. [启动链总图](cases/g3-s2-20261207/analysis/bootchain.md) 和 [LK完整TBB/链装分析](cases/g3-s2-20261207/analysis/lk.md)。
5. [DSP后续：装载与写入链](cases/g3-s2-20261207/analysis/dsp-followup/write-chain.md)，再读 [scatter目的区](cases/g3-s2-20261207/analysis/dsp-followup/scatter-destinations.md) 与 [AP/CP/SCP排查](cases/g3-s2-20261207/analysis/dsp-followup/dsp-startup.md)。
6. [TASKS.md](TASKS.md)：按证据依赖排序的后续任务。

首个推荐任务：只用现有文本和代码，追消息子命令 `0x81` → `0x73052818` → `0x7301e588/0x7301e354` 的参数生产者与完成描述，判断现有材料能否确定曾将目标设置为 `0x73200000`。不要从默认地址或离线仿真直接宣布本次发生覆盖。

## 内容组织

- `cases/g3-s2-20261207/`：本机样本及证据快照，保留case内部相对结构。
- `_snapshots/`：被现有分析实际使用的六个库存IM*H容器，不是整套设备文件系统。
- `materials/`：SHA-256、原工作区路径→仓库路径、文本分片索引、排除说明。
- `sessions/`：发布与研究交接、失败尝试和修订依据。
- `sources/community.md`：社区入口登记；尚未完成社区PR/commit证据收集。
- `tools/`：可在克隆后运行的完整性检查与文本索引工具。

## 复核

仅检查库内材料，Python标准库即可：

```sh
python3 tools/verify_export.py
```

进一步复算（安装相应依赖后，仍不得连接设备）：

```sh
python3 cases/g3-s2-20261207/analysis/cores/scatter.py
python3 cases/g3-s2-20261207/analysis/cores/check_scatter_unicorn.py
python3 cases/g3-s2-20261207/analysis/dsp-followup/startup/check_startup.py
python3 cases/g3-s2-20261207/analysis/dsp-followup/writers/check_writes.py
```

上述脚本可能重写对应 `analysis/` 派生结果；先阅读代码和依赖说明。部分历史Ghidra启动脚本含原工作机路径，仅作方法来源；原始 `.gpr/.rep` 不上传。历史采集器 `repo/OpenDJI/sdr/sparrow2_lk_dump.py` 含ADB/USB/UART操作，**不属于离线复核命令，默认禁止运行**。

`地址`、`local VA`、`load VA`含义以各报告为准：CP/L1C/SCP核内低地址不等于高地址转储窗口。派生数据与Unicorn结果只证明离线变换或受控指令行为，不能标为硬件实测。
