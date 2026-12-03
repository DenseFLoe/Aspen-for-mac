# AspenPropertiesLink.dll 静态验收通过

2026-12-03 总控对照已验证主干 `fa7fd5c7ba0296712e2c5a7e6acb5b3356ac6f43` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Hydraulics V15.0\AspenPropertiesLink.dll`
- 文件版本 `41.0.0.99`，大小 52,672 字节
- 原件 SHA-256 `4207fcf7869f7459f55f742a64b619f2f43cd462d1163b884556fcd6d2ef928f`

恢复两处共享数据、两项资源和快速失败路径，复查八个装载节和原件结构。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AspenPropertiesLink.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AspenPropertiesLink.dll.source.zip)，SHA-256 `e02e7e36137fb135d719b16605977a40a06d3ae93f0b3c54dd73408dd533195d`
- [前次静态验收报告](AspenPropertiesLink.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.fe80343e6cce.md)
