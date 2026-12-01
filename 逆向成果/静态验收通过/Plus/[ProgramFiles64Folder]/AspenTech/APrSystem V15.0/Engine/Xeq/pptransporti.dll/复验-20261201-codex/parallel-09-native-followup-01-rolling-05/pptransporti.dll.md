# pptransporti.dll 静态验收

- 产品和版本为 Aspen Plus V15.0，本机 PE 版本为 `41.0 Build 609`。
- 本机原件为 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pptransporti.dll`，长度 80,424 字节，SHA-256 `809bdd0a4252bd9068b9e5a36609219f696498f62205ea4a6ce6d0daa5f77230`。
- 主干原件目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/pptransporti.dll`。选件基线为 `6dc82999bf928e9420dec23a338f7f28984833b1`。旧报告和导出随原件目录保留。[历史目录](https://github.com/DenseFLoe/Aspen-for-mac/tree/6dc82999bf928e9420dec23a338f7f28984833b1/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E5%BE%85%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/pptransporti.dll)

## 核验结论

整件静态验收通过。使用 GNU Binutils 2.47.20260726 从可编辑汇编重新组装可执行区。重组时使用本交付内的装载数据、资源和重定位。整个 PE 的长度及 SHA-256 与原件相同。10,280 字节的原 Authenticode 记录随非映射数据保存。

- 交付覆盖 35,555 字节执行区指令、8,057 条指令（含对齐和陷阱指令）。直接分支 1066 处，RIP 相对数据引用 1170 处。
- Ghidra 12.2 分别读取原件与冷建候选。双方 135 个函数、7182 条已识别指令及入口和引用表一致。其他可执行区间由 iced-x86 1.22.0 按 Ghidra 边界补充解码，汇编后逐字节对照。
- 用 pefile 2024.8.26 读取 15 个导出、68 项导入、86 条展开记录和 1 个资源叶。两边导入、资源负载、装载配置和数据目录一致。
- 共 15 项导出。命名导出示例为 PPTXI_H2OKI0、PPTXI_KL002I、PPTXI_KL204I、PPTXI_KV001I。完整绑定和 ABI 入口见证据 JSON。 数据导出 1 项，其中 1 项有磁盘初值，0 项位于加载零填充范围。记录名称、序号、所属节和初始载荷证据。 执行节内有 9992 字节的跳转表，以可编辑的 QWORD 表基址减目标地址 标签表达式交付。表边界、分派路径和目标位置见证据 JSON。 Ghidra 有 4 项自动原型推断差异。两个原始函数清单均保存，函数地址、范围、指令和引用一致，差异字段见读回证据。
- 源码包共 20 个清单成员及 `sha256.json`，已逐成员核对并从空目录重编。源码包 SHA-256 `01049cfb8a228d0031edf4ce4d74b75ed78e5962957257bb8a445d8ed06379a6`。

## 复验命令

解包后运行下列命令。源码保留原 PE 布局。变更指令长度时需要同时核对数据目录、引用地址和异常表。Windows 装载及宿主调用留到重建阶段。

```powershell
$bin = 'C:\path\to\mingw64\bin'
$original = 'C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pptransporti.dll'
python .\assemble_pe.py .\pptransporti.dll.s --binutils $bin --output .\cold\pptransporti.dll
python .\evidence\inspect_readback.py $original .\cold\pptransporti.dll .\cold\verify.json --tables .\evidence\section-data.json
```
