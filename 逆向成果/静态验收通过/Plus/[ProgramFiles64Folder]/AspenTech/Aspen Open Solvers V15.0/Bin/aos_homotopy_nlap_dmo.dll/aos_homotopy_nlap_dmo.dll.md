# aos_homotopy_nlap_dmo.dll 静态验收通过

2026-12-03 总控对照已验证主干 `fa7fd5c7ba0296712e2c5a7e6acb5b3356ac6f43` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_homotopy_nlap_dmo.dll`
- 文件版本 `41.0.0.11`，大小 63,528 字节
- 原件 SHA-256 `69d7df6ae2549e1e9928bff228647e62dca3b437a9d0d5b19323fc3886f597be`

补齐三条缺失指令和五条诊断文本，恢复 CodeView 路径元数据，复查装载绑定及两项资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_homotopy_nlap_dmo.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/aos_homotopy_nlap_dmo.dll.source.zip)，SHA-256 `820b49b46e648acd2fb9f7f410e0ab1524c8918fe0b89b497cc6c782474f1bf2`
- [aos_homotopy_nlap_dmo.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/aos_homotopy_nlap_dmo.dll.static-readback.json)，SHA-256 `bc207b4b25c803d5eb5d6936498fbe04d7c410d45bbe22e4580efdcfa6dcf5c2`
- [aos_homotopy_nlap_dmo.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/aos_homotopy_nlap_dmo.dll.source.md)，SHA-256 `6f2478c1cb57aa217e0a6c1b1112c1707381dfb44bf336012377c9532dbb3ff9`
- [前次静态验收报告](aos_homotopy_nlap_dmo.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.91a53cfafd69.md)
