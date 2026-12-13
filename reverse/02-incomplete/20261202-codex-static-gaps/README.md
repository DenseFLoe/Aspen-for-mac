# 归档四件静态验收缺口

- [Aspenproperty95.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Properties/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Properties%20V15.0/Engine/xeq/Aspenproperty95.dll/)。8 段 VB6 过程和 3 项 PE 资源冷复验通过，补齐的 15 段原生转接逐字节相等。仍缺窗体属性与绑定、完整的 VB 对象和 COM 注册装载数据、同版本控件的实际接口成员以及可冷构建的整件 PE。
- [rscpackprop.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/AprSystem%20V15.0/GUI/Xeq/rscpackprop.dll/)。主干缺少旧说明中的伪 C。已核对旧发布包，反汇编与伪 C 均遗漏原件 RVA 0x34F0 的 12 字节跳转段。已补齐原始嵌入清单及 754 条属性、69 条别名，仍需把数据与资源接入完整本地化调用实现，并补齐跳转段和异常处理关联证据。
- [AMSysLib.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/AMSystem%20V15.0/Bin/AMSysLib.dll/)。原件有 52 个分支选择字节和 6 个跳转目标，W2 汇编各只交付 4 个和 1 个。现有分支指向遗漏的 CRT 导入跳板，另有四段实际指令未列出。本轮共核实 56 字节代码缺失。已核对交付缺版本与清单资源载荷。
- [AspenHeaterCooler.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Shared%20Engineering%20Models%20V15.0/AspenHeaterCooler.dll/)。指定提交缺少说明所列的伪 C 及两个原件资源。另存伪 C 的三个浮点初始化调用使用了会改变数值的无符号整数写法，创建入口也缺少三张独立虚表的可复建映射。

[成果指纹](成果指纹.csv)
