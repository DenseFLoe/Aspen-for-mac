# aos_lapack.dll 静态验收通过

2026-12-03 总控对照已验证主干 `7ea425d500028140a6d306eb1c350399bff571a7` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_lapack.dll`
- 文件版本 `41.0.0.11`，大小 567,848 字节
- 原件 SHA-256 `35fb8810c49be255b4ac1d5037bbe814a1788ec7041b7104d2f2775c59ea4564`

可编辑汇编去除机器码注释后从空目录组装，567,848 字节与安装原件逐字节一致。已核对实际指令、内联表、装载结构和资源，并按原指纹补回历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_lapack.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/aos_lapack.dll.c.md)，SHA-256 `4ed694fd209b5bc5005d7744cc760a0e27659cf3f85177dd50950f0a0e08a21e`
- [aos_lapack.dll.c.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/aos_lapack.dll.c.txt.zip)，解包后 SHA-256 `d2a5ed1d5301b2d749739a82ffd1a47e27cc620f744e4c92dba13a91d0b51b78`
- [aos_lapack.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/aos_lapack.dll.20261201-native.zip)，SHA-256 `3b953c772d59bbf3a76891c96dd00be946a632108d6f55185f7914fba2fc00c8`
- [aos_lapack.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/aos_lapack.dll.20261201-native.md)，SHA-256 `3ee2a27b7cb7f6a92d249effd5866cd23d9408b26bf2cefec253c95a7736f453`
