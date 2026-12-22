# 机器可读寄存器与常量定义规范 / Machine-Readable Hardware Definitions

本目录是 **Sparrow2 (S2)** 硬件架构的唯一机器可读源数据（Single Source of Truth），由 [tools/gen_hw_defs.py](../../tools/gen_hw_defs.py) 自动生成标准化 [ARM CMSIS-SVD](../../svd/sparrow2.svd) 与零依赖 [C99 头文件](../../include/sparrow2/sparrow2.h)。

## 1. 源定义文件清单 (`[静态已证实]`)

| 文件 | 覆盖范围 | 说明 |
|---|---|---|
| [unlock-keys.yaml](unlock-keys.yaml) | 系统写保护解锁口令与全局魔数 | 汇集 6 块统一解锁字 `0x00736867`、全局复位 `0x31353133`、WDT `0x76` 与 `0xDEADBEEF`/`0xDEAD`/`0xBBEE3388`/`0x12345678` |
| [memory-map.yaml](memory-map.yaml) | 全片 4 GiB Memory Map 与边界 | 四核全局别名映射、SHRAM1/2 分区及 9 项引导核实测 BusFault 黑名单 |
| [peripherals.yaml](peripherals.yaml) | 全片已核实 MMIO 外设与 NVIC IRQ | 覆盖 AON/PMCTRL/CRG/Pinmux/IPCM/GIC-400 (`0x50081000/2000`)/DUMP/RXDFE/TXDFE/TP/SPI/RFFE/SYNC/MAC4 |
| [rfic-aju2449.yaml](rfic-aju2449.yaml) | 外部双 RFIC (`AJU2449`) | 8-bit `0x7C` 分页与 `0x40` 镜像规律、真实 `52 MHz / +64 / 2^21 / +10 MHz IF` 公式、5 个实测锁相频点及宽带 LPF / TX 增益线索 |
| [dsp-ceva-xc.yaml](dsp-ceva-xc.yaml) | CEVA-XC 基带 DSP 与统一时钟 | `122.88 MHz` 基带时钟、PMEM/DMEM 布局、512-bit 双向量单元、CPM PDMA/DDMA、L1OS Task 0 `0x733F0D9C` 与 RFC `0x3xxxxxxx` 门控字 |

## 2. 自动生成与漂移校验

- 生成 `svd/sparrow2.svd` 与 `include/sparrow2/*.h`：`python3 tools/gen_hw_defs.py`
- CI 与提交前校验零漂移：`python3 tools/gen_hw_defs.py --check`

## 3. 扩展规范与 `[未决]` 边界

- 每条新增外设、寄存器或字段须标注 `evidence`（`static_verified` / `hardware_measured` / `inferred` / `unresolved`）与实证锚点。
- 部分细粒度位域（例如 `MODEM` 专有 DFE 触发时序、`RXDFE E` 环字段单位及 `peri_wdt0..3` 实例分配）目前仍处于 `[未决]` 状态，补全后按同格式增量并入对应 YAML 即可。
