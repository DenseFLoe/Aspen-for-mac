# sharedmodelmanager.dll 静态验收

- 产品和版本为 Aspen Plus V15.0，本机 PE 版本为 `41.0 Build 609`。
- 本机原件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\sharedmodelmanager.dll`，长度 100,904 字节，SHA-256 `774a1edc15c0c01acc27b75fba40dd0ad9a25842f8a74daf288adffd66e07edf`。
- 主干原件目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/sharedmodelmanager.dll`。选件基线为 `6dc82999bf928e9420dec23a338f7f28984833b1`。旧报告和导出随原件目录保留。[历史目录](https://github.com/DenseFLoe/Aspen-for-mac/tree/6dc82999bf928e9420dec23a338f7f28984833b1/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E5%BE%85%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/Engine/Xeq/sharedmodelmanager.dll)

## 核验结论

整件静态验收通过。使用 GNU Binutils 2.47.20260726 从可编辑汇编重新组装可执行区。重组时使用本交付内的装载数据、资源和重定位。整个 PE 的长度及 SHA-256 与原件相同。10,280 字节的原 Authenticode 记录随非映射数据保存。

- 交付覆盖 47,724 字节可执行区、13,852 条指令（含对齐和陷阱指令）。直接分支 1583 处，RIP 相对数据引用 910 处。
- Ghidra 12.2 分别读取原件与冷建候选。双方 329 个函数、10287 条已识别指令及入口和引用表一致。其他可执行区间由 iced-x86 1.22.0 按 Ghidra 边界补充解码，汇编后逐字节对照。
- 用 pefile 2024.8.26 读取 57 个导出、118 项导入、254 条展开记录和 1 个资源叶。两边导入、资源负载、装载配置和数据目录一致。
- 共 57 项导出。命名导出示例为 ??0AspenModelManager@@QEAA@AEBV0@@Z、??0AspenModelManager@@QEAA@HHPEADPEAXPEAH2_N3@Z、??1AspenModelManager@@UEAA@XZ、??4AspenModelManager@@QEAAAEAV0@AEBV0@@Z。完整绑定和 ABI 入口见证据 JSON。 数据导出 1 项，其中 1 项有磁盘初值，0 项位于加载零填充范围。记录名称、序号、所属节和初始载荷证据。
- 源码包共 17 个清单成员及 `sha256.json`，已逐成员核对并从空目录重编。源码包 SHA-256 `ec06e74fe952ff77cceeb1bdc28cbfa4e7ad55921b38be2c413dbe11552c3690`。

## 复验命令

解包后运行下列命令。源码保留原 PE 布局。变更指令长度时需要同时核对数据目录、引用地址和异常表。Windows 装载及宿主调用留到重建阶段。

```powershell
$bin = 'C:\path\to\mingw64\bin'
$original = 'C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\sharedmodelmanager.dll'
python .\assemble_pe.py .\sharedmodelmanager.dll.s --binutils $bin --output .\cold\sharedmodelmanager.dll
python .\evidence\inspect_readback.py $original .\cold\sharedmodelmanager.dll .\cold\verify.json
```
