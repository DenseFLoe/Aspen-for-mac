# rtmain.exe 静态验收通过

2026-12-03 总控对照已验证主干 `36e611861a32ffd44f344051b86635e44689f839` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\rtmain.exe`
- 文件版本 `41.0.0.605`，大小 44,072 字节
- 原件 SHA-256 `926217888f597b3887269c25e4a24d6388f42f5b0df3e240d7dc68adf8072ee1`

补齐九处 CRT、跳板和异常尾声、恢复两张虚表及版本资源。复核 788 个初次回编的编码差异并重建完整 DOS 与 Rich 头。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-043/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-043/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [rtmain.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-043/rtmain.exe.source.zip)，SHA-256 `13319073859b5c3bb9ac72dd06a2de9e46d01851c4bdb6c285987784dbbf33af`
- [rtmain.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-043/rtmain.exe.static-readback.json)，SHA-256 `3f070d10fd91f93fb4f560688da37628cc356012813aeac3f93c131bb20bc8fd`
- [rtmain.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-043/rtmain.exe.source.md)，SHA-256 `9335c617ff55e17edb144bf76f0082e1a116b068aae5b3f7e09316b36791d916`
- [前次静态验收报告](rtmain.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.5432d0960bfc.md)
