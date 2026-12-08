# 2026-12-08：dump参数入口纠错、完成描述及社区来源审计

## 范围、基线与能力

用户授权本轮持续离线研究并回写私库，禁止设备连接/刷写/硬件操作。本轮只使用GitHub读取、云端Linux文件/进程、局部Capstone解码与Unicorn受控执行；未访问用户Mac、本地IDA/Ghidra、串口、USB或ADB。私库保持private。

开始时实际读取 `README.md`、`AGENTS.md`、`STATUS.md`、`TASKS.md`、`materials/INDEX.md`，均固定 **main @ ecacc4543f147e9ce19bdb0cc7281a5dba1728ac**。随后按材料索引读取write-chain、L1C及相关局部汇编。STATUS没有在办任务标记，TASKS优先项是旧标号“0x81”的参数生产/完成描述；本轮选择此项，不改动原始样本和别人工作。

| 能力 | 本轮实际确认 |
|---|---|
| 私库读取 | GitHub连接成功，repo metadata为private并报告pull/push权限；固定分支/commit/tree均实际读取 |
| Git CLI | 可运行，但普通GitHub ls-remote因缺少用户名/凭据失败；未把工具权限冒充CLI已登录 |
| 本地执行 | 云端Linux x86_64，Python3.12、git、objdump可用；原环境没有Ghidra/IDA/arm-none-eabi-objdump |
| 局部分析 | 安装capstone包5.0.9（模块自报5.0.7）、Unicorn2.1.4于临时依赖目录；使用认证样本原字节，未重反编译 |
| 回写路径 | 使用GitHub Git Data API创建blob/tree/commit并带expected SHA更新ref；不用force。提交前重查远端，最终保存以实际远端回读为准 |

完整基线取得519 blobs / 573 tree entries。按远端mode重建本地Git index后，`git write-tree`得到 **74539035a2ec8c28714d509d5c3e11b865f97186**，与基线Git commit的tree完全一致。没有伪造本地commit作为远端提交；固定SHA来自已授权API。

下载过程一度采用GitHub提供的短期raw URL；自动审批拒绝了后续批量请求，理由是URL携带私库短期token，被视为敏感凭据携带的外部请求。已停止该通道；余下14个文件通过GitHub连接直接取得内容并离线落盘，没有绕过拒绝、没有要求用户公开仓库，短期URL未保存。272个文本分片按已核实原文本和原索引重建，再逐一核对SHA256/Git blob SHA。

## 本轮结果

1. **修正旧入口0x81→0x82。** 原样本S+3a836的TBB数据`58 05 5a 62 6b 70 79 86 1f 2d`，减81后的index0落到730528e6返回，index1才落到73052840。根代理计算、另一代理独立原字节复核及12个离线dispatch输入一致。限定为本样本写侧73052818，不泛化到其它命名空间或读侧。
2. **恢复参数消费链。** M+12 bit0选择写侧；M+14 u16子命令，M+16 u16长度，Q=M+18。Q+4目标/Q+8长度经D731b6850和C20007eb4原样写默认窗口5002002c/28；enable=0和mode0/point2具有不同路径。
3. **恢复完成描述。** 本地28 B为`542,1c,14,542,1,start,length`；452a0跳过前8 B，用20 B发送体`14,542,1,start,length`。handle槽20007d60与cp_2_l1c登记的逻辑通道14关联。start与length有分支，固定头拷贝地址731d7c00不会自动随target移动。
4. **明确缺口仍在生产者和现场值。** 73052980上游未恢复；在有效chunk半字对齐直接分支、原始块/11个scatter派生中的绝对指针搜索无对应上游命中，不能推出不可达。九段RAM不含现场D/C/H/MMIO快照，五个已有采集日志没有相关命令/完成证据；本次writer、时刻、参数仍未决。
5. **社区来源收拢。** OpenDJI固定c140dbf、11条all-state PR均open，发现并验证41个fork/53分支，14新增tip与上游compare为ahead；free-visor固定85a52d0、4提交/无PR。保留API白名单造成的fork/tags覆盖缺口及分页终止条件。
6. **社区判断降级与版本分离。** sum32相同不证明1400/1600明文相同；合成反例不是固件碰撞。free-visor混合多PR/本地改动且转载同一来源，不作独立验证。1300本机指针20002474与G31400的20002780/N3的20001ddc分开；社区工具链只证明新增hook的编译目标。

详细证据、文件偏移、VA、字节、标签/置信度、冲突和最小验证动作见[新报告](../cases/g3-s2-20261207/analysis/dsp-followup/dump-command-parameters.md)、[社区清单](../sources/community.md)及[逐主题对照](../sources/2026-12-08/crosscheck.md)。

## 排除的假设与失败尝试

- 旧报告把TBB减数81当成有效case编号；完整表否定这一推法。原始汇编未变，仅修正解释和任务入口。
- 线性反汇编把表字节解成Thumb指令，不将其并入可达代码。
- 普通Git clone/ls-remote没有认证能力；改由已授权GitHub读取，不声称clone成功。
- 第一次合成enable=0测试因未映射40005000而停止。原始PC7301e308确有该写入，增加普通模拟内存映射并记录后通过；这是模拟环境缺页，不是设备错误，也不意味着已解释硬件位功能。
- 审查指出28 B是本地块而非此发送调用的wire长度；增补452a0原指令检查，确认20 B取值。最终脚本执行7304f830原指令，取消草稿的该helper桩。
- 默认target731d8000、可配置target73200000、社区使用相似窗口、日志kick-off，均不能单独确定现场writer。没有把这些推断提升成实际运行证据。
- “相同32位checksum唯一标识明文”“多个fork重复表述是独立验证”均不采纳。版本冲突保留双方来源；未编造完整DSP架构。

## 实际验证

初始 `tools/verify_export.py` 已通过：227源映射、9 RAM/6容器、152基线函数条目、417相对链接、272文本分片、519文件排除/凭据模式检查。基线tree一致性另行核对。原manifest来源未有外部独立认证，这些检查只证明已给定材料内部完整性。

新增[检查脚本](../cases/g3-s2-20261207/analysis/dsp-followup/parameters/check_dump_parameters.py)先校验全部9 RAM和11条既有scatter输出，再完成12个dispatch/边界检查、6个参数流场景、4个完成场景（各两次调用）、2个发送包装器检查。消息/标志/cursor/MMIO初值全部合成；日志和发送边界使用显式桩；MMIO只保存内存值，未建模DMA/RTOS调度/ICC物理链路。结果见[validation.json](../cases/g3-s2-20261207/analysis/dsp-followup/parameters/validation.json)。

独立审查另逐一核对12个既有汇编片段的1093条指令字节，与认证RAM相符。没有运行Ghidra。旧42例write-emulation.json和原始样本/采集日志没有改写或重跑。

最终版本的新脚本已独立重跑，validation.json及byte-evidence.asm与待提交文件逐字节一致。两个社区归档已逐成员重算摘要：OpenDJI209成员（包含与外部一致的manifest自身）、free-visor30成员；敏感字段/带签名URL检查通过。diff检查保留原TSV的CRLF格式并通过。写回前再次运行完整性/链接检查，并读取远端HEAD/STATUS确认并发。远端提交SHA和保存确认只以最后的真实API回读结果为准；本文件不预填未知commit或PR。

## 修改组织与交接

- 当前入口/结论：README、STATUS、TASKS、write-chain.md、writers/functions.csv。
- 新专题及可复算产物：analysis/dsp-followup/dump-command-parameters.md与parameters/。
- 来源：sources/community.md、sources/2026-12-08中的逐主题对照、可读清单和有摘要的原始归档。
- 索引：materials/INDEX.md、EXCLUDED.md、source-map.json/tsv及本轮材料摘要清单。两项旧报告修订保留原source SHA，更新export SHA和原因；原始字节不变。

**下一轮最值得继续的一项：** 以L1C逻辑通道0x14发送的20 B `0x542`完成体为起点，定位CP接收者，反向追0x82请求生成者和73052980注册/调用边。交付两端字段表、固定调用证据及现场值是否有落盘路径。若没有已保存现场材料，就停在静态接口闭环，继续把实际writer/target标为UNRESOLVED；本轮禁用设备边界不因交接自动解除。
