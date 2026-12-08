# pol_rxn.dll W2 伪 C 恢复说明

- 原件为本机 Aspen Plus 与 Aspen Properties 共用的 APrSystem V15.0 Engine DLL，Windows 文件版本 `41.0 Build 609`。原件 SHA-256 为 `546c178910373abf60a327d87236d88a57215036cd5eff8f41d74ea6011d7b3b`。
- 此文件为 348,421 字节的 IDA Professional 9.5 / Hex-Rays 历史伪 C 导出，SHA-256 `c72804ebdbe11735e862c1e8efc8daa78282b0b0eee8ca1f34fce2d2fdd9cf31`。从 W2 原发布包 `dumps-w2-part3.tar.gz` 恢复，指纹与制作者报告吻合。主干现有的 W2 汇编和该伪 C 的 217 个函数起点顺序一致。[原发布包](https://github.com/DenseFLoe/Aspen-for-mac/releases/tag/v0.20261121-w2) · [恢复回执](../../pol_rxn.dll.w2-readback.json)
- 该文件作为 W2 历史导出归档。完整静态复核使用本轮验证的汇编、PE 数据及资源。[整件说明](../../pol_rxn.dll.md)
