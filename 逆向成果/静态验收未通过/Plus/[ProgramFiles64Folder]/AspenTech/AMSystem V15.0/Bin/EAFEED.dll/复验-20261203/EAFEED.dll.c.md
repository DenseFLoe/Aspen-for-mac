# EAFEED.dll.c.txt

从 W2 正式发布包恢复的 Hex-Rays 伪 C。原件为 Aspen Plus V15（64 位）安装的 AMSystem EAFEED.dll，版本 41.0.0.613，原件 SHA-256 `b79aa947d96fdcf46623f469a91ce2a6e2e3555ebd65575d6442628e4a43e86a`。交付 433,415 字节，SHA-256 `da93d5b4cc6415b0f22c70b4ee734266941b2fddb59cec9d6aeb0590da2d0859`，发布包与成员路径见 lane 目录的 `main-readback.json`。工具版本按 W2 制作者报告为 IDA 9.5。

两处工厂漏掉对象分配调用，分配包装函数的返回类型与原件调用方式也不相符。完整性结论、复核地址和修复要求见同目录逐件报告和 lane 目录的 `static-evidence.json`。
