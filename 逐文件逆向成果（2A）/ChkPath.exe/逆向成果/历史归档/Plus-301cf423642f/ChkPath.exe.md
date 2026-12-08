# ChkPath.exe 静态验收通过

2026-12-03 总控对照已验证主干 `39a4b1ddc764a231897089346e52904b4d0ea74a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\ChkPath.exe`
- 文件版本 `原件无可读固定版本字段`，大小 131,112 字节
- 原件 SHA-256 `1011033e35fe761a9a2d67dedacc2a0d576d4fbb8041fba7581000164ba43006`

复核两段实现、四条路径诊断、选项帮助及输出包装器，空目录核对完整 PE。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-050/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-050/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ChkPath.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-050/ChkPath.exe.source.zip)，SHA-256 `9fb334b443b4ea2f5e435d2c9f63d43641101c14bbeebef8d908b7340471b43d`
- [前次静态验收报告](ChkPath.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.9050b4adde7d.md)
