```text
                    DJI Goggles 3 / e3t_zv902 / 10.00.59.40
BootROM [未提供ROM代码；交接寄存器/冷启动选择 UNRESOLVED]
   :  bootarea.img IM*H@file+0400，头+90=61100de1
   :  chunk BLLK → 61100000，BLFA → 00057000（地址由chunk指定）
   v
LK / Thumb  Reset=61100de0，向量SP=61116440
  -> lk_main 6110106c -> 调度线程 bootstrap2 61100fec
  -> apps_init 61101168 -> fastboot_entry 611011d0 -> command_loop 611076fc
        |
        +-- modem-pub_key -> RAM61118cc8 / callback611079c8
        |                    -> 公钥身份hash / PRAK与派生key注册
        +-- SDRH 参数 -> 6110bba8 -> 61100524 -> 命令写入/复制 + CRC
        |
        `-- IM*H -> 6110bc84 -> 6110bb70 -> 611038bc -> 6110b078
                           [启用签名路径：header hash/RSA-3072]
                           [antirollback hook=return0]
                           [scramble/payload处理 -> chunk+10目的地址]
                           [digest核对；字段匹配容器密文payload]
                            |
                            +-- SCP 62000000 -> MMIO4000406c/70=2
                            |     核内向量Reset=000000e9（Thumb）
                            +-- DSP 73200000 -> 仅装载，无此处独立kickoff
                            |     本RAM样本为四路s16数值；真实DSP程序未确立
                            +-- L1C 71000000 + L1C2 73018000
                            |     MMIO序列6110bd32 -> 核内Reset00000689
                            |     -> BLX730188ad -> C运行库scatter-load
                            +-- CP 70000000 + CP2 73078000
                            |     MMIO序列6110bd0a -> 核内Reset000005d9
                            `-- AP 00000400 -> TBB index1/id0b → 6110bcd4
                                  -> 标记48040024/28
                                  -> hook6110012c：IRQ off / SysTick off
                                  -> chain61100bb8：SP=[400], BX [404]
                                  -> AP Reset000037dd，SP2006e500
                                      -> C运行库装载 / FreeRTOS任务

“:”为输入材料支持的交接关系，非已取得BootROM实现；核内低地址与
高地址转储视图分列，不能把两者简单相加当成已证实的总线硬件别名。
```

# Sparrow2 离线启动链与各核分析入口

本轮严格离线：未连接设备、未刷写、未启动目标固件、未修改 `DOC/`、`repo/` 或原始镜像。仅对运行库scatterload handler做了Unicorn受控离线指令仿真，并与Python重建逐字节比对，未模拟整条启动或硬件。报告、脚本、派生数据与Ghidra数据库均在本 `analysis/` 下；未读取 Git 历史或提交变更。采集过程来自用户提供的 `report.md`，没有当作本轮重新执行的事实。

**这批材料可以还原 LK 装载/启动控制、各 MCU 核的入口与若干业务链；不足以把 BootROM 或 DSP 的整套运行逻辑补齐。尤其 DSP RAM 区有运行期数值缓冲特征，不能把其哈希正确与其仍为可执行固件混为一谈。** 每项缺口在 [unresolved.md](unresolved.md) 给出最小离线动作。

## 样本完整性

| 项目 | 结果与证据 | 标签 | 置信度 |
|---|---|---|---|
| 9个RAM bin逐一复算SHA-256与长度 | 9/9 OK，与原 `artifacts/g3_s2_final/manifest.json` 全部匹配；完整值见[integrity.json](integrity.json) | 实测(我方 RAM 转储) | 高（字节一致性） |
| manifest.json自身哈希 | `94b13c7e1943266e1df38edbffbfe649f538931cf106ec357415a283510f0a75`；未提供外部期望值，仅复算记录，不能独立认证其来源 | 未决 | 哈希值高；来源认证UNRESOLVED |
| 6个IM*H库存容器payload摘要 | [containers.md](containers.md)列出文件区间；均匹配头+0xa0，覆盖未解密payload；不是对RAM明文的认证 | 静态(反汇编) | 高 |
| RAM dump声明范围 | AP/CP/L1C主块及CP2/L1C2有超出chunk声明的尾部；详见[容器长度表](containers.md) | 静态(反汇编) | 高 |

证据标签固定四种：`实测(我方 RAM 转储)`表示所给RAM字节及其可复算统计，不代表本轮观察了设备；`静态(反汇编)`包含容器字节解析与反汇编；`推断`表示解释；`未决`项明确为UNRESOLVED。各文档所用函数名均为分析命名，非自动恢复的厂商源码符号。

## 关键结论

| 结论 | 证据（文件:偏移 / VA；字节或指令） | 标签 | 置信度 |
|---|---|---|---|
| BLFA的`0x57000`由镜像chunk记录指定；不能把初次搬运归因LK | `bootarea.img:+4e0` BLFA记录，`+4f0=00 70 05 00`；首BLLK目的`+4d0=00 00 10 61`；BootROM代码未提供 | 静态(反汇编) | 高（地址）；搬运实现未决 |
| 头+0x90并非所有样本统一的load base | `bootarea.img:+490=e1 0d 10 61`，正好等于`lk_bllk.bin:+4` Reset；chunk目的为61100000 | 静态(反汇编) | 高 |
| LK Reset→lk_main→bootstrap2→apps→fastboot已逐段连通 | `lk_bllk.bin:+e12 bl6110106c`、`+1100`入口61100fed、apps记录`+147c4`、`+11e2 b.w611076fc`；[lk.md](lk.md) | 静态(反汇编) | 高 |
| 三个kickoff都在同一函数`6110bc84`，用常量/位运算写MMIO，不是把头+90放入口邮箱 | `lk_bllk.bin:+bd0a..bd6e / VA6110bd0a..bd6e`，完整展开见[lk.md](lk.md)；具体MMIO位定义未决 | 静态(反汇编) | 高 |
| TBB的r5来自分区字符串分类，先减0xa，再映射11项 | `lk_bllk.bin:+8178 bl61107a4c; +817c mov r1,r0; +8180 bl6110bc84`，`+bc8a mov r5,r1`，`+bcbe subs r5,#a`；表`+bcc8`为`21 06 57 57 57 57 57 35 57 57 4b` | 静态(反汇编) | 高 |
| AP分支是统一验证/装载后的同核链装，目标取固定0x400向量表 | `lk_bllk.bin:+bca6 blbb70`在TBB前；`+bd06 bl61100bb8`；helper `+bc0/+bc4`读取SP/Reset，`+bd2 mov sp,lr; +bd4 bx ip` | 静态(反汇编) | 高 |
| CP/L1C/SCP使用低地址向量值；物理存放地址不是其向量入口数值 | `cp_bllk.bin:+4=d9 05 00 00`，`l1c_bllk.bin:+4=89 06 00 00`，`scp_blm0.bin:+4=e9 00 00 00`；转储基址分别70000000/71000000/62000000 | 实测(我方 RAM 转储) | 高 |
| L1C第二块确实含启动代码，不是可任意省略的数据附件 | `l1c_bllk.bin:+694 ldr r0,[6bc]; +696 blx r0`，`+6bc=ad 88 01 73`；目标`l1c_seg1.bin:+8ac / VA730188ac`；[l1c.md](l1c.md) | 静态(反汇编) | 高 |
| AP入口日志“enter main loop”本身不证明main任务永久循环 | AP main任务初始化回调与后续函数级分析见[ap.md](ap.md)，目标任务入口VA27d6c；实际常驻通信依赖所建任务/回调，不将日志当控制流 | 静态(反汇编) | 中高 |
| `no key slot`是注册空槽耗尽错误；两类槽各8条，实际BSS槽内容未转储 | `lk_bllk.bin:+b2e4..b37c`，`+b35c`打印；RSA表61116808 stride340，对称表61118208 stride40；[security.md](security.md) | 静态(反汇编) | 高 |
| 启用签名的路径先验header签名，再处理scramble/payload | `lk_bllk.bin:+b1b2 blacd0`失败返回，过关后`+b12c bl03a14`及`+b1d4 blae64`；mode0另有不启用签名/解密的代码分支，实际mode未观测 | 静态(反汇编) | 高 |
| 当前antirollback hook是常量成功，不能据日志认定版本防降级实际生效 | `lk_bllk.bin:+3a10/+3a14 / VA61103a10/14`均`00 20 70 47`；[security.md](security.md) | 静态(反汇编) | 高 |
| DSP导出不能直接作为已确定ISA的固件分析 | `dsp_bllk.bin:+0..3bc3f / VA73200000..7323bc3f`全部s16在±1448，四路交错、精确饱和；L1C `+16c5c=73200000`并配置缓冲；[dsp.md](dsp.md) | 推断 | 中高（缓冲候选）；DSP核型未决 |

## 地址空间：只列可证内容

| 地址/范围 | 当前可证角色 | 证据（文件:偏移 / VA） | 标签 | 置信度 |
|---|---|---|---|---|
| `0x00000400` | AP向量表/装载目的，LK链装传入此固定地址 | `ap_bllk.bin:+0`向量；`ap.img:+d0` chunk目的；`lk_bllk.bin:+bcfe mov r0,#400` | 静态(反汇编) | 高 |
| `0x61000000` | SDRH参数装载允许窗口之一，不能据此命名整个SRAM总线归属 | `lk_bllk.bin:+14b40`=61000000、`+14b44`=61000400；`+b248`范围检查 | 静态(反汇编) | 高 |
| `0x61100000` | LK这段RAM字节的存放/执行视图；LK自己写VTOR指向这里 | `lk_bllk.bin:+b58=e000ed00`、`+b5c=61100000`，`+acc`之后SCB+8写入 | 静态(反汇编) | 高 |
| `0x62000000` | SCP BLM0装载目的；SCP链接视图从低地址开始 | `scp.img:+d0`=62000000；`scp_blm0.bin:+0/+4`=fc00/e9；不认定所有620xxxxx为本核私有 | 静态(反汇编) | 高 |
| `0x70000000` | CP BLLK装载目的；代码向量Reset=5d9为核内低地址 | `cp.img:+d0`=70000000；`cp_bllk.bin:+4`=5d9 | 静态(反汇编) | 高 |
| `0x71000000` | L1C BLLK装载目的；代码向量Reset=689为核内低地址 | `l1c.img:+d0`=71000000；`l1c_bllk.bin:+4`=689 | 静态(反汇编) | 高 |
| `0x73000000` | SDRH允许写入区起点，另有CP/L1C绝对地址段；整体共享/访问权限未决 | `lk_bllk.bin:+14b30..34`=73000000/730a0000；`+b248`范围检查；不能把允许区与物理RAM大小混为一谈 | 静态(反汇编) | 高 |
| `0x73018000` / `0x73078000` | L1C2 / CP2独立chunk目的；含可执行Thumb/运行库及压缩装载内容 | `l1c.img:+f0` / `cp.img:+f0` 目的；L1C reset间接调用及scatter表见[l1c.md](l1c.md)、[cp.md](cp.md) | 静态(反汇编) | 高 |
| `0x73200000` | dsp.img chunk目的，同时被L1C缓冲配置引用；dump内容有强数值信号特征 | `dsp.img:+d0`，`l1c_bllk.bin:+16c5c`，`dsp_bllk.bin`全段统计 | 静态(反汇编) | 高（地址复用）；执行身份未决 |

不同核的低地址分析别名由Ghidra为解析已存在指针而建立，不是芯片总线映射实测；本轮没有足够资料把上述范围唯一归类为TCM、共享SRAM、专用DSP存储或访问权限矩阵。

## 报告与可复核产物

| 文件 | 内容 |
|---|---|
| [lk.md](lk.md) | 完整TBB函数、11项分类、AP链装、kickoff寄存器、reset/main/apps、SDRH/异常 |
| [ap.md](ap.md) | AP入口、运行库、任务、USB接口、ICC与异常边界 |
| [cp.md](cp.md) | CP入口、CP2、运行库、通信/业务函数与边界 |
| [l1c.md](l1c.md) | L1C入口、L1C2/scatter-load、DFE/ICC及缓冲配置 |
| [scp.md](scp.md) | SCP向量/核型证据、SCMI/电源域及事件循环 |
| [dsp.md](dsp.md) | 全量字节/字宽/周期/熵分析、候选排序与DSP ISA未决 |
| [security.md](security.md) | 公钥/验签/解密/KDF、槽表、mode、antirollback/crash/slot边界 |
| [containers.md](containers.md) | 原始头/chunk、哈希覆盖与转储超出区间 |
| [functions.csv](functions.csv) | 核、地址、语义名、职责与证据；未知项不伪造函数地址 |
| [unresolved.md](unresolved.md) | 按用户问题逐项覆盖与最小离线验证动作 |

`functions.csv` 的“地址”列优先采用核内执行VA（已去Thumb bit0）；“装载VA”另列对应转储字节地址。CP/L1C/SCP主块的两列不同是有意区分，绝非新增硬件映射结论。第二块中本来就是绝对地址的函数保留其绝对VA。

## 已确立

LK主链、TBB全函数、三个kickoff的实际写入、AP同核向量链装、chunk源/目标/长度、核心安全分支与槽注册语义均有字节证据；四个MCU镜像的入口与启动装载链有独立报告。所有9个RAM文件与清单逐一匹配。

## 已否定

头+0x90通用于load base、DSP等长必为代码、`no key slot`等于lookup miss、antirollback字符串等于有效版本比较，以及单凭主循环日志认定永久循环，均不能作为本样本结论。

## 未决

BootROM消费者/交接细节、冷启动必经性、硬件总线别名/寄存器位定义、DSP真实可执行内容、当时mode/key-slot占用及有效slot/crash策略仍未决。完整最小离线动作与各核覆盖边界见[unresolved.md](unresolved.md)。不把自动反编译的缺失边、字符串或猜测补成确定流程。
