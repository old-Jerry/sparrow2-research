# CP 核静态分析

本报告仅针对 `e3t_zv902 / 10.00.59.40` 的已校验 RAM 转储。Ghidra 12.1.4，以 `ARM:LE:32:Cortex` / Thumb 导入；物理装载基址保持用户指定值。CP/L1C/SCP 另建只用于静态求值的低地址 byte-mapped alias，使镜像内低地址向量和绝对引用可解析；该分析映射本身不是硬件地址译码证据。`local VA` 是代码中的地址，`load VA` 是该字节在我方 RAM 转储中的地址。没有符号表的函数名为分析命名。

证据源为 `../artifacts/g3_s2_final/`；完整逐字节反汇编与所选 Ghidra 伪代码在 `cores/<镜像>/final/`。伪代码存在错误的跨数据函数边界及未恢复间接调用，不以其推测签名作为原始源码。原始源字节和控制转移为结论依据。

## 地址、入口与调度

```text
我方dump load VA 0x70000000，代码local VA 0
  Reset local0x5d8 (load0x700005d8)
    CPSID if → MSP=[local0] → BLX [0x60c]=0x34a5
    → 0x34a4：VTOR=0、FPU/MPU/cache相关初始化
    BX [0x610]=0x441
    → 0x440 → 0x448 scatterload → 0x524 C runtime
    → 0x2db4 → 0x2dd0 → 0x25fc0 NVIC/SysTick复位
                            → 0x678 初始化向量分发表
                            → 0xf4a 创建初始任务/切换上下文
    配置表0x685c4 → 任务/IRQ表0x68400，共16条
      os_sysd 0x1dba；hlc 0x3654；l1c2cp 0x3bcc；ap2cp 0x34ec
      log_recv 0x353c；lmac 0x3da4；mac_rx 0x3ea0；hmac 0x3b3c
```

| 结论 | 证据(文件:偏移/VA，字节或汇编) | 标签 | 置信度 |
|---|---|---|---|
| CP向量按核本地低地址链接，不是0x700005d9向量值 | cp_bllk.bin:+0 / load0x70000000：`f0 82 06 20 d9 05 00 00`；+0x5da/local0x5da=`mov.w r0,#0; ldr r1,[r0]; msr msp,r1`；0x34b0..0x34b4向VTOR(0xe000ed08)写0 | 静态(反汇编) | 高 |
| 确属Cortex-M/Thumb-2并具浮点上下文路径；精确M4/M7型号未定 | +0x5d8/load0x700005d8 `73b6` CPSID if；+0x2df0/load0x70002df0 PendSV保存r4-r11并测试LR.bit4；+0x34bc设置CPACR浮点权限；+0x33ac函数执行MPU配置和cache维护 | 静态(反汇编) | 高(指令族)，未决(型号) |
| 存在ARM scatterload运行库形态，不能据此独立认定实际编译器版本 | +0x440/local0x440 `bl 0x448`；+0x448用16B记录ldm r10!,{r0-r3}再BX handler；+0x47c解压、+0x4e0复制、+0x4fc清零 | 静态(反汇编) | 高(机制)，推断(工具链家族) |
| RTOS具有消息任务、SVC/PendSV/SysTick，未找到足以命名具体RTOS版本的身份 | +0x2c/0x38/0x3c向量=0x5f7/0x2df1/0x2e67；表+0x68420指向字符串os_sysd；0x132c消息接收调用见各任务；与AP FreeRTOS port不同 | 静态(反汇编) | 高(机制)，未决(品牌/版本) |
| 有效主chunk仅0x6967c，不分析其后RAM尾部为本镜像代码 | cp_bllk.bin dump长0x80000；容器BLLK长度0x6967c，详见containers.md；本报告引用均在该有效范围或CP2有效范围 | 实测(我方 RAM 转储) | 高 |

## 任务、ICC与消息布局

表 `cp_bllk.bin:+0x68400 / load VA0x70068400` 共有16条28B记录；完整原值见 `cores/cp-tasks.csv`。可确定布局：`+0 u32 id; +4 name_ptr; +8 stack_size; +0xc Thumb_entry; +0x10 flags/priority组合值; +0x14 arg_or_irq; +0x18 arg`。末三字段的全位定义未恢复，不给未经验证的优先级解释。

| 结论 | 证据(文件:偏移/VA，字节或汇编) | 标签 | 置信度 |
|---|---|---|---|
| HLC是消息驱动的协议状态机 | 表+0x684fc={id0xb,name0x690d8(`hlc`),stack0xffc,entry0x3655}；local0x3654先调用0x13d00、0x16670，再循环0x132c取消息、0x13008检查、按首word分发；ID例0x201/0x204/0x502/0x511/0x740/0x754 | 静态(反汇编) | 高 |
| l1c2cp实现分片接收→重组→队列分发 | 表+0x68534 entry=0x3bcd；local0x3bcc调用0x29ed0以通道0x14/0x13注册，等待ready；0x29f04接收，首u16长度，分配len+8，0x2b92复制至分配块+8，完成后首word取自块+0xc，再0x174c投递 | 静态(反汇编) | 高 |
| ap2cp任务等待共享端点就绪，然后轮询/等待并投递 | 表+0x68550 entry0x34ed、name0x69100(`ap2cp`)；local0x34ec循环0x1a38c检查两端、0x1f78等事件/0xd44延时、0x26034投递 | 静态(反汇编) | 高 |
| 通道描述符有最小可确认布局 | local0xc1fc、0xc260、0xc2bc共同检查`desc+0xc`字节等于1、读`desc+0`状态；0xc228读+4双重解引用，0xc286读+8双重解引用；+4/+8分别供不同收发primitive | 静态(反汇编) | 高 |
| 公共传输包可恢复有限header | local0x3bcc的`*(u16*)fragment`用于总长；copy目的=allocated+8；`allocated[0]=allocated[3]`；HLC0x3654按allocated+0分发、+0xb单字节标记、业务参数通常从+0x10读取 | 静态(反汇编) | 高(字段访问)，中(业务命名) |
| 线包最短解释：+0 u16长度，+2未知，+3链路/实例标志，+4 u32消息ID，+8业务体 | local0x3c48 `ldrh r4,[r0]`确定长度；0x3c66将目的加8；0x3cc0/0x3cc2将块+0xc拷至块+0；0x3cde读取块+0xb，0x3654分发块首word，由此推出；标志具体含义未完全恢复 | 推断 | 中 |
| log_recv有0x64f5魔数和长度字段，按状态重组日志帧 | 表+0x684e0 entry0x353d；local0x353c循环接收，检查首u16=0x64f5、第二u16总长，检查byte+9.bit6，再0x2b92重组，0x3268消费；512B局部buffer见函数栈帧 | 静态(反汇编) | 高 |
| lmac/mac_rx/hmac分别使用独立队列分发表 | 表+0x6856c/0x68588/0x685a4 entry=0x3da5/0x3ea1/0x3b3d；回调内持续0x132c取消息、按ID调用MAC处理后0xdc8释放 | 静态(反汇编) | 高 |

## 初始化数据与错误路径

| 结论 | 证据(文件:偏移/VA，字节或汇编) | 标签 | 置信度 |
|---|---|---|---|
| C runtime会初始化本地RAM并处理第二块 | 表+0x69168..0x691b8，共5×16B；第一条`691b8,20000000,1c04,47c`；第三条`7307977c,20001c04,9ec,4e0`；第四条`20001c04,7307977c,13f0,47c` | 静态(反汇编) | 高 |
| 前两条初始化数据可由样本解码到声明长度 | `cores/scatter.py`按+0x47c指令逐条重写，内含3个assert夹具；输出20000000长度0x1c04、2006ec00长度0xd14；耗源1172/42 B，哈希见cores/cp_scatter/manifest.json；其中前三条另用Unicorn执行样本原始handler独立比对逐字节通过，见cores/scatter-unicorn-check.json | 推断 | 中(离线重建，非运行态RAM观测) |
| 第二块原地展开步骤未能可靠复原 | 第四条尝试在已导出seg1上解码，于源20001d09处出现距离0且已产生254B；严格向后引用解码模型在该条停止，不提供完整输出；距离0在实际CPU上可能读取既有目的内存，因此这不是原样本损坏证明。RAM源是否曾被展开覆盖未定 | 未决 | — |
| HardFault/MemManage/BusFault/UsageFault用1/2/3/4原因码汇合 | 向量+0xc..0x18=0x5b9/0x5bf/0x5c5/0x5cb；local0x5b8 `mov.w r0,#1; b 0x550`，后续同样原因2/3/4；0x550保存r4-r11、lr、r0、MSP并调用literal0x580=0x2b581 | 静态(反汇编) | 高 |
| assertion会保留首次错误与3个额外参数并触发RTOS错误消息 | local0x612e0检查状态首byte，0x60e52格式化`Assert[%d]:File:%s, Line:%d`；state+0x40/+0x44/+0x48保存参数；最后0x1214(0,0xcdef) | 静态(反汇编) | 高 |

## 已确立

CP以低地址视图启动，运行多任务消息RTOS；HLC/MAC、L1C与AP通信、日志接收的任务入口及其主循环已定位。第二块参与运行库scatterload。

## 已否定

- 原始向量Reset值不是0x700005d9；高地址是装载视图，不能混写为向量值。
- 0x6967c之后的RAM尾部不因有代码或字符串就属于当前CP镜像。

## 未决

- **UNRESOLVED：准确CPU/RTOS/编译器型号。** 最小动作：离线补查CPUID访问、RTOS身份数据；当前仅能限定Cortex-M Thumb-2及对应调度机制。
- **UNRESOLVED：CP2原始压缩源是否已被运行态覆盖。** 最小动作：本case的artifacts/g3_s2/cp_seg1.bin及cp_bllk.bin已与final校验为同字节，不能补足该缺口；只查不同采集时间点的已保存RAM快照并比较CP2+0x177c，或保留未决，当前禁止连设备。
- **UNRESOLVED：watchdog和SCMI独立客户端。** 最小动作：从初始化配置及错误收敛函数0x2b580反向追MMIO/回调；未找到身份不等于镜像不存在这些功能。
- **UNRESOLVED：所有消息ID的完整业务语义与各任务创建时序。** 最小动作：由已定位队列分发表和16项配置继续离线交叉引用，而非按文件名猜协议。
