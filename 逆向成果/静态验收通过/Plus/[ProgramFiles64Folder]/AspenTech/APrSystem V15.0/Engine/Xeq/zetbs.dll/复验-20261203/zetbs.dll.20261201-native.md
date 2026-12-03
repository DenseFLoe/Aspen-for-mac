# zetbs.dll.20261201-native.zip

这是本轮复用的正式 AMD64 汇编交付。包内有可编辑汇编、内联分派表、按 PE 布局放置的必要数据与资源、构建脚本、原始静态分析记录和逐文件指纹。包 SHA-256 为 `088b96975707429fb65ae17a856d94f675a5139b4ec88d8c9476297ff7e90320`。

从空目录解包后，可运行 `python -B assemble_pe.py zetbs.dll.s --binutils <GNU-binutils目录> --output fresh/zetbs.dll`。本轮用该入口复现的 PE 和安装原件逐字节一致。[本轮结论及完整复现命令](zetbs.dll.md)
