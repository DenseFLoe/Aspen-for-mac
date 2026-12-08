# ICSharpCode.SharpZipLib.dll

本轮整件通过静态验收。产品 Plus / Properties，实装版本 0.6.0.0。

- 原件相对目录 `逆向成果/待静态验收/Plus/[CommonFilesFolder]/AspenTech Shared/ICSharpCode.SharpZipLib.dll`
- 实装原路径 `C:\Program Files (x86)\Common Files\AspenTech Shared\ICSharpCode.SharpZipLib.dll`
- 原件 SHA-256 `cf8cae61961b427c901d523154c2e34bc4135e723cd91c12c8e4d4d8c8a4c53f`
- 主干基线 `d2a7638e613fcb2c661326818fbbf07c05f6f358`

从可编辑 IL 与资源重新组装。573 个方法体、12 个无体声明、15 个异常子句、20 个字段初值、0 个 CLR 资源与 1 个 Win32 资源对齐。

恢复原件 COR20 2.0、元数据运行时版本 v1.1.4322 和 #~ 表流版本 1.0。补齐两个原件已有的程序集属性类型引用及对应构造器引用，保留原属性记录。

解包后使用 `python -B build.py --out fresh` 从 IL 与资源冷建，证据见包内 `evidence/` 与同目录解包核验回执。
回编保留公开程序集身份和强名签名槽，生成件未签名。签名策略、宿主装载及运行行为留待 Windows 重建对照阶段验证。
