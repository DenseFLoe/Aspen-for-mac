# capeopenunit090.dll 静态验收通过

2026-12-03 总控对照已验证主干 `14f4c7d144eae9aa0a0dbabe78d5d78bbe398864` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\capeopenunit090.dll`
- 文件版本 `41.0.0.609`，大小 161,320 字节
- 原件 SHA-256 `5ba1d3c8bdeee73b3660c6e3c6fe193dc26eb76fa5bef7b70e952de96ac6a1d5`

显式恢复 3234 条双寄存器指令的原始方向编码，复验 27,899 条指令、八组分派表、版本资源和六个装载节。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [capeopenunit090.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/capeopenunit090.dll.source.zip)，SHA-256 `a1139f563377f22fded15b3bf275bd51655fc149fdf3505f3a0f56f019cf14fc`
- [capeopenunit090.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/capeopenunit090.dll.static-readback.json)，SHA-256 `f578d87d8fd65e2f0924dc92da797dcacd05122b277a80e5beb3ada02018c97e`
- [capeopenunit090.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/capeopenunit090.dll.source.md)，SHA-256 `16018cc7fa3ab7e865f33816c9c79aa27d78879147caa586b3bbda14d87c4f59`
- [前次静态验收报告](capeopenunit090.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.79980591339c.md)
