# 问题覆盖与 UNRESOLVED 清单

本轮范围：原始RAM/库存容器离线反汇编；仅对scatterload handler做隔离的Unicorn指令仿真，不连接设备或启动整机固件。下表“已回答”只指列明的函数/范围；不表示整个固件所有业务都已穷尽。每个缺口的最小动作均限已有材料或补充离线样本，不授权硬件操作。

## A：启动链逐项覆盖

| 问题 | 覆盖状态 / 已取得证据 | 标签 | 置信度 / 尚缺最小动作 |
|---|---|---|---|
| A1 BootROM→LK、BLFA搬运 | 部分：`bootarea.img:+490`入口61100de1；`+4d0/+4f0` chunk目的61100000/57000；`lk_bllk.bin:+0`向量SP/Reset。[containers.md](containers.md) | 静态(反汇编) | 高（字段）；UNRESOLVED（消费者和ABI）。需现有同版BootROM代码或已保存的ROM执行记录，找chunk解析及最后branch；不能在LK反向补造ROM |
| A2 reset→lk_main/bootstrap2/fastboot | 已回答：`lk_bllk.bin:+e12 bl6110106c`、线程entry61100fed、apps表147c4、entry11d0→76fc。[lk.md](lk.md) | 静态(反汇编) | 高；保留未恢复原始符号/编译器版本 |
| A3 kick off cp/l1c/scp | 部分：三个case全在6110bc84，写序列`+bd0a/+bd32/+bd5e`完整；未读头+90当mailbox。[lk.md](lk.md) | 静态(反汇编) | 高（指令）；UNRESOLVED（位名与硬件复位入口选择）。需已有SoC寄存器头/ROM对同寄存器访问，并追各核复位映射 |
| A4 AP不同链装 | 已回答：`+bca6`公共验证/装载后，`+bcd4`成功应答/标记/IRQ及SysTick hook，`+bd06`固定400向量链装，`+bd4 bx ip`。[lk.md](lk.md) | 静态(反汇编) | 高；CONTROL/MSP/PSP最终状态不可由helper未出现的操作补定 |
| A5 各地址空间/第二块 | 部分：chunk目的与各核低地址向量、CP2/L1C2启动/运行库与scatter表；LK SDRH目标允许区表`+14b30`。[bootchain.md](bootchain.md) | 静态(反汇编) | 高（用途/引用）；UNRESOLVED（共享SRAM/TCM/总线别名/权限）。最小动作：沿已定位MPU/地址转换初始化与绝对引用核对，不用基址加法替代硬件映射 |
| A6 冷启动 vs 运行态 | 部分：本build主链进入host fastboot，能同核链装AP；没有证实独立stock AP自动冷启动路径。[lk.md](lk.md) | 未决 | UNRESOLVED：需要已有完整无干预冷启动记录或BootROM启动选择代码；“没有recovery字符串”也不能证明所有版本没有恢复模式 |

## B：逐核覆盖

下面每格给出报告位置与剩余边界。详细函数地址、字节和局部调用图以对应报告和导出为准；所有“未决”均为UNRESOLVED。

| 核 | 核型/工具链/RTOS | 入口→初始化→循环 | 接口 | 结构 | 异常/错误 | 最小离线后续动作 |
|---|---|---|---|---|---|---|
| LK | Cortex-M/Thumb与LK式框架证据；具体M型号/编译器版本未决 | reset/main/bootstrap2/apps/fastboot已连通 | fastboot命令与transport；完整ICC/SCMI、watchdog配置未决 | apps20B、hook16B、command16B、SDRH记录20B、异常帧 | fault/panic/halt/reset链已定位 | 用[lk.md](lk.md)的611014a4/01364/00278及各核对端追watchdog/ICC；CPUID只可查已有样本 |
| AP | [ap.md](ap.md)；FreeRTOS/ARM_CM7端口路径属于构建目标证据，不能代替硅片型号实测 | reset→运行库→初始化表→main entry任务；日志与实际退出/调度分开 | usb0bulk逻辑表/ICC等有局部链；硬件端点地址映射未闭环 | USB逻辑描述表与任务配置有字段证据 | 异常/错误链详页；未声称覆盖所有业务错误 | 从已定位USB逻辑表调用者继续追到实际descriptor `bEndpointAddress`与控制器endpoint配置；不要把逻辑索引当USB编号 |
| CP | [cp.md](cp.md)；低地址向量/Thumb与运行库证据 | reset、CP2及scatter-load有分析；全部HLC/RRM状态机未穷尽 | ICC/HLC/RRM的局部实现；完整消息协议未闭环 | scatter表与已定位业务记录 | handler/错误日志链详页；完整异常恢复策略未决 | 沿报告已定位ICC receive callback和HLC/RRM分派表逐项反编译，先证明真实入口可达，再解消息字段 |
| L1C | [l1c.md](l1c.md)；Thumb/运行库/中断任务证据 | reset→730188ac→runtime/scatter-load；后续任务有局部图 | CP/L1C/DSP与DFE路径及73200000缓冲配置 | scatter16B记录与DFE地址/长度表 | fault/错误与CRC/DFE边界详页 | 追FUN16924使能调用链、scatter解码后目的区的真实消费者；地址731xxxxx本身不足证明DSP归属 |
| SCP | [scp.md](scp.md)；M0兼容证据与M0/M0+精确区分边界 | 低地址reset/init/SCMI与事件处理见详页 | SCMI、电源域、watchdog等局部链 | 消息字段/电源域表以详页证据为限 | 异常/错误路径详页；所有protocol实现未穷尽 | 逐protocol handler对照调用参数恢复status/返回值和域ID；确切M型号需CPUID/构建配置/ROM证据 |
| DSP | [dsp.md](dsp.md)；本RAM块不是已识别DSP ISA样本 | 未决，不能给无依据reset/main函数 | 对端访问可证，DSP自身IPC/wdt/log未决 | 四路s16 stride8是数值候选结构 | 未识别DSP指令，不能编造异常处理 | 优先找已有“解密后其它核未运行”的快照或有效离线明文；继续核对L1C scatter派生块消费者，先确认内容身份再选ISA |

各核业务链只要没有证明callback注册/线程入口/中断入口与实际分派边，就保留推断或未决；字符串只用于导航。Ghidra自动生成的函数名、伪代码类型或rodata伪函数不构成额外证据。

## C：安全链逐项覆盖

| 问题 | 覆盖状态 / 字节证据 | 标签 | 置信度 / 尚缺最小动作 |
|---|---|---|---|
| C1 公钥来源/PRAK/no-slot | fastboot公钥RAM61118cc8闭环；eFuse group路径和另一编入材料分支；RSA-3072及两类8槽API。[security.md](security.md) | 静态(反汇编) | 高（代码）；实际mode/slot内容及BootROM自身信任根未决。最小动作：只查已有更宽RAM/BSS或现有console中的状态，不从字符串推断RPMB |
| C2 TIER/scramble/验后解 | 启用签名分支RSA在payload前；scramble16B处理与0x49318000硬件数据通路已连通；头digest匹配密文payload。[security.md](security.md) | 静态(反汇编) | 高（调用/字节）；AES具体mode/hash内部tap未决。最小动作：已有寄存器定义或已知明密文离线固定向量匹配，不把比较时刻当摘要输入范围 |
| C3 antirollback/slot/crash | 03a10/03a14字节00207047；crashcnt映射611cb000与通用record/CRC写回；未证实计数阈值/切槽活跃链。[security.md](security.md) | 静态(反汇编) | 高（stub/映射）；有效状态机未决。最小动作：现有boot_info/crashcnt容器字段解析，再沿消费函数证明递增与阈值；不把通用record序号当崩溃数 |
| C4 三组安全字符串 | 006b4中四KDF label与DJI-SAAK受保护分支、eFuse groups14..17与临时材料处理均有代码。[security.md](security.md) | 静态(反汇编) | 高（位置/用途）；精确全部算法模式/最终消费者未完全恢复。最小动作：沿最终复制目标的各核引用与已有算法向量验证 |

## 跨报告重点未决

| ID | UNRESOLVED | 下一步最小验证动作 |
|---|---|---|
| U01 | BootROM是否每次冷启动必经本LK、ROM→LK r0–r3/SP约定、BLFA实际搬运函数 | 分析已有同版ROM转储或既存冷启动轨迹；没有则保持缺口 |
| U02 | CP/L1C/SCP核内0地址与物理高地址的完整硬件别名/复位映射 | 沿启动映射寄存器及相关SoC头文件，关联已给向量和chunk地址 |
| U03 | kickoff寄存器的厂商位名/clock/reset/mailbox定义 | 精确核对40001064..80、50013138..58、4000406c/70在已有SDK/ROM中的读写，不按地址臆造名字 |
| U04 | DSP dump是否在本次导出前被DFE覆盖、原DSP指令存储位置 | 核对已有stage/dump时间记录，追L1C FUN16924使能链及派生块消费者；必要材料是已有未覆盖快照 |
| U05 | DSP ISA/reset/RTOS/主循环/IPC/异常 | 先获得经认证可执行内容，再选ISA；当前数值缓冲不能产生函数图 |
| U06 | AP usb0bulk逻辑编号到USB endpoint number/address的真实映射 | 从逻辑表实际消费者追到USB descriptor和controller配置调用，按`bEndpointAddress`字节核对 |
| U07 | 各核完整ICC消息头、命令表、ring索引和所有分派状态 | 从本次已定位发送/接收回调做端到端双向字段匹配，不能只凭日志名恢复结构 |
| U08 | SCP精确M0/M0+型号与全部SCMI protocol/domain实现 | CPUID/编译配置/ROM离线证据确认型号；逐个handler与域描述表字段核对 |
| U09 | LK实际安全mode、key-slot当时占用 | 只查已有0x61116680及0x61116808..61118408转储/console状态；本九段不含该BSS |
| U10 | 硬件AES mode及hash取值tap，RSA padding精确规范 | 片上寄存器定义 + 固定明密文/签名向量离线比对；保留已确定RSA-3072和密文digest字段 |
| U11 | 有效slot/crash counter实体字段、阈值、持久化策略 | 解析已有boot_info/crashcnt记录、找出真实字段消费链；仅通用CRC/递增序号不够 |
| U12 | 所有核watchdog配置/喂狗/复位恢复闭环 | 从已找到名称与寄存器访问回到入口/周期任务，明确计数器与重装写；对未定位者保持未决 |
| U13 | 精确编译器版本、库版本和厂商原函数名 | 只从可验证构建元数据/匹配库指纹恢复；ARM/RVDS路径属于线索，不生成版本号 |
| U14 | manifest.json自身的独立完整性认证 | 需采集时已保存的外部签名/可信SHA-256；本次复算只能记录当前文件身份 |

## 已确立

所有已回答项都有原文件偏移、地址视图及字节/反汇编；九个RAM哈希与六容器payload摘要通过，完整函数与容器数据保存在本目录。问题A/B/C均已明确覆盖程度，不以报告文件齐全表示全部运行逻辑已完全恢复。

## 已否定

不将字符串当执行证明、不将物理基址加法当已证实总线映射、不将自动反编译的伪函数当slot状态机、不将数值缓冲强按DSP指令解释。

## 未决

U01–U14及各核报告的细分项仍为UNRESOLVED，执行对应最小动作需要所列离线材料；本轮不连接设备补采，不隐藏这些缺口。
