# zetoolkit.dll 静态验收通过

2026-12-03 总控对照已验证主干 `dade5a05a48d380fbe65512b4b81aaaf85d3c244` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\zetoolkit.dll`
- 文件版本 `41.0.0.609`，大小 654,888 字节
- 原件 SHA-256 `0e7f78433ae383e41f02295d35b046da6ab8ef9e6febf1a738cd92cc20bac5e6`

已有正式 GNU 汇编及配套 PE 数据从空目录重建，654888 字节全文件逐字节匹配。本轮验证全部可执行区、导出、内联跳表、异常展开和版本资源，原 W2 伪 C 已按发布资产与制作者报告复原，待总控独立复核。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zetoolkit.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zetoolkit.dll.c.txt)，SHA-256 `c9d69c0919dc3b60c07068a1e565b6954ec0d180dd0e4dc46f9e0ac377e1156e`
- [zetoolkit.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zetoolkit.dll.20261201-native.zip)，SHA-256 `54f60510da05265f605946d63237991cb3f0e9deefe4485172a1377acfb86e56`
- [zetoolkit.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/zetoolkit.dll.static-readback.json)，SHA-256 `8860781c29fee007e73ed441b0eb298583d9a611705eef834a6a55265b07b51f`
