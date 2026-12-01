# HTFSMethodLib.dll 静态复验

**静态验收通过。** 两个独立解包目录均从可编辑 IL 重新组装了 150 个有体方法。按原件布局校对令牌、资源、元数据和签名记录。两次输出的整件 SHA-256 均等于本机原件。Windows 运行行为留待重建对照。

- 产品 Plus，版本以原件和历史报告为准。
- 原件路径 [CommonFiles64Folder]/AspenTech Shared/PSV Legacy Recall Server/V15.0/HTFSMethodLib.dll。
- 原件 SHA-256 d48bcc5949cbd4c29144356ed0d8fc7372d6d34c1ba46dfb7495040b7a82ca4d。
- 源码包 SHA-256 d303b4de894e086b70148c4171a8309ecb5b53c2090a0bea68c549dd53d01dc7。
- 复现入口 python -I -B -X utf8 reproduce.py --out <产物>。

[源码及必要资源](HTFSMethodLib.dll.source.zip) · [复验回执](复验回执.json)
