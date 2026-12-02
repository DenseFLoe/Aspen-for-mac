# 2026-12-03 静态验收通过

接续 12 月 2 日最后一批。本索引收录 4 件。

- [astcompdll.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/GUI/Xeq/astcompdll.dll/astcompdll.dll.md)。确认三张原生跳转表和一张索引表，补齐可编辑汇编。两次独立空目录组装生成的 97,320 字节与安装原件完全相同。入口、导入导出、资源及 Ghidra 静态回读一致。
- [GasProps.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/GasProps.dll/GasProps.dll.md)。可编辑 AMD64 汇编、独立资源和 PE 布局从正式包空目录复建，105000 字节全部等于安装原件。逐项核对导出入口、16 项符号分派、异常展开、资源和布局。
- [amfipersist.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/Engine/Xeq/amfipersist.dll/amfipersist.dll.md)。旧扫描在 0x347c 把 19 项跳转表中的一项当作指令。已根据索引边界、取表指令和 Ghidra 的分支目标恢复可编辑表。空目录从归档组装的 140328 字节与安装原件逐字节相同，PE 结构、资源及关键流程均已核对。
- [MMDialog.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/AprSystem%20V15.0/GUI/Xeq/MMDialog.dll/MMDialog.dll.md)。本机原件及主干待验身份一致，完整指纹未命中 Codex 搁置清单。既有可编辑原生汇编归档的 18 个清单成员均核验通过，空目录重组的 DLL 与安装原件 163,880 字节逐字节一致。覆盖 15,426 条指令、断点所在的七项分派表、43 个导出、333 项导入、251 条异常展开、94 个资源叶。解析对照 63 份对话框模板、425 个控件、8 个通知入口和 9 处 DDX_Control 绑定调用。
