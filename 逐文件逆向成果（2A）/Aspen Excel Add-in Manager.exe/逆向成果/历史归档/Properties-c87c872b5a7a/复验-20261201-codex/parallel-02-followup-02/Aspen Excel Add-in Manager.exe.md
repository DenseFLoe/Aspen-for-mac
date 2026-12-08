# Aspen Excel Add-in Manager.exe

本轮整件通过静态验收。产品 Properties，实装版本 41.0.0.40。

- 原件相对目录 `逆向成果/待静态验收/Properties/[CommonFilesFolder]/AspenTech Shared/Aspen Excel Add-in Manager.exe`
- 实装原路径 `C:\Program Files (x86)\Common Files\AspenTech Shared\Aspen Excel Add-in Manager.exe`
- 原件 SHA-256 `5c253a5eafc6de12e791984a0818418a215ba837638bcc52c0aa93c653d9bf4c`
- 主干基线 `b7cf0dfae09e22829a9aa5c726e78b5ca7a68103`

从可编辑 IL 与资源重新组装。188 个方法体、0 个无体声明、29 个异常子句、0 个字段初值、3 个 CLR 资源与 11 个 Win32 资源对齐。

保留原件 CLR 入口令牌 0x06000052、Windows GUI 子系统和 mscoree.dll!_CorExeMain 导入。按原件恢复 5 个空 InitLocals 方法头。 WPF 资源内 1 个 BAML 条目及生成的连接方法均已核对。

解包后使用 `python -B build.py --out fresh` 从 IL 与资源冷建，证据见包内 `evidence/` 与同目录解包核验回执。
回编保留公开程序集身份和强名签名槽，生成件未签名。签名策略、宿主装载及运行行为留待 Windows 重建对照阶段验证。
