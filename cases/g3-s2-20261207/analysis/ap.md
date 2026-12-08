# AP 核静态分析

本报告仅针对 `e3t_zv902 / 10.00.59.40` 的已校验 RAM 转储。Ghidra 12.1.4，以 `ARM:LE:32:Cortex` / Thumb 导入；物理装载基址保持用户指定值。CP/L1C/SCP 另建只用于静态求值的低地址 byte-mapped alias，使镜像内低地址向量和绝对引用可解析；该分析映射本身不是硬件地址译码证据。`local VA` 是代码中的地址，`load VA` 是该字节在我方 RAM 转储中的地址。没有符号表的函数名为分析命名。

证据源为 `../artifacts/g3_s2_final/`；完整逐字节反汇编与所选 Ghidra 伪代码在 `cores/<镜像>/final/`。伪代码存在错误的跨数据函数边界及未恢复间接调用，不以其推测签名作为原始源码。原始源字节和控制转移为结论依据。

## 入口与运行组织

```text
load/local 0x400 向量表
  Reset 0x37dc
    → 0x2e97c 早期硬件初始化
    → 0x36b8 CPU/SoC 设置
    → 0xe2c → 0xe34 scatterload → 0xf98 C runtime
    → 0x27744 main → 0x29078 → 0x3a9c4 调度启动候选
  注册表 [0x864 name=app_main_task_init, 0x868 callback=0x902d]
    → 0x902c → 0x23a14 创建 main entry 任务
    → 任务配置0x48098，entry=0x27d6d
      0x27d6c → board_initialize(0x9ff8)
              → protocol_entry_init(0x2a0a4)
              → hdvt_hms_init(0x1cfcc)
              → hg_gfsk_task_start(0x1f798)
              → production_security_enable(0xdd8c, r0=1)
              → 0xa138(空) → 0x23b7c 任务退出候选
      任一步失败 → 错误日志 → 0x240e2 延时 → 重复错误循环
```

“enter main loop”是启动成功日志；不能据其断言 `0x27d6c` 自身是永久业务循环。成功路径完成任务启动后进入任务退出包装函数，实际业务分布在创建的任务中。

| 结论 | 证据(文件:偏移/VA，字节或汇编) | 标签 | 置信度 |
|---|---|---|---|
| AP 使用 Cortex-M 向量及 Thumb 状态入口 | ap_bllk.bin:+0 / VA0x400，`00 e5 06 20 dd 37 00 00`；SP=0x2006e500，Reset=0x37dd | 实测(我方 RAM 转储) | 高 |
| Reset 显式设置 VTOR=0x400，并执行三段启动调用 | +0x33dc / VA0x37dc `0549 0448 0860`；literal VA0x37f0=0x400，0x37f4=0xe000ed08；0x37e2 `bl 0x2e97c`，0x37e6 `bl 0x36b8`，0x37ea `bl 0xe2c` | 静态(反汇编) | 高 |
| 核具 Thumb-2、BASEPRI 和浮点上下文保存能力；CM7 port 路径支持 Cortex-M7 编译目标 | +0xc20 / VA0x1020 `mrs r0,psp`；VA0x1032 `vstmdb.eq r0!,{s16-s31}`；0x1044 `msr basepri,r0`；+0x4a520 / VA0x4a920 为 `portable/RVDS/ARM_CM7/r0p1/port.c`，引用VA0x3e12a、0x3e166 | 静态(反汇编) | 高(指令/构建目标)，中(精确硅核) |
| RTOS 是 FreeRTOS 家族，带 kal 封装 | +0x14f18 / VA0x15318、+0x39fa8 / VA0x3a3a8 为 tasks.c/queue.c 等 FreeRTOS路径；SVC0xfb8→0xfc4、PendSV0xfbc→0x1020、SysTick0xfc0→0x3e1c0；VA0xfc4 从当前TCB首字段恢复PSP | 静态(反汇编) | 高 |
| RVDS 字样是 port 源路径，不足以独立认定实际编译器版本 | +0x4a520 / VA0x4a920 的ASCII字节含 RVDS；未恢复可靠编译器版本串 | 未决 | 高(边界) |
| main 初始化任务、软件计时器，再启动调度 | +0x27344 / VA0x27744；VA0x27748 `bl 0x29058`、0x2774c `bl 0x31d48`、0x27756 `bl 0x3ddb8`、0x27776 `bl 0x15970`、0x2777a `bl 0x29078`；VA0x29084 `bl 0x3a9c4` | 静态(反汇编) | 高(调用)，中(语义命名) |
| 主任务入口被配置表绑定为0x27d6c | +0x47c98 / VA0x48098：name=0x4c11c(`main entry`)、stack=0x800、priority候选=0x1a、entry字段+0x14=0x27d6d；VA0x902c读VA0x9048=0x48098并调用0x23a14 | 静态(反汇编) | 高 |
| 应用启动按返回值短路并记录各模块成败 | +0x2796c / VA0x27d6c：0x9ff8→0x2a0a4→0x1cfcc→0x1f798；各返回值非0进入对应ERROR日志；VA0x27df4附近返回错误循环 | 静态(反汇编) | 高 |
| AP 初始化核间通信 | +0x9bf8 / VA0x9ff8依次调用0x21ce0、0x21656、0x30fb8、0x21d50；成功分支引用VA0xa0b8 `INFO:ipc init done`，错误返回-13/-14/-34/-45 | 静态(反汇编) | 高 |
| AP 确有软件watchdog初始化注册，不等于已证实硬件喂狗周期 | +0x430 / VA0x830=0xa3bd，+0x434 / VA0x834=0x4e6d8(`soft_wdt_init`)；+0x444 / VA0x844=`iwdg_hook_init`，callback=0x23399；+0x4a628 / VA0x4aa28=`m0_watchdog` | 静态(反汇编) | 高(注册)，未决(运行周期) |

## USB、结构与异常

USB 逻辑设备表从 **VA0x465f8 / 文件+0x461f8** 开始，共11项，步长12 B。其三字段为 `{u32 selector; u32 type_name; u32 device_name;}`；这只是可静态证明的注册布局，selector 的低/高字节与实际 USB `bEndpointAddress` 的关系尚未恢复。

| 结论 | 证据(文件:偏移/VA，字节或汇编) | 标签 | 置信度 |
|---|---|---|---|
| selector=0/0x100/0x200 对应 usb0bulk0/1/2 | ap_bllk.bin:+0x461f8 / VA0x465f8起的LE32三元组：`0,0x4a8f8,0x4a83c`；下一项`0x100,0x4a8f8,0x4a848`；下一项`0x200,0x4a8f8,0x4a854` | 静态(反汇编) | 高 |
| 第3项是video，4..10是bulk | +0x4621c / VA0x4661c=`0x300,0x4a90c,0x4a860`，字符串usb0video3；+0x46228..0x46278 / VA0x46628..0x46678对应0x400..0xa00、usb0bulk4..10 | 静态(反汇编) | 高 |
| USB管理初始化有两个实例入口 | +0x351b0 / VA0x355b0 与+0x351f8 / VA0x355f8分别向配置首字节写0或1、第二字节写2，然后调用0x354a0；初始化表名字usb_manage_init0/1在VA0x854/0x85c | 静态(反汇编) | 高 |
| 硬件端点号、方向、transfer size与各业务绑定 UNRESOLVED | 上述表只给逻辑名称与selector；本次未恢复完整USB descriptor生成链 | 未决 | — |
| HardFault/MemManage/BusFault/UsageFault共用同一异常入口 | +0x8..0x18 / VA0x408..0x418均LE32=0x121b；0x121a `mov r0,lr; bl 0x112e; bl 0x15cf8`，根据返回值可调用0x11d0，再死循环 | 静态(反汇编) | 高 |
| 异常保存结构至少包含EXC_RETURN、r4-r11、可选浮点上下文和硬件栈帧 | +0xd2e / VA0x112e起；VA0x1138 literal=0x2000b7a0；0x113a保存LR，0x113e保存r4-r11，0x1142测试LR.bit4决定s16-s31；0x114e测试LR.bit2选择MSP/PSP；0x1158保存硬件帧 | 静态(反汇编) | 高 |
| 异常结构字段偏移可确定一部分 | VA0x112e..0x11ce：+0x00=EXC_RETURN，+0x04..0x20=r4..r11，+0x24..0x63=保留/可选s16..s31；+0x64..0x83=硬件8word栈帧；尾部MSP/PSP信息受浮点帧状态影响；0x11d0读取+0xc8/+0xcc/+0xd0做恢复 | 静态(反汇编) | 高(已列固定段) |
| 日志格式化后按level分发回调并进入输出队列 | ap_bllk.bin:+0x547c / VA0x587c检查level<=8，0x58ee调用格式化0x1400，0x58f4将长度限制到0x18f；0x5904读取[level]回调并0x5912 BLX；0x591e调用0xf9c4输出 | 静态(反汇编) | 高 |
| assert日志函数本身可返回，不能统一称panic | +0x8cfc / VA0x90fc间接日志调用后 `return`；引用VA0x9128 `INFO:ASSERT...` | 静态(反汇编) | 高 |

## 已确立

AP是以0x400向量表启动的Thumb/FreeRTOS映像；主任务与USB逻辑设备注册、异常上下文保存和IPC初始化调用已定位。`CM7`是样本自身的构建目标线索，未读取CPUID。

## 已否定

- “usb0bulkN必然是硬件endpoint N”的结论没有字节依据；不能这样映射。
- “enter main loop日志等于main永不退出”的读法与其后调用链不符。

## 未决

- **UNRESOLVED：USB硬件端点与业务映射。** 最小动作：仅离线追0x354a0/0x356a4后续注册回调、恢复USB descriptor并将selector消费点与bEndpointAddress字段交叉核对。
- **UNRESOLVED：ICC消息header完整布局、SCMI客户端与mailbox MMIO。** 最小动作：沿0x21ce0/0x21656/0x21d50恢复描述符和寄存器常量；不能因SCP存在SCMI就认定AP的任一IPC包都是SCMI。
- **UNRESOLVED：watchdog触发周期、异常日志完整输出和精确compiler/CPU型号。** 最小动作：离线解0xa3bc、0x23398、0x15cf8和相关MMIO访问；CPU型号需镜像中的可靠CPUID分支/芯片资料，当前没有设备读取。
