# Aspen Plus 三件原生及混合组件复验

- [AspenTech.AspenPlus.UnmanagedWrapper.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus-Properties/Program%20Files/AspenTech/AprSystem%20V15.0/GUI/Xeq/AspenTech.AspenPlus.UnmanagedWrapper.dll/)。剩余 220 个原生间接转移和 4,776 个 CIL calli 缺完整目标证据，混合工程尚未完整重建。下一步补查未覆盖的对象来源、调用对应关系及数据布局。
- [apmain.exe](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/Engine/Xeq/apmain.exe/)。仍缺完整 CRT 启动实现、业务主流程、必要数据引用及适用 PE 结构。下一轮从初始化分支和异常展开片段补齐。
- [apmaindll.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/apmaindll.dll/)。仍需补两个普通填充例程、53 个单列入口、993 个未分类字节以及适用 ABI、数据布局和带处理器的异常展开记录。

[成果指纹](成果指纹.csv)
