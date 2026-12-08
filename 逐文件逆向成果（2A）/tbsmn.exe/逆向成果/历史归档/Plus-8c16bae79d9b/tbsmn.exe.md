# tbsmn.exe 静态验收通过

2026-12-03 总控对照已验证主干 `74b10d7ec07e90d6515251cb4cf399f062f474fc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\tbsmn.exe`
- 文件版本 `41.0.0.605`，大小 38,952 字节
- 原件 SHA-256 `56a7a9edee5d0c86549dcdd175af0ab8f4a173d20f3d9cded91f925ccee27540`

修复原报告九段缺失指令和 73 项分派数据，重新核对完整 PE、装载结构及版本资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-042/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-042/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [tbsmn.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-042/tbsmn.exe.source.zip)，SHA-256 `e8611584e3d1c145322a1098233351310051d3ea31329515d412b0e66ed74641`
- [tbsmn.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-042/tbsmn.exe.static-readback.json)，SHA-256 `4bf5b880fa6cb864062f6a44cf1af202513868378378b24e273a845ac37f73bc`
- [tbsmn.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-042/tbsmn.exe.source.md)，SHA-256 `ff570be66bfd70ceb909d51f38d4d3eb473c080655002bbc5f1f1b5aff34f9db`
- [前次静态验收报告](tbsmn.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.5432d0960bfc.md)
