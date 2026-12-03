# zefanal.dll.20261201-native.zip

这是 Plus 与 Properties 共享引擎组件 `zefanal.dll` 的正式汇编包，安装版本 41.0 Build 609。原件 SHA-256 为 `b975df0c53a72a15a8baa81475e3543c22830f21e776df6a4c41e8ce9d142fe9`，包 SHA-256 为 `1b11244b7033b2aba2e98c8d30b0654f95f0794deb7cb69840209efcf6a721e3`。

包内包括可编辑 AMD64 汇编、内联跳转表、PE 布局、非执行数据、组装脚本和既有证据。从空目录组装得到的 379,432 字节与安装原件逐字节一致。解包后执行 `python -B assemble_pe.py zefanal.dll.s --binutils <GNU-binutils目录> --output fresh/zefanal.dll` 可复查。实际宿主行为和证书链信任在后续 Windows 对照阶段检查。

[逐件说明](zefanal.dll.md) · [本轮核验证据](zefanal.dll.evidence.json)
