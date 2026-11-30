# 登记三件仍待修复的静态验收缺口

- [EditorCtrlLib.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/GUI/Xeq/EditorCtrlLib.dll/)。静态验收未通过。直接回编的 PE 资源目录为零，原件版本资源需要由已披露的原版布局回放注入。已复核 8 个 CIL 方法体及 148 条无体声明。后续从可编辑资源输入生成 Win32 版本资源并独立复验。
- [Microsoft.Bcl.AsyncInterfaces.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BCommonFilesFolder%5D/AspenTech%20Shared/Microsoft.Bcl.AsyncInterfaces.dll/)。静态验收未通过。直接回编件多出五条反射可见的 A_0 参数名，DLL Characteristics 为 0x8540，原件为 0x8560。布局回放另有证据。后续从可编辑输入恢复这些字段，另附第三方工具许可或固定外部工具。
- [Microsoft.Extensions.Configuration.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BCommonFilesFolder%5D/AspenTech%20Shared/Microsoft.Extensions.Configuration.dll/)。静态验收未通过。独立复核确认五个构造器新增非空 A_0 参数名，改变反射可见元数据。修复参数记录后从同一范围独立冷建复验。

[成果指纹](成果指纹.csv)
