Product: Plus
Original path: GUI/Xeq/WebSearchObjects.dll
Original SHA-256: f82fd74a20a1a33f021b9849796d31b2f0443f4f429aab6983a8859e94008f04
Assembly version: 15.0.0.0
Verification profile: framework48-ilasm-pe32-managed-dll-same-layout-v1
Scope: whole-pe-static
Evidence: managed_il_equivalent_rebuild
Static gaps: 1.11 未通过（verify.py item 退出码 2）。source.il 为 ildasm 6.0.0 全量输出：UTF-8 BOM + 1,080 字节非 ASCII 混淆标识符，方言拒绝 2,264/4,068 语句（55.65%）；2 个嵌入资源名为 36 字符 GUID 且无 .bin/.resources 后缀；Win32 VERSIONINFO 只能经 ILAsm /resource 注入，1.11 无该通道；原件带 10,280 B Authenticode 追加签名与 128 B 强名称槽，延迟签名路径被 Authenticode 目录判定阻断；ilasm 回编后 78/199 个 CIL 方法体 IL 摘要不同（元数据行序/token 重排）。

本文件为 1.12 候选素材的交付描述，不是已通过的交付。状态、复跑回执与缺口清单见同目录 README.md；证据见 evidence/。
