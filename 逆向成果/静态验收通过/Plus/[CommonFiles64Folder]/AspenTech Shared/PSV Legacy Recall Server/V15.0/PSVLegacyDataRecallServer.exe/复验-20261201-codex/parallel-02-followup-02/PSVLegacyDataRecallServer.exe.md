# PSVLegacyDataRecallServer.exe

本轮整件通过静态验收。产品 Plus，实装版本 41.0.0.83。

- 原件相对目录 `逆向成果/待静态验收/Plus/[CommonFiles64Folder]/AspenTech Shared/PSV Legacy Recall Server/V15.0/PSVLegacyDataRecallServer.exe`
- 实装原路径 `C:\Program Files\Common Files\AspenTech Shared\PSV Legacy Recall Server\V15.0\PSVLegacyDataRecallServer.exe`
- 原件 SHA-256 `d772c22875c99bc7031d8e8b55091f6685b545f4eeb89d551a2b01317b1330fe`
- 主干基线 `b7cf0dfae09e22829a9aa5c726e78b5ca7a68103`

从可编辑 IL 与资源重新组装。111 个方法体、23 个无体声明、36 个异常子句、0 个字段初值、1 个 CLR 资源与 2 个 Win32 资源对齐。

保留原件 CLR 入口令牌 0x06000064、Windows GUI 子系统和 mscoree.dll!_CorExeMain 导入。按原件恢复 3 个空 InitLocals 方法头。原件的调试目录单列读回。候选保留可执行方法和资源，调试记录作为构建差异登记。

解包后使用 `python -B build.py --out fresh` 从 IL 与资源冷建，证据见包内 `evidence/` 与同目录解包核验回执。
生成件未附原版 Authenticode 签名。签名策略、宿主装载及运行行为留待 Windows 重建对照阶段验证。
