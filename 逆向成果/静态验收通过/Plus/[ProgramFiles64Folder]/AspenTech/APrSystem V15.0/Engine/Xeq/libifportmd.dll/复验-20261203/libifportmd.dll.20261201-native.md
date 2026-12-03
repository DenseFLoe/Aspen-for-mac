# libifportmd.dll.20261201-native.zip

Intel Fortran portability library `2024.1.0`，Aspen Plus 与 Aspen Properties V15.0 共用。安装原件 SHA-256 为 `60f3b2960533d068fb187193a5d2fefa65786ffd6c6f8eca1cdf70d417152dd5`。

源码包为 2,253,969 字节，SHA-256 为 `7315caf64542390c7a9461cc7da0abc1248fa02af231d6a4d4e8c71a024cff58`。包内有可编辑 AMD64 汇编、具名跳转表、分节 PE 数据、组装入口与静态证据。成员内容与包内指纹表一致。将包解到空目录后运行 `python -B assemble_pe.py libifportmd.dll.s --binutils <GNU-binutils 目录> --output output/libifportmd.dll`，再用 `Get-FileHash -Algorithm SHA256` 和二进制逐字节比较核对输出。原件和验收范围见[逐件说明](libifportmd.dll.md)。
