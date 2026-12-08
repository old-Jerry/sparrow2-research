# LK 安全与验证链

适用样本：`artifacts/g3_s2_final/lk_bllk.bin`，SHA-256 `8896cacb4d65c8604f14b51e4893054117dbc236f1690a8c71efc6ff90e96ce2`。本页简称 `LK+offset`，其 VA=`0x61100000+offset`；函数名均为本次语义命名，并非原始符号。Ghidra 12.1.4 以 `ARM:LE:32:Cortex`、base `0x61100000`、TMode=1 分析；原始字节独立复核。分析数据库、汇编、伪代码和引用表在 `security-data/`。伪代码类型/参数恢复有误差，结论优先采用原始指令。

## 验证链总图

```text
fastboot modem-pub_key
  +8186..8194: boot_verify_init(pubkey_callback=0x611079c9)
                → memcpy(0x61118cc8, downloaded_header, 0x400)
  boot_verify_init @0x61103730
    → 按0x4804003c状态选择mode=0/1/2
    → 建立pubkey-hash与root-enc-key来源
    → KDF生成镜像密钥组

verify_secure @0x6110bb70
 → boot_verify @0x611038bc
    mode1/2: callback读取0x400 → 校验前800B hash → 注册PRAK+派生key slots
    mode0: flags=0x214
 → verify_imah @0x6110b078
    头/长度/类型/名字/版本分支检查
    [flags bit0=1] header hash → RSA-3072 signature verify
    → antirollback hook @0x61103a14（本样本return 0）
    → [flags&3 !=0] process_payload @0x6110ae64
         lookup enc_key @header+0x2c
         → 处理16B scramble_key @header+0x30
         → chunk循环：src=header+header_size+signature_size+chunk.offset
                        dst=chunk+0x10（flags bit4）
         → 硬件引擎0x49318000处理数据并生成digest
         → 处理链返回digest并与header+0xa0的32B比较
            [六个容器独立复算：+0xa0匹配未解密payload的SHA-256]
            [硬件内部hash取自cipher输入还是plain输出：UNRESOLVED]
    → [flags bit2] 可选checksum检查
```

`mode1/2` 分别使用 flags `0x713` / `0x613`；它们均启用签名、解密、chunk目标地址复制。`mode0` 的 `0x214` 不启用签名与解密，但仍走头字段检查及可选checksum。此处描述代码分支，不声称采集时具体设备状态命中了哪一分支；相应mode全局在本次RAM文件之外。

## 结论与证据

| 结论 | 证据（文件:偏移 / VA；字节或指令） | 标签 | 置信度 |
|---|---|---|---|
| fastboot提供的公钥材料先暂存RAM；验证callback从该RAM读取，不在callback内部读flash | LK `+0x8186 / 0x61108186: ldr r0,[0x61108280]`，`+0x8188: bl 0x61103730`；`+0x818e: mov r2,#0x400`，`+0x8192: ldr r0,[0x61108284]`，`+0x8194: bl 0x611087a6`；literal `+0x8280=c9791061`、`+0x8284=c88c1161`。callback `+0x79d2..79d8` 从literal `+0x79e8=c88c1161`复制0x400 B | 静态(反汇编) | 高 |
| 公钥身份验证使用“对800B公钥材料计算32B摘要并比较”的链；之后注册PRAK，图像header再做RSA签名验证 | LK `+0x393e..3968 / 0x6110393e`：长度`0x320`，`bl 0x6110ad68`→`bl 0x6110b56c`→`bl 0x6110b454`；`+0x39c4: bl 0x6110b078`。`ad68`调用digest包装器ac88后`memcmp(...,0x20)`；`+0xb598`字节`5052414b`=PRAK | 静态(反汇编) | 高 |
| 受保护状态的hash/root来源有eFuse读取路径；不能把函数名中的“ROM”直接解释成读取BootROM代码区 | LK `+0x37da..3804` 调用`ad42(dst,0x20)`与`ad08(dst,0x10)`；ad42循环读取eFuse group0..7，ad08读取group8..11，均调用`02c98→02e50`；`+0x2e60..2e80`向`0x48043008`写group、触发`0x48043000`位2、读`0x48043018`（literals `+2e94/+2e9c`） | 静态(反汇编) | 高 |
| 另一状态使用编入LK的32B hash与16B root材料；这是代码存在性，不是设备实际选路证明 | LK `+0x380a..3822`调用`b59c`、`b5b8`，分别固定复制32B/16B；对应literal `+b5b4/+b5d0`指向文件内`+141f2/+141e2`。本报告不导出密钥值 | 静态(反汇编) | 高 |
| 状态选择依赖0x4804003c的bit25与bits16..18，不是按镜像名字决定 | LK `+0x18c / 0x6110018c` 读取literal `+198=3c000448`后`(v&0x03ffffff)>>25`；`+0xacf4 / 0x6110acf4` 读取同地址并`(v&0x7ffff)>>16`；`+0x377e..37d0` TBB映射0→mode1，1/3→mode2，7→mode0，其余失败；bit25=0也选mode0 | 静态(反汇编) | 高 |
| “先验后解”在启用签名的路径成立：签名失败直接返回，不到payload处理 | LK `+0xb18e / 0x6110b18e: bl ac88`计算header hash；`+0xb1b2`字节`fff78dfd`=`bl acd0`验签，`+b1b8: beq b12a`才过关；`+b12c: bl 03a14`；`+b1d4`字节`fff746fe`=`bl ae64`才进行payload处理 | 静态(反汇编) | 高 |
| 签名操作使用384B签名和32B摘要，底层实现模长96×32bit与指数3/65537两支，支持RSA-3072定性 | LK `+0xb1aa: mov r1,#0x180`，`+b1b0: movs r3,#0x20`；`acd0→a408`，a408检查key[0]=0x60、siglen=0x180、digestlen=0x20、key+0x308 exponent∈{3,0x10001}；随后大数模运算与a392编码核验 | 静态(反汇编) | 高 |
| 签名覆盖header_size字节，包含chunk表和payload_digest；处理链返回摘要在后续处理完成后比较；头内摘要字段匹配容器密文payload | LK `+0xb18c: ldr r3,[r4,#0x10]`供ac88；`+0xaec0: add r1,r6,#0xa0; mov r2,#0x20`备份目标digest；`+0xb024..b02a`长度0x20的memcmp；失败返回-13 | 静态(反汇编) | 高 |
| enc_key字段进入key lookup，然后对scramble_key做独立16B处理；未把头内scramble_key直接当最终payload key | LK `+0xaee8: ldr r0,[r6,#0x2c]`，`+aeec: bl b39c`；`+af16: mov r3,#0x1180`，`+af28: add r2,r6,#0x30`，`+af2c: movs r3,#0x10`，`+af2e: bl ac88`，输出16B到栈；随后`+af42..af46`以该输出初始化payload context | 静态(反汇编) | 高 |
| payload crypto/hash由LK驱动片上MMIO引擎执行，未见把整个解密请求交给另一个核 | LK ab4c/abd8/ac38的literal `+abc4/+ac34/+ac80`均`00803149`=0x49318000；`0186e`配置+0x1000/+0x101c、key+0x800/IV+0x1008；`01918`写FIFO base、读base+0x400；`01994`等待+0x1048并读取+0x1020..103c八个word | 静态(反汇编) | 高 |
| 软件32B摘要是SHA-256；0x1180是AES128某模式的语义与实现一致，但MMIO具体mode需寄存器定义佐证，不能仅凭选择数给CBC/ECB定名 | LK `ab08`映射0x1180→硬件mode4、0x1280→3、0x1080→1、0x11000000→0；`0186e`mode4写`(direction<<1)|4`到引擎+0x101c。软件aad8→a864/a8b8/aa44使用SHA-256初值与K表（`+a898:67e6096a85ae67bb`，`+13d9c:982f8a4291443771`），软件摘要可定性SHA-256；硬件mode没有芯片寄存器手册 | 推断 | 中 |
| chunk目标来自每条记录+0x10，长度来自+8，源偏移来自+4；不是每块都使用头+0x90 | LK `+0xaf92: ldr r3,[r6,#-8]`取len；`+af96: ldr r2,[r6,#-0xc]`取offset；`+afba: ldr r9,[r6]`取dst，其中r6=chunk+0x10；`+afae..afb2`长度向上32B对齐；`+aff4: bl abd8`；记录步长`+af8a: adds r6,#0x20` | 静态(反汇编) | 高 |
| key registry分RSA和对称两类，每类8槽；key-slot数组本身位于本次dump尾部之外，未观测其实际占用 | LK `+b2cc=08681161`→0x61116808，RSA步长0x340、总0x1a00；`+b2d4=08821161`→0x61118208，对称步长0x40、总0x200。文件截止0x61115430，不包含两个数组 | 静态(反汇编) | 高 |
| `no key slot`是注册时找不到空槽，不是“缺少此id所对应解密密钥”的lookup错误 | LK `+0xb334..b342`扫描slot.id==0，`+b346..b356`扫描RSA空槽；`+b35c / 0x6110b35c`引用字符串`+14188`，`+b362`返回-2。lookup `b284`比较id，找不到仅return0；调用方另报`failed to get auth_key/enc_key` | 静态(反汇编) | 高 |
| PRAK公钥注册与FCIE/TKIE等派生对称key共用注册API，但不同槽阵列；不能把所有注册失败都归因于PRAK验签 | LK b4ac根据id设置key.type；literal `+b548=5052414b`、`+b54c=46434945`、`+b550=544b4945`、`+b554=66636965`、`+b558=746b6965`；PRAK分支type2/0xc00bits，其余type1/0x80bits，再调用b2e4 | 静态(反汇编) | 高 |
| 报错0x45494346、0x45494254、0x45494b54的按文件字节解释是FCIE、TBIE、TKIE；TBEB不是0x45494254的正确字节串 | LK `+0xb54c`=FCIE，`+0x14a28`=TBIE，`+0xb550`=TKIE；均little-endian 32bit id | 静态(反汇编) | 高 |
| 镜像KDF以16B root、label、4B id作为输入，生成每条16B派生值，安全状态控制大小写key组 | LK b3b8以0x18步长遍历组，`+b3f8`取label指针，`+b400`取entry+0x10的4B id，`+b416: bl ad30`，输出entry开头16B。组0=0x611149fc/count1，组1=0x61114a18/count3。ad30→a78c→a594，a594出现16B块、0x87子密钥归约与0x80 padding（AES-CMAC特征） | 静态(反汇编) | 高 |
| `SEC ROOT KEYV1`、`FLASH STORE KEY`、`SEC ENH`、`SEC ROOT RPMB CLEAR KEY`是同一函数构造的四个KDF label；含RPMB字样不证明此流程正在读写RPMB | LK `+d128..d137`四个指针分别指向`+da5f/+da6f/+da7e/+da86`，被`+0x70a / 0x6110070a: ldmia r3,{r0-r3}`装入；006b4循环4次把label/id组装到0x18记录，`+09ae..09ce`调用ad30。最终复制密钥材料结构到固定RAM，再清零栈中多份临时数据 | 静态(反汇编) | 高 |
| `DJI-SAAK`由同一006b4函数的受保护分支使用，配合eFuse group0x14..0x17材料生成16B中间材料；不是图像PRAK公钥本身 | LK `+0x7bc / 0x611007bc: ldr r0,[0x61100960]`→字符串`+d912`；该串先长度/填充到32B，调用09750/AES展开与a09c；`+0x7a4..7b4`读取groups0x14..17；`+0x0852: bl a09c`后截取16B，失败日志`derive SAAK failed` | 静态(反汇编) | 高 |
| antirollback hook在本样本没有版本比较；两处调用均常量返回成功 | LK `+0x3a10 / 0x61103a10`与`+0x3a14 / 0x61103a14`均原始字节`00 20 70 47`=`movs r0,#0; bx lr`；init入口03a00仅写0x61114bc8=1后return0；b078调用03a14，没有传入版本比较结果 | 静态(反汇编) | 高 |
| crashcnt有通用分区缓冲地址映射与通用写回机制；未定位到“本次启动计数递增/阈值切slot”的活跃调用链 | LK 03fd8按名字选择buffer，`+0x4040`通过literal`+4080`识别`crashcnt`，`+4084=00b01c61`→0x611cb000；03f14增加的是通用record header+0x14并重算CRC/交替副本，不能直接命名为崩溃次数。slot_1.status_crashcounter字符串在`+d466`、slot_2在`+d481`，无精确字符串指针引用 | 静态(反汇编) | 中高 |

## digest 覆盖范围与硬件数据路由

| 结论 | 证据（文件:偏移 / VA；字节或指令） | 标签 | 置信度 |
|---|---|---|---|
| 六个原始容器的头+0xa0均精确等于未解密payload范围的SHA-256；不能把它命名为“明文摘要” | 本轮独立重新读取并复算，`security-data/payload-digest-selfcheck.txt`六项OK；精确字段/覆盖区间见[容器报告](containers.md)。例如cp.img头`+0xa0=f56fa275…85f4a616`，等于SHA256(`[+0x280,+0x6ba80)`)，scp.img头`+0xa0=47bad0f3…bd71f963`，等于SHA256(`[+0x260,+0xb6e0)`)。原始文件没有运行VA；字段值来自文件字节 | 静态(反汇编) | 高 |
| 软件调用顺序只证明“处理完成后比较”，不证明digest覆盖解密输出；输入、输出和digest分别走硬件不同端口 | LK `+0x194e / VA0x6110194e: ldr r7,[r1,r4,lsl#2]`从源buffer读数据，`+0x1954: str r7,[r0]`喂输入FIFO；`+0x1970: ldr r6,[r0,#0x400]`取处理结果，`+0x1974`写目标buffer；`+0x19aa..19be`另读引擎`base+0x1020..103c`的32B digest。该段没有把解密后目标buffer再次交给软件SHA-256 | 静态(反汇编) | 高 |
| 硬件hash流水线可能取输入密文；这与容器字段匹配相容，但缺少MMIO位定义，内部tap仍UNRESOLVED | LK `0186e`将mode写`0x4931901c`，`01918`输入/输出端口如上；`ae64`仅在最终调用`ac38→01994`后比较目标digest。顺序与端口本身不能证明片上内部hash取值点 | 未决 | UNRESOLVED |

## 数据结构

| 结构与布局 | 证据 | 标签 | 置信度 |
|---|---|---|---|
| key槽header：+0x00 id:u32，+0x04 bitlen:u32，+0x08 flag:u32，+0x0c type:u8（2=公钥类），+0x10 attr:u32，+0x1c bytes:u32，+0x20材料；中间未命名字节保留 | LK `b284`按+0匹配id，`b2e4`从+0xc选择阵列、从+0x1c取材料长度，从+4核验bitlen；`+b36e..b37c`先复制0x20B头后复制材料。禁止把未知field补成确定含义 | 静态(反汇编) | 高 |
| 派生key组entry：+0x00 output[16]，+0x10 id[4]，+0x14 label_ptr:u32；stride0x18 | LK `+b400..b418`；`+b484..b48e`读取id并注册output[16] | 静态(反汇编) | 高 |
| pubkey材料：总0x320 B；RSA函数使用count=0x60、0x180 B modulus/signature宽度，e在材料+0x308；余下字节结构未逐项命名 | LK a408及b2e4的长度0x320/bitlen0xc00验证；pubkey blob在callback里以0x400暂存，但参与hash的是前0x320 | 静态(反汇编) | 高 |
| chunk记录：+0 tag[4]，+4 payload offset:u32，+8 len:u32，+0x10 dst:u32，stride0x20；其它字段保留未知 | LK ada8与ae64分别走copy和crypto路径，均从相同offset读源/目的/长度；`+afae..afb2`对crypto长度align32 | 静态(反汇编) | 高 |

## 重要边界

1. manifest记录先补丁，但当前bin `+0xbcc8`确实是`21 06 57 57 57 57 57 35 57 57 4b 00`，表项1为06；本次不修改样本，也不以采集方法叙述代替字节。
2. 本次只有LK text/data前0x15430 B，key-slot BSS、pubkey staging RAM、模式全局均缺失，因此不能从静态分支选择推出当时实际安全状态或槽表实际占用。
3. 日志中的`Verify success.`不是“每个内部key注册都无错”的证明；b454忽略b560/b4ac返回值，后者又忽略b2e4返回值。注册满槽错误可以打印后继续。注册容量与代码行为可以解释该现象，但没有槽表RAM不能断言每次错误的具体占槽历史。
4. Ghidra对rodata也自动产生了一些伪函数（例如0x6110d39c及其后字符串区），不得采用那些伪代码作为slot逻辑证据；本页只用已核对的真代码范围。函数参数类型不精确的ac88等以汇编实参为准。

## 已确立

- 公钥暂存RAM → hash身份检查 → PRAK注册 → IM*H header签名 → scramble/payload处理 → 处理链返回摘要与header+0xa0比较的函数级顺序；六个容器该字段均匹配未解密payload摘要。
- 两类各8槽key registry；`no key slot`指注册找不到空槽。
- 片上0x49318000硬件引擎的数据通路与eFuse组读取来源。
- 本样本antirollback hook为常量成功实现。

## 已否定

- “出现no key slot就证明目标id没有解密密钥”：报错来自插入空槽失败。
- “SEC ROOT RPMB CLEAR KEY字符串证明LK正在访问RPMB”：实际引用是KDF label。
- “有antirollback日志字符串就证明此LK实现了版本比较”：当前两个hook为`return0`。
- “解密函数结束后比较digest，所以字段是明文摘要”：六个原始容器该字段匹配密文payload；比较时刻与hash输入范围是两个问题。
- “0x45494254按字节是TBEB”：实际是TBIE。

## 未决

| UNRESOLVED | 下一步最小离线验证动作 |
|---|---|
| 哪个mode是这次实测路径，eFuse与开发常量哪个实际生效 | 检查已有原始console中SE_LCS输出；若无，只能分析已有更大RAM转储中0x61116680，不能在本轮连接设备补采 |
| 引擎mode4/2对应的精确AES模式、hash取输入/输出的数据路由 | 在已有SoC头文件或离线SDK中定位0x49318000寄存器表，核对+0x101c位定义与hash tap；必要时对已有明密文做纯离线算法匹配，不修改原样本 |
| BootROM是否另有独立公钥hash/验签及BLFA处理 | 精确分析已有BootROM dump或bootarea消费方；LK内公钥验证不等于BootROM已被覆盖 |
| 当前slot状态机、crash counter实体值/阈值/持久化位置 | 对已有boot_info/crashcnt原始容器解析记录目录，沿名称/字段索引引用核对；字符串和通用CRC记录写回不足以确证计数逻辑 |
| 底层RSA padding精确命名与全部边界 | 单独把a392/a322的软件编码路径导出并与本地已装算法实现做固定向量验证；本页只确定RSA-3072与32B digest |
| key registry当前内容、注册满槽的逐次来源 | 只读分析已有更宽RAM dump的0x61116808..0x61118408；本段未含BSS，不虚构具体密钥槽内容 |
