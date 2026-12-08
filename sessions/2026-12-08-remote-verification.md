# 首次发布远端回读验证

已验证提交：`75a381d57879c682720fbff71de46618d33dab23`，分支main，仓库private。README、STATUS、关键DSP写入链报告和材料索引均通过GitHub连接器按此commit完整回读，UTF-8字节及Git blob SHA与本地一致。

| 路径 | 字节数 | SHA-256 |
|---|---|---|
| `README.md` | 2931 | `2c62b689d688d2e206c61744e1ff4b0541b8174be7fe79a84e5cbc440939143c` |
| `STATUS.md` | 3270 | `b0286fdee383d75bd8e45ceac991643e706694daa06a2c2d34b21d1e0fbb96ee` |
| `cases/g3-s2-20261207/analysis/dsp-followup/write-chain.md` | 19635 | `3c9d2e41145b92316464bccb494f102e235ca01cdba0cb6eb7ff19c12a401794` |
| `materials/INDEX.md` | 5777 | `e0305f474dc6093a10db2e6e77e2fc8e9e7a2d0eaa5b6ee038855485ede33741` |

原工作区Git status/head/remote哈希与导出前一致；原始9段RAM与6库存容器哈希通过，416个相对链接与272个文本分片通过。此记录确认资料发布，不证明S2全部还原；硬件/实际DMA/DSP覆盖归因仍未决。
