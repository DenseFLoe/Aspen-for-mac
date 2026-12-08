# zessplit.dll 静态验收通过

2026-12-03 总控对照已验证主干 `ea7f8b3cf1e2b4e8b561c8ffa509f08268ba5153` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zessplit.dll`
- 文件版本 `41.0.0.609`，大小 127,016 字节
- 原件 SHA-256 `273385ac5297be610dc06237ca3411086d6b45e5f00849b2c67868bf327293cb`

从正式可编辑汇编及配套 PE 数据冷重组，127,016 字节与安装原件完全一致。重核执行区、入口、表驱动分支、导入导出、异常展开和版本资源。补回主干归档说明中列出但缺失的 W2 正式伪 C，长度及原完整指纹一致。待总控独立复核。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zessplit.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zessplit.dll.c.txt)，SHA-256 `e66d2919e29e1076a6c172a7cc198bdeac1f35b483ac62fc262e28c94f7910ca`
- [zessplit.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zessplit.dll.c.md)，SHA-256 `ce68a62598f44b4bc30e80fff2ec62823e00fbd71c76aa451a74e2ca478e3150`
- [zessplit.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zessplit.dll.20261201-native.zip)，SHA-256 `9f8f63a922ad7469f207a427c8e71da8d982fffbd6f47a1d7a50744d8b7eb1d3`
