# zegranulator.dll 静态验收通过

2026-12-03 总控对照已验证主干 `061f3007c1026f180f0b6cbb72218fd40cd82c4e` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zegranulator.dll`
- 文件版本 `41.0.0.609`，大小 365,096 字节
- 原件 SHA-256 `c1cf99e66348e057b1986c9580fb061c9e14784219768a276ecfd37f71db2cad`

从冻结整件包的去注释汇编和必要数据在空目录重新组装，365,096 字节与安装原件完全一致。确认全部代码边界、导入导出、异常展开和版本资源，并补回主干缺失的历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zegranulator.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zegranulator.dll.c.txt)，SHA-256 `e5080be077cbce85f3f03a7d1db2657f93fdc4b99595b28c178e8b78eee58a4f`
- [zegranulator.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zegranulator.dll.c.md)，SHA-256 `dff8ae806afbe8bffaeeabe0f01d51c114e4de99b4fd13109f2e9fd11efcdfa3`
- [zegranulator.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zegranulator.dll.20261201-native.zip)，SHA-256 `baf8d61cd5ae436c7905e161503c39a818f4b408f5fae29caa966303b4121dda`
- [zegranulator.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/zegranulator.dll.static-readback.json)，SHA-256 `f374b85099e6ce33275e7303a837f9b56d30ce4156e30a4edd69324c9e411e93`
- [zegranulator.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/zegranulator.dll.20261201-native.md)，SHA-256 `7b5ef6b58c1b7a16646ddb8781ad65c39b4f4ceafc37efd544e1b881acc8729f`
