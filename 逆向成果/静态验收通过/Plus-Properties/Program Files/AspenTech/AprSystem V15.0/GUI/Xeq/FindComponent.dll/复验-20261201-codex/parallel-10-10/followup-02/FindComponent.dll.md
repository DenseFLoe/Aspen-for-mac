# FindComponent.dll

整件静态验收通过。产品 Plus / Properties V15.0，文件版本 41.0.0.614。安装原件 82,984 字节，SHA-256 3b3a8100a0ac587d2707935409fb2a8c5fd71eae659f95edb99c9f604454ff02。

- 原件路径 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\FindComponent.dll
- 主干历史路径 逆向成果/静态验收未通过/Plus-Properties/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/FindComponent.dll

## 原失败条件

补齐 300 个旧覆盖位置、363 处直接 IAT 转移及 99 个旧间接转移记录，冷建 AMD64 PE 与原件逐字节一致。以旧验收报告的 238 处地址逐项对照，其中 13 处被误作数据或漏列，64 处 COM 槽位，161 处调用方到导入跳板。对照原导入表恢复八处旧缺失 IAT 绑定，原 300 位置含此前缺席的 20 个位置。64 处 COM 调用保留具体接口成员、槽位与前置指令，实际对象给出的目标地址留到 Windows 对照。仅替换 0x11c3 的导入目标后，候选仍能冷建，静态核验定位该处变更并拒绝。

Ghidra 12.2 分析并核对 276 个函数和 5011 条已分析指令。重组的 .text 包含 5874 个已解码记录，32 个保留原指令编码的记录及其解码写入证据。非执行节单列为 PE 数据。解包后以 NASM 3.02 执行 `python -B build.py --nasm <nasm.exe> --out fresh`。原件和候选的 SHA-256、完整 Ghidra 读回、旧报告和逐址证据可在 evidence 中复核。应用运行行为留到 Windows 重建对照阶段。

[主干原失败报告](https://github.com/DenseFLoe/Aspen-for-mac/blob/7c2a87abb4a51770547cc41983e6cc6a06863cc9/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus-Properties/Program%20Files/AspenTech/AprSystem%20V15.0/GUI/Xeq/FindComponent.dll/FindComponent.dll.%E5%BD%92%E6%A1%A3%E8%AF%B4%E6%98%8E.md)
