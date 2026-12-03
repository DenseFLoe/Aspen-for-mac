# fnapfile.exe.c.txt

W2 正式 Hex-Rays 伪 C，由 `dumps-w2-part1.tar.gz` 恢复，大小 87,700 字节。SHA-256 `b98120275e04e1d0e36fc51c9350b4262e36d504fd042b215d234340bc935a50`，与 W2 制作者报告一致。对应原件 SHA-256 `0c001f623a58b6a30bc26b55f2e3c2ceab2215f8f8e4152ba0d69a943ec258a9`，Aspen Plus 与 Aspen Properties 共享安装组件，V15（MSI 产品版本 41.0.0）。

本件交付保留为部分成果。伪 C 中有八个分派分支以及 `crt_at_quick_exit` 库调用，仍缺少 `fputs(Buffer, v0)` 所需的帮助文本定义，且含两处 `JUMPOUT`。逐件复查记录为 `fnapfile.exe.md`。
