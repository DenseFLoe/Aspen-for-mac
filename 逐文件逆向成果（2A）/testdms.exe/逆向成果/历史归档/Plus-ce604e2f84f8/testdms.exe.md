# testdms.exe 静态验收通过

2026-12-03 总控对照已验证主干 `fe80343e6ccefe4336d00dc3eea02d27ece11f5a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\testdms.exe`
- 文件版本 `41.0.0.605`，大小 32,808 字节
- 原件 SHA-256 `87a44e7feaef38ef1d5aef644c781278033069b099e5c5f7a7a9f0be6d45b44e`

恢复旧报告九处共 229 字节的指令、必要布局、导入装载与版本资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [testdms.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/testdms.exe.source.zip)，SHA-256 `df7c6c273c6fedfd15c4a39dd9fa0bca9519d9213a62979a655a29a24a51aa30`
- [前次静态验收报告](testdms.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.e9603536cbb2.md)
