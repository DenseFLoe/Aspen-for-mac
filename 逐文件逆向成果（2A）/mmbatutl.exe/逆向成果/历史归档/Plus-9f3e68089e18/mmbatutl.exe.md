# mmbatutl.exe 静态验收通过

2026-12-03 总控对照已验证主干 `fe80343e6ccefe4336d00dc3eea02d27ece11f5a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Custom\mmbatutl.exe`
- 文件版本 `10.0.98.219`，大小 33,832 字节
- 原件 SHA-256 `37932aac01d19c062d720e21f541cd4238f125ca4fe2d201d9d59af27f1037cc`

恢复分支表、路径常量和两项资源，逐项复核六节、入口和装载绑定。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [mmbatutl.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/mmbatutl.exe.source.zip)，SHA-256 `e75dcf65757b756086e427b7195ac45b00051eb3ecbab7a94eebc73a1288cfab`
- [mmbatutl.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/mmbatutl.exe.source.md)，SHA-256 `7dab316c8ca93a52bf5d424d09041c6292d06d61a81564becd2f1529477daace`
- [前次静态验收报告](mmbatutl.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.e9603536cbb2.md)
