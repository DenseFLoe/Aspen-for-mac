# aspen.exe 静态验收通过

2026-12-03 总控对照已验证主干 `fa7fd5c7ba0296712e2c5a7e6acb5b3356ac6f43` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\aspen.exe`
- 文件版本 `原件无可读固定版本字段`，大小 60,456 字节
- 原件 SHA-256 `419c198b2aaedc8a7b5ce5f65d4225ac0cb2eb7b7df851fe07adda9a70fced6a`

补齐八项分派、CRT 尾部和 101 项异常展开，复查五个装载节和外部绑定。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aspen.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/aspen.exe.source.zip)，SHA-256 `9efd10b39616a1502837bb0fab717f879b27012be5fc057e6c56b7a6ee2d6693`
- [aspen.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/aspen.exe.source.md)，SHA-256 `eb21c22965c2a6693c3d196be088b38dc9f16f131e676c297d732ddfcd67d96d`
- [前次静态验收报告](aspen.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.fe80343e6cce.md)
