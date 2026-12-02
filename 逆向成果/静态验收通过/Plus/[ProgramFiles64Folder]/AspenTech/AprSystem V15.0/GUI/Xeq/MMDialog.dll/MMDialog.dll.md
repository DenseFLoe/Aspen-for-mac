# MMDialog.dll 静态验收通过

2026-12-03 按 GitHub 主干 `a33baec334b2f4e54e54c29e29237c1a4b9ccee7` 和本机原件复查。

- 产品归属 `Plus`
- 本机原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\MMDialog.dll`
- 文件版本 `41.0.0.614`，大小 163,880 字节
- 原件 SHA-256 `bd6044ea52997e415b7cae8a9594d5c8389f45a525674911dcd7b8369371a2cc`

本机原件及主干待验身份一致，完整指纹未命中 Codex 搁置清单。既有可编辑原生汇编归档的 18 个清单成员均核验通过，空目录重组的 DLL 与安装原件 163,880 字节逐字节一致。覆盖 15,426 条指令、断点所在的七项分派表、43 个导出、333 项导入、251 条异常展开、94 个资源叶。解析对照 63 份对话框模板、425 个控件、8 个通知入口和 9 处 DDX_Control 绑定调用。

总控在空目录读取正式包，从可编辑汇编和必要资源重建 PE。重建结果与本机原件逐字节一致。已核对代码、PE 结构和资源证据。Windows 实际行为留待重建对照阶段。

- [总控复核证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E5%A4%8D%E6%A0%B8.json)
- [实施复查与复现步骤](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [MMDialog.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/MMDialog.dll.20261201-native.zip)，SHA-256 `c5184c79d575eb97bdbc3422b9f123bf58781871111cfe3dd9b8283d328a1b28`
- [native-readback.json](%E5%A4%8D%E9%AA%8C-20261203/native-readback.json)，SHA-256 `52ea2cf19de229bbc7de08fdbf51347febb0309f5f388c715509362ab47dc5a8`
- [dialog-layout.json](%E5%A4%8D%E9%AA%8C-20261203/dialog-layout.json)，SHA-256 `29d0fe38b7a67c0efb391b59d0680c81869e224092f5fff020d5d09ae9d0df02`

原目录的来源报告和历史交付随对象迁移。
