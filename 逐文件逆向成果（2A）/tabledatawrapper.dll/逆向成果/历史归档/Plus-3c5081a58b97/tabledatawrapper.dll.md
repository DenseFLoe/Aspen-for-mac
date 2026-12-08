# tabledatawrapper.dll 静态验收通过

2026-12-03 总控对照已验证主干 `d039fc5efb40fc6757f8987505cd33f63846021c` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\tabledatawrapper.dll`
- 文件版本 `1.0.0.1`，大小 81,960 字节
- 原件 SHA-256 `b70523fd99a00d563aa6280c27b5e8a6d87b926109d2f56bcc7810c457ff7246`

补齐共享零初值存储、读表、写表及四项资源，核对六个 PE 节、入口、异常展开、TLS 与资源绑定。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [tabledatawrapper.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/tabledatawrapper.dll.source.zip)，SHA-256 `491ce47a4b5b52dc108f67b7236eda77ff168eaa1cf1b20d560609e9c9bc0503`
- [tabledatawrapper.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/tabledatawrapper.dll.static-readback.json)，SHA-256 `2913c953b7b361810d7cfc8667c2c606085b038a0fc2767ff853b825d384d4f8`
- [tabledatawrapper.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/tabledatawrapper.dll.source.md)，SHA-256 `31c372f8b17698010ed9f73b140d546f6688d0780e98301a981b2caf42a6fabc`
- [前次静态验收报告](tabledatawrapper.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.36e611861a32.md)
