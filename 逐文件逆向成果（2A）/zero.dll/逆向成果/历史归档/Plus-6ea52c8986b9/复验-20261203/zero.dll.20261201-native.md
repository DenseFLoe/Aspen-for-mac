# zero.dll 原生源码包

本包是 Aspen Plus V15.0 的 `zero.dll` 可编辑汇编交付，保留必要的 PE 装载数据、资源和静态证据。包内 33 个成员由 `sha256.json` 登记，连清单共 34 个成员。包 SHA-256 为 `57cb7f35a9d940c6bbf5bc95a10ec43de323c2e66427de3098b26ad423a7d006`。原件及冷建 SHA-256 为 `29cba49008fcdc746fc7bb898dc0e91867d02036630b2e4cc06c625bcdf17259`。

解包后，用 GNU Binutils 2.47.20260726 和导出的 `assemble_pe.py` 在新路径组装 `zero.dll.s`。证据目录含 QWORD 表布局、两侧原始及经核对的 Ghidra 清单、资源和装载结构读回。12 月 3 日复验命令见 [zero.dll](zero.dll.md)。
