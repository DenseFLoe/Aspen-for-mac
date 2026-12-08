# Modeler.dll 静态验收通过

2026-12-03 总控对照已验证主干 `39a4b1ddc764a231897089346e52904b4d0ea74a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\Modeler.dll`
- 文件版本 `41.0.0.610`，大小 125,480 字节
- 原件 SHA-256 `6a40448d41ea68d814318fd6dc13b51db94250682f26e27a80193a07cb5cac6f`

补回函数收尾、256 个分派槽和宿主初始化布局，核对八节与两项原生资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-050/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-050/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [Modeler.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-050/Modeler.dll.source.zip)，SHA-256 `a1838957534c17c9357a53dc9f7e9e6d6fb02083a540596cf464153ad818a5ad`
- [Modeler.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-050/Modeler.dll.source.md)，SHA-256 `f484a95987cf94d88b6f5abfaee62c3e457c35ce3b30e1137d981f6c4e307140`
- [前次静态验收报告](Modeler.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.9050b4adde7d.md)
