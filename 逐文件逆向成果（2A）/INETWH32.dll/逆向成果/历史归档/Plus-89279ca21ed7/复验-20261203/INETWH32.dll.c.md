# INETWH32.dll W2 伪 C

原件来自 Aspen Plus V15 的 `[SystemFolder]/INETWH32.dll`，版本 7.00.133，SHA-256 为 `4a9c61bc942fdcfcb2eec8234b04d32aca4b25c086b5b03af8bc22b3596bfe85`。

`INETWH32.dll.c.txt` 为历史 W2 成员，148,534 字节，SHA-256 为 `84012f570473cb24070fce8c0857754b20d172701ea4ea31e9036477e7d04093`。发布包 `dumps-w2-part3.tar.gz` 的 SHA-256 为 `4ada37058e0617ce4326587b840fd9d31715eb75992209c89fad551fd42d7ca7`。成员位于 `native4/ida/stage/sha256_4a9c61bc942fdcfcb2eec8234b04d32aca4b25c086b5b03af8bc22b3596bfe85__INETWH32.dll.c.txt`。[W2 历史发布](https://github.com/DenseFLoe/Aspen-for-mac/releases/tag/v0.20261121-w2)

该成员由 IDA 9.5 / Hex-Rays 生成。159 个函数地址与基线 ASM 对齐，三处 `JUMPOUT` 的来源和目标均在本机原件与 ASM 中核实。整件仍有必要资源、初始化数据和指令覆盖缺口。具体位置与修复要求见 [同名静态复核说明](INETWH32.dll.md)。
