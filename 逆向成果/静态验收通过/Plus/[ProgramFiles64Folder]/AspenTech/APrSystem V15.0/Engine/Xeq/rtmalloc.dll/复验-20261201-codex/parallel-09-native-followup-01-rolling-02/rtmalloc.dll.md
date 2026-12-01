# rtmalloc.dll 静态验收

- 产品和版本为 Aspen Plus V15.0，本机 PE 版本为 `41.0 Build 609`。
- 本机原件为 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\rtmalloc.dll`，长度 34,344 字节，SHA-256 `4a75ff2645dfb6432603ea21a8c672945eee1ef208a36900671156af205f03d5`。
- 主干原件目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/rtmalloc.dll`。选件基线为 `7c2a87abb4a51770547cc41983e6cc6a06863cc9`。旧报告和导出随原件目录保留。[历史目录](https://github.com/DenseFLoe/Aspen-for-mac/tree/7c2a87abb4a51770547cc41983e6cc6a06863cc9/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E5%BE%85%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/rtmalloc.dll)

## 核验结论

整件静态验收通过。使用 GNU Binutils 2.47.20260726 从可编辑汇编重新组装可执行区。重组时使用本交付内的装载数据、资源和重定位。整个 PE 的长度及 SHA-256 与原件相同。10,280 字节的原 Authenticode 记录随非映射数据保存。

- 交付覆盖 11,256 字节可执行区、3,374 条指令（含对齐和陷阱指令）。直接分支 373 处，RIP 相对数据引用 477 处。
- Ghidra 12.2 分别读取原件与冷建候选。双方 128 个函数、2475 条已识别指令及入口和引用表一致。其他可执行区间由 iced-x86 1.22.0 按 Ghidra 边界补充解码，汇编后逐字节对照。
- 用 pefile 2024.8.26 读取 42 个导出、50 项导入、95 条展开记录和 1 个资源叶。两边导入、资源负载、装载配置和数据目录一致。
- 共 42 项导出。命名导出示例为 FORTRAN_MALLOC_INIT、GETFUNCPTR_F、RTO_CFREE、RTO_CMALLOC。完整绑定和 ABI 入口见证据 JSON。 数据导出 5 项，其中 5 项有磁盘初值，0 项位于加载零填充范围。记录名称、序号、所属节和初始载荷证据。
- 源码包共 17 个清单成员及 `sha256.json`，已逐成员核对并从空目录重编。源码包 SHA-256 `de3080820d0a1fb7f60c8f009c0ed52e21a558745fc68e2e315cdbe210a63b3b`。

## 复验命令

解包后运行下列命令。源码保留原 PE 布局。变更指令长度时需要同时核对数据目录、引用地址和异常表。Windows 装载及宿主调用留到重建阶段。

```powershell
$bin = 'C:\path\to\mingw64\bin'
$original = 'C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\rtmalloc.dll'
python .\assemble_pe.py .\rtmalloc.dll.s --binutils $bin --output .\cold\rtmalloc.dll
python .\evidence\inspect_readback.py $original .\cold\rtmalloc.dll .\cold\verify.json
```
