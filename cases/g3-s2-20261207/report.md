# G3（e3t_zv902）Sparrow2 明文导出报告

采集日：2026-12-07（Asia/Shanghai）。设备：`987654321ABCDEF`，`e3t_zv902`，`10.00.59.40` / `PD1A.180720.031 29020 test-keys`，root(`su:s0`)，SELinux Permissive（未改）。

## 0. 结论

五个闸口全部成立，**9 个 RAM 区域共 2,080,764 B 落盘**，覆盖 LK / AP / CP(+seg1) / L1C(+seg1) / DSP / SCP 六类镜像的明文。全部内容经向量表与特性字符串双重校验，不是密文（熵 5.36–7.61；容器密文 ~7.95–8.0）。

设备全程**未刷写 flash、未重启整机**：`boot_id` 前后一致（`dc5749db-7734-4a6a-a8c1-6ac9cba8e7e2`），`/dev/null` 保持字符设备 `1:3`，恢复用时 4 s。

## 1. 五个闸口的实测判定

| 闸口 | 判定 | 实测依据 |
|---|---|---|
| 0 身份/环境 | ✅ | `product:e3t_zv902`，`10.00.59.40`，root`su:s0`；`/dev/ttyS1` 存在、`stty` 报 `921600`，被 `dji_sdrs_agent`(PID 334) 持有 [E-004] |
| 1 进 LK | ✅ | `setprop dji.sdrs_agent_service 0` 后 agent 计数 0；`gpio0` 由 `1→0→1`（11 ms）后第 2 次轮询即出现 BootROM `2ca3:0040`（`/dev/bus/usb/001/004`）；usbfs loader 完成 `enuflag → 'D' → 16B hdr → 'J' → 131072 B → 'I'`，`brload OK` [E-005] |
| 2 LK + console | ✅ | `fbgetvar`：`version:0.5` / `kernel:lk` / `product:eagle-fpga`；`ttyS1` 写 `help` 返回 `] ` 提示符与 20 条命令表（`dw/dh/db/mw/mh/mb/fw/fh/fb/mc/chain/hexdump/hexdump8_ex/...`）[E-006] |
| 3 打链跳 | ✅ | `mb 0x6110bcc9 0x57` 后读回该字节 `=0x57`（表 `21 57 57 57 57 57 57 35`）；随后 `flash modem-sparrow-ap` 仍停在 `18d1:d00d`，未链装 [E-007] |
| 4 逐镜像 flash | ✅ | 12 个分区按 `/etc/s2_fastboot.json` 顺序全部 `OKAY`；LK console 记录 `verify secure image ... / begin verify image:<core> / kick off scp,l1c,cp / verify success.` [E-002] |
| 5 RAM 取明文 | ✅ | 9 区域 dump，见 §3 [E-001] |
| 恢复 | ✅ | `setprop dji.sdrs_agent_service 1` 后 4 s 回到 `2ca3:1020`（`C5`），`sys.pigeon.boot_completed=1`，agent 重起 [E-003] |

### 补丁点已用反汇编确认，不是照抄

`0x6110bcc4` 处是 `tbb [pc,r5]`，跳表表项从 `0x6110bcc8` 开始。表项 1（`0x6110bcc9`）原值 `0x06` 指向 `0x6110bcd4` 的**链装路径**；改成 `0x57` 后与其它项一致落到 `0x6110bd76` 的退出路径。因此该字节正是"ap 刷入后立即 chain"的唯一开关。

## 2. 关键前置：库存件身份

`/etc/s2_fastboot.json` 的 12 项中，8 个 `*.img` 与本地 1300 库存包逐字节相同（`bootarea d2d6bbc6…`、`ap 59c3ef0e…`、`cp 7bb2ac6a…`、`dsp 3ada623a…`、`l1c 058d4058…`、`scp baca4725…` 等）；`/cali/sdr/nvram` 下 `amt/cp_nvram/rf_nvram` 是**本机校准值**（与库存包不同），而 fastboot 表指的就是这些本机文件，刷写等于写回原字节。

另有两个易错点已记录：`/vendor/.../rf_nvram.bin`(`c9e59a11…`) 与 `/cali/sdr/nvram/rf_nvram.bin`(`a6f2158d…`) **不是同一份**，fastboot 表用的是 cali 那份；`/vendor` 下的 `bootarea.img`(12-04 16:24)、`scp.img`(12-04 16:12) 时间戳虽被改过，但内容与库存包哈希一致。

## 3. 明文区域清单

| 区域 | 地址 | 长度 | 熵 | 校验 |
|---|---|---:|---:|---|
| `lk_bllk` | `0x61100000` | 87,088 | 7.24 | `SP=0x61116440 Reset=0x61100de1`；`SPARROW2_ZV902`、`fastboot entry start`、`fastboot.c` [E-001][E-002] |
| `lk_blfa` | `0x00057000` | 128 | 6.67 | BLLK 配套块 |
| `ap_bllk` | `0x00000400` | 326,048 | 6.95 | `SP=0x2006e500 Reset=0x37dd`；`usb0bulk`、`logsave`、`auto_test`、`SDRAP`、`amt read nvram` [E-001][E-002] |
| `cp_bllk` | `0x70000000` | 524,288 | 6.92 | `SP=0x200682f0 Reset=0x5d9`；`rrm_dl_freq_sel`×9、`hlc_cmn.c`、`hlc_ap.c`、`hlc_ra.c`、`channel_api.c` [E-001] |
| `cp_seg1` | `0x73078000` | 32,768 | 7.61 | `rrm.c`；chunk1 实际 `0x2168` |
| `l1c_bllk` | `0x71000000` | 524,288 | 5.36 | `SP=0x2008c478 Reset=0x689`；`cp_2_l1c`、`dsp_2_l1c`、`rxdfe_int` [E-001] |
| `l1c_seg1` | `0x73018000` | 295,168 | 7.06 | `[CRC ERR DUMP] RXDFE DUMP BUSY`、`dsp_clk adjust`；按 chunk1 实长 `0x480F8` 补全 [E-001] |
| `dsp_bllk` | `0x73200000` | 244,800 | 6.24 | 长度与容器 payload `0x3BC40` 完全相等（见 §5 未决） |
| `scp_blm0` | `0x62000000` | 46,188 | 6.67 | `scp_console#`、`pd_list/pd_get/pd_set`、`MODEM_SUBSYS`、`CP_DSP`、`CP_VIRTUAL`、`eagle-v00.05.39.06…daily_build` [E-001] |

**装载地址来源**：IM*H 容器头 `+0x90`（与 `+0xD0` 冗余）即 load address，与文档表格一致；`dsp=0x73200000`、`scp=0x62000000` 是这个字段给出的，不是猜的。

## 4. 与 OpenDJI 文档的差异（本机 1300 vs 文档 1400）

- **镜像尺寸不同**：本机 `ap.img` 326,048（文档 317,344）、`l1c.img` 618,464（644,736）、`cp.img` 440,960（509,312）、`dsp.img` 245,408（255,648）。因此区域长度按**本机容器字段**取，不照抄文档。
- LK 装载基址与向量表**完全一致**（`0x61100000` / `SP=0x61116440` / `Reset=0x61100de1`），说明两版 LK 布局相同，补丁地址可沿用。
- console 命令表 20 条与文档一致；本机未见 `ttyS2` 可用（打开即 I/O error 的记录保持原状，本轮未依赖它）。

## 5. 未决项（不掩盖）

1. **`dsp_bllk` 结构未定性**：长度与 payload 完全吻合、熵 6.24（远非密文），但无 Cortex-M 向量表、无可打印串；头部呈 `(0x00a8xxxx,0x0094xxxx)` 成对规律。可能是非 Cortex-M 核（DSP 专用 ISA）或带表头的封装，尚未解析。
2. **`cp_seg1` 只取到 32,768 B**：该区 `0x73080000` 起读失败（一次 retry 后 LK 复位），chunk1 声明仅 `0x2168`，故有效内容已覆盖，但未证明其后区域不可读的原因（越界/未映射）。
3. **`l1c_bllk` 熵 5.36、零字节 39.6%**：符合部分未初始化/填充的正常镜像；未逐段确认尾部填充边界。
4. **失败即复位这一现象**：读未映射地址会让 LK 掉回 BootROM。这是本机行为观察，未定性为缺陷。
5. 全程只读 RAM + 写回库存件；**未验证**S2 是否另有 flash 持久层、也未验证重启后 S2 自身是否仍从 OTP 校验（本轮不写 flash，故不涉及）。

## 6. 恢复与回滚

- 恢复动作：`setprop dji.sdrs_agent_service 1` → 4 s 回 `2ca3:1020`；`sys.pigeon.boot_completed=1`；agent 进程重起。**整机未重启**（`boot_id` 不变）。
- 全程允许动作内：停/起 agent、gpio0 脉冲、brload、fastboot flash 库存件、LK `mb` 写寄存器。**未做**：写 OTP、动 `/mnt/encrypt`、`/mnt/dji_persist`、刷整机、动 abl/xbl/vbmeta。
- USB 配置在第 0 步曾由 `rndis,mass_storage,bulk,acm` 切到 `acm,adb`（为取得 adb shell），这是可逆的属性切换，非持久写入。

## 7. 复现路径

```bash
# 0) 取 adb（切 USB 配置，可逆）
python3 DOC/代码/duml/enable_g3_adb_usb.py

# 1) 进 BootROM → brload
adb shell 'setprop dji.sdrs_agent_service 0'
adb shell 'echo 0 > /sys/class/gpio/gpio0/value; sleep 0.011; echo 1 > /sys/class/gpio/gpio0/value'
adb shell 'DIE_PROBE_ALLOW_SEND=1 /data/local/tmp/die_probe <bootrom-node> brload /vendor/modem_firmware/sparrow2/bootarea.img'

# 2) LK console（ttyS1, 921600）
adb shell 'sh /data/local/tmp/con.sh "mb 0x6110bcc9 0x57"'

# 3) 按序 stage（ap 最后）+ dump
python3 repo/OpenDJI/sdr/sparrow2_lk_dump.py --outdir artifacts/g3_s2_final \
  --pre-cmd "mb 0x6110bcc9 0x57" \
  --stage modem-pub_key:/vendor/modem_firmware/sparrow2/bootarea.img ... \
  --region lk_bllk:0x61100000:0x15430 --region ap_bllk:0x00000400:0x4F9A0 \
  --region cp_bllk:0x70000000:0x80000 --region cp_seg1:0x73078000:0x8000 \
  --region l1c_bllk:0x71000000:0x80000 --region l1c_seg1:0x73018000:0x48100 \
  --region dsp_bllk:0x73200000:0x3BC40 --region scp_blm0:0x62000000:0xB46C \
  --no-restore

# 4) 恢复
adb shell 'setprop dji.sdrs_agent_service 1'
```

完整清单与逐项哈希见 `artifacts/g3_s2_final/manifest.json` [E-001]。
