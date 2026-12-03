# sainput.dll 静态验收通过

2026-12-03 总控对照已验证主干 `13baa98f53598b9d193d5096f3d1b7db3883642e` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\sainput.dll`
- 文件版本 `41.0.0.609`，大小 243,752 字节
- 原件 SHA-256 `7f807a778caa3ba4f69f4d1dd893a4c536ce87b119ecfb7492c176a402b5dbc7`

复核 COM 资源、三条函数收尾和整件代码装载数据。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [sainput.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/sainput.dll.source.zip)，SHA-256 `05eccb521b43ec757bb8e31358f8267083b7a3058ea4df8d988ec839226fa728`
- [前次静态验收报告](sainput.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.6936f761ea03.md)
