# VB5STKIT.DLL 静态验收通过

2026-12-03 总控对照已验证主干 `fe80343e6ccefe4336d00dc3eea02d27ece11f5a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Windows\SysWOW64\VB5STKIT.DLL`
- 文件版本 `5.0.37.16`，大小 29,696 字节
- 原件 SHA-256 `79f4cded8b29ba5e1ada817322268b5aa4bc1593f39ca9c8be514788709d5168`

按旧报告补齐 VB5STKIT 的四处缺口，由可编辑指令复现全部 453 处选择不同方向的指令编码。独立核对装载、绑定、重定位和资源。空目录从正式源码包重建，整件与安装原件逐字节一致。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [VB5STKIT.DLL.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/VB5STKIT.DLL.source.zip)，SHA-256 `e976402d3d2d318f0f993cd12b648785f4baf26577c7bde2bca25f41f8371c07`
- [VB5STKIT.DLL.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/VB5STKIT.DLL.static-readback.json)，SHA-256 `9c6ead39c3d2a3525ef14d1b075f04b03ace519c2208b9f136f4aa5ffd802c27`
- [VB5STKIT.DLL.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/VB5STKIT.DLL.source.md)，SHA-256 `f56f3a425e27e37a1d5dde7294ec0fa87ce64e529365ee630872855087d9909e`
- [前次静态验收报告](VB5STKIT.DLL.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.7ea425d50002.md)
