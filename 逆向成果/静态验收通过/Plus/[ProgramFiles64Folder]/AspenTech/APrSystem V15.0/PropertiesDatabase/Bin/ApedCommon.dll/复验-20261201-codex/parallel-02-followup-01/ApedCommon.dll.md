# ApedCommon.dll

本轮整件通过静态验收。产品 Plus / Properties，实装版本 41.0.0.11。

- 原件相对目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/PropertiesDatabase/Bin/ApedCommon.dll`
- 实装原路径 `C:\Program Files\AspenTech\APrSystem V15.0\PropertiesDatabase\Bin\ApedCommon.dll`
- 原件 SHA-256 `db2efaac65c7c0084461b9f07fc5efdd472ba473d4665b9a19a880df1eb97d4d`
- 主干基线 `d2a7638e613fcb2c661326818fbbf07c05f6f358`

从可编辑 IL 与资源重新组装。308 个方法体、13 个无体声明、179 个异常子句、4 个字段初值、1 个 CLR 资源与 1 个 Win32 资源对齐。

实装对照核实了 5 个空 InitLocals 方法头。PE/CLI 装载字段和必要资源已重新读回。

解包后使用 `python -B build.py --out fresh` 从 IL 与资源冷建，证据见包内 `evidence/` 与同目录解包核验回执。
回编保留公开程序集身份和强名签名槽，生成件未签名。签名策略、宿主装载及运行行为留待 Windows 重建对照阶段验证。
