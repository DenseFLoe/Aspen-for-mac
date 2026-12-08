# EAECONOMICCONSTRAINT.dll 静态验收通过

2026-12-03 总控对照已验证主干 `79980591339cdd9a8c0c9f5257c7e156e648fd3f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\EAECONOMICCONSTRAINT.dll`
- 文件版本 `41.0.0.613`，大小 116,776 字节
- 原件 SHA-256 `49f7180024f7684974189494a7fd629f817ce21bf3ad569ca145373d09f75dc6`

复验 62 处原漏列的有效指令及 Factory 分配、PropertyInfo 存储与初始化，核对入口、装载和两项资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [EAECONOMICCONSTRAINT.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/EAECONOMICCONSTRAINT.dll.source.zip)，SHA-256 `ff97ac33a3940d947e37429dcdc2708f762dbe27c633005e7952aca5a1f2f361`
- [EAECONOMICCONSTRAINT.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/EAECONOMICCONSTRAINT.dll.source.md)，SHA-256 `2555ecc188320f3f798caf86bc6874a668089725a9b0dc84322f45f5833739ce`
- [前次静态验收报告](EAECONOMICCONSTRAINT.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.d039fc5efb40.md)
