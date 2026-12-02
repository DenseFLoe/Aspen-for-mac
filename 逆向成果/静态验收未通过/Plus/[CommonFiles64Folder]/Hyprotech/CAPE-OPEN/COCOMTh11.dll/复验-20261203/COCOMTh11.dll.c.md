# COCOMTh11.dll.c.txt

W2 发布包的正式伪 C，经完整指纹核对后找回。来源成员为 `native4/01-completed/Aspen-Plus/[CommonFiles64Folder]/Hyprotech/CAPE-OPEN/decompiled/COCOMTh11.dll.c.txt`。使用 IDA 9.5 和 Hex-Rays，大小 2,452,247 字节，SHA-256 `14a6a16d6cfd750076f60a6be52f5726db7d45d35562dc1ce381a25347dd723c`。

原件是 Plus 共享组件 COCOMTh11.dll，版本 `41.0.0.1`，SHA-256 `b3375efd156b4c51f50ebb50d916122dc7b38a0f67721727643475c64a07fddb`。现状为确认缺口。第 66811 行的默认目录实参与原件不同，DLL 初始化处仍有回调参数恢复问题，缺少 COM 相关资源。复查证据、修复条件及命令见 [逐件报告](COCOMTh11.dll.md)。
