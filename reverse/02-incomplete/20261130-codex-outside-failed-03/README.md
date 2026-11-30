# 登记清单外四件静态验收未通过的具体缺口

- [AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BCommonFiles64Folder%5D/AspenTech%20Shared/PSV%20Legacy%20Recall%20Server/V15.0/AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll/)。独立核对 CIL 及资源。候选 COFF 从 0x2022 变为 0x2102，改变大地址和机器声明，整件未通过。保留制作及复核原报告，附总控裁定。
- [AspenTech.AspenPlus.MMForms.PlotForms.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/AprSystem%20V15.0/GUI/Xeq/WPFForms/AspenTech.AspenPlus.MMForms.PlotForms.dll/)。独立核对 1,088 个 CIL 方法体，确认 COFF 加载声明差异、三处声明中四项 Param 行差异和单项 StandAloneSig 差异。就相关结构补证和冷建后复验。
- [InfragisticsWPF.Undo.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/AprSystem%20V15.0/GUI/Xeq/InfragisticsWPF.Undo.dll/)。独立复核发现 COFF 从 0x2022 变为 0x2102，改变大地址支持与机器声明。修复构建后须逐字段和逐方法复验。
- [InfragisticsWPF.DataManager.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BCommonFiles64Folder%5D/AspenTech%20Shared/Aspen%20CXS%20V15.0/SummaryGrid/InfragisticsWPF.DataManager.dll/)。独立对照 817 个方法定义、绑定与资源。COFF 由原件 0x2022 变为候选 0x2102，影响加载声明，须补齐后重新核对。发行签名和实际宿主行为留在 Windows 阶段。

[成果指纹](成果指纹.csv)
