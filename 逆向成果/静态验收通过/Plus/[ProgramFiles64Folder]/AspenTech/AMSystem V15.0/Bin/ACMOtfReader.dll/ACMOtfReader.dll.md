# ACMOtfReader.dll 静态验收通过

2026-12-03 总控对照已验证主干 `79980591339cdd9a8c0c9f5257c7e156e648fd3f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\ACMOtfReader.dll`
- 文件版本 `41.0.0.610`，大小 95,784 字节
- 原件 SHA-256 `c96fc3a3e08fe2d430cc97ca3340993883d64f06dbab757f8944afd803bce446`

以自含的可编辑 CIL、原生指令和 CLR 字段重建原布局，复验 114 个方法、25 个异常区、6 个原生方法、互调与绑定及十项资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ACMOtfReader.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/ACMOtfReader.dll.source.zip)，SHA-256 `f0293761a5ea56ed93c9d6963f99b11f6d74feedaf761634dcc3200cf39be92b`
- [ACMOtfReader.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/ACMOtfReader.dll.static-readback.json)，SHA-256 `97651932b7ad2b8240de54ef4dc88533437186720089c592223d3120a51c9d2d`
- [ACMOtfReader.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/ACMOtfReader.dll.source.md)，SHA-256 `5572f1e4087c2963b4dd5f211053f84beef574764453a34b9d4e33bf84fa9fb1`
- [前次静态验收报告](ACMOtfReader.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.82605cd33986.md)
