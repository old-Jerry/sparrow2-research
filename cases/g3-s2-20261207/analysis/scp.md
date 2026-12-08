# SCP 核静态分析

本报告仅针对 `e3t_zv902 / 10.00.59.40` 的已校验 RAM 转储。Ghidra 12.1.4，以 `ARM:LE:32:Cortex` / Thumb 导入；物理装载基址保持用户指定值。CP/L1C/SCP 另建只用于静态求值的低地址 byte-mapped alias，使镜像内低地址向量和绝对引用可解析；该分析映射本身不是硬件地址译码证据。`local VA` 是代码中的地址，`load VA` 是该字节在我方 RAM 转储中的地址。没有符号表的函数名为分析命名。

证据源为 `../artifacts/g3_s2_final/`；完整逐字节反汇编与所选 Ghidra 伪代码在 `cores/<镜像>/final/`。伪代码存在错误的跨数据函数边界及未恢复间接调用，不以其推测签名作为原始源码。原始源字节和控制转移为结论依据。

## 核型与启动组织

```text
load0x62000000 / local0 向量：SP=0xfc00，Reset=0xe9
  local0xe8 BL 0x664
    → 初始化.data/.bss → 0x6b0
      → 0x31f8 早期平台 → 0x72c(fwk配置0xaf38)
      → 0xb08内存、0x8b0中断、0xc10模块框架
        → 0x191c(0x40)初始化64个0x30B事件
        → 各module/element init → bind round0/1 → start
        → 0x1984事件调度循环
      初始化失败 → 0x3a10错误日志 → 0x2a10 panic动作
    若框架返回 → 0x694 WFI死循环
```

| 结论 | 证据(文件:偏移/VA，字节或汇编) | 标签 | 置信度 |
|---|---|---|---|
| SCP也有Cortex-M形式的向量表，SP和Reset均低地址 | scp_blm0.bin:+0/load0x62000000=`00 fc 00 00 e9 00 00 00 59 84 00 00 d1 00 00 00`；Reset指令地址local0xe8/load0x620000e8 | 实测(我方 RAM 转储) | 高 |
| 代码与ARMv6-M/M0家族相容；不能单靠此样本区分M0和M0+ | +0xd0 `movs r0,#4; mov r1,lr; tst r0,r1; beq...; mrs PSP/MSP`；+0x150使用Thumb-1寄存器移位写NVIC 0xe000e100；+0x694 `30bf` WFI；已恢复函数中未见IT/UBFX/MOV.W/BASEPRI/浮点序列。M0字样与这组代码相互支持，但无可靠CPUID辨别值 | 推断 | 高(M0类)，未决(M0 vs M0+) |
| `[M0]`字符串不单独承担核型结论 | +0x8d80..0x8f5c日志及M0_watchdog(+0x9c98)与上述实际Thumb代码共同使用；BLM0标签本身只是容器标记 | 静态(反汇编) | 高(边界) |
| SCP不是已证实的FreeRTOS映像，具有独立模块事件框架 | local0xc10调用0x191c(0x40)、初始化modules/elements，绑定两轮并start，再0x1984事件循环；内部日志名字__fwk_module_init(+0x9094)、__fwk_thread_init(+0x92c8)、fwk_thread_put_event(+0x92dc) | 静态(反汇编) | 高(框架)，未决(工具链版本) |
| reset数据初始化后进入框架；常量限定了零初始化范围 | local0x664..0x68c；literal+0x698=0x4b0、+0x69c=+0x6a0=0xaf38（相同源目的跳过copy）；+0x6a4=0x8fc、+0x6a8=0xb46c、+0x6ac=0，即清零0xb46c..0xbd67 | 静态(反汇编) | 高 |

## 事件、SCMI与电源域

| 结论 | 证据(文件:偏移/VA，字节或汇编) | 标签 | 置信度 |
|---|---|---|---|
| 事件对象固定0x30B，来自可复用对象池 | local0x191c按count×0x30分配并每0x30B挂入free链；0x1b80检查后从free链取对象，0x320c复制0x30，再按上下文放入两个pending链 | 静态(反汇编) | 高 |
| 事件字段最低可确认布局 | local0x1b80/0x1984访问：+0x04源/发送者ID候选，+0x08目标ID，+0x10 response标志，+0x11 response_requested，+0x12 notification，+0x18事件ID，+0x20..0x2f 16B参数；前三名称为推断，位移为静态事实 | 静态(反汇编) | 高(位移)，中(语义名称) |
| 调度器按notification选择模块回调 | local0x1a20..0x1a3c：以事件+8查module，读module+0x30(notification)或+0x2c(event)后BLX；请求响应时交换源目标并设置response=1；循环在0x19fa..0x1ae2 | 静态(反汇编) | 高 |
| SCMI header和payload由transport_ops分别读取 | local0x4408，通道上下文步长0x18；transport_ops来自ctx+8，调用ops+8读header、ops+0xc读payload；读取失败分别引用+0xa588/+0xa5b0日志 | 静态(反汇编) | 高 |
| 当前实现按header[17:10]分协议，按header低10位传给handler | local0x4478 `ldr r3,[sp,#8]`；0x447a `lsls r2,r3,#14`、0x447c `lsrs r2,#24`，得(protocol=(header>>10)&0xff)；0x4480/0x4484得header&0x3ff；0x4486/0x4488保存到ctx+0x10/+0x14 | 静态(反汇编) | 高 |
| 不支持的协议会返回-1的4B响应 | local0x44c2..0x44de引用+0xa5d8日志，stackstatus=-1，调用ctx+0xc回调发送4B；协议回调错误会引用+a5fc日志 | 静态(反汇编) | 高 |
| SCMI通道最小结构为24B | local0x4408..0x44de：+0未知，+4 transport/service ID，+8 ops_ptr，+0xc response_fn，+0x10 protocol，+0x14 dispatch_message_field；ops+8/+c为读取函数指针 | 静态(反汇编) | 高(布局)，中(ID名称) |
| 电源命令表将pd_get/pd_set/pd_list绑定实际函数 | 表+0xb400=`0x9a58,0x9a58,0x2505`；+0xb40c=`0x9a60,0x9a68,0x26b5`；+0xb418=`0x9a98,0x9aa0,0x24f9`；即入口local0x2504/0x26b4/0x24f8 | 静态(反汇编) | 高 |
| 存在SCMI Power Domain处理与错误分类，但实际电源域位定义未全部恢复 | +0xab88为`SCMI Power Domain Management Protocol`；local0x2d8c将0xffffffda..0xffffffec映射到mem_repair/idle/rst/iso/clk/sw超时日志；0x6328电源模块start | 静态(反汇编) | 高(路径)，未决(全部位定义) |

## watchdog、异常与日志

| 结论 | 证据(文件:偏移/VA，字节或汇编) | 标签 | 置信度 |
|---|---|---|---|
| M0_watchdog有板级配置地址0x40002000 | +0x9c98字符串`M0_watchdog`；+0x9ca4配置名指针、+0x9cac=0xb1e8；+0xb1e8=0x40002000 | 静态(反汇编) | 高(配置)，中(MMIO用途) |
| watchdog异常回调带一次性闸门，打印、dump后解除/确认寄存器 | local0x79ec：检查状态0xbb7c为0，引用+0xabb0 `m0 wdt exception`；状态++；0x2048→0x5f8→0x20b0；从参数取register_base，写base+4=0、base+0xc=0x76；重复调用不重复dump | 静态(反汇编) | 高 |
| 通用fault根据EXC_RETURN.bit2选择MSP或PSP，不保存不存在的M7浮点帧 | +0xd0..0xe4上述tst/MRS/BL0x3d8；+0x3d8逐word输出stacked R0/R1/R2/R3/R12/LR/PC/xPSR，并输出LR与stack ptr，再调用0x620 dump stack、0x2a10 | 静态(反汇编) | 高 |
| fault后不应被误称必定WFI停机：还会触发框架panic动作 | local0x3d8最后0x2a10→0x20b4(0x20)，再local0x464死循环；初始化返回后才有local0x694 WFI loop；两条路径不同 | 静态(反汇编) | 高 |
| 有单独panic console | local0x3708设置prompt指针为+0x9fdc `panic_console#`、引用+0x9fec `enter scp panic console`，开启串口/控制台条件轮询；它是独立路径，不因字符串存在就认定所有panic自动进入 | 静态(反汇编) | 高 |
| 日志API按级别bitmask筛选并经模块接口输出 | local0x42c8检查level非0、level<=0x10且为单一bit、format非NULL；根据logger配置bitmask筛选；0x3a10提供框架错误记录包装 | 静态(反汇编) | 高 |

## 已确立

SCP是与M0类ARMv6-M相容的低地址Thumb固件；模块/事件循环、SCMI协议分发、电源命令回调、watchdog异常和寄存器栈dump均有静态调用证据。

## 已否定

- 不能把 `0x62000000` 当SCP reset向量的数值；样本实际Reset=0xe9。
- 没有证据把SCP说成AP同一FreeRTOS实例；其0x30B事件池与模块框架是独立实现。

## 未决

- **UNRESOLVED：精确Cortex-M0 vs M0+、编译器版本。** 最小动作：仅离线找CPUID常量比较、编译器元数据；若固件不含辨别信息，必须保留未知。
- **UNRESOLVED：SCMI transport的所有mailbox物理地址及AP客户端关联。** 最小动作：从ctx+8的ops表和板级module配置反推实例，每个MMIO地址要保留配置来源；不能按SCMI规范猜本芯片邮箱。
- **UNRESOLVED：全部电源域id→寄存器位、watchdog超时和reload流程。** 最小动作：继续解0x26b4/0x5904及M0_watchdog module ops表；当前只确认已列写入和异常流程。
