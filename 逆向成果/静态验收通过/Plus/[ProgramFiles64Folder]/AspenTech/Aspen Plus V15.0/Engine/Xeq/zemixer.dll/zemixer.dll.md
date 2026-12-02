# zemixer.dll 静态验收通过

2026-12-03 总控对照已验证主干 `4611c6a278e2987299c5ba0cb01b8bd1d05bdeeb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zemixer.dll`
- 文件版本 `41.0.0.609`，大小 108,584 字节
- 原件 SHA-256 `61081cf2f88f5867ac17dd3e98abe2eb3d143fccfac0f0c10c5dee9ba0ba84a0`

可编辑 x64 汇编移除指令字节注释后在空目录复跑，108,584 字节与本机原件一致。代码、六张分派表、装载结构和版本资源都已核对。主干缺链的 W2 伪 C 已按原发布指纹找回并对照全部 289 个函数入口。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zemixer.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zemixer.dll.c.txt)，SHA-256 `888b34e2ed4cf1ed686c352a00b2cb71844dc6be6a3391ca3103e5a2ab15eaf8`
- [zemixer.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zemixer.dll.c.md)，SHA-256 `a6f3afbde2944627a2b68dd82f9564eac994c2f510841da30d5064e7e0d3c7b5`
- [zemixer.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zemixer.dll.20261201-native.zip)，SHA-256 `153298c03b15270d5e0f7574dfe5c99688decb19330468c75ece08d4edef24c9`
- [zemixer.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/zemixer.dll.static-readback.json)，SHA-256 `e7b548e7867b2cbf8efa56df2aef10839c8d64ecba4e97977d56a2705ccafd27`
- [zemixer.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/zemixer.dll.20261201-native.md)，SHA-256 `c9be608f21cc48d50678dc2d6943c22d575506e825e902a2ca3281917ddb9d32`
