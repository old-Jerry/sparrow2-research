# Sparrow2 跨固件与跨机型符号映射矩阵 / Cross-Firmware & Cross-Device Address Matrix

本目录用于集中沉淀同一 Sparrow2 硬件模块或固件内部符号在不同硬件产品（Goggles 3、N3、O4 Air Unit、RC 等）与不同固件版本之间的地址迁移对照表，避免外围开源项目为每个固件版本重复手工定位。

This directory provides machine-readable address/symbol anchor tables across Sparrow2-based devices and firmware baselines so downstream projects can port hooks, overlays, and drivers cleanly.

## 使用方式与贡献模板 / How to Contribute New Firmwares

1. 复制 `g3-1300-vs-1600.yaml` 结构，命名为 `<device>-<fwA>-vs-<fwB>.yaml`（例如 `o4-au-1xxx.yaml`）。
2. 每条条目必须包含：
   - `symbol`：统一逻辑命名（与 `docs/registers/*.yaml` 或上游项目约定一致）；
   - `core`：`AP` / `CP` / `L1C` / `SCP` / `DSP`；
   - 各固件版本对应的 `addr` 及简短特征字节/校验依据；
   - `evidence`：`static_verified`、`hardware_measured`、`inferred`、`unresolved` 或 `community_lead`。
3. 如某个符号在目标版本中仅静态发现多个候选而尚未运行态唯一确定（例如位于 `.bss` / `zeroinit` 段的全局变量），**必须标为 `unresolved`**，严禁猜测填入单一地址。
