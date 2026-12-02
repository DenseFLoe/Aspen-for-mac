# libEGL.dll 正式 W2 C 伪代码

该文件来自留存的 `dumps-w2-part3.tar.gz` 内 `native4/01-completed/Aspen-Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/decompiled/libEGL.dll.c.txt`。对应本机 Aspen Plus / Properties V15.0 共用原件 `libEGL.dll`，版本 `2.1.20794 git hash: c2efe6fcdbc5`，原件 SHA-256 `25f00379a37af192789c6d2d26fdf75e980452505b1afa9ef7e63a397c9a38f5`。

成果 1,755,605 字节，SHA-256 `ac5b36104f8c4b179a957cb36e51f9c6718aefc03b75adae9d6b956e93a25d6f`，与 W2 制作者记录一致。内容为 1,623 个 IDA 9.5 / Hex-Rays 伪代码段，属于局部证据。主干历史归档缺该成员。第 10,546 行的 `JUMPOUT` 已在原件定位到 fast-fail 后的 `int3`。整件仍待补源码、构建和布局证据后复验。
