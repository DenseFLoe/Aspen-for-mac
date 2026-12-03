# AspenEngine.exe 静态验收通过

2026-12-03 总控对照已验证主干 `f53938a3fbf4580379de460e118b162b4c685d15` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Shared Engineering Models V15.0\AspenEngine.exe`
- 文件版本 `41.0.0.0`，大小 152,520 字节
- 原件 SHA-256 `bb5c54c8c96e9a9587803a1331a4a3a8e51fb25e36cd40eabe66d822da949c1b`

使用有固定指纹的微软 AppHost 8.0.0 x64 作为必要外部模板，核对七节、应用绑定、两个资源、417 项展开及外部导入。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AspenEngine.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/AspenEngine.exe.source.zip)，SHA-256 `d530c5de15664549a1be02c78d4f2571e1cb1013dfd8bed71e3e255c1325d8c2`
- [AspenEngine.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/AspenEngine.exe.static-readback.json)，SHA-256 `a21f67f58cc1b80bf3ac72198c69b0af966f1b237bda5d45c019384f88446b35`
- [AspenEngine.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/AspenEngine.exe.source.md)，SHA-256 `c0b9880365fe33f6927f518f331c36f2fffad835ab29b5367e7a99b17a49c31b`
- [前次静态验收报告](AspenEngine.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.79980591339c.md)
