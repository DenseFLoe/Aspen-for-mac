# pltcon.dll 静态验收通过

2026-12-03 总控对照已验证主干 `9050b4adde7deea6b0c91cfeab8080d3b9a4d1b1` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\pltcon.dll`
- 文件版本 `41.0.0.7`，大小 80,936 字节
- 原件 SHA-256 `92bb80e19bb6d7bf06b7d4e4430e95398a859650268bc29607f2dab0f8ef02fa`

补齐三段函数尾部、陷阱、五项接口表和两项资源，复查已纠正目标及整件装载结构。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [pltcon.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/pltcon.dll.source.zip)，SHA-256 `642aae4fc6f41d34434a8748e506f9853b5206fe299f958e1c20fa039e1f2c59`
- [pltcon.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/pltcon.dll.static-readback.json)，SHA-256 `187b318bc0c54ba36ae66b7ea0ecb175269ac046bdfd39e7b4154e31aaac4592`
- [pltcon.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/pltcon.dll.source.md)，SHA-256 `f20912a67a0e6a6d30286f1c07ff8b0f017a1ea2c35c17e8824e8a2eff7fbf03`
- [前次静态验收报告](pltcon.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.36e611861a32.md)
