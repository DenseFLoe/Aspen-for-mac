# AspChrom.dll 静态验收通过

2026-12-03 总控对照已验证主干 `f53938a3fbf4580379de460e118b162b4c685d15` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\AspChrom.dll`
- 文件版本 `41.0.0.610`，大小 122,920 字节
- 原件 SHA-256 `0bf6803550ca3d3ec896fb91d58fe207c791393e43603261f10c7443128bb759`

以 AMSystem 本机 MSI 安装来源确认范围，复核四张跳转表、运行库绑定、版本与清单。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AspChrom.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/AspChrom.dll.source.zip)，SHA-256 `0f68c3fed9d207400a784cc2de478cca6ab2deef4c57f09c2dee1038793bc2ec`
- [AspChrom.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/AspChrom.dll.static-readback.json)，SHA-256 `5cd0cbe7494f1228a22780c60a596664eb2237f06a7831dfc9a515f6d87f353c`
- [AspChrom.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/AspChrom.dll.source.md)，SHA-256 `524a02d5e232b1636edf55bef6d18a51360bb3c5aeeeb63ace05d439fcf1a2c3`
- [前次静态验收报告](AspChrom.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.d039fc5efb40.md)
