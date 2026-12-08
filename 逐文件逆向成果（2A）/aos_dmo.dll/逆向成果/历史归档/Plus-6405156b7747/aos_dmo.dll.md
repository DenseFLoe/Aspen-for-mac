# aos_dmo.dll 静态验收通过

2026-12-03 总控对照已验证主干 `f53938a3fbf4580379de460e118b162b4c685d15` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_dmo.dll`
- 文件版本 `41.0.0.11`，大小 140,328 字节
- 原件 SHA-256 `9e1d2259c3b5e0cc76a477f5dd96f20256e9617bb09665d4e30cd0f0d7bed695`

复核诊断绑定、两组 13 项分派、CRT 尾声、版本及清单和 225 个展开区间。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_dmo.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/aos_dmo.dll.source.zip)，SHA-256 `2ae8e4ca18a25d699082933536fac3c70c2a93a7aaaa83a25e672f88867acbd4`
- [aos_dmo.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/aos_dmo.dll.static-readback.json)，SHA-256 `47bbd7e4a44e9c82063729813ce8d70aa64f8271a811cba1d14e8dc0d61bb877`
- [aos_dmo.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/aos_dmo.dll.source.md)，SHA-256 `e00216a75372f12cf2af6b6c516fb2bc085666a450e7752cd2a993bee5bff628`
- [前次静态验收报告](aos_dmo.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.79980591339c.md)
