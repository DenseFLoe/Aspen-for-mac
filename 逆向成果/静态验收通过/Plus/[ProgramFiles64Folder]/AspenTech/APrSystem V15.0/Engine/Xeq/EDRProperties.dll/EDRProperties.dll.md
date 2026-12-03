# EDRProperties.dll 静态验收通过

2026-12-03 总控对照已验证主干 `79980591339cdd9a8c0c9f5257c7e156e648fd3f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\EDRProperties.dll`
- 文件版本 `41.0.0.609`，大小 97,832 字节
- 原件 SHA-256 `690aafa39ad542484fd8bc11bcff4203ab682e87412e415300797ff99838a75f`

确认两套安装登记属于 APrSystem 共用组件，复核 20 张分派表、12 段补列代码、静态数据、版本资源及整件 PE。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [EDRProperties.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/EDRProperties.dll.source.zip)，SHA-256 `3ecfb74b764cf5d20d44eefdd56fac9f0c59da31a7e3e1a297c0e19d2d007fed`
- [EDRProperties.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/EDRProperties.dll.static-readback.json)，SHA-256 `1f58129899e30d6c4780acb0da9dfdf22635cac061f117418462125f56ab3dd7`
- [EDRProperties.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/EDRProperties.dll.source.md)，SHA-256 `e8671db673ade07976f6ceaed5a4c347bfd3ff529ef4225aaf7a2861bbcf4b29`
- [前次静态验收报告](EDRProperties.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.82605cd33986.md)
