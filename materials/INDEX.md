# 材料索引

本页是聊天阅读入口。原始工作区根为`/Users/oldjerry/Documents/DJI产品研究/Goggles3`；case内部导出至`cases/g3-s2-20261207/`，库存容器保留工作区相对路径。

[完整源→库路径及双哈希](source-map.tsv) · [机器可读映射](source-map.json) · [大文本/函数索引](text-index.md) · [未上传与缺失](EXCLUDED.md)

## 样本与版本

RAM清单版本：`e3t_zv902 / 10.00.59.40`。下表原始bin无变换；九段总2,080,764 B。

| 样本 | 装载VA | 长度 | SHA-256 |
|---|---|---|---|
| [lk_bllk](../cases/g3-s2-20261207/artifacts/g3_s2_final/lk_bllk.bin) | 0x61100000 | 87088 | `8896cacb4d65c8604f14b51e4893054117dbc236f1690a8c71efc6ff90e96ce2` |
| [lk_blfa](../cases/g3-s2-20261207/artifacts/g3_s2_final/lk_blfa.bin) | 0x57000 | 128 | `06721d2d9b5e8c8986d9c2c65f2a4e238f0ec61e26fce386f633d5119a52be12` |
| [ap_bllk](../cases/g3-s2-20261207/artifacts/g3_s2_final/ap_bllk.bin) | 0x400 | 326048 | `27596243cca71a0ed1b17208ad5eb2f67a7fce37beebe4526ef78aa3a922d78f` |
| [cp_bllk](../cases/g3-s2-20261207/artifacts/g3_s2_final/cp_bllk.bin) | 0x70000000 | 524288 | `ffc573f0c4b8f229c9a342c8e036bc8c13df2e578fc3511921314c2c201708a1` |
| [cp_seg1](../cases/g3-s2-20261207/artifacts/g3_s2_final/cp_seg1.bin) | 0x73078000 | 32768 | `2273fee1bc6435270e43ad454c0213f70f4ce5aa5077f6c1b4f6255b1cb9c542` |
| [l1c_bllk](../cases/g3-s2-20261207/artifacts/g3_s2_final/l1c_bllk.bin) | 0x71000000 | 524288 | `23dc6bd13ff201373b5bbd693785eca8459eebdf29fea8bd82b373bd3f24c517` |
| [l1c_seg1](../cases/g3-s2-20261207/artifacts/g3_s2_final/l1c_seg1.bin) | 0x73018000 | 295168 | `006682f47bd8a2f95d2ca72ce9791f9dd4d8e99065654e6f878761d5d47acc04` |
| [dsp_bllk](../cases/g3-s2-20261207/artifacts/g3_s2_final/dsp_bllk.bin) | 0x73200000 | 244800 | `0c9b3ed130844ee68fef72bad14e250dc60fc906bfb642fa626ba60ed5e7903d` |
| [scp_blm0](../cases/g3-s2-20261207/artifacts/g3_s2_final/scp_blm0.bin) | 0x62000000 | 46188 | `a2f2029810bd13cb8d537fb260cc982769530b3de292f2d79db09bdd3ad3a9cc` |

[manifest.json](../cases/g3-s2-20261207/artifacts/g3_s2_final/manifest.json) 自身SHA256=`94b13c7e1943266e1df38edbffbfe649f538931cf106ec357415a283510f0a75`；无独立外部期望值。

## 库存容器

| 原始容器 | 长度 | SHA-256 |
|---|---|---|
| [bootarea](../_snapshots/01.00.1300_20261203/za530_pro_fw/root_common/bootarea.img) | 131072 | `d2d6bbc6341962c3ee36be9eb47b9f8073bdc1f229b96bf026c31764cb6f4b8c` |
| [ap](../_snapshots/01.00.1300_20261203/za530_pro_fw/za530_pro/ap.img) | 326048 | `59c3ef0eca0274e4bb0573c4e553a64a77c918a858d8d8ceb0ecfedf7739c078` |
| [cp](../_snapshots/01.00.1300_20261203/za530_pro_fw/za530_pro/cp.img) | 440960 | `7bb2ac6a146c8da7e2c7691a0fead0079d95740845e9c5cfad8137f9f81fb83b` |
| [l1c](../_snapshots/01.00.1300_20261203/za530_pro_fw/za530_pro/l1c.img) | 618464 | `058d4058985046bc070e5c8862d8502ac875d1c53d3c46d82f8460f145cdafc7` |
| [dsp](../_snapshots/01.00.1300_20261203/za530_pro_fw/za530_pro/dsp.img) | 245408 | `3ada623ab03914382d00364b7e657b35239a7343fff7e8409fb27f575d97aede` |
| [scp](../_snapshots/01.00.1300_20261203/za530_pro_fw/za530_pro/scp.img) | 46816 | `baca472522e14831e13093337ad2d8f71709bfe0750c90df27ad503598d20ffa` |

## 报告与函数

| 内容 | 入口 |
|---|---|
| 基线启动总图 | [bootchain.md](../cases/g3-s2-20261207/analysis/bootchain.md) |
| 各核专题 | [LK](../cases/g3-s2-20261207/analysis/lk.md) · [AP](../cases/g3-s2-20261207/analysis/ap.md) · [CP](../cases/g3-s2-20261207/analysis/cp.md) · [L1C](../cases/g3-s2-20261207/analysis/l1c.md) · [SCP](../cases/g3-s2-20261207/analysis/scp.md) |
| 安全/容器 | [安全](../cases/g3-s2-20261207/analysis/security.md) · [容器](../cases/g3-s2-20261207/analysis/containers.md) |
| 本轮dump参数/完成描述 | [配置子命令0x82与20B发送体](../cases/g3-s2-20261207/analysis/dsp-followup/dump-command-parameters.md) · [原字节与离线验证](../cases/g3-s2-20261207/analysis/dsp-followup/parameters/validation.json) |
| 当前DSP后续 | [写入与二级装载](../cases/g3-s2-20261207/analysis/dsp-followup/write-chain.md) · [scatter目的区](../cases/g3-s2-20261207/analysis/dsp-followup/scatter-destinations.md) · [其它核排查](../cases/g3-s2-20261207/analysis/dsp-followup/dsp-startup.md) |
| 基线函数条目152条/147个核+地址 | [functions.csv](../cases/g3-s2-20261207/analysis/functions.csv) |
| 新函数片段，尚未与基线去重合并 | [scatter19条](../cases/g3-s2-20261207/analysis/dsp-followup/scatter/functions.csv) · [startup14条](../cases/g3-s2-20261207/analysis/dsp-followup/startup/functions.csv) · [writers14条](../cases/g3-s2-20261207/analysis/dsp-followup/writers/functions.csv) |
| 大文本按函数检索 | [function-text-index.tsv](function-text-index.tsv)，按核路径选择对应行 |
| 初值与仿真 | [L1C派生清单](../cases/g3-s2-20261207/analysis/cores/l1c_scatter/manifest.json) · [Unicorn比对](../cases/g3-s2-20261207/analysis/cores/scatter-unicorn-check.json) · [42例写链测试](../cases/g3-s2-20261207/analysis/dsp-followup/writers/write-emulation.json) |
| 采集与数值边界 | [捕获关联元数据](../cases/g3-s2-20261207/analysis/dsp-followup/provenance/capture.json) · [有界loader检查](../cases/g3-s2-20261207/analysis/dsp-followup/provenance/loader-record-check.json) · [读块相位边界](../cases/g3-s2-20261207/analysis/dsp-followup/provenance/phase-boundaries.json) |

## 来源与复算边界

- 原始反汇编、伪代码、xrefs和脚本分布在case的`analysis/security-data`、`analysis/cores`与`analysis/dsp-followup`，按上方索引局部读取。
- 历史采集器保留其来源字节与SHA；未声称它对应已审核的上游PR/commit。不可默认执行其ADB/USB/UART路径。
- 派生数据、初始化内存重建、合成record及仿真输入不等于本次实测RAM；报告中的核内VA/装载VA必须同时保留。
- 索引材料为稳定快照；后续研究需更新STATUS、session、相关索引和实际Git提交。

## 2026-12-08新增研究索引

- [社区固定快照与逐主题对照](../sources/community.md)。
- [本轮session](../sessions/2026-12-08-dump-parameters-and-community.md)：TBB纠错、推断边界、执行能力与交接。
- [本轮9项函数补充](../cases/g3-s2-20261207/analysis/dsp-followup/parameters/functions.csv)：保留local/load/文件offset，分析命名不冒充厂商符号。
- [本轮新增/修订材料摘要清单](research-updates-2026-12-08.json)：新文件SHA256及旧映射变更原因。

原始样本与历史采集日志未改动。write-chain.md及writers/functions.csv的0x81表述改为原字节支持的0x82；source-map保留原始source SHA，更新export SHA并登记修订原因。
