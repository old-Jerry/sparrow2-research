# 机器可读寄存器与常量定义规范

本目录用于沉淀 **Sparrow2 (S2)** 硬件架构中已实证的系统常量、解锁口令、魔数及外设寄存器结构体定义（YAML 格式），后续可直接作为生成 CMSIS-SVD 或 Rust PAC (`sparrow2-pac`) 的源数据。

## 1. 现有定义文件

- [unlock-keys.yaml](unlock-keys.yaml)：`[静态已证实]` 汇集全片写保护解锁口令（`0x00736867`）、全局复位魔数（`0x31353133`）、WDT 喂狗字（`0x76`）及核间共享控制块魔数（`0xDEADBEEF`、`0xDEAD`、`0xBBEE3388`、`0x12345678`）。

## 2. 扩展规范（面向后续开发）

- 每条定义必须包含 `value` / `base`、`width`（位宽）、`evidence`（`static_verified` / `inferred` / `open`）、`anchors`（跨核坐标列表）及中文 `description`。
- 各外设完整寄存器 SVD / YAML（如 PMCTRL、CRG、IPCM、MAC4、TP）当前尚处于 `[未决]` 补全中，需等待 [pmu-crg-reset.md](../peripherals/pmu-crg-reset.md) 中的细粒度位定义闭环后再拆分为单外设 YAML 文件。
