# actdrv.exe 静态验收通过

2026-12-03 总控对照已验证主干 `79980591339cdd9a8c0c9f5257c7e156e648fd3f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\actdrv.exe`
- 文件版本 `41.0.0.605`，大小 104,488 字节
- 原件 SHA-256 `0f14c253180231bc138aea099b94dae282f230499f42a14024f03c5aba4580c8`

复核历史分派、CRT 尾部及版本资源并对照完整 PE，保留外部库调用。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [actdrv.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/actdrv.exe.source.zip)，SHA-256 `3a4e3edc12a8b5b22d1f721cce771d49a8e168ee57c134c496a72732118e2780`
- [actdrv.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/actdrv.exe.static-readback.json)，SHA-256 `94354d6ec3a1f23650b0cf7e2be5acabee4e0cf3b3b9102df2958f301984b0e4`
- [actdrv.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-049/actdrv.exe.source.md)，SHA-256 `e2852038fd1b97e74c123de414cc93c024ce0b8bcf538d5b200ceb23a2ec6755`
- [前次静态验收报告](actdrv.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.82605cd33986.md)
