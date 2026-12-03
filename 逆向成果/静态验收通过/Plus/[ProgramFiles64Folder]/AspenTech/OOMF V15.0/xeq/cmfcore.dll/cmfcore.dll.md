# cmfcore.dll 静态验收通过

2026-12-03 总控对照已验证主干 `7ea425d500028140a6d306eb1c350399bff571a7` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\cmfcore.dll`
- 文件版本 `41.0.0.7`，大小 471,080 字节
- 原件 SHA-256 `7ecb5ea08d40a79dc022f31fe3a84bb9be5131eb5937a76514a3984e550b24a7`

空目录独立组装，471,080 字节与安装原件逐字节一致。已核对完整执行区、跳转表、装载结构、版本和清单资源，按原指纹补回两份历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [cmfcore.dll~07ffc4994e01.c.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/cmfcore.dll~07ffc4994e01.c.txt.zip)，解包后 SHA-256 `07ffc4994e01d0cfae69995504ffb4ff8a765bc24d4169434e25d7678d95a158`
- [cmfcore.dll~07ffc4994e01.c.md](%E5%A4%8D%E9%AA%8C-20261203/cmfcore.dll~07ffc4994e01.c.md)，SHA-256 `f72ea4288640c1bdfd5f2e579bae59fabdbe2a01c495806c13e6b78dfdcd00e5`
- [cmfcore.dll~c92611c4d189.c.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/cmfcore.dll~c92611c4d189.c.txt.zip)，解包后 SHA-256 `c92611c4d189c8d5721219499fc668b6112a9161f368382936d3d8c83126f7d8`
- [cmfcore.dll~c92611c4d189.c.md](%E5%A4%8D%E9%AA%8C-20261203/cmfcore.dll~c92611c4d189.c.md)，SHA-256 `efa13c8fd98e1139f2fe4d790b571639a7da4cd4c0d19bd96fbb6e0fdd1f0818`
- [cmfcore.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/cmfcore.dll.20261201-native.zip)，SHA-256 `755eec5a4653f5b304c75b2e1808062ac1e55800574ae2601509c1238343ba96`
- [cmfcore.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/cmfcore.dll.static-readback.json)，SHA-256 `0071976fb1ed92ec8045e923f80559d620bd45ef88a717bb4f9ea4e035ffe426`
- [cmfcore.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/cmfcore.dll.20261201-native.md)，SHA-256 `5d1c55453d7d921a5af86a6d9d69b3e6d23b858162c18960b58d80a913ac464c`
