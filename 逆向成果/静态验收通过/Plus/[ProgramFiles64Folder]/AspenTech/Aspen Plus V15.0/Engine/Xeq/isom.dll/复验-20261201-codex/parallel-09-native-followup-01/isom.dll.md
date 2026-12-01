# isom.dll 静态验收

- 产品和版本为 Aspen Plus V15.0，本机 PE 版本为 `41.0 Build 605`。
- 本机原件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\isom.dll`，长度 28,200 字节，SHA-256 `9f00a602503f5632fb1de0fa665f861648c902a4704574a1c71972461e9b17aa`。
- 主干原件目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/isom.dll`。选件基线为 `b7cf0dfae09e22829a9aa5c726e78b5ca7a68103`。旧报告和导出随原件目录保留。[历史目录](https://github.com/DenseFLoe/Aspen-for-mac/tree/b7cf0dfae09e22829a9aa5c726e78b5ca7a68103/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E5%BE%85%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/Engine/Xeq/isom.dll)

## 核验结论

整件静态验收通过。使用 GNU Binutils 2.47.20260726 从可编辑汇编重新组装可执行区。重组时使用本交付内的装载数据、资源和重定位。整个 PE 的长度及 SHA-256 与原件相同。10,280 字节的原 Authenticode 记录随非映射数据保存。

- 交付覆盖 8,808 字节可执行区、2,184 条指令（含对齐和陷阱指令）。直接分支 302 处，RIP 相对数据引用 273 处。
- Ghidra 12.2 分别读取原件与冷建候选。双方 81 个函数、1849 条已识别指令及入口和引用表一致。其他可执行区间由 iced-x86 1.22.0 按 Ghidra 边界补充解码，汇编后逐字节对照。
- 用 pefile 2024.8.26 读取 4 个导出、35 项导入、46 条展开记录和 1 个资源叶。两边导入、资源负载、装载配置和数据目录一致。
- 共 4 项导出。命名导出示例为 AT_ISOM_UKINCEQN、AT_ISOM_UKINGEQN、AT_ISOM_UKINRATE、AT_ISOM_UKINREQN。完整绑定和 ABI 入口见证据 JSON。
- 源码包共 17 个清单成员及 `sha256.json`，已逐成员核对并从空目录重编。源码包 SHA-256 `7d7e72f23e91bd6fd62e9ebc99d7ee6cf75439fc85c1fa813d4b10c5c42bf640`。

## 复验命令

解包后运行下列命令。源码保留原 PE 布局。变更指令长度时需要同时核对数据目录、引用地址和异常表。Windows 装载及宿主调用留到重建阶段。

```powershell
$bin = 'C:\path\to\mingw64\bin'
$original = 'C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\isom.dll'
python .\assemble_pe.py .\isom.dll.s --binutils $bin --output .\cold\isom.dll
python .\evidence\inspect_readback.py $original .\cold\isom.dll .\cold\verify.json
```
