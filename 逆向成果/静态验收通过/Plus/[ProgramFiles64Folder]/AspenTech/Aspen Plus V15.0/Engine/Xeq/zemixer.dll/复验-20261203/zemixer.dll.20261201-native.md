# zemixer.dll.20261201-native.zip

本包沿用已验证的原生交付，SHA-256 为 `153298c03b15270d5e0f7574dfe5c99688decb19330468c75ece08d4edef24c9`。编译入口为 `assemble_pe.py`，输入为 `zemixer.dll.s`、`pe-layout.json` 和 `pe-data/`。可执行节由助记符、符号标签及表项表达式重新汇编。配套非执行区包含 PE 头、数据、版本信息、展开记录、重定位和原签名数据。归档内的 `sha256.json` 记录其余 34 个成员的路径、字节数和指纹。

解包后可用 `python -B assemble_pe.py zemixer.dll.s --binutils <含 as.exe 的绝对目录> --output <新的 DLL 路径>` 回编。此命令只读解包目录，不需要安装原件做构建输入。通过候选结论、原件身份、完整复跑与两侧静态对照见 [zemixer.dll.md](zemixer.dll.md)。
