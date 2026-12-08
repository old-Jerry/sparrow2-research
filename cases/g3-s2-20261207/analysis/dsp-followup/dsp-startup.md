# DSP 启动追踪：AP 访问窗口、CP 假命中与 SCP 电源路径

本页范围：只读追踪 AP/CP/SCP 中通向 DSP 的入口、搬移、reset/clock 控制。未改旧报告、原样本或共享数据库，未联网、未连接设备；没有对 `dsp_bllk.bin` 数字区盲反汇编。AP/CP/SCP 使用已有 Ghidra 12.1.4 Thumb 分析，数据库副本和本次定点导出仅在 `startup/`。三核绝对地址含义沿原报告：AP load/local base=`0x400`，CP load base=`0x70000000`但local alias=0，SCP load base=`0x62000000`但local alias=0；alias是分析映射，非硬件译码证明。函数名为分析命名。

```text
AP AMT nvram request
  request[0] 选择 amt.bin / rf_nvram / im
    read callback table  local0x493f8 → im_read  local0x311d0
    write callback table local0x49410 → im_write local0x31294
      im offset+len <= 0x140000
      → 临时关闭MPU → memcpy(0x73200000+offset ↔ request buffer) → 打开MPU
      [本段没有DSP入口寄存器写入]

CP file+0x59c30 四字节 00 00 20 73
  实际跨 mov.w r0,#0 / strb r0,[r4,#0xc] 两条指令
  [排除“CP持有0x73200000常量”这条线索]

SCP board CP_DSP element（board驱动表index1）
  name@local0x9c3c → config@0xb09c → switchcfg@0xb064
    mask=2 → 寄存器表@0xb0d4（0x40001008..0x40001034）
  pd_set / framework state callback → 0x5880
    on → 0x2aa0：power/clock/reset/isolation控制及ack等待
    off→ 0x2c8c：idle握手 → 0x2bcc：关闭顺序
  [电源控制不等于已知DSP程序PC；此段不搬移程序、不写DSP入口]
```

## 结论与精确字节证据

| 结论 | 证据（原文件:偏移 / local VA / load VA；字节或指令） | 标签 | 置信度 |
|---|---|---|---|
| AP 两个0x73200000均为真实literal，和上界0x73340000组成im访问窗口 | ap_bllk.bin `+0x30e14 / VA0x31214=00 00 20 73`，`+0x30e18 / VA0x31218=00 00 34 73`；第二对`+0x30ed8/+0x30edc / VA0x312d8/0x312dc`同值。对应消费者`VA0x311d4: ldr r7,[0x31214]`和`VA0x31298: ldr r7,[0x312d8]` | 静态(反汇编) | 高 |
| read方向是从0x73200000+offset复制到调用者buffer；write方向相反；函数没有DSP PC寄存器访问 | ap_bllk.bin `+0x30dfc / VA0x311fc: bl 0x2dc28`；`VA0x31200: adds r1,r4,r7`，`VA0x31204: mov r0,r6`，`VA0x31206: bl 0x1970`。write `+0x30ec4 / VA0x312c4: adds r0,r4,r7`，`VA0x312c8: mov r1,r6`，`VA0x312ca: bl 0x1970`。0x1970为已有memcpy实现；两段完整边界见字节导出 | 静态(反汇编) | 高 |
| 这两函数是AMT nvram服务的im回调，而不是已闭环的DSP启动函数 | ap_bllk.bin `+0x48ff8..4900f / VA0x493f8..4940f`读表为函数`31189,3123d,311d1`及名称指针`4d4a8,4d498,4d4a4`；写表`+0x49010..49027 / VA0x49410..49427`为`3124d,31305,31295`及同3名称。名称原字节`+0x4d0a8=amt.bin`、`+0x4d098=rf_nvram`、`+0x4d0a4=im`；消费者0x432c/0x4518复制表并按request[0]间接调用，带`INFO:amt_read/write_nvram`日志 | 静态(反汇编) | 高 |
| 临时关闭/打开的是Cortex-M MPU_CTRL，不是DSP clock控制 | ap_bllk.bin `+0x2d828 / VA0x2dc28`开始`bff34f8f bff36f8f`（DSB/ISB），`VA0x2dc34: bic r1,r1,#1`，`VA0x2dc38: str r1,[r0]`；literal`+0x2d83c / VA0x2dc3c=94 ed 00 e0`即0xe000ed94。恢复0x2dc40令r0|1并写同地址 | 静态(反汇编) | 高 |
| CP+0x59c30的4B等于0x73200000只是跨指令巧合，不能作为地址引用 | cp_bllk.bin `+0x59c2e / localVA0x59c2e / loadVA0x70059c2e: 4f f0 00 00 = mov.w r0,#0`；紧接`+0x59c32 / localVA0x59c32 / loadVA0x70059c32:20 73 = strb r0,[r4,#0xc]`。四字节窗口+59c30由前指令末2B和后指令2B拼成 | 静态(反汇编) | 高 |
| SCP存在实质CP_DSP板级配置，并非只有孤立字符串 | scp_blm0.bin `+0x9c3c / loadVA0x62009c3c=43 50 5f 44 53 50 00`；板级表`+b140=3c9c0000`指向name，`+b148=9cb00000`指向config。config+b09c三word=`2,b08c,0`；b08c两word=`b064,b078`；switchcfg+b064前3word=`0,2,b0d4`。各word均保留原始little-endian | 静态(反汇编) | 高 |
| CP_DSP通用driver控制mask=2；电源/clock/reset/isolation地址由板级表提供 | scp_blm0.bin `+0xb068 / loadVA0x6200b068=02 00 00 00`；`+0xb0d4..b103 / loadVA0x6200b0d4..6200b103`十二u32依次`40001008,4000100c,40001028,40001010,40001014,4000102c,40001018,4000101c,40001030,40001020,40001024,40001034`。消费者local0x2aa0从switchcfg+4取mask、+8取表指针，各控制offset见下一节 | 静态(反汇编) | 高 |
| pd_set可调用相同on/off路径；不能从CP_DSP名字推出DSP独立reset域 | scp_blm0.bin `+0x26b4 / loadVA0x620026b4`解析两个参数；`+0x26e0`按id×12找context，`+26e6`读context配置，`+26e8: bl 0x5880`。0x5880在`+58c0: bl 0x2aa0`执行on；在`+58b0: bl 0x2bcc`执行off。域名称是CP_DSP，mask同属这条配置，未分出CP、DSP两个独立入口 | 静态(反汇编) | 高 |
| 框架也能触发相同电源控制，但此板级CP_DSP元素初始化不会无条件执行on | scp_blm0.bin local0x5a58按状态调用0x5880；local0x5b24元素初始化根据config[8]/config[9]决定on/off：`+5b52: ldrb r3,[r4,#8]`，`+5b58: ldrb r3,[r4,#9]`，为0均直接return；CP_DSP config `+0xb0a4/+b0a5`两byte均0 | 静态(反汇编) | 高(条件代码与配置)，未决(实际运行时调用) |
| 此次AP/CP/SCP限定搜索没有找到500d0000/+4/+8/+c的4B literal；73340000只在AP im窗口上界出现 | 原文件逐字节精确搜索输出[ literal-search.json ](startup/literal-search.json)，每条结果保留所有匹配偏移。已导出Thumb listing额外检索`movt #0x500d/#0x7334`亦无匹配。该有限负结果不排除运行时地址计算、压缩段或间接数据配置 | 静态(反汇编；限定范围字节搜索) | 高(搜索结果)，未决(所有可达行为) |

## SCP CP_DSP 的具体on顺序

下表是把`CP_DSP`配置代入通用函数local0x2aa0后的静态求值；不是观察到了实际写寄存器。寄存器用途由返回错误在0x2d8c的`sw_en/clk_en/clk_dis/rst_dis/iso_dis timeout`分类命名。所有配置来自同一个原始文件b0d4表；完整逐条指令见[startup-byte-evidence.asm](startup/startup-byte-evidence.asm)。

| 阶段 | 代码（scp_blm0.bin offset；localVA=offset，loadVA=0x62000000+offset） | 求值后的写入/等待 | 标签 / 置信度 |
|---|---|---|---|
| 控制前写固定magic | +2aa6调用2a78；+2a78..2a7e literal +2a80/+2a84 | `*(0x40001004)=0x00736867`，是否unlock不另行定名 | 静态(反汇编) / 高 |
| switch enable | +2afa..2b0a，实际控制从+2aa0进入后的分支包含此段 | `*(0x40001010)=2`；等`[0x4000102c]&2==2` | 静态(反汇编) / 高 |
| clock enable | +2b2e..2b38 | `*(0x40001018)=2`；等`[0x40001030]&2==2` | 静态(反汇编) / 高 |
| 固定delay | +2ac0: movs r0,#0xc8；+2ac2 bl0x8764 | delay参数200；单位尚未独立确认 | 静态(反汇编) / 高(参数)，未决(单位) |
| clock disable | +2b46..2b50 | `*(0x4000101c)=2`；等`[0x40001030]&2==0` | 静态(反汇编) / 高 |
| reset disable/release | +2b64..2b6e | `*(0x40001024)=2`；等`[0x40001034]&2==2` | 静态(反汇编) / 高 |
| isolation disable | +2b82..2b8c | `*(0x4000100c)=2`；等`[0x40001028]&2==0` | 静态(反汇编) / 高 |
| clock re-enable | +2ba0..2baa | `*(0x40001018)=2`；等`[0x40001030]&2==2` | 静态(反汇编) / 高 |
| 控制结束 | +2aec调用2a88（2a88 BX LR）；注意另有2a8c非同一函数 | `2a88`当前只是返回；不能把邻接2a8c写magic路径并入此on调用 | 静态(反汇编) / 高 |

`0x8898`核验mask全置位（`+88b8: ands r4,r6; +88ba: cmp r4,r6`）；`0x88cc`核验mask全清（`+88ec: tst r7,r5; +88ee: bne`循环）。超时循环上界来自+2bc8=0x000f4240；每次delay参数1。该路径没有程序源/目标长参数，也没有向`0x73340000`或`0x500d0004`写入口的指令。

## 已确立

- AP的732窗口由AMT的im读写接口使用；访问时临时切MPU。
- CP的+59c30不是地址引用。
- SCP CP_DSP具名板级配置、mask2、对应power/clock/reset/isolation控制序列已有原字节到driver的连接。

## 已否定

- 把AP两个732 literal直接命名为“DSP启动函数”。实际是AMT im读写callback。
- 把CP+59c30当`ldr =0x73200000`。
- 把SCP的电源域控制等同于已知DSP初始PC设置。二者需要不同证据。

## 未决

| UNRESOLVED | 下一步最小离线动作 |
|---|---|
| AP im_write是否曾用于具体DSP镜像下载；当前字节只证明服务有能力复制到窗口 | 对照已有AMT命令/采集记录中的request类型im、offset、len；不连接设备重演 |
| CP_DSP on/off与L1C二级loader寄存器顺序的实际调用关系 | 从SCMI Power Domain客户端的具体domain id/消息发送者，接到L1C loader调用点，再对照已存日志时序；CP_DSP名称不单独证明时序 |
| DSP入口寄存器0x500d0004等是否由AP/CP/SCP动态计算或压缩代码间接操作 | 本次只查原始RAM与已恢复Thumb listing；继续以L1C已确认写入口的函数为反向种子，优先追调用者和共享事件，不做全镜像无界猜测 |
| SCP寄存器名与独立DSP reset位 | 需本地已有SoC寄存器定义或单独匹配其他固件同地址引用；此处仅报原始地址/写值/错误分类推定，不把CP_DSP拆成两个核 |
