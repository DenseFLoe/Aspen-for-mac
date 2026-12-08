# zedecanter.dll 静态验收通过

2026-12-03 总控对照已验证主干 `e0ceb86f344ae63ccf92a96af34a58c13457baf0` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zedecanter.dll`
- 文件版本 `41.0.0.609`，大小 171,560 字节
- 原件 SHA-256 `99a789b8190ae543cc59aed65a2704ebf896107dceb3bdb5f4bc3f0095af56ac`

复验 32 槽跳转表、数据导出、版本资源和七个装载节。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zedecanter.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/zedecanter.dll.source.zip)，SHA-256 `cef41109745bb3f166f444a125371c2ce580e0c77dc8c3e7d39b5fa34162c23e`
- [zedecanter.dll.static.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/zedecanter.dll.static.json)，SHA-256 `50f82822c3536d4544cb619c998fb8c7adf920862703e3e928482a1d98c7f94d`
- [前次静态验收报告](zedecanter.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.f53938a3fbf4.md)
