# EAECONOMICCONSTRAINT.dll W2 伪 C

来自 Aspen Plus 的 AMSystem V15.0，安装原件版本 `41.0.0.613`，原件 SHA-256 `49f7180024f7684974189494a7fd629f817ce21bf3ad569ca145373d09f75dc6`。IDA 9.5 和 Hex-Rays 的 W2 原始导出保留 768 个入口。

[伪 C](EAECONOMICCONSTRAINT.dll.c.txt) 为 240,789 字节，SHA-256 `8ccd01f6373949d094666281efd9a8f0114ab24617973dfea65955794820209f`。来自 `v0.20261121-w2/dumps-w2-part1.tar.gz` 内 `native2/01-completed/Aspen-Plus/[ProgramFiles64Folder]/AspenTech/AMSystem V15.0/Bin/decompiled/EAECONOMICCONSTRAINT.dll.c.txt`，与制作者记录的原指纹相等。

本件判定为静态验收未通过。`Factory` 的伪 C 漏掉分配及返回值传递。缺口和复验条件见[逐件记录](EAECONOMICCONSTRAINT.dll.md)。
