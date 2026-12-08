# EAProc.dll 静态验收通过

2026-12-03 总控对照已验证主干 `82605cd33986ab0c80d5a25747b443864cae4eb8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\EAProc.dll`
- 文件版本 `原件无可读固定版本字段`，大小 63,528 字节
- 原件 SHA-256 `eb265ccad8c690ea3200b637a937200c315ceff1e43130b4dc8325226600de81`

补齐旧报告的四项缺口，复核指令、函数入口、装载结构和必要资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [EAProc.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/EAProc.dll.source.zip)，SHA-256 `48c7232a9686b4e394df9ba7268f1412a4098aaf3cf2dd7ca3d58fa08d6a8f27`
- [EAProc.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/EAProc.dll.static-readback.json)，SHA-256 `9beb0b8b8e16555d5e2af7aec53fc7e6017532af7d95ed9d885c3fe86e8ee84f`
- [EAProc.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/EAProc.dll.source.md)，SHA-256 `db95d4f9e28d31ac0bd8c0b0a68bc3abd3826ef2aa6dbffab8bf428963604d64`
- [前次静态验收报告](EAProc.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.91a53cfafd69.md)
