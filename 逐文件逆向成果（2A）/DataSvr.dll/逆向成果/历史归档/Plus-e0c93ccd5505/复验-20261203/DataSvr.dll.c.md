# DataSvr.dll.c.txt 恢复说明

这是 IDA 9.5 与 Hex-Rays 导出的 W2 历史伪 C。DataSvr.dll 安装版为 `41.0.0.110`，原件 SHA-256 为 `41c4a7af5bede3c92c4f13e7cc29690a53554c59857fe9d43318d12fc72d1b5f`。

基线 `8d871ec9b64e34143bb067668e409f16ae1d003f` 的正式导出目录还有反汇编，制作者报告第 100 行仍记录该伪 C 的指纹。由本地旧轮次取回的交付有 129,361 字节，SHA-256 为 `8fe06136f54c3f9128253307df66e8d37cedea165a5e1d3a69eec2ae46c40d3f`，与原报告完全一致。伪 C 与正式反汇编均覆盖同一组 218 个函数入口，已复核后作为该对象的原历史成果归档。整件静态裁定和 Windows 复验范围见对象根目录的 `DataSvr.dll.md`。
