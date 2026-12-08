# aos_lapack.dll.20261201-native.zip

正式源码包 SHA-256 为 `3b953c772d59bbf3a76891c96dd00be946a632108d6f55185f7914fba2fc00c8`，3,079,368 字节。包内含可编辑 AMD64 汇编、具名内联表、PE 布局、版本与清单资源及其他非执行数据。包内 `sha256.json` 逐项核对通过。

解包后，在包根目录运行 `python -B assemble_pe.py aos_lapack.dll.s --binutils <GNU-binutils目录> --output fresh/aos_lapack.dll`。本轮剔除汇编注释后冷组装，结果为 567,848 字节，完整 SHA-256 与 [原件及静态复核](aos_lapack.dll.md)一致。
