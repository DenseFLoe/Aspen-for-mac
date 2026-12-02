# zehxflux.dll 静态验收通过

2026-12-03 总控对照已验证主干 `061f3007c1026f180f0b6cbb72218fd40cd82c4e` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zehxflux.dll`
- 文件版本 `41.0.0.609`，大小 176,168 字节
- 原件 SHA-256 `12e6a273a0c6805ef66f7865a9d91a44be0db07468b4160bf132196f7188535e`

经核验的可编辑汇编包从空目录重建出与 176,168 字节本机原件逐字节相同的 PE。指令、分支、导入导出、跳转表、资源及异常展开已核对，旧 0x13F98 误解码已由表项证据解释。历史 W2 伪 C 已按发布指纹恢复。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zehxflux.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zehxflux.dll.c.txt)，SHA-256 `696f7f6e85888d59f37cd9081237ec02d4e46392769a9095c5358fd8709db158`
- [zehxflux.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zehxflux.dll.c.md)，SHA-256 `208c70b5fdad60140c8a7dcc6aa27386d766a9279d64cca2f0a79076be44a0aa`
- [zehxflux.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/zehxflux.dll.source.zip)，SHA-256 `3dc9b399c064e6fc0a23ebd074aa287fba29cdd7840d56cd516094fc098253a1`
