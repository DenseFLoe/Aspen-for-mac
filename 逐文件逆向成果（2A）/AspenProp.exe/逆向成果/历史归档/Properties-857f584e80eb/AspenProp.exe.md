# AspenProp.exe 静态验收通过

2026-12-03 总控对照已验证主干 `fa7fd5c7ba0296712e2c5a7e6acb5b3356ac6f43` 和本机安装原件复查。

- 产品 `Properties`
- 原件 `C:\Program Files\AspenTech\Aspen Properties V15.0\Engine\Xeq\AspenProp.exe`
- 文件版本 `原件无可读固定版本字段`，大小 60,456 字节
- 原件 SHA-256 `fb5323d8e20fb5a718dfd966286d30d2f54246d9d3c9296b26a4420c4996c7dc`

补齐七段指令和八项分派并精确恢复 DOS 与 Rich 头，重新核对五个 PE 节、入口、导入和异常展开。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AspenProp.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AspenProp.exe.source.zip)，SHA-256 `f2bb0cce6d07f236b03c96ec1200970874a12884606be235f5951fb470af2321`
- [AspenProp.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AspenProp.exe.static-readback.json)，SHA-256 `2d522efe2eabc39336c00424b32dfb200c8f4e57207b41f152301a5bb343136c`
- [AspenProp.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AspenProp.exe.source.md)，SHA-256 `8568d4b6678bedecefad0bfb1a050aa2b2a7113fb3cc9f912c8cf85a676ca2ea`
- [前次静态验收报告](AspenProp.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.fe80343e6cce.md)
