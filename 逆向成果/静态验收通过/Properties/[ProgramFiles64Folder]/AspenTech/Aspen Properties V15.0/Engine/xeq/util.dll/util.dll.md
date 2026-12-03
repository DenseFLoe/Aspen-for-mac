# util.dll 静态验收通过

2026-12-03 总控对照已验证主干 `fe80343e6ccefe4336d00dc3eea02d27ece11f5a` 和本机安装原件复查。

- 产品 `Properties`
- 原件 `C:\Program Files\AspenTech\Aspen Properties V15.0\Engine\Xeq\util.dll`
- 文件版本 `12.1.0.0`，大小 34,904 字节
- 原件 SHA-256 `4024f404f587bbaf10d250672aeafb28fd2397fec0647e2f0b42af96dab5c2f1`

恢复七个 VB6 方法共 1,783 字节主体、清理路径及三项 COM 资源，并核对原程序的导入和跳转。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [util.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/util.dll.source.zip)，SHA-256 `e4bca965f4662801bd27fdd81b978624f60c67d8d722c80bbfe9920008ca1c23`
- [前次静态验收报告](util.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.e9603536cbb2.md)
