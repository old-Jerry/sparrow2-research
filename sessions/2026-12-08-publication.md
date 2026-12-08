# 2026-12-08 首次私有库发布与交接

## 范围

按用户授权建立独立Git仓库，发布Goggles3 case中的稳定Sparrow2材料。源工作区与原始样本只读；发布目录是该case的`analysis/github-export/`。复制时对源文件做stat及两次SHA-256稳定性检查，剪枝导出自身、数据库和缓存。原工作区Git status/head/remote另作本地哈希基线，发布后再比对。

预检GitHub仓库`old-Jerry/sparrow2-research`可见性为private、默认main、远端无既有ref。网络最初`gh` API出现EOF；GitHub连接器可正常读元数据，Git在本机代理和HTTP/1.1配置下已能读取远端。未更改系统/父项目代理或remote。

## 研究交接

稳定后续成果为scatter目的区、DSP启动排查、L1C写入链三页及对应字节证据、CSV和仿真结果。它们完成局部证据边界，不代表全部DSP研究完成。新入口是L1C首任务调用的1b340：32B记录头，复制至73340000，并写500d控制；实际ISA/核入口与本次执行未决。

排除或收窄的解释：73100000等全零初值不是已恢复DSP程序；AP732访问是AMT im服务而非DSP启动；CP59c30是假literal；52110000缓冲配置不能直接命名为向内存写的DMA。42例测试只模拟CPU/MMIO，不模拟硬件DMA。当前数值dump不能在已认证块内解析出73340000目标payload，但真实loader无源上界，不宣称必然fault或已经实测证明覆盖。

原证据、修改位置、文件映射与文本分片分别见材料索引、source-map与text-index。下一步优先追0x81 dump控制链的实参来源；如既有记录缺值，应明确保持本次覆盖归因未决。

## 发布验证规则

提交前检查原始bin/容器SHA-256、派生数据哈希、相对链接、排除项、凭据模式、文本索引与函数地址视图。推送前再次核对private；正常push，不force。推送后从GitHub按commit回读README、STATUS、关键write-chain报告和材料索引并逐字节比对。

本页所在commit代表本次已提交内容；是否已推送需以远端实际ref及外部回读核验回执为准，不能因为本页存在就声称远端更新。首次发布后的回读结果将保存在本地`.export-local/`并在最终交付中报告真实commit SHA。

实际首次发布回读已通过，详见[验证记录](2026-12-08-remote-verification.md)。
