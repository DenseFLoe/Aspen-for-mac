# AdbBrowser.exe

本轮整件通过静态验收。产品 Plus / Properties，实装版本 41.0.0.2。

- 原件相对目录 `逆向成果/待静态验收/Plus/[CommonFiles64Folder]/AspenTech Shared/Aspen Data Share V15.0/AdbBrowser.exe`
- 实装原路径 `C:\Program Files\Common Files\AspenTech Shared\Aspen Data Share V15.0\AdbBrowser.exe`
- 原件 SHA-256 `0979d891b8650f19a1362c8740a9de4b2abd35ee54448421d2be144a20ff0ab9`
- 主干基线 `b7cf0dfae09e22829a9aa5c726e78b5ca7a68103`

从可编辑 IL 与资源重新组装。113 个方法体、0 个无体声明、6 个异常子句、0 个字段初值、2 个 CLR 资源与 2 个 Win32 资源对齐。

保留原件 CLR 入口令牌 0x06000058、Windows GUI 子系统和 mscoree.dll!_CorExeMain 导入。 WPF 资源内 1 个 BAML 条目及生成的连接方法均已核对。

解包后使用 `python -B build.py --out fresh` 从 IL 与资源冷建，证据见包内 `evidence/` 与同目录解包核验回执。
生成件未附原版 Authenticode 签名。签名策略、宿主装载及运行行为留待 Windows 重建对照阶段验证。
