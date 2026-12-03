# SEMSolverInterface.dll 静态验收通过

2026-12-03 总控对照已验证主干 `82605cd33986ab0c80d5a25747b443864cae4eb8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Shared Engineering Models V15.0\SEMSolverInterface.dll`
- 文件版本 `41.0.0.598`，大小 79,808 字节
- 原件 SHA-256 `ce9c0054252d8c69a340eb896aa91e50ba67a5151b91c6bd344206434d1c6dfb`

补齐 12 张导出虚表、初始化异常分支、版本和清单资源，重新核对完整装载区。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [SEMSolverInterface.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/SEMSolverInterface.dll.source.zip)，SHA-256 `d034effb4af28054539cee9b367e04ee7817e527d64bc4df54264ecdca98bda7`
- [前次静态验收报告](SEMSolverInterface.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.74b10d7ec07e.md)
