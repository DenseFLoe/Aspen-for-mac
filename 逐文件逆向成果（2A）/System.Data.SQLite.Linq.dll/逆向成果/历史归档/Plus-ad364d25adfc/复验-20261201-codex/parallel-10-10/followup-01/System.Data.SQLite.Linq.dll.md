# System.Data.SQLite.Linq.dll

整件静态验收通过。产品 Plus / Properties，V15.0。实装文件版本 1.0.118.0，程序集版本 1.0.118.0，206,520 字节。原件 SHA-256 a409e2bf0b5c7c7507e4dba46e6bbf0d1a01a75bda68a81067d11c9dabea42b9。

- 实装路径 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\System.Data.SQLite.Linq.dll
- 原件目录 逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/System.Data.SQLite.Linq.dll
- 错误报告基线 d2a7638e613fcb2c661326818fbbf07c05f6f358

## 原失败检查与整件复验

复验通过 456 个方法体、14 个无体声明、53 条异常处理区域、32 字节字段初值、5 项 CLR 资源及 PE 版本资源。报告所列 470 个旧 IL 令牌及 456 个旧指令序列按原件逐项复核。复编候选用包含异常区段指令的可编辑 IL，原 GenerateUpdateSql（0x06000001）的 Finally 边界与处理区逐项相同。字段 0x04000044 的类型布局和 32 字节初值从 .data 重建，并按两侧原生 RVA 回读。五项资源覆盖字符串、提供程序清单、存储架构、概念架构和映射，均按旧报告 SHA-256 复验。

构建输入为 ILDasm 9.0.2326.52216 导出的可编辑 IL、资源和声明配置。解包后运行 `python -B build.py --out fresh`。两侧类型和成员签名、CIL、字段与原始资源见 evidence 目录。旧 C# 去除两行工具提示后置于 reference，仅供对照。原厂签名与运行行为留到 Windows 重建对照阶段。

[主干原失败报告](https://github.com/DenseFLoe/Aspen-for-mac/blob/d2a7638e613fcb2c661326818fbbf07c05f6f358/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem%20V15.0/GUI/Xeq/System.Data.SQLite.Linq.dll/System.Data.SQLite.Linq.dll.%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.md)
