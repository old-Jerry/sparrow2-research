# L1C 核静态分析

本报告仅针对 `e3t_zv902 / 10.00.59.40` 的已校验 RAM 转储。Ghidra 12.1.4，以 `ARM:LE:32:Cortex` / Thumb 导入；物理装载基址保持用户指定值。CP/L1C/SCP 另建只用于静态求值的低地址 byte-mapped alias，使镜像内低地址向量和绝对引用可解析；该分析映射本身不是硬件地址译码证据。`local VA` 是代码中的地址，`load VA` 是该字节在我方 RAM 转储中的地址。没有符号表的函数名为分析命名。

证据源为 `../artifacts/g3_s2_final/`；完整逐字节反汇编与所选 Ghidra 伪代码在 `cores/<镜像>/final/`。伪代码存在错误的跨数据函数边界及未恢复间接调用，不以其推测签名作为原始源码。原始源字节和控制转移为结论依据。

## 地址、入口与主循环

```text
load0x71000000 / local0向量表
  Reset local0x688
    → BLX [local0x6bc]=0x730188ad
       第二块 local/load0x730188ac (seg1+0x8ac)
       → 73037044 → 730269d0/73026aba/73026a68
       → 设置VTOR/控制寄存器 → 0x41b88 MPU/cache配置
    → BX [local0x6c0]=0x441
    → 0x440 → 0x448 scatterload → 0x5c4 C runtime
    → 0x3da4 → 0x3f2c → 0x465f8 / 0x728 / 0x100e
    配置0x48abc → 任务/IRQ表0x487e0，共26项
      cp_2_l1c 0x4433c、dsp_2_l1c 0x44450
      l1c_background 0x7304497c (seg1+0x2c97c)
      l1c_period 0x4476c、para_calc 0x4471c、measure 0x44564
      rxdfe_int 0x36f5c 等IRQ
```

| 结论 | 证据(文件:偏移/VA，字节或汇编) | 标签 | 置信度 |
|---|---|---|---|
| L1C向量是低地址链接的Cortex-M/Thumb映像 | l1c_bllk.bin:+0/load0x71000000=`78 c4 08 20 89 06 00 00`；SP=0x2008c478、Reset=0x689；+0x688 `cpsid if`、+0x68a将0置r0并从[0]装MSP | 静态(反汇编) | 高 |
| 第二块包含启动代码，不能只称参数或数据段 | l1c_bllk+0x694/local0x694 `ldr r0,[0x6bc]; blx r0`，+0x6bc=0x730188ad；l1c_seg1.bin:+0x8ac/VA0x730188ac实际Thumb代码并继续BL；详见cores/l1c_bllk/final/functions.asm | 静态(反汇编) | 高 |
| L1C具有Thumb-2、MPU/cache相关代码；M7类别有支持但精确核型号未证实 | local0x688使用32位mov.w；0x41b88进行MPU/cache寄存器操作；0x45780含set/way cache维护后DSB/ISB；不以未读CPUID断言硅核型号 | 静态(反汇编) | 高(机制)，未决(型号) |
| runtime/RTOS组织与CP相近，不能仅凭os_sysd字符串定RTOS品牌 | +0x440..0x474同16B scatterload分发；+0x5c4加载SP并调用0x3da4；PendSV0x3f4c、SysTick0x3faa；任务名os_sysd/Idle在+0x4c23c/+0x4c244 | 静态(反汇编) | 高(机制)，未决(品牌) |
| 主chunk有效0x4ec44、第二chunk有效0x480f8 | 容器核对见containers.md；本报告不将BLLK转储的其后201660B和seg1多8B作为当前程序字节 | 实测(我方 RAM 转储) | 高 |
| 调度注册表含26个28B记录，混合任务与IRQ描述符 | +0x487e0/load0x710487e0起至0x48ab8；+0x48abc的配置引用0x487e0、数量0x1a；名称/入口原值见cores/l1c-tasks.csv | 静态(反汇编) | 高 |

## 核间接口、缓冲配置与结构

| 结论 | 证据(文件:偏移/VA，字节或汇编) | 标签 | 置信度 |
|---|---|---|---|
| cp_2_l1c 与 dsp_2_l1c 是两个独立的循环接收任务 | 表+0x48a80 name=0x4c1f8、entry0x4433d；+0x48a9c name=0x4c204、entry0x44451；回调分别注册通道0x13/0x14和0x16/0x15 | 静态(反汇编) | 高 |
| 两任务以len+8分配并重组分片，然后投递目标队列10 | local0x4433c/0x44450：0x4669c收片，读取首u16长度；0x15f0分配len+8；0x2d40复制到块+8；`*block=block[3]`后0x190c(&block,10) | 静态(反汇编) | 高 |
| 可用最小wire header布局与CP一致 | 上述重组：wire+0 u16长度，wire+4首word被搬到本地消息ID字段；其余位名UNRESOLVED，不假定所有跨核包均SCMI | 推断 | 中 |
| l1c_background长期处理消息0xc001 | l1c_seg1+0x2c97c/VA0x7304497c：启动调用7301ecec、730188fc等，循环从0x13f0收消息；首word=0xc001时调用0x29778、0x67cc等更新配置并最终0xe8c释放 | 静态(反汇编) | 高 |
| 0x73200000和0x73280000是硬件缓冲配置候选，不能据基址当作DSP入口 | l1c_bllk+0x16c5c=0x73200000、+0x16c60=0x73280000；local0x16924按参数选择基址，0x16996..0x169a0将`(base+i*0x1e000)>>2`存到RAM表0x200113c0；0x16a54..0x16a68把表项及长度写硬件窗口+0x28/+0x2c | 静态(反汇编) | 高(访问)，推断(缓冲用途) |
| 参数不同会使用0x7800/0xf000/0x1e00等长度及0x1e000/0x3c000/0x7800字节间距 | local0x16924参数case分支，0x16b8c/0x16bac/0x16bd6等；先地址>>2后写，长度字段可能也以word计，不能不经硬件资料改成bytes | 静态(反汇编) | 高 |

配置表每项28B，与CP相同的已确认字段为id/name/stack/Thumb_entry。`rxdfe_int`由 `+0x488dc` 绑定入口 `0x36f5d`，`cp_2_l1c`和`dsp_2_l1c`的命名来自表中字节，不是第三方架构文档。

## scatterload、异常与日志

| 结论 | 证据(文件:偏移/VA，字节或汇编) | 标签 | 置信度 |
|---|---|---|---|
| 第二块同时保存程序与scatterload初始化数据 | 表+0x4c30c..0x4c3bc，共11条16B；例如7305b478→73100000 len3c308 handler47c，7305db78→73191f70 len24dd4 handler47c；不等于这些目的区是DSP代码 | 静态(反汇编) | 高 |
| 11条初始化可离线逐条得到声明长度，包含大量零初始化数据 | cores/scatter.py按0x47c/0x4d8/0x4f4指令实现解压/复制/清零，源均限制到有效chunk范围；输出及SHA256在cores/l1c_scatter/manifest.json；73100000输出0x3c308仅耗1934源字节；11条另用Unicorn实际执行样本handler并逐字节比对通过，见cores/scatter-unicorn-check.json（纯离线模拟，不是硬件观测） | 推断 | 中(重建数据，未与独立运行态RAM比对) |
| 多个731xxxxx目的区域是初始化RAM，不应先命名专用DSP ISA映像 | 上述表项操作是通用运行库解压/复制；73100000压缩率很高且由L1C runtime直接初始化；未找到独立DSP入口/启动调用将其定性 | 推断 | 中 |
| fault入口汇合到保存现场与持久错误记录路径 | 向量+0xc/+0x10/+0x14/+0x18分别0x66b/0x671/0x677/0x67d；local0x5e4保存r4-r11/lr/原因/MSP，literal0x61c=0x467e1、0x620=0x46885，记录后循环调用后者 | 静态(反汇编) | 高 |
| assert先维护cache，再打印、上报并写错误记录 | local0x45780以DSB/ISB与set/way操作维护cache；0x6268输出`Assert[%d]: File:%d, Line:%d`；0x61b0发送0x6046；0x61000400+0xe8/+0xec记录File/Line，最后0x12d8(0,0xcdef) | 静态(反汇编) | 高 |
| 错误收敛路径确有MMIO写，但当前不直接命名watchdog寄存器 | local0x46884向[0x48052000+0xc]写0x76，再向0x50011000+0xc/+0x30写值；literal+0x46894=0x48052000、+0x46034=0x50011000、+0x46038=0x736867 | 静态(反汇编) | 高(写入)，未决(寄存器语义) |

## 已确立

L1C第二块含实际启动函数与后台任务代码；两条核间接收任务及共享包重组机制已定位；运行库初始化表与0x73200000缓冲编程路径已复原。

## 已否定

- “L1C2只是非执行参数块”与Reset直接调用730188ac冲突。
- “0x73200000出现于DSP容器，因此一定是永久DSP指令存储”不能由本样本支持；L1C确实把该区送入缓冲配置。

## 未决

- **UNRESOLVED：0x732xxxxx寄存器窗口所属IP、buffer是否会覆盖本次DSP RAM样本。** 最小动作：只用现有日志/本地代码反向跟踪0x16924各调用点和DMA启动条件；现有静态证据证明可配置用途，未观测本次具体执行。
- **UNRESOLVED：精确CPU/RTOS版本、watchdog寄存器完整语义。** 最小动作：离线核对CPUID路径与SCP/AP相同MMIO的配置表，避免按魔数猜用途。
- **UNRESOLVED：所有射频算法与状态机。** 最小动作：由26项任务表逐个恢复分发表，重点0x36f5c、0x4476c、0x4471c；本报告没有把整套L1处理算法宣称完整还原。
