# LK：入口、调度、核启动与 AP 链装

适用：本目录九段 RAM 样本及 `manifest.json` 所记 e3t_zv902 / 10.00.59.40；`lk_bllk.bin` SHA-256 见 [integrity.json](integrity.json)。下述 `+偏移` 均相对该文件，VA=`0x61100000+偏移`。函数名为本次语义命名，不冒充原始符号。

方法：Ghidra 12.1.4 `ARM:LE:32:Cortex`、Thumb 全区上下文与向量入口；原始导出见 [security-data](security-data/)。REA generic ARM 导入只用于验证原始映射，因其没有 Cortex/Thumb 上下文，未采用其代码分析。关键控制流另以 Capstone Thumb 和原始字节逐条核对，见 [lk-focus.asm](lk-data/lk-focus.asm)；复核脚本 [collect_lk.py](lk-data/collect_lk.py) 含向量、跳表及链装序列断言。Ghidra 把不返回的调用后 literal pool 连成伪代码的部分已排除；不是实际执行路径。

## 入口到事件循环

| 结论 | 证据（文件:偏移 / VA；字节或指令） | 标签 | 置信度 |
|---|---|---|---|
| 向量初始 SP=`0x61116440`，Reset Thumb 指针=`0x61100de1`，指令入口=`0x61100de0` | `lk_bllk.bin:+0/+4 / 0x61100000/04`：`40 64 11 61 e1 0d 10 61` | 实测(我方 RAM 转储) | 高 |
| reset 有条件复制初始化区；本样本src==dst=0x6111481c而跳过复制，随后清BSS并调用lk_main | `+de0..e16 / 0x61100de0`：`ldr`、循环 `ldr/str`、`str r1,[r3],#4`、`+e12 bl 0x6110106c`；literal `+e18/+e1c=0x6111481c`，`+e20=0x61115430`；`+e24=0x61116440`、`+e28=0x61119110` | 静态(反汇编) | 高 |
| lk_main 保存 r0–r3 到 `0x61118484`，有线程调度与分阶段 init hook | `+1084 / 0x61101084`：`stm.w r4,{r5,r6,r7,r8}`；`+1088 bl 0x61101fe0`；多次 `bl 0x61100fe0`→`0x61100f4c` | 静态(反汇编) | 高 |
| LK 使用 Little Kernel 风格线程、init level、apps 表；确切编译器版本未恢复 | `+107e` 引用 `+ddc4 "Enter lk_main"`；`+1100` 入口 `0x61100fed` 与 `+1154 "bootstrap2"`；`+147c4..147eb` 两条 20B apps 记录；未找到编译器版本元数据 | 推断 | 中高（框架）；未决（编译器） |
| bootstrap2=`0x61100fec`，在 arch/platform/target 初始化后调用 apps_init | `+ff8 bl 0x61100b60`；`+100e bl 0x611001f0`；`+1024 bl 0x6110004c`；`+103a bl 0x61101168`，对应日志 `+dd83/+dd9a/+ddaf` | 静态(反汇编) | 高 |
| fastboot app 的 init 与 entry 通过记录表触发，不是 reset 直接调用 | `+147c4`：name=`0x6110de28`，init=`0x611011ed`，entry=`0x611011d1`，flags=0，stack=0；`+1168..11c0` 两轮 stride20 遍历，创建线程再 resume | 静态(反汇编) | 高 |
| fastboot entry 打印后进入命令事件循环 | `+11d6`→字符串 `+de12 "fastboot entry start"`；`+11e2 b.w 0x611076fc`；后者 `+7764` 附近读64B命令，遍历注册链并间接调用 handler | 静态(反汇编) | 高 |
| 本文件证明 Cortex-M/Thumb 及 NVIC/SCB 使用，不能单靠它唯一确定 M 型号 | `+acc cpsid i`，`+ae0..b50` NVIC/BASEPRI；`+b58=0xe000ed00`、`+b5c=0x61100000`，`VTOR=0x61100000`；无本次 CPUID 实测 | 静态(反汇编) | 高（架构）；未决（具体核型） |

调用图（箭头为已核对调用或表项；线程调度不是普通同步 call）：

```text
Reset 61100de0
  -> lk_main 6110106c
       -> thread_bootstrap_init 61101fe0
       -> run_init_hooks 61100fe0 -> 61100f4c
       -> arch_early_init 61100acc（VTOR/NVIC）
       -> platform_early_init 61100298
       -> target_early_init 61100040
       -> heap_init 611086d8
       -> timer_init 61101b0c
       -> thread_create 61101e74(entry=61100fec, name="bootstrap2")
       -> thread_detach 611022a4 / thread_resume 61101edc
       -> become_idle 611020b0 -> yield -> WFI 61100b94

bootstrap2 61100fec（调度执行）
  -> arch_init 61100b60 -> platform_init 611001f0 -> target_init 6110004c
  -> apps_init 61101168
       -> fastboot_init 611011ec -> register_commands 61108568
                                  -> transport_init 61107828
       -> shell_init 61101214
       -> app_thread 61101158 -> fastboot_entry 611011d0 -> loop 611076fc
                              -> shell_entry 61101204
```

`heap_init/timer_init/thread_*` 是根据调用参数及结构操作命名；原始未命名函数与指令均保存在 Ghidra 导出。不能用这些名字推定库版本。

## 完整 TBB 函数及 11 项分派

函数入口 `0x6110bc84`，真实代码区 `+bc84..bcc7` 与 `+bcd4..bd7b`，中间 `+bcc8..bcd2` 是11字节表，`+bcd3` 为对齐字节。完整逐指令、literal 值、全部分支见 [lk-focus.asm](lk-data/lk-focus.asm)。

| 结论 | 证据（文件:偏移 / VA；字节或指令） | 标签 | 置信度 |
|---|---|---|---|
| r5 来自调用时 r1 的分区分类 id，非容器头 type 或核号寄存器 | `lk_bllk.bin:+bc8a / 0x6110bc8a mov r5,r1`；调用点 `+8178 bl 0x61107a4c; +817c mov r1,r0; +8180 bl 0x6110bc84` | 静态(反汇编) | 高 |
| 分类函数比较分区字符串；AP=`0xb`，CP=`0xa`，L1C=`0x11`，DSP=`0x12`，SCP=`0x14` | `+7a4c..7c2d / 0x61107a4c` 的 strcmp/条件return；名字指针 `+7c78..7ca0` 指向 `modem-sparrow-*` | 静态(反汇编) | 高 |
| 减10后检查 unsigned<=10，再用TBB | `+bcbe 0a 3d subs r5,#10`；`+bcc0 0a 2d cmp r5,#10`；`+bcc2 58 d8 bhi 0x6110bd76`；`+bcc4 df e8 05 f0 tbb [pc,r5]` | 静态(反汇编) | 高 |
| 当前 bin 的 AP 表项就是 `06`；manifest 的采集方法文字不能证明这个字节保持 `57` | `+bcc8 / 0x6110bcc8`：`21 06 57 57 57 57 57 35 57 57 4b`；已校验样本 hash 不变 | 实测(我方 RAM 转储) | 高 |
| 所有有效 id 在 TBB 前先调用统一 verify/load wrapper；失败返回-1 | `+bca6 bl 0x6110bb70`；`+bcac cbz ...bcbe`；错误 `r4=-1`→`bd76`；wrapper `+bb88 bl 0x611038bc` | 静态(反汇编) | 高 |

TBB 目标计算：`target=0x6110bcc8+2*entry[index]`。分区名由 `0x61107a4c` 的返回分支而来；部分 id 虽在表范围内，当前外层 handler 已导向其它函数。

| index / 原 id | 名称或含义 | 表字节 / 目标 | 该表内动作 | 标签 / 置信度 |
|---|---|---|---|---|
| 0 / 0x0a | modem-sparrow-cp；兼容 modem-s1-cp | 21 / 6110bd0a | CP 控制寄存器序列 | 静态(反汇编) / 高 |
| 1 / 0x0b | modem-sparrow-ap；兼容 modem-s1-ap | 06 / 6110bcd4 | 回复成功、写标记、关中断/定时、固定向量表链装 | 静态(反汇编) / 高 |
| 2 / 0x0c | modem-s1-nvram | 57 / 6110bd76 | 验证后直接退出；外层不把此 id 送入此函数 | 静态(反汇编) / 高 |
| 3 / 0x0d | modem-s1-pwr / modem-sparrow-pwr | 57 / 6110bd76 | 退出；实际外层分至 SDRH 6110bc64 | 静态(反汇编) / 高 |
| 4 / 0x0e | modem-s1-rf-nvram | 57 / 6110bd76 | 退出；外层不把此 id 送入此函数 | 静态(反汇编) / 高 |
| 5 / 0x0f | modem-s1-amt / modem-sparrow-amt | 57 / 6110bd76 | 退出；实际外层分至 SDRH 6110bc64 | 静态(反汇编) / 高 |
| 6 / 0x10 | modem-pub_key | 57 / 6110bd76 | 退出；实际外层拷贝0x400B公钥资料到61118cc8 | 静态(反汇编) / 高 |
| 7 / 0x11 | modem-sparrow-l1c | 35 / 6110bd32 | L1C 控制寄存器序列 | 静态(反汇编) / 高 |
| 8 / 0x12 | modem-sparrow-dsp | 57 / 6110bd76 | 统一装载后退出，没有独立DSP kickoff | 静态(反汇编) / 高 |
| 9 / 0x13 | modem-sparrow-info | 57 / 6110bd76 | 退出；实际外层进6110bdcc | 静态(反汇编) / 高 |
| 10 / 0x14 | modem-sparrow-scp | 4b / 6110bd5e | 两个控制寄存器写2 | 静态(反汇编) / 高 |

以上每行共同证据：`lk_bllk.bin:+bcc8..bcd2 / 0x6110bcc8..d2`，分区分类字节 `+7a4c..7ca4`、外层 `+80ba..80d7 / +814c..8198`。外层另有14项 TBB，不能与本函数11项混为一张表。

下列是按指令重建的完整函数，使用已展开的 MMIO 常数。`log`、`fastboot_okay`、`verify_and_load` 为语义别名；未省略可见控制分支。并非可编译的原始源码。

```c
int secure_stage_and_dispatch(void *image, unsigned partition_id) { // 6110bc84
    int rc;
    if (partition_id == 0x11) {
        if (transfer_derived_keys_611006b4() != 0)
            log(-1, "fail to transfer key\n"); // 失败也继续
        MMIO32(0x40001078) = 2;
    }
    rc = verify_and_load_6110bb70(image);
    if (rc != 0) {
        log(-1, "verify ap image secure fail\n"); // 通用报错文本，不只AP
        return -1;
    }
    switch (partition_id) {
    case 0x0b: // 表index1，6110bcd4
        fastboot_okay_611075a8("");
        MMIO32(0x48040024) = 0x00736867;
        MMIO32(0x48040028) = 1;
        log(1, "LK Boot System End.\n");
        run_init_hooks_61100f4c(1, 0xf0000000, 0xffffffff);
        chain_vectors_61100bb8(0x400, 0, 0, 0, 0); // 终端BX，意图不返回
        UNREACHABLE;
    case 0x0a: // 6110bd0a
        MMIO32(0x40001068) = 0;
        MMIO32(0x50013150) = ~MMIO32(0x50013158) | 0x10;
        MMIO32(0x50013154) = MMIO32(0x50013158) | 0x10;
        MMIO32(0x40001064) = 0;
        log(1, "kick off cp...\n");
        break;
    case 0x11: // 6110bd32
        MMIO32(0x40001080) = 0;
        MMIO32(0x50013138) = ~MMIO32(0x50013140) | 0x10;
        MMIO32(0x5001313c) = MMIO32(0x50013140) | 0x10;
        MMIO32(0x4000107c) = 0;
        log(1, "kick off l1c...\n");
        break;
    case 0x14: // 6110bd5e
        MMIO32(0x4000406c) = 2;
        log(1, "kick off scp...\n");
        MMIO32(0x40004070) = 2;
        break;
    default: // 含其它7项以及范围外id
        return 0;
    }
    fastboot_okay_611075a8("");
    return 0;
}
```

## AP 链装状态与其它核的区别

| 结论 | 证据（文件:偏移 / VA；字节或指令） | 标签 | 置信度 |
|---|---|---|---|
| AP 的 decrypt/load 不在 `bcd4` 分支内部；已经在 `bca6` 的公共调用中完成 | `+bca6 bl bb70` 在 `+bcc4 TBB` 前；`+bcd4..bd08` 只有回复、标记、hook及chain；具体安全顺序见security.md | 静态(反汇编) | 高 |
| AP 在当前运行 LK 的处理器上用向量表链装，未使用 kick off 日志 | `+bcfe mov r0,#0x400`；`+bd06 bl 61100bb8`；`+bc0 ldr lr,[r0]; +bc4 ldr ip,[r0,#4]; +bd2 mov sp,lr; +bd4 bx ip` | 静态(反汇编) | 高 |
| 该样本最终指令跳转值为 AP Reset=`0x37dd`，参数 r0–r3 清零；当前SP改为`0x2006e500` | `ap_bllk.bin:+0 / loadVA0x400`：`00 e5 06 20 dd 37 00 00`；LK `+bca..bd4` 传参/改SP/BX | 静态(反汇编) | 高 |
| 该跳转不是普通 C call；没有在 helper 内显式写VTOR或CONTROL，也没有显式`msr msp` | `lk_bllk.bin:+bb8..bd5 / 0x61100bb8..bd5` 的完整序列；`mov sp,lr` 写当前选中的SP，不能据此额外认定MSP/PSP状态 | 静态(反汇编) | 高 |
| 启动前 hook 确定关闭IRQ及SysTick enable | `+147ec` 记录：stage=f0000000、flags=1、callback=6110012d；`+12c cpsid i`；`+130 ldr r2,[r3]; bic r2,#1; str r2,[r3]`；`+13c literal=e000e010` | 静态(反汇编) | 高 |
| CP/L1C/SCP 的kickoff没有读取 `header+90` 并把它写入一个入口邮箱；目标寄存器的芯片级名字未知 | `+bd0a..bd6e` 完整上表指令，所有store数据是0/2/位操作；不能仅凭地址命名reset/clock/bootmailbox的某位 | 静态(反汇编) | 高（写序列）；未决（MMIO定义） |
| L1C有kickoff前的额外密钥传输和`40001078=2`，且发生在验证之前 | `+bc8c` 条件分支、`+bc8e bl611006b4`、`+bc9e..bca2 str2`；与后续统一验签应分开 | 静态(反汇编) | 高 |

## 数据结构、日志、异常与 watchdog

| 结论 | 证据（文件:偏移 / VA；字节或指令） | 标签 | 置信度 |
|---|---|---|---|
| init_hook 记录长16B：`u32 level; u32 flags; Thumb fn*; char* name` | `+147ec..1481b / VA611147ec` 三条；遍历器 `+f4c..fcb` stride16，匹配flags、按level顺序调用 `[record+8]` | 静态(反汇编) | 高 |
| app 记录长20B：`name; init; entry; flags; stack_size` | `+147c4..147eb` fastboot/shell 两条；`+1168..11c1` stride20，`[+4]` init、`[+8]` entry、`[+12]` flags、`[+16]` stack | 静态(反汇编) | 高 |
| fastboot command记录为链表：`next@0; prefix@4; prefix_len@8; callback@12` | `+76fc..77e7 / VA611076fc` 循环取next、prefix/len，`+`注册函数`6110749c`为节点分配0x10B | 静态(反汇编) | 高 |
| LK日志wrapper按level过滤后走前缀和格式化输出 | `+70ea 01 28 cmp r0,#1; +70ee 07 dc bgt +7100` 等价有符号level<=1；`bl611070bc` 输出level前缀；`bl61109418` 格式化 | 静态(反汇编) | 高 |
| HardFault/MemManage/BusFault/UsageFault向量包装保存r4–r11后转C处理 | `+0c/+10/+14/+18`向量精确向量值为`61100da5,61100daf,61100db9,61100dc3`；`+da4/+dae/+db8/+dc2`：`push.w {r4-r11}; mov r0,sp; b.w` | 静态(反汇编) | 高 |
| 异常帧打印布局：r4–r11@0..1c，硬件帧r0/r1/r2/r3/r12/lr/pc/xPSR@20..3c | `+bdc..c2b / VA61100bdc` 各offset加载，与`+da4`软件入栈合并；字符串`+daed`起依次打印寄存器 | 静态(反汇编) | 高 |
| fault处理读取SCB状态与地址后`platform_halt(0,9)`；本build该路径触发AP global reset，再WFI | HardFault `+c40`读SCB+2c；MemManage `+c70`读SCB+28和+34；UsageFault `+d08`读CFSR高半；`+c5e/+cc8/+d00/+d66 bl611000e4`；`+000e4..121`→`611000bc` | 静态(反汇编) | 高 |
| panic输出caller及格式化消息后同样进入halt路径；不能仅字符串断言提供可交互panic console | `+7094..70b7 / VA61107094`：printf→vprintf→`611000e4(0,9)`；`+109da "entering panic shell loop"`仅为字符串，不足证明该路径可达 | 静态(反汇编) | 高 |
| 有watchdog复位原因命名表，尚未定位LK喂狗/配置实现 | `+d6eb/+d6fd/+d712/+d727/+d73c` 的 `glb_rst_by_*wdt*`；`61100278`读取复位原因、`61100298`引用名称表 | 未决 | UNRESOLVED；最小动作：离线追`611014a4/61101364/61100278`及MMIO引用，寻找计数器重装写入 |
| LK ICC消息格式/SCMI协议未从本次聚焦控制流中恢复 | `+bd0a..bd6e`只能证明核控制写入，不能代替IPC协议；未定位完整消息头 | 未决 | UNRESOLVED；最小动作：沿`611006b4`写入目标和各核已定位ICC消费者做双向静态追踪 |

## 冷启动与运行态的可证边界

| 结论 | 证据（文件:偏移 / VA；字节或指令） | 标签 | 置信度 |
|---|---|---|---|
| 这个LK build明确具有host装载→fastboot→AP链装通路 | reset主链、apps记录和AP分派字节均如上；来自我方采集报告的BootROM→brload过程仅作输入侧实测背景 | 静态(反汇编) | 高 |
| fastboot初始化按bootmode predicate可写`0x40005034=0x10000`，仍继续初始化transport | `+7840 bl61103720; cbnz +784a; +7846 bl611036b4`；后者`+36b6 mov #10000; str`，`+36c0 literal40005034` | 静态(反汇编) | 高 |
| LK有BootMode和slot相关字符串，不等于该采集build有可达的本地自动启动stock AP链 | `+d5e2`格式串有代码引用；`+d3b1..d5c3`多数slot提示无精确指针引用；已见主链通过fastboot表启动；版本/slot实现边界详见security.md | 静态(反汇编) | 中高 |
| 是否每次S2冷启动必经这份LK、BootROM是否另有SPI启动路径，不能由所给LK/RAM单独定论 | 无BootROM镜像、无冷启动完整执行轨迹；原始bootarea虽含分块和入口，也不是ROM消费者代码 | 未决 | UNRESOLVED；最小动作：离线提供同版本BootROM转储或已保存的无干预冷启动完整串口/USB记录；本轮不采集设备 |

## SDRH 装载命令与 `0x61000000/0x73000000` 的证据边界

| 结论 | 证据（文件:偏移 / VA；字节或指令） | 标签 | 置信度 |
|---|---|---|---|
| SDRH 外层解析与IM*H验证是两条函数链 | `lk_bllk.bin:+bba8..bc43 / VA6110bba8` 以`SDRH`检查分组，调用`61100524`命令表，再`61100074`做CRC；外层`+8156 bl6110bc64`与`+8180 bl6110bc84`分离 | 静态(反汇编) | 高 |
| 参数脚本header magic为0xcc55，后随20B命令记录 | `+524..5fb / VA61100524` 首u16比较0xcc55；计数/互补字段验证，`psVar6 +=10`为20B；`+588 sub r6,r4,#0x14`恢复记录起点 | 静态(反汇编) | 高 |
| 命令记录已识别字段：tag:u16@0，enable位@2，tag依赖的width/selector:u8@3，目标地址@4，源偏移@8，长度或值@0xc；+0x10未定性 | `+2fc..507 / VA611002fc` 按tag减0x4a36分派；+3比较8/16/32，+4目标、+8源偏移、+c值或长度；具体布局由访问指令确定 | 静态(反汇编) | 高 |
| 已识别write/OR/AND-clear/wait-set/wait-clear和copy/delay类命令；不是把SDRH整个payload当代码执行 | `+2fc..507`：tag0x4a36..3a的8/16/32位操作；0x4a3f复制；0x4a40延时；0x4a41带源偏移复制；0x4a42按样本字段条件复制；均见Ghidra真函数611002fc | 静态(反汇编) | 高 |
| `0x73000000..0x730a0000`、`0x61000800..0x61000c00`、`0x61000000..0x61000400`是该装载器的目标范围表 | `+14b30 / VA61114b30` u32：`73000000 730a0000 61000800 61000c00 61000000 61000400 00000000 00000000`；`+510/+610`引用表；`+b248..b27f`检查start<=end且被某一对界限包含 | 静态(反汇编) | 高 |
| 该表证明LK认可的参数装载窗口，不能单独证明整段SRAM大小、共享权限或所有核的总线视图 | 同上表与range-check调用；copy路径使用end=dst+len，表中上界按该实现比较`end<=limit` | 推断 | 高（边界解释）；硬件归属未决 |
| CRC路径以0x3692为初值，比较末尾2B；其确切多项式/命名本页不猜 | `+74..b3 / VA61100074`：table-driven移位异或，seed=0x3692，尾u16对比；失败打印expect/actual并返回-1 | 静态(反汇编) | 高 |

## 已确立

- TBB全函数、11项分派、三个核kickoff写序列、AP向量表链装及启动前IRQ/SysTick hook已逐字节闭环。
- AP分支的解密与装载属于TBB之前的统一验证调用；DSP分支没有独立kickoff动作。

## 已否定

- “r5就是核号/头type”“bcd4分支自身执行decrypt”“kick off三个点分别是三个函数”均不符当前指令。
- 仅凭`recovery/ey`检索命中不能证明恢复分支；本文件没有`recovery`，`ey`只是`modem-pub_key`的尾部。

## 未决

- BootROM实际交接r0–r3、冷启动必经性、MMIO位定义、LK watchdog配置与完整ICC格式均为UNRESOLVED；最小离线动作已逐项列于上表及[unresolved.md](unresolved.md)。
