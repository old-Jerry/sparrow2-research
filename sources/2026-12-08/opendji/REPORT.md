# OpenDJI 社区来源清单与 S2 线索审计（2026-12-08）

本子任务只读取社区 GitHub 内容，并在当前离线环境做文本整理、Git blob 一致性核对及一个加法校验反例。**没有读取用户 Mac、连接设备、运行社区采集器、重新反编译厂商固件或进行硬件验证。** 仓库内的“live verified”是作者声明，不是本轮实测。

主研究样本由主任务确定为 Goggles 3 `e3t_zv902` / E3T 模块版本 `10.00.59.40`。本清单不擅自将社区 G3 `1400/1600`、N3 `0900` 或 `za530_pro` 的地址应用到该样本。具体二进制证据由主任务另行核验。本轮主分析已将原任务假设的 dump 命令 `0x81` 更正为 `0x82`（`0x81` 直接返回）；本来源清单不独立声称完成该字节验证。

## 1. 查询覆盖与快照

- 上游 [LAP87/OpenDJI](https://github.com/LAP87/OpenDJI)，分支 `main`，固定提交 [c140dbf24e30af73329390961a078cb39a349c94](https://github.com/LAP87/OpenDJI/commit/c140dbf24e30af73329390961a078cb39a349c94)。
- `pulls?state=all&sort=created&direction=asc&per_page=100&page=1/2`：第 1 页 11 条（#3–#13），第 2 页空。**11 open / 0 closed-unmerged / 0 merged**。
- `branches?per_page=100&page=1/2`：1 个 `main`，第 2 页空。
- `commits?sha=<固定上游SHA>&per_page=100&page=1/2`：4 个提交，第 2 页空。依序为初始公开树 `0d11474e34c5c5b230b1552f32fb39ed27d9a20e`、MIT 许可证检测 `65b3c524543fcc1f846d28a2b4c64bdace2826fa`、G3 支持 `d7feb0527b6718b82ba9de41a60450e47f57f351`、当前 `c140dbf...`。
- 11 条 PR 均取得 changed-files diff、全部 commit metadata、合并式 issue/review discussion；每条 files/commits 第 1 页均少于 100，未触发下一页。深入审阅 S2 相关 #3、#4、#5、#6、#11，#12 为外围静态资料；其他 PR 已按内容分流，不能声称完成全部 UI 代码审计。
- 原始 `/forks` endpoint 被 GitHub connector 的 URL 白名单以 HTTP 400 拒绝。替代查询 `OpenDJI in:name fork:true` 第 1/2 页：42 个仓库 / 空；其中上游 1、fork 41。对 41 个 fork 逐个读取 repo metadata，全部 `parent/source=LAP87/OpenDJI`；分别读取 branches 与 all-state PR。41 个 fork 自身均无 PR；共 53 个分支、17 个不同 tip SHA。
- 上游 metadata 同时报 `forks_count=41`，与发现数量相符，但名称搜索可能遗漏已改名/未索引/不可见 fork，因此**不把数量吻合写成绝对穷尽证明**。不涵盖删除的 PR/分支、私有 fork 或不可访问历史。
- 14 个非上游历史 tip 与固定 main 做 compare，全部 `ahead`、`behind_by=0`。这些分支上的新增内容截至查询未进入上游。
- 完成前重新读取上游 main ref 与 all-state PR 列表，head/status 与首次一致。每个请求的客户端响应归档时间、URL/参数、内容和 SHA-256 清单保存在 `inventory.json` / `raw/`。`queried_at` 为并行批次 await 返回后逐条归档时记录，不能当成网络请求精确起始时间或服务器处理时间。时间以 UTC 记录；用户显示时加 8 小时为北京时间。

## 2. 最需要修正的证据表述

### 2.1 相同 plain_checksum 不能证明明文逐字节相同

**结论：** PR #6 将 `IM*H plain_checksum@0x98` 一致提升为“Exact plaintext binary parity”“uniquely identifies”的措辞证据不足。按 PR #3 对该字段的定义，它是 32 位小端 word 加法和；相同值和相同长度/metadata 仅为兼容线索，不能替代明文 SHA-256 或逐字节比较。

来源固定于：

- [PR #3：IM*H 字段定义](https://github.com/FelipeCris/OpenDJI/blob/5e4a28586e4af13fd4c213a67582d0f94aac5a76/findings/firmware/dji-assistant2-install-channel.md)，本地提取 diff `diffs/pr-3.patch`。
- [PR #6：1400/1600 parity 文档](https://github.com/FelipeCris/OpenDJI/blob/1ec4512d08a7d8106c0e808e6ef153383881be50/findings/sdr/g3-1400-vs-1600-sparrow2-parity.md)，本地提取 diff `diffs/pr-6.patch`。

可复核反例：

| 数据（LE bytes） | 两个 u32 | sum32 |
|---|---|---:|
| `01 00 00 00 02 00 00 00` | 1, 2 | 3 |
| `00 00 00 00 03 00 00 00` | 0, 3 | 3 |

本轮运行 `build_inventory.py` 中纯整数计算，得到不同字节、不同 SHA-256、同 sum32；输出见 `checksum_counterexample.json`。**这是合成数据数学反例，不是厂商固件碰撞、不否定作者硬件兼容观察，也不是固件仿真。**

证据类型：静态源码/文档审阅 + 离线合成算术；对“校验和不足以证明字节相等”置信度高。对实际 1400/1600 明文是否相同仍未决。最小验证：拿到对应产品/profile/分段/阶段的两份明文，比较每段长度、SHA-256 和字节差异；若只拿到密文头，保留为 metadata 相符。

### 2.2 10.00.59.40 与社区 TARGET_G3_1400 的适用范围不同

[PR #3 固件矩阵](https://github.com/FelipeCris/OpenDJI/blob/5e4a28586e4af13fd4c213a67582d0f94aac5a76/findings/firmware/zv902-g3-firmware-matrix.md) 声称：

| G3 release | Build | 2805 内部版本 |
|---|---:|---|
| 01.00.1300 | 29020 | 10.00.59.40 |
| 01.00.1400 | 32055 | 10.00.62.24 |
| 01.00.1600 | 38460 | 10.00.67.17 |

但 [PR #5](https://github.com/MacieGx/OpenDJI/blob/11b592f1c912c3b8d1f92887f7d9777024576418/findings/root-and-security/g3-1600-recon.md) 写 `1400` 的 E3T 内部版本为 `10.00.67.15`，与 #3 冲突。不能由多处转述消除此冲突。

PR #6 另明确声称 `1300/za530_pro` 为较老 `2024-12-11` build：AP 容器 326,048 B / checksum `0x25c39273`，L1C 618,464 B / `0xbfc3b231`；而 `1400/za530_pro` 为 `2026-04-01`：AP 317,344 B / `0xbc2e9631`，L1C 644,736 B / `0x4e891ef0`。作者明确说 TARGET_G3_1400 不适用 1300。

证据类型：社区静态声明，未核用户样本；源代码条件分支是高置信事实，但上述 firmware/profile 数值仅为中置信线索。最小验证：以本样本 manifest/build.prop/IM*H bytes 固定版本与 profile，再恢复其 AP/L1C 地址，而不是选一个同产品宏直接套用。

### 2.3 N3 与 G3 指针、地址视图必须分开

固定 main 的 [sdr/s2_ap_hook.c](https://github.com/LAP87/OpenDJI/blob/c140dbf24e30af73329390961a078cb39a349c94/sdr/s2_ap_hook.c) 实际条件分支：

| 字段 | N3 0900 默认 | TARGET_G3_1400 |
|---|---|---|
| L1C_DUMP_BASE_PTR（AP 视图） | 0x71201ddc | 0x71202780 |
| 注释对应 L1C 本地地址 | 0x20001ddc | 0x20002780 |
| L1C_RXDFE_DUMP_CTL（AP 视图） | 0x71202e64 | 0x71203634 |
| IQ_DUMP_FALLBACK | 0x50020000 | 0x50020000 |
| IQ_DUMP_DST | 0x731d8000 | 0x731d8000 |
| IQ_DUMP_MAX | 0x001e8000 | 0x001e8000 |

社区 [rxdfe-and-iq-streaming.md](https://github.com/LAP87/OpenDJI/blob/c140dbf24e30af73329390961a078cb39a349c94/findings/sdr/rxdfe-and-iq-streaming.md) 前半主要描述 N3 的 `0x7301e358`、`0x71201ddc`、`0x71202e64`，后面另列 G3。不要把前半的 stock 函数地址移植为本轮 G3 `0x7301e354` 的已证实符号。

此外文档把 `0x52081000 + ch*0x3000` 称为 RXDFE/TXDFE DMA channel，又把 `0x52080000..0x5209ffff` 作为 TXDFE 窗口；该命名重叠尚未由我们字节复核。PR #11 的 `75764262...` 提交将部分探针标签改为 TXDFE-window probes，但标签变更本身不是寄存器功能证据。

证据类型：社区代码静态（高置信“代码这样写”）；硬件语义与本样本适配仍未决。最小验证：从本样本 L1C 段恢复加载关系/指针初始化/实际 MMIO store，再给地址命名。

## 3. 对本轮 0x50020000 writer 缺口最有用的线索

固定 main 的 `get_live_dump_base()` 从条件化的 L1C DTCM 指针读取 base，若不落在 `0x50000000..0x53000000` 且 4 KiB 对齐范围则用 `0x50020000`。原始 `run_iq_capture()` 的软件序列为：

| 相对 base 偏移 | 社区实现动作 | 本轮应如何使用 |
|---|---|---|
| +0x38 | 写 1 后 0；末尾再写 1 | “停止/释放停止”仅是社区命名 |
| +0x20 | 写 0x55aa | 在 stock store 路径查该常量 |
| +0x24 | 写 cfg（默认 0x00103100） | 对照输入配置位分发 |
| +0x28 | 写 len（上限0x1e8000） | 对照长度字段、单位/边界 |
| +0x2c | 写 0x731d8000 | 对照目的地址和共享内存区 |
| +0x5c | 先读、写0，随后轮询 | 社区当“写指针”用，stock语义待核 |
| +0x30 | 写1后0 | 社区当“arm pulse”用，stock语义待核 |

主循环还写条件化的 `L1C_RXDFE_DUMP_CTL + {0,4,8,c,10,14,20}`，末尾将控制字设为 `1 | (tap<<8) | (ant_mask<<16)`，轮询 `base+0x5c`、`CTL+0x10`，最后停住并返回。

[PR #6 的 5f74f3e6d65ae689e0b32f59c4e58d1f6ee6bca6](https://github.com/FelipeCris/OpenDJI/commit/5f74f3e6d65ae689e0b32f59c4e58d1f6ee6bca6) 对这部分加入：freeze 之后再读 `+0x5c`，保留最终指针；可选 active-window 探测。它没有证明本样本 stock `0x82 → 0x73052818 → 0x7301e588/0x7301e354` 的调用链、完成中断或队列结构，不能以社区 hook 实现替代本样本链条。这里的 `0x82` 采用本轮主分析更正；原待办曾写 `0x81`，不应继续引用。

本轮 source audit 未在上述已读取文件/diff中找到固定 `0x73052818` 或 `0x7301e588` 的解释。最小后续动作仍是父任务的二进制静态路径：确认调用参数来源、`0x50020000` 初始化 writer、完成状态及外部入口。

## 4. 工具链与核分工：哪些已知，哪些不能推出

固定 main 的 [sdr/build.sh](https://github.com/LAP87/OpenDJI/blob/c140dbf24e30af73329390961a078cb39a349c94/sdr/build.sh) 明确以 `arm-none-eabi-gcc -mcpu=cortex-m7 -mthumb -ffreestanding -nostdlib` 编译社区 AP payload；linker script 指定代码 `0x00051000`、BSS `0x61180000`。这证明开源 payload 的目标 ABI 与构建方式，**不证明厂商 AP 使用 GNU，也不证明 CP/L1C/DSP 都是该核型**。

同一 build.sh 的 `clang --target=aarch64-linux-gnu -mcpu=cortex-a53` 构建 E3T 侧 USB 客户端/daemon，不能把该 Cortex-A53 当成 S2 内核。FreeRTOS、Little Kernel、SCP 电源域、DSP 角色等由社区文档声称；本子任务没有二进制取证，不能升级为本机结论。

文档 `ipc.bin` “25 queues / AP CP L1C DSP”也是未本机复核线索。读取到的社区源文件没有可替代本机 scatter-load、ICC 队列布局或 DSP loader 入口的原始字节证据。

## 5. PR 讨论与 fork 去重的含义

- PR #5 的唯一讨论是 [复现请求](https://github.com/LAP87/OpenDJI/pull/5#issuecomment-7495210021)：请求视频 decoder 的确切编译 commit、local change、flags。截至快照未回答。正文还明确没有做 1400 dump 的整镜像 SHA-256 比较。其“适用部分 hook 的兼容观察”不能扩张成整个 die image 完全相同。
- PR #9 的 [评论](https://github.com/LAP87/OpenDJI/pull/9#issuecomment-7489587348) 声称 root-shell LD_PRELOAD 在 1600 只显示 wallpaper、SELinux 阻断，与 #5 描述的可见 UI 结果存在上下文差异。保留不同用户/路径/权限域证据，不在本轮解决 UI。
- 25 个 fork 的 main 与上游 head 相同，11 个停在 `65b3c524...`、3 个停在 `d7feb052...`，这些相同树/共同祖先不得重复计为独立架构验证。
- `MacieGx/main@fd7505da...` 只是合并其 #4/#5 内容；`ui/mods-analog-chooser@3cf23038...` 额外增加 `mods/RE-aircraft-switch.md`，属于 UI 入口研究。
- `lustered/main@dcd4e5ee...` 新增 `PORTING-1600.md`，是基于上游的移植计划和常量清单，不是移植完成证据。
- free-visor 自述集成上游 + #4/#5/#6 + #11 guards（另一子任务调查），应作为这些来源的派生实现，不能把相同地址转述累计成第二组独立硬件证据。

## 6. 可移交文件及未取得项

- `inventory.json`：完整 11 PR / 41 fork / 53 branch / 14 compare 清单、每个 PR 的 commit/文件/讨论、查询时间、raw SHA-256。
- `raw/`：解包后的 API 数据（删除了内容 API 的 download_url 字段以免凭证链接进入记录）；包括首次/最终列表、每个 PR diff/commit/discussion、fork metadata/branch/PR、compare。
- `diffs/pr-*.patch`：从 API patch 字段逐文件整理的可审阅 diff transcript，**不是保证能直接 git apply 的完整补丁**。PR #4 的 8 个无 patch 文件已用前后 tree 核对：blob 相同、mode `100644→100755`；见 `pr4-mode-diff.json`。
- `main/`：7 个固定 main 的已读源文件及原 MIT `LICENSE`，逐一重算 Git blob SHA-1 与 API `sha` 一致。源内容仅做静态读取；未执行任何设备脚本或编译硬件 payload。
- `build_inventory.py` / `checksum_counterexample.json`：实际运行的离线索引与合成 checksum 反例。
- 未取得：作者完整原始硬件采集记录、上述不同 release/profile 的明文厂商样本、closed/deleted 历史、不可见 forks、read-only 本地 IDA/Ghidra 会话。没有这些材料就不能把社区硬件主张列为本机实测。

本子任务没有远端写操作；由父任务将审阅后的内容按私库约定整合并回写。

原始 API、diff transcripts、选定 sources 与证据索引另打包为 `opendji-source-audit-2026-12-08.tar.gz`。`archive_manifest.json` 给出各成员 SHA-256，`opendji-source-audit-2026-12-08.tar.gz.sha256` 给出归档 SHA-256，`source_hashes.json` 记录 8 个 Git blob 复核结果。`schema.json` 规定 `inventory.json` 结构。归档不包含设备样本；打包只读已有资料。


## 附录 A：11 条 PR 的固定 head 与覆盖

所有 PR base 均为 `c140dbf24e30af73329390961a078cb39a349c94`，全部 open / 未合入。

| PR | 内容 | head SHA | commits / files / comments |
|---|---|---|---|
| [#3](https://github.com/LAP87/OpenDJI/pull/3) | G3固件版本、多profile/归属、preflight | [5e4a28586e4af13fd4c213a67582d0f94aac5a76](https://github.com/FelipeCris/OpenDJI/commit/5e4a28586e4af13fd4c213a67582d0f94aac5a76) | 7 / 12 / 0 |
| [#4](https://github.com/LAP87/OpenDJI/pull/4) | 主机工具和采集完整性修正 | [ead3a01cd3b991fdf46a6736e1686446b1d1c180](https://github.com/MacieGx/OpenDJI/commit/ead3a01cd3b991fdf46a6736e1686446b1d1c180) | 1 / 10 / 0 |
| [#5](https://github.com/LAP87/OpenDJI/pull/5) | G3 1600作者实测声明 | [11b592f1c912c3b8d1f92887f7d9777024576418](https://github.com/MacieGx/OpenDJI/commit/11b592f1c912c3b8d1f92887f7d9777024576418) | 1 / 3 / 1 |
| [#6](https://github.com/LAP87/OpenDJI/pull/6) | SDR/帧采集改进、profile/checksum | [1ec4512d08a7d8106c0e808e6ef153383881be50](https://github.com/FelipeCris/OpenDJI/commit/1ec4512d08a7d8106c0e808e6ef153383881be50) | 5 / 10 / 0 |
| [#7](https://github.com/LAP87/OpenDJI/pull/7) | 贡献规则与证据模板 | [ef3808a79f12f31668879b1831297243b5823b52](https://github.com/FelipeCris/OpenDJI/commit/ef3808a79f12f31668879b1831297243b5823b52) | 5 / 10 / 0 |
| [#8](https://github.com/LAP87/OpenDJI/pull/8) | E3T显示VOP后端 | [ae23ec4e26521f63e734c193189c34eca9907926](https://github.com/FelipeCris/OpenDJI/commit/ae23ec4e26521f63e734c193189c34eca9907926) | 3 / 11 / 0 |
| [#9](https://github.com/LAP87/OpenDJI/pull/9) | G3菜单注入（声明未硬件验证） | [fc985c58923a772d467c71db89877772b64ddb35](https://github.com/FelipeCris/OpenDJI/commit/fc985c58923a772d467c71db89877772b64ddb35) | 7 / 11 / 1 |
| [#10](https://github.com/LAP87/OpenDJI/pull/10) | 菜单通信桥 | [f9b67b5cc2706d1546b3f583bb6b1400ea037359](https://github.com/SlayMedia/OpenDJI/commit/f9b67b5cc2706d1546b3f583bb6b1400ea037359) | 1 / 10 / 0 |
| [#11](https://github.com/LAP87/OpenDJI/pull/11) | SDR地址守卫/构建/部署改动 | [b4c44bbe910d6406db0e733c0247c8c7662ada01](https://github.com/SlayMedia/OpenDJI/commit/b4c44bbe910d6406db0e733c0247c8c7662ada01) | 17 / 20 / 0 |
| [#12](https://github.com/LAP87/OpenDJI/pull/12) | G3编码HAL/遥测/USB静态图 | [eebc1699057b150e42bbde1f8d3eba8ca8a7b408](https://github.com/FelipeCris/OpenDJI/commit/eebc1699057b150e42bbde1f8d3eba8ca8a7b408) | 6 / 9 / 1 |
| [#13](https://github.com/LAP87/OpenDJI/pull/13) | 离线ELF校验 | [e7d4abed2e9ad5a390efda41fbd34be0007b8f72](https://github.com/nomfpv/OpenDJI/commit/e7d4abed2e9ad5a390efda41fbd34be0007b8f72) | 1 / 5 / 0 |

## 附录 B：有新增内容的 fork 分支

| Repository / branch | 固定 head | ahead / behind |
|---|---|---|
| FelipeCris/OpenDJI / `contrib/analog-v2-vop-and-sdr-improvements` | [1ec4512d08a7d8106c0e808e6ef153383881be50](https://github.com/FelipeCris/OpenDJI/commit/1ec4512d08a7d8106c0e808e6ef153383881be50) | 5 / 0 |
| FelipeCris/OpenDJI / `contrib/g3-1600-and-firmware-channel` | [5e4a28586e4af13fd4c213a67582d0f94aac5a76](https://github.com/FelipeCris/OpenDJI/commit/5e4a28586e4af13fd4c213a67582d0f94aac5a76) | 7 / 0 |
| FelipeCris/OpenDJI / `contrib/vop-hardware-display-backend` | [ae23ec4e26521f63e734c193189c34eca9907926](https://github.com/FelipeCris/OpenDJI/commit/ae23ec4e26521f63e734c193189c34eca9907926) | 3 / 0 |
| FelipeCris/OpenDJI / `contrib/g3-firmware-venc-usb-telemetry` | [eebc1699057b150e42bbde1f8d3eba8ca8a7b408](https://github.com/FelipeCris/OpenDJI/commit/eebc1699057b150e42bbde1f8d3eba8ca8a7b408) | 6 / 0 |
| FelipeCris/OpenDJI / `contrib/docs-dev-and-documentation-rules` | [ef3808a79f12f31668879b1831297243b5823b52](https://github.com/FelipeCris/OpenDJI/commit/ef3808a79f12f31668879b1831297243b5823b52) | 5 / 0 |
| FelipeCris/OpenDJI / `contrib/g3-menu-inject-support` | [fc985c58923a772d467c71db89877772b64ddb35](https://github.com/FelipeCris/OpenDJI/commit/fc985c58923a772d467c71db89877772b64ddb35) | 7 / 0 |
| MacieGx/OpenDJI / `docs/g3-1600-recon` | [11b592f1c912c3b8d1f92887f7d9777024576418](https://github.com/MacieGx/OpenDJI/commit/11b592f1c912c3b8d1f92887f7d9777024576418) | 1 / 0 |
| MacieGx/OpenDJI / `ui/mods-analog-chooser` | [3cf2303837057642d4620da62b23f8575931751a](https://github.com/MacieGx/OpenDJI/commit/3cf2303837057642d4620da62b23f8575931751a) | 4 / 0 |
| MacieGx/OpenDJI / `fix/g3-1600-host-tools` | [ead3a01cd3b991fdf46a6736e1686446b1d1c180](https://github.com/MacieGx/OpenDJI/commit/ead3a01cd3b991fdf46a6736e1686446b1d1c180) | 1 / 0 |
| MacieGx/OpenDJI / `main` | [fd7505dad9c07d6503c6901c5a35260cf75604d9](https://github.com/MacieGx/OpenDJI/commit/fd7505dad9c07d6503c6901c5a35260cf75604d9) | 3 / 0 |
| SlayMedia/OpenDJI / `feat/sdr-safety-guards` | [b4c44bbe910d6406db0e733c0247c8c7662ada01](https://github.com/SlayMedia/OpenDJI/commit/b4c44bbe910d6406db0e733c0247c8c7662ada01) | 17 / 0 |
| SlayMedia/OpenDJI / `feat/menu-bridge` | [f9b67b5cc2706d1546b3f583bb6b1400ea037359](https://github.com/SlayMedia/OpenDJI/commit/f9b67b5cc2706d1546b3f583bb6b1400ea037359) | 1 / 0 |
| lustered/OpenDJI / `main` | [dcd4e5ee02f2762748191cd2f631f8bf048bccb3](https://github.com/lustered/OpenDJI/commit/dcd4e5ee02f2762748191cd2f631f8bf048bccb3) | 1 / 0 |
| nomfpv/OpenDJI / `contrib/offline-elf-validation` | [e7d4abed2e9ad5a390efda41fbd34be0007b8f72](https://github.com/nomfpv/OpenDJI/commit/e7d4abed2e9ad5a390efda41fbd34be0007b8f72) | 1 / 0 |
