# createva.exe 静态验收通过

2026-12-03 总控对照已验证主干 `91a53cfafd690e3874bbd4d8cbc92421154dfd1d` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\createva.exe`
- 文件版本 `41.0.0.609`，大小 40,488 字节
- 原件 SHA-256 `65ba668f81e89ace727f57a56d484964778467dc212e1f21b1ffd2e544da5995`

恢复三张导出虚表、RTTI 及重定位、字典调用参数和版本资源；字典数据按原件指纹本地读入。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-041/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-041/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [createva.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-041/createva.exe.source.zip)，SHA-256 `3ec477a706437e2ee9353b50ee5397381bc1093b83a676108b5f118339106ac5`
- [前次静态验收报告](createva.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.5432d0960bfc.md)
