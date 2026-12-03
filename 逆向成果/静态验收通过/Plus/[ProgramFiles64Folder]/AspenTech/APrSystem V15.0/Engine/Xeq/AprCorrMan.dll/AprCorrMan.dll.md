# AprCorrMan.dll 静态验收通过

2026-12-03 总控对照已验证主干 `e5c43388fb2b85e3049f008f47c7cf04cbb202da` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\AprCorrMan.dll`
- 文件版本 `41.0.0.110`，大小 80,424 字节
- 原件 SHA-256 `61e0cea016c4a87340d4dc5dbb345e0f5422e32c2d9d55a4cd3a67ba18c13860`

补齐六槽虚表及其重定位、两条跳板指令和两项资源，核对六个装载节及入口、TLS、装载配置和导入导出。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-046/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-046/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AprCorrMan.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-046/AprCorrMan.dll.source.zip)，SHA-256 `39ad1b4b905dc70191e1cf9b1a473dd36af13834940cc4953fb83ef5b8778c75`
- [AprCorrMan.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-046/AprCorrMan.dll.static-readback.json)，SHA-256 `95f6912953256b41fef038fa0f6b427707eb5022ee9cfeeeaa4ceaffd738220c`
- [AprCorrMan.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-046/AprCorrMan.dll.source.md)，SHA-256 `2b022139e9a88c90bc365be432dc1ede37e85de306dff0545392b23e40510d7b`
- [前次静态验收报告](AprCorrMan.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.36e611861a32.md)
