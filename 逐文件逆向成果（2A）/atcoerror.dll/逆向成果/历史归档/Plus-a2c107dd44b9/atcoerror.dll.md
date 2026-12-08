# atcoerror.dll 静态验收通过

2026-12-03 总控对照已验证主干 `fe2432c61344cc8b398bd5d77f4786758926998f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\atcoerror.dll`
- 文件版本 `41.0.0.609`，大小 168,488 字节
- 原件 SHA-256 `e99815d83ba7cff18b15e4414124d76a0202ebe3bed3f5988ab2dd8192cdc039`

使用源码包中的可编辑汇编在空目录复编，168,488 字节与本机安装原件逐字节一致。已核对两处分派、完整执行区、装载与异常展开、接口和资源。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [atcoerror.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/atcoerror.dll.20261201-native.zip)，SHA-256 `c5e2c05dc468e9c97ec99029001ea2f9195d38c1cc7b89b86ead4311715354b2`
- [atcoerror.dll.readback.json](%E5%A4%8D%E9%AA%8C-20261203/atcoerror.dll.readback.json)，SHA-256 `2069371e1fa415d1828c4dfcf49ff762ab428a2e7bc8da7641f14fbe62fff4a8`
