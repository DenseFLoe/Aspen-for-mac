# FluidFlowhandler.dll 静态复验

**静态验收通过。** 两个独立解包目录均从可编辑 IL 重新组装了 850 个有体方法。按原件布局校对令牌、资源、元数据和签名记录。两次输出的整件 SHA-256 均等于本机原件。Windows 运行行为留待重建对照。

- 产品 Plus，版本以原件和历史报告为准。
- 原件路径 [CommonFiles64Folder]/AspenTech Shared/PSV Legacy Recall Server/V15.0/FluidFlowhandler.dll。
- 原件 SHA-256 ddf143677c61d6f6c8936e3a07d4872733cd3b87ec0c3262dcedb9175868877b。
- 源码包 SHA-256 2c0519dc1b90b0be2c5cdf7a4aab6ab08a3eadc8045fa32071c9d4d84865e0ba。
- 复现入口 python -I -B -X utf8 build.py --ilasm <ILAsm 路径> --output <产物>。

[源码及必要资源](FluidFlowhandler.dll.source.zip) · [复验回执](复验回执.json)
