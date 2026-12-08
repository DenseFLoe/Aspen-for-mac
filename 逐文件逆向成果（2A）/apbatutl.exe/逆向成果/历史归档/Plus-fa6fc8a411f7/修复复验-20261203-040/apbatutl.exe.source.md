# apbatutl.exe.source.zip

原件 SHA-256 `22176d99910e7def95e91b03226c32d76dcd5ae53b81d3295ad35a7a9dd95e86`，本包 SHA-256 `d78fb524865da31b26d12da0660166c6a8a06978b6048a19f6ca6f1d7f27740d`。

11 个成员包括可编辑的 x64 指令、跳转表和字面值、PE 头与非执行节数据、构建脚本及两个修正的 W2 阅读稿。依包内 README，在解包目录用 Python 3.12、iced-x86 1.21.0、pefile 2024.8.26 执行 `python -B build_apbatutl.py apbatutl.candidate.exe`。两次独立解包静态汇编生成同一无签名候选，指纹为 `03938683f17c00264736f4fc266fd4e58f4890cd8adf151b7d7c75faf3d92257`。

本包为静态通过候选。原件来源、复验命令和 Windows 待验证事项见[整件报告](apbatutl.exe.md)。
