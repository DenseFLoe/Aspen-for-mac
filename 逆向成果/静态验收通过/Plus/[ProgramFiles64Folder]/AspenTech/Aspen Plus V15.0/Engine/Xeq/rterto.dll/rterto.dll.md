# rterto.dll 静态验收通过

2026-12-03 总控对照已验证主干 `eb53cf3d456f4a004dbe34eff05016c45910f54a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\rterto.dll`
- 文件版本 `41.0.0.609`，大小 79,912 字节
- 原件 SHA-256 `1fe67b6c73474ac7a5a2173c79c0aedf296a6cf198c2418d1122ca3582b31fed`

总控从源码包在空目录独立重建，和本机已安装原件逐字节一致。复核四张跳转表、61 个导出、202 项展开记录及 PE 版本资源，补齐历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [rterto.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/rterto.dll.c.txt)，SHA-256 `0eb14735754c15fc43d3bd672f99e1959f652d8304c662a1e9696ed07f4cd5ee`
- [rterto.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/rterto.dll.c.md)，SHA-256 `8cedab91cdb8be5d0524de4786f1b69afcf6cfeaa7ce6ad8909857a571be7419`
- [rterto.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/rterto.dll.source.zip)，SHA-256 `5ae6452740db7b0ae7f0ac27f1528f1ccacb469b8498f1b3bdfea2d3fe0d7f06`
