# zebatchsep.dll 静态验收通过

2026-12-03 总控对照已验证主干 `4611c6a278e2987299c5ba0cb01b8bd1d05bdeeb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zebatchsep.dll`
- 文件版本 `41.0.0.609`，大小 114,728 字节
- 原件 SHA-256 `75c95259f969dee163af876a4bca52de327b90f1161a94b74c772f5c2369194a`

由可编辑 AMD64 汇编和 PE 配套数据重组所得整件与安装原件逐字节一致，代码范围、入口、跳转表、异常展开、装载结构和资源均已核对。旧记录的解码疑点已定位为跳转表槽位。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zebatchsep.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zebatchsep.dll.20261201-native.zip)，SHA-256 `31a2cc849c6f886613390cb7ffe6575b607c455188312334195365682bbc3d78`
