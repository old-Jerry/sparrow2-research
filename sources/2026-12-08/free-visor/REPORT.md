# free-visor 社区来源审计（2026-12-08）

## 读取范围与结论边界

- 仓库：[mojavemesa-lgtm/free-visor](https://github.com/mojavemesa-lgtm/free-visor)。
- 本轮固定分支：`main`；固定 commit：`85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4`。
- 清单复核查询时间：2026-12-08 03:15:11 UTC / 北京时间 11:15:11；精确逐请求时间与原返回见 `raw/timed-inventory.json`。
- 当前研究样本以私库约定的 **Goggles 3 / e3t_zv902 / 10.00.59.40** 为准；本来源的 **01.00.1600 / build 38460 / za530_pro** 不自动等同于它。未取得可据以证明版本映射的字节。
- 本轮为社区材料静态阅读与源文件哈希核验；没有连接硬件，没有运行设备工具，没有执行 transmitter/receiver/simulator，没有对私库固件做字节核验。
- 保存的 10 个重点源码/文档文件均按 Git blob 算法核验通过，见 `source_blob_verification.json`。这是**社区源文件传输完整性**检查，不是 S2 固件验证或硬件实测。

## 分页覆盖

| 集合 | 请求与终止 | 取得结果 | 未覆盖部分 |
|---|---|---|---|
| PR | `pulls?state=all&per_page=100&page=1`、page 2 | 两页均空；open 0、closed-unmerged 0、merged 0 | 无可阅读 PR diff/讨论 |
| 分支 | `branches?per_page=100&page=1`、page 2 | 第一页仅 main；第二页空 | 私有/删除且不再可达分支不在覆盖内 |
| 提交 | 从固定 head 查询 `commits?sha=85a52d0...&per_page=100` page 1、2 | 第 1 页 4 commits；第 2 页空；最早提交无 parents | 脱离该 head、删除或不可达提交不在覆盖内 |
| forks | 直接 `/forks` 被 connector URL 白名单拒绝，HTTP 400 INVALID_ARGUMENT | repo metadata 的 forks_count=0、network_count=0；补充名称检索两页：2、0 | 无直接 fork 枚举；改名、私有或未索引 fork 不能排除 |
| 名称检索 | `"free-visor" in:name fork:true`，per_page=100，page 1、2 | 相关项只有目标仓库；另一个 FreeVisor_local 是无关名称匹配 | 名称检索不能代替 GitHub fork network |
| issues | `issues?state=all&per_page=100&page=1` | 空 | 没有 issue 讨论可读 |
| commit 讨论 | 四个 commits 的 comment_count 都为 0；最早及功能更新 commit 的 comments page 1 直接回读为空 | 无讨论 | 其他外部平台讨论未收集 |
| tags | `/tags` 被 connector URL 白名单拒绝 | 未取得 | 不将拒绝解释为不存在 tags |

完整固定 tree 返回 `truncated:false`。本仓库无固件镜像，只有 `captures/sparrow2_1600/SHA256SUMS` 的九个文件哈希。PNG 图像在 tree 中可见，但本轮未下载或目视核验；不把图片文件名当作图像内容实证。

## 可达提交与阅读结果

| commit | 提交时间 UTC | 修改内容 | 与 S2 开发地图的关系 |
|---|---|---|---|
| [20186b249565265dae3f6cb504966bdee4f8d0fa](https://github.com/mojavemesa-lgtm/free-visor/commit/20186b249565265dae3f6cb504966bdee4f8d0fa) | 2026-12-08 02:45:40 | 初始研究笔记、bringup.log、镜像哈希、ESP32-S3 测试源、host 工具 | 唯一初始 S2 路径材料；主要接收端代码来自 OpenDJI |
| [f72ea63d2f1c33426be9d2b1c408d7654d8b7f98](https://github.com/mojavemesa-lgtm/free-visor/commit/f72ea63d2f1c33426be9d2b1c408d7654d8b7f98) | 2026-12-08 02:47:38 | README 项目改名 | 无 S2 逻辑变化 |
| [2dcbba0bd0a3afa092d692552eaadcd9c1d12f2e](https://github.com/mojavemesa-lgtm/free-visor/commit/2dcbba0bd0a3afa092d692552eaadcd9c1d12f2e) | 2026-12-08 03:04:17 | README 更新，三张图、sim/、sim-findings，ESP32 transmitter shell 参数调整 | 是模拟视频信号与软件解调研究；不是新的 S2 启动、DSP loader 或 ICC 驱动实现 |
| [85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4](https://github.com/mojavemesa-lgtm/free-visor/commit/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4) | 2026-12-08 03:04:24 | LICENSE 扩展 sim/ 为 GPL-3.0-or-later | 无 S2 逻辑变化 |

仓库 API `created_at` 为 2026-12-08 02:46:10 UTC；最早 commit 时间早 30 秒。commit author 时间、repo 创建时间、实际公网可获取时间是不同事件；没有证据把最早 author 时间直接等同公开可见的准确时刻。

四个 commit 的 file patches 已取得并保存。重点阅读全文包括 README、bringup.log、SHA256SUMS、reproduce、root-on-1600、sparrow2-1600-hashes、research README、dji-radio-tx、sim-findings、sim.c；其他 ESP32/VTX 项目调研文件未逐条复核其外链主张。新增模拟器代码为普通主机软件建模，未包含对 S2 CPU/总线/外设状态机的完整仿真。

## 关键来源与证据等级

### FV-1：receiver 来源是一棵未完全固定的混合工作树

**结论：** free-visor 不能作为一个单独、可直接 checkout 后完全复现的 S2 receiver 固定版本。其 `notes/reproduce.md` 明写基于 OpenDJI main `c140dbf`，另加 PR #4、#5、#6 和 PR #11 的 address-guard 文件，还有本地 build.sh 修改。

- 固定来源：[notes/reproduce.md @ 85a52d0](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/notes/reproduce.md)。
- 短 SHA 已通过 GitHub commit API 解析为 [c140dbf24e30af73329390961a078cb39a349c94](https://github.com/LAP87/OpenDJI/commit/c140dbf24e30af73329390961a078cb39a349c94)。
- 本地社区文件：`files/notes/reproduce.md`；没有 S2 本地固件 file offset/VA/bytes。
- 类别：静态来源溯源；高置信度。
- 推断链：文档明示多个 PR 和本地 edits → 单独上游 base SHA 不能代表实际运行的完整 tree。
- 最小验证：在 OpenDJI 清单中固定每个 PR head，再记录实际选取文件/补丁与最终 tree SHA；不能只说“用了 OpenDJI”。
- 上游合入状态须引用 OpenDJI 审计原始 API；本来源文档本身只能证明作者声称采用哪些 PR。

### FV-2：社区 bringup 日志能提供阶段线索，不能直接证明我们的固件布局

**社区适用样本：** 文档称 DJI Goggles 3，产品 e3t_zv902，01.00.1600，build 38460，profile za530_pro。

- 固定来源：[captures/bringup.log @ 85a52d0](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/captures/bringup.log)。
- 日志自述阶段：BootROM `2ca3:0040` → signed bootarea brload 131072 B → LK `18d1:d00d` → 12 stock images staged → hook 4255 B，copy 0x2000 到 `0x00051000` → AP USB `2ca3:1020` 5000 Mbps → ping。
- 日志记录的 patch 前地址：`0x00000894: 0004b95c 0000a625`；hook 处：`0x00051000: 23e0f04f b530220c 2d98f8c3 4a1cb08d`。
- 日志记载的启动触发点：`0x6110bcd4`；PONG 打印 `dump_dst=0x731d8000`、`dump_id=0xc4670000`、`rxdfetop=0xc4680000`。
- 这些十六进制值是**社区日志内容**，并非本轮从样本提取的 VA/bytes。没有本地 byte match，不能升级为本机寄存器或已确认入口。
- 冲突：同一日志目标行打印 fw 01.00.1400，说明文档称其是脚本标签的 cosmetic 值；本轮不凭文字消除这一差异。
- 类别：社区报告；对“文件写了这些内容”高置信度，对日志真实性、地址适用性及运行效果本轮未独立验证。
- 最小验证：对准产品/版本/镜像哈希/核地址视图后，离线核验 bootarea/AP 指定位置及被调用代码；本轮禁止硬件操作。

### FV-3：镜像哈希是版本匹配入口，不是正文转载的版本等同证明

- 固定来源：[SHA256SUMS @ 85a52d0](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/captures/sparrow2_1600/SHA256SUMS)；
  [sparrow2-1600-hashes.md](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/notes/sparrow2-1600-hashes.md)。
- `ap.img`: `58b074006d34cfe9f5a0d86f7972df9c4f6783adee333b2c9172d6f61011cea6`。
- `l1c.img`: `05563b6cd1182ba8de79f97278272a103858119b9c2238e80c63940b12bc8cc6`。
- `dsp.img`: `aa2d3781522eb835da6811bd644336a9396488f45b0b89761bb9f586c0301a56`。
- 九个文件为 amt.bin、ap.img、bootarea.img、cp.img、dsp.img、ipc.bin、l1c.img、pwr.bin、scp.img；原始镜像不存在于固定 tree。
- “1400 == 1600 plaintext”来自 OpenDJI PR #6 的转载，不是 free-visor 提供了第二份独立解密/比较。应与 PR #6 计为同一证据链。
- 另一份 [root-on-1600.md](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/notes/root-on-1600.md) 转载 tinkerglass contract（短 SHA be72e95），称 01.00.1600 的 build 字符串为 `10.00.67.17`，但明确写的是预期值、要求检查设备。因此这里既不能把字符串 build `10.00.67.17` 与整数 build 38460 当作同一种字段，也不能据此认定本机 `10.00.59.40` 等同 1600。本轮没有继续解析 tinkerglass 的短 SHA 或核验该外部 contract。
- `notes/sparrow2-1600-hashes.md` 引用 `notes/run-on-1600.md`，但固定 tree 中不存在该文件；未取得它，不能称读过对应 run-path audit。
- 类别：哈希值来源静态确认；与私库 10.00.59.40 样本关系未决。
- 最小验证：记录双方容器/解密后对象的 SHA256 和阶段，禁止混用加密容器哈希与解密 payload 哈希。

### FV-4：TX/RX 区域命名有未解重叠，应保留成线索

- 固定来源：[notes/research/dji-radio-tx.md @ 85a52d0](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/notes/research/dji-radio-tx.md)。
- 该文按 OpenDJI guard 注释把 `0x52080000..0x5209ffff` 称 TXDFE；同段又把 `0x52081000+ch*0x3000` 称 RXDFE/DMA，并声称是同一 AP 可见地址空间。二者数值范围重叠。
- 此重叠**不能靠命名推断解决**，也不能由 guard 的写禁止策略反推实际硬件功能。可能是转述错误、地址视图混淆或命名不完整，需要回到实际访问指令/映射表。
- 文中“nobody...”“must be written...”等绝对或因果表述没有提供全局覆盖证据，不能抄入我们的结论。
- 类别：静态文本冲突；高置信度地确认“文字存在重叠”，实际硬件含义未决。
- 最小验证：追 OpenDJI 原文件及固定 commit，再对本机 AP/L1C/CP 对同一区域的读写指令、映射、时序与调用者做离线核对。本轮不建议解除 guard 或运行任何相关硬件写操作。

### FV-5：sim/ 只说明软件信号链假设，不能验证 S2 的 DMA/ICC/DSP 启动

- 固定来源：[sim/sim.c @ 85a52d0](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/sim/sim.c)；
  [notes/sim-findings.md](https://github.com/mojavemesa-lgtm/free-visor/blob/85a52d0ee8cd515e0ff3684c67af5cbb6da3efb4/notes/sim-findings.md)。
- 文件包含 S3 信号生成→谐波/滤波/重采样→外部 `fm_cvbs_demod` 的 host 软件信号链；包括外部 OpenDJI header。不是 S2 CPU 指令模拟器或寄存器模型。
- 文档自己也记录一些 on-air 现象不能复现。
- 类别：静态代码阅读；高置信度；本轮没有执行该模拟器。
- 与本轮旧任务入口（已由本机字节更正为0x82）`0x73052818 → 0x7301e588 / 0x7301e354` 的 target/len/完成描述没有直接证据关系。

## 对主任务的实际帮助与未解决缺口

1. 将 free-visor 放在“OpenDJI 派生 receiver 研究 + 社区运行记录”来源节点；不要当成独立 S2 架构逆向实现。
2. 记录其 G3 1600 镜像哈希，但不越过 10.00.59.40 与 01.00.1600 的版本关联缺口。
3. 对关注的启动和共享 RAM 地址只有阶段线索；ICC/DMA/DSP loader 完整调用证据仍要以私库样本为准。
4. 不建议因为模拟图像成功或多个 fork 引用同一说明，就提升 S2 核型、RTOS、scatter-load、时钟/电源结论的等级。
5. 下一轮如需使用此来源，最值得补齐的是 receiver 混合树的完整固定来源；但本轮最优先的具体逆向任务仍应跟随私库 TASKS 所列 DSP 参数链。

## 文件

- `inventory.json`：结构化来源/分页/限制清单。
- `source_blob_verification.json`：10 个重点来源文件的 size、Git blob SHA、SHA256。
- `files/`：重点来源文件固定版本副本，未改写其内容。
- `raw/`：repo/PR/branch/commit/tree/search/错误/精确时间原始工具返回；四个 commit 的 file patches 已保留。
- 本报告由根代理整合；原始raw/与files/保存在同目录free-visor-source-audit-2026-12-08.tar.gz，逐成员摘要见archive_manifest.json。来源收集代理未执行远端写入，最终保存状态以Git提交及根代理回读为准。
