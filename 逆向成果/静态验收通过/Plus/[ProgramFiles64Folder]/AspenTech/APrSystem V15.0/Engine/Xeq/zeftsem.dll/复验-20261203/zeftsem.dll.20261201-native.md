# zeftsem.dll 正式汇编包

复用 2026-12-01 的可编辑原生汇编、汇编器入口、PE 非执行数据和静态证据。正式 ZIP 共 20 个成员，SHA-256 为 `eb0206e2af9976fe3e6e6bfd7d4c5ff1a47e93ce73abd6c39fcd36393bad7dc6`。`zeftsem.dll.s` 的 SHA-256 为 `d5945abb06df0b478691ac8115b170ecfd6f77d64f3290732e0949fe33246a7a`。

解包后使用 `python -B assemble_pe.py zeftsem.dll.s --binutils <GNU-binutils目录> --output fresh/zeftsem.dll`。输出 SHA-256 应为 `b0fbf75c01df2c278f683e126f5a62797aad1cf3a93e31c1d1d6a226ff69d777`。原件归属和逐项静态复核见 [逐件说明](zeftsem.dll.md)。
