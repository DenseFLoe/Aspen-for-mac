# aos_nsolve.dll 静态验收

- 产品和版本为 Aspen Plus V15.0，本机 PE 版本为 `41.0 Build 609`。
- 本机原件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\aos_nsolve.dll`，长度 43,560 字节，SHA-256 `26ea362e4b54aa672d7aab28b3b895d0f3865d5e6205ac359fc9dade9e3c34d6`。
- 主干原件目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/aos_nsolve.dll`。选件基线为 `7c2a87abb4a51770547cc41983e6cc6a06863cc9`。旧报告和导出随原件目录保留。[历史目录](https://github.com/DenseFLoe/Aspen-for-mac/tree/7c2a87abb4a51770547cc41983e6cc6a06863cc9/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E5%BE%85%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/Engine/Xeq/aos_nsolve.dll)

## 核验结论

整件静态验收通过。使用 GNU Binutils 2.47.20260726 从可编辑汇编重新组装可执行区。重组时使用本交付内的装载数据、资源和重定位。整个 PE 的长度及 SHA-256 与原件相同。10,280 字节的原 Authenticode 记录随非映射数据保存。

- 交付覆盖 16,154 字节执行区指令、4,447 条指令（含对齐和陷阱指令）。直接分支 544 处，RIP 相对数据引用 553 处。
- Ghidra 12.2 分别读取原件与冷建候选。双方 166 个函数、3418 条已识别指令及入口和引用表一致。其他可执行区间由 iced-x86 1.22.0 按 Ghidra 边界补充解码，汇编后逐字节对照。
- 用 pefile 2024.8.26 读取 1 个导出、56 项导入、120 条展开记录和 1 个资源叶。两边导入、资源负载、装载配置和数据目录一致。
- 共 1 项导出。命名导出示例为 GetFactoryNLASystem。完整绑定和 ABI 入口见证据 JSON。 执行节内有 24 字节的 RVA 跳转表，以可编辑的 DWORD 标签表达式交付。表边界、索引检查、分派路径和目标位置见证据 JSON。
- 源码包共 18 个清单成员及 `sha256.json`，已逐成员核对并从空目录重编。源码包 SHA-256 `4065052173c5afb98105832ba91e2b58e84e9b0f38fd8fa393123cad3628be51`。

## 复验命令

解包后运行下列命令。源码保留原 PE 布局。变更指令长度时需要同时核对数据目录、引用地址和异常表。Windows 装载及宿主调用留到重建阶段。

```powershell
$bin = 'C:\path\to\mingw64\bin'
$original = 'C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\aos_nsolve.dll'
python .\assemble_pe.py .\aos_nsolve.dll.s --binutils $bin --output .\cold\aos_nsolve.dll
python .\evidence\inspect_readback.py $original .\cold\aos_nsolve.dll .\cold\verify.json --tables .\evidence\section-data.json
```
