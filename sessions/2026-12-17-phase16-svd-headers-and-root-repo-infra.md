# Phase 16 会话交接：建立根仓库机器可读定义层（YAML / CMSIS-SVD / C99 头文件 / CI）

> **日期**：2026-12-17  
> **目标**：保持既有 `cases/` / `_snapshots/` 及私有仓边界不变，将 `sparrow2-research` 升级为可被下游工程与逆向工具直接依赖的 Sparrow2 上游根仓库。

## 新增核心基础设施

1. **YAML 单一真相源 (`docs/registers/`)**：
   - 新增 `memory-map.yaml`（四核别名、SHRAM1/2 子区、9 项引导核 BusFault 黑名单）、`peripherals.yaml`（全片 39 组 MMIO 外设与四核 NVIC IRQ）与 `rfic-aju2449.yaml`（双路 `AJU2449` 寄存器页与真实 `52 MHz / +64 / 2^21` 公式）。
2. **自动化生成链与产物 (`tools/gen_hw_defs.py`)**：
   - 生成标准 ARM CMSIS-SVD v1.3：`svd/sparrow2.svd`（可直接导入 Ghidra / IDA / Binary Ninja）。
   - 生成零依赖 C99 头文件：`include/sparrow2/{sparrow2,s2_memory_map,s2_mmio,s2_gic400,s2_irq,s2_rfic_aju2449}.h`，内置 `s2_local_to_global()` 4×4 地址翻译与纯整数 `s2_aju2449_calc_pll()`。
3. **跨机型矩阵、双语贡献指南与 CI**：
   - 新增 `firmware-matrix/`（含 `g3-1300-vs-1600.yaml`）、`CONTRIBUTING.md` 及 `.github/workflows/ci.yml`（覆盖 `verify_export.py`、`check_docs_cleanroom.py`、`gen_hw_defs.py --check`、SVD XML 检查与 C99 `-Wall -Wextra -Werror` 编译单测）。
