# APropDataConvertor.dll

本轮整件通过静态验收。产品 Plus / Properties，实装版本 41.0.0.11。

- 原件相对目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/PropertiesDatabase/Bin/APropDataConvertor.dll`
- 实装原路径 `C:\Program Files\AspenTech\APrSystem V15.0\PropertiesDatabase\Bin\APropDataConvertor.dll`
- 原件 SHA-256 `78d320ce35c5a9e827d927d4bb024217f65166782ab1ef00f3f5cd4b2c73b3c6`
- 主干基线 `d2a7638e613fcb2c661326818fbbf07c05f6f358`

从可编辑 IL 与资源重新组装。486 个方法体、88 个无体声明、138 个异常子句、18 个字段初值、0 个 CLR 资源与 1 个 Win32 资源对齐。

实装对照核实了 26 个空 InitLocals 方法头。PE/CLI 装载字段和必要资源已重新读回。

解包后使用 `python -B build.py --out fresh` 从 IL 与资源冷建，证据见包内 `evidence/` 与同目录解包核验回执。
回编保留公开程序集身份和强名签名槽，生成件未签名。签名策略、宿主装载及运行行为留待 Windows 重建对照阶段验证。
