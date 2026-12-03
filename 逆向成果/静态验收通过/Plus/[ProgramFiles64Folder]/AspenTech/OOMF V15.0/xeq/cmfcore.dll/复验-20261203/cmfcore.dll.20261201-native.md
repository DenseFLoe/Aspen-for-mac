# cmfcore.dll.20261201-native.zip

本包沿用 12 月 1 日独立复核过的正式 GNU 汇编交付，含可编辑指令、跳表、PE 装载数据、原版资源及核对记录。原件版本 `41.0-0 Build 7`，471,080 字节。

- 原件与本轮冷组装产物 SHA-256 `7ecb5ea08d40a79dc022f31fe3a84bb9be5131eb5937a76514a3984e550b24a7`
- 源码包 SHA-256 `755eec5a4653f5b304c75b2e1808062ac1e55800574ae2601509c1238343ba96`
- 主汇编 `cmfcore.dll.s` SHA-256 `3609d50f9768f37c8d1013329ed8a0cdf1c71bdf7d48749407e8e05402f949c3`

解包至空目录，执行 `python -B assemble_pe.py cmfcore.dll.s --binutils <GNU-binutils目录> --output fresh/cmfcore.dll`。组装时读取包内源码和数据，安装原件在随后单独比较。逐件静态证据见 [cmfcore.dll.static-readback.json](cmfcore.dll.static-readback.json)。
