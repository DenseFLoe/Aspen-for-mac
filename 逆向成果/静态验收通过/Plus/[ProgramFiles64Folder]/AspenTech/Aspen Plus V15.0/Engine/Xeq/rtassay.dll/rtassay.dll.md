# rtassay.dll 静态验收通过

2026-12-03 总控对照已验证主干 `061f3007c1026f180f0b6cbb72218fd40cd82c4e` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\rtassay.dll`
- 文件版本 `41.0.0.609`，大小 155,176 字节
- 原件 SHA-256 `47380f8830dd8d11fcf7490f7529340582807baaa9ca2907460b62ff1d090cfe`

33 个正式汇编包成员校验通过。空目录组装的 155,176 字节与安装原件逐字节一致。复查完整执行区、入口与跳转表、装载结构、异常展开和版本资源。旧目录缺失的 W2 伪 C 已按完整指纹取回。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [rtassay.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/rtassay.dll.c.txt)，SHA-256 `6cd00ac426eb417fa51177472b6f65794eab69af083b0ffcde8a3edbd699f195`
- [rtassay.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/rtassay.dll.c.md)，SHA-256 `d9a4dc95d7d8c9435adca15455e394046b5ed136d6e6f7d929fcd2b6d97388e6`
- [rtassay.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/rtassay.dll.20261201-native.zip)，SHA-256 `9fa7bdc49eb508120af93519e733afeb1fbb9ccb3e04c4f89a4ad2b5116ddf4f`
- [rtassay.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/rtassay.dll.static-readback.json)，SHA-256 `63ecc8958674dfc21ffb870ef26d5d8e7d103a3d70226ea3b87f66949e29cb1c`
- [rtassay.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/rtassay.dll.20261201-native.md)，SHA-256 `ff4bc8545ecd5bae01f48f525103ca8e3c3180ea63ade9d557f90f3a93f9c966`
