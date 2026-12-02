# thvirial.dll 原始 PE 资源

`thvirial.dll.resources.zip` 来自当前安装原件，原件 SHA-256 `c3acb259405067e4143c178349f9190953aba96011efc1279a00d114d6107a56`。归档 SHA-256 `6f3cdcbd8025c1e4918c08eec5c136cbeee8e25442d1af47e5a5b85ae14b7f1f`，包含 21 个原始载荷，共 19,204 字节。`static-evidence.json` 记录每项的类型、标识、语言、RVA、大小、代码页和 SHA-256，`recheck.py` 从 ZIP 逐项回读校验。

ZIP 路径按资源类型、标识和语言排列。`REGISTRY/101` 至 `REGISTRY/117` 是 COM 注册脚本，`TYPELIB/1` 是类型库，`6/7` 是字符串表，`16/1` 是版本资源，`24/2` 是应用程序清单。语言均为 1033。复验时需要验证这些载荷在修订交付中的资源键、原字节和代码引用。
