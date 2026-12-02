# zemixer.dll.c.txt 的来源核对

W2 的主干归档说明列出该伪 C。本轮从已缓存的 `dumps-w2-part1.tar.gz` 中找回 `native2/01-completed/Aspen-Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/decompiled/zemixer.dll.c.txt`，补入原相对目录。

原发布文件长 294,260 字节，SHA-256 为 `888b34e2ed4cf1ed686c352a00b2cb71844dc6be6a3391ca3103e5a2ab15eaf8`，与 W2 制作者报告吻合。复核时，289 个函数入口及其名称与主干 W2 反汇编逐项对上。有 289 个结束标记，未发现 `DECOMP-FAIL`。所有入口在本轮交付的可编辑汇编均有指令起点。整件判定详见 [zemixer.dll.md](../../zemixer.dll.md)。
