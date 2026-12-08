# NNSolver.dll 静态验收通过

2026-12-03 总控对照已验证主干 `d039fc5efb40fc6757f8987505cd33f63846021c` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\NNSolver.dll`
- 文件版本 `1.5.0.0`，大小 83,496 字节
- 原件 SHA-256 `60e15f201eecdb185e769579640748cd94260affa6aafa145bb40fbddccda405`

补齐五处分派和三张虚表，复核六个映射节、装载结构以及两项 PE 资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [NNSolver.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/NNSolver.dll.source.zip)，SHA-256 `f0d8ae26b7eea571f132d1c13d0519dbf3d6f525d18d81a445c03b2caa35733b`
- [NNSolver.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/NNSolver.dll.static-readback.json)，SHA-256 `cb6151680da47a279f29bea4940e03187a9b73463c5a60fd197caf509274cd5b`
- [NNSolver.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/NNSolver.dll.source.md)，SHA-256 `a9fe94d1f1fed3cfcb699123c50fbf9eb5be0cb6f78d7d478e65aa3fce5f5f80`
- [前次静态验收报告](NNSolver.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.fa7fd5c7ba02.md)
