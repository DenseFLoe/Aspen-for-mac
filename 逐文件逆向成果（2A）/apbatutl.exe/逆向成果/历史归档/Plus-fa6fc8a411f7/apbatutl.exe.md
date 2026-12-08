# apbatutl.exe 静态验收通过

2026-12-03 总控对照已验证主干 `fe80343e6ccefe4336d00dc3eea02d27ece11f5a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\apbatutl.exe`
- 文件版本 `原件无可读固定版本字段`，大小 37,416 字节
- 原件 SHA-256 `22176d99910e7def95e91b03226c32d76dcd5ae53b81d3295ad35a7a9dd95e86`

恢复异常区内三条指令、路径初始值及输出格式，核对入口、装载绑定和异常展开。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [apbatutl.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/apbatutl.exe.source.zip)，SHA-256 `d78fb524865da31b26d12da0660166c6a8a06978b6048a19f6ca6f1d7f27740d`
- [apbatutl.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/apbatutl.exe.source.md)，SHA-256 `a84cddcd3bf2567abb6ed31da8cb376c69d5608cb380ece129c56b30d14cc478`
- [前次静态验收报告](apbatutl.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.e9603536cbb2.md)
