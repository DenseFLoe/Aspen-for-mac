# zestrlib.dll 静态验收通过

2026-12-03 总控对照已验证主干 `accdfed040e60595d23bcdf7b4648e689a6dffea` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\zestrlib.dll`
- 文件版本 `41.0.0.609`，大小 110,120 字节
- 原件 SHA-256 `4105a40207262cbc59d4c2b4655f84c4e081aa95faf44737e908c001b23d3cf8`

从空目录使用去除注释的可编辑汇编重建，110,120 字节与本机安装原件逐字节一致。已核对执行区、跳转表、装载信息和资源，按指纹恢复历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zestrlib.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zestrlib.dll.c.txt)，SHA-256 `aa9d303ee25c3fb0730ed771ee80b9f6374dd1078388bc9801dd115e00fefd1a`
- [zestrlib.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zestrlib.dll.20261201-native.zip)，SHA-256 `4f605877fdb20ef77e87594c42a96bd2199d73511fb8d6ab8f4cd9a3e7419ef9`
- [zestrlib.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/zestrlib.dll.static-readback.json)，SHA-256 `bf7fa0e8db9c2446278b49eb71bba09c378e8845acbc1590dbd53aea1042dd8e`
