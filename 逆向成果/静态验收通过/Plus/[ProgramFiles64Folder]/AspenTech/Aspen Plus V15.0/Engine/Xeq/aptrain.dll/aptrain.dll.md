# aptrain.dll 静态验收通过

2026-12-03 总控对照已验证主干 `061f3007c1026f180f0b6cbb72218fd40cd82c4e` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\aptrain.dll`
- 文件版本 `41.0.0.609`，大小 155,688 字节
- 原件 SHA-256 `16084f7c59d0531971b27eb0c5fa7e47d8fc012a0118a901296199bc89809f58`

空目录使用原生可编辑汇编和交付内 PE 数据静态组装，155,688 字节与安装原件逐字节一致。全部执行区、12 张跳转表、PE 结构、异常展开与版本资源已核对。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aptrain.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/aptrain.dll.c.txt)，SHA-256 `304825b43121ff03dd58edd67e04e35860fe413161dd7f1a993b294e52d8a3d8`
- [aptrain.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/aptrain.dll.20261201-native.zip)，SHA-256 `31cae5dd0ef6b601386147dd830b4d8afb10a1739415eb3c985f9687bb02d1f6`
- [aptrain.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/aptrain.dll.static-readback.json)，SHA-256 `b1eb25d5228dddcc5c0c482a9e495c0624da76e257e20e13e2f38b71ab4dde4a`
