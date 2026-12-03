# getridof.exe 静态验收通过

2026-12-03 总控对照已验证主干 `fe80343e6ccefe4336d00dc3eea02d27ece11f5a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\getridof.exe`
- 文件版本 `原件无可读固定版本字段`，大小 33,832 字节
- 原件 SHA-256 `95e272a4e7e578e7ff35ce99bd3bdae0016f5ed2b1432bc16be5d78a110037da`

补齐旧报告中的 69 条指令及八项分派。复跑原缺口、完整执行区、入口、导入、展开、重定位和装载绑定。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [getridof.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/getridof.exe.source.zip)，SHA-256 `383fdd190ad9a430dc853afdd31c3a8ab53735da3adf3af69cc6dd94edafa584`
- [getridof.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/getridof.exe.static-readback.json)，SHA-256 `e1f517207fa93ef1f52b7f1289a0f02ed6c987cf8f86bcc1d157d9623e6396a5`
- [getridof.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/getridof.exe.source.md)，SHA-256 `bfa828429d09f017d562d002989c3682291207a3170617d10357c68b3d862d30`
- [前次静态验收报告](getridof.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.e9603536cbb2.md)
