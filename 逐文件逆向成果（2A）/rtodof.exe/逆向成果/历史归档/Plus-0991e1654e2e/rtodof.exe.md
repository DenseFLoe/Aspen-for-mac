# rtodof.exe 静态验收通过

2026-12-03 总控对照已验证主干 `fe80343e6ccefe4336d00dc3eea02d27ece11f5a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\rtodof.exe`
- 文件版本 `原件无可读固定版本字段`，大小 33,320 字节
- 原件 SHA-256 `c20c343ebfab8caffb57d882885d166490804da231ad9709589a6fc7cc602184`

恢复八处旧缺口，并重新核对执行区、数据布局、导入及异常展开。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [rtodof.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/rtodof.exe.source.zip)，SHA-256 `4b8dd600178bed46aeeb7b17cf1d04286eaaab110e29fa07374ff4675aea3c86`
- [rtodof.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/rtodof.exe.static-readback.json)，SHA-256 `b102fa5089e7c050c78cb4de8c0d1fea1ec85688bdb42f4b9a3b9d5fc26cf197`
- [rtodof.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/rtodof.exe.source.md)，SHA-256 `c175d420abaaaf8334a9d5e155e8376296812a24c940962fcbc8e013ea19d524`
- [前次静态验收报告](rtodof.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.e9603536cbb2.md)
