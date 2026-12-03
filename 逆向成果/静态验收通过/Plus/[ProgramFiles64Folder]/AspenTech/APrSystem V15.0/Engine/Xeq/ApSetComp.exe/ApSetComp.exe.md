# ApSetComp.exe 静态验收通过

2026-12-03 总控对照已验证主干 `74b10d7ec07e90d6515251cb4cf399f062f474fc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\ApSetComp.exe`
- 文件版本 `原件无可读固定版本字段`，大小 50,216 字节
- 原件 SHA-256 `be49c9a2ee26f76da6d7c3ddc34244a40a3c7b52bf2fb391575f63a26f845f7e`

修复原报告的调用返回尾段并补齐四处尾跳的原编码。已独立核查静态分支、异常入口、装载结构和资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-042/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-042/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ApSetComp.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-042/ApSetComp.exe.source.zip)，SHA-256 `b3221aabc866ddd75c97bfddfa48522cd0fbc6c5866f9a242c4f61393cc25a8b`
- [ApSetComp.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-042/ApSetComp.exe.static-readback.json)，SHA-256 `e0f2e457bbe2f4ec189c768b626c2edf09c488c315a8223d1ec19a0a31cb3d7f`
- [ApSetComp.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-042/ApSetComp.exe.source.md)，SHA-256 `920e170f5177afce624a072b8611547e81791976e46968f64a8af0b46c437f00`
- [前次静态验收报告](ApSetComp.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.5432d0960bfc.md)
