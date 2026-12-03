# EASPLITTER.dll 静态验收通过

2026-12-03 总控对照已验证主干 `e0ceb86f344ae63ccf92a96af34a58c13457baf0` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\EASPLITTER.dll`
- 文件版本 `41.0.0.613`，大小 188,456 字节
- 原件 SHA-256 `f4c05699b4b8bffb08c91ae502eef5c04bd5b361ece7c0c3377836854de3a24c`

恢复七条 DOS 指令和 13 项 Rich 描述，复验两处工厂、四个数据导出、两处属性绑定、两个资源及 554 项展开。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [EASPLITTER.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/EASPLITTER.dll.source.zip)，SHA-256 `469e2e2f980f259dad6245a67162b77f09c52aac4dfe0f1c561c67a3942b0daa`
- [EASPLITTER.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/EASPLITTER.dll.static-readback.json)，SHA-256 `b38230c2eeb0105f8cb91dfcfe765c4b9c03b440414f50ed5ce7b98f634ddd17`
- [EASPLITTER.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/EASPLITTER.dll.source.md)，SHA-256 `fa0416d1bb5f889e18dafd6bbb94884cb30dd97c2f1a0ac4b802104c86bf7886`
- [前次静态验收报告](EASPLITTER.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.f53938a3fbf4.md)
