# zefanal.dll 静态验收通过

2026-12-03 总控对照已验证主干 `3812129a36b6ee40ebb87fa77f45d8d03b67d815` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\zefanal.dll`
- 文件版本 `41.0.0.609`，大小 379,432 字节
- 原件 SHA-256 `b975df0c53a72a15a8baa81475e3543c22830f21e776df6a4c41e8ce9d142fe9`

采用正式可编辑汇编在空目录复编，379,432 字节与本机安装原件完全一致。核对 54,602 处指令字节、12 张分派表、装载结构和资源，补回按原指纹核对的历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zefanal.dll.c.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/zefanal.dll.c.txt.zip)，解包后 SHA-256 `79308bf65d6dfc790a67460defa47ad5a237204ed0b5498947e19a0ce4856f61`
- [zefanal.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zefanal.dll.c.md)，SHA-256 `a2f79126b2aa714147ce8c14c8a9c8df3d9829e18d47b05d95ae738640a3124c`
- [zefanal.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zefanal.dll.20261201-native.zip)，SHA-256 `1b11244b7033b2aba2e98c8d30b0654f95f0794deb7cb69840209efcf6a721e3`
- [zefanal.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/zefanal.dll.20261201-native.md)，SHA-256 `f153924f9f1ca27a909c7cbc4a95812628fd63126c2a4b0ebee8ee2fbc2ca058`
