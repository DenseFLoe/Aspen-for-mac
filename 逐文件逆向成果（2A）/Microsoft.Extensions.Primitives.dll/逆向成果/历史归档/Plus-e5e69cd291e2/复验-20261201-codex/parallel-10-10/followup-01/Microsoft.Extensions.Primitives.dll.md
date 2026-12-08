# Microsoft.Extensions.Primitives.dll

整件静态验收通过。产品 Plus / Properties，V15.0。实装文件版本 8.0.23.53103，程序集版本 8.0.0.0，49,936 字节。原件 SHA-256 3c6ea55594433e2f0340227bd1588fbab1ba8a10c99319b528cc5573259340cb。

- 实装路径 C:\Program Files (x86)\Common Files\AspenTech Shared\Microsoft.Extensions.Primitives.dll
- 原件目录 逆向成果/静态验收未通过/Plus/[CommonFilesFolder]/AspenTech Shared/Microsoft.Extensions.Primitives.dll
- 错误报告基线 d2a7638e613fcb2c661326818fbbf07c05f6f358

## 原失败检查与整件复验

复验通过 287 个方法体、3 个无体声明、7 条异常处理区域、2 项 CLR 资源及 PE 版本资源。复核原报告列出的五个额外区段方法，共七条异常处理区域。以原逻辑名嵌入异常消息字符串和 ILLink.Substitutions.xml，键和值及 XML 根节点随证据归档。七个由汇编器合成的 Param 行按可编辑契约省去。在候选恢复 Constant 和 CustomAttribute 表所有者排序，并通过 16 个所有者的特性顺序契约保留同所有者内原顺序。System.Reflection.Metadata 逐所有者查询与整表扫描结果一致。原件的两条额外 TypeRef 和一条 MemberRef 仅彼此关联，调用和异常区均无入边。DeclSecurity 所有者、动作和原始数据相同。

构建输入为 ILDasm 9.0.2326.52216 导出的可编辑 IL、资源和声明配置。解包后运行 `python -B build.py --out fresh`。两侧类型和成员签名、CIL、字段与原始资源见 evidence 目录。旧 C# 去除两行工具提示后置于 reference，仅供对照。原厂签名与运行行为留到 Windows 重建对照阶段。

[主干原失败报告](https://github.com/DenseFLoe/Aspen-for-mac/blob/d2a7638e613fcb2c661326818fbbf07c05f6f358/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/[CommonFilesFolder]/AspenTech%20Shared/Microsoft.Extensions.Primitives.dll/Microsoft.Extensions.Primitives.dll.%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.md)
