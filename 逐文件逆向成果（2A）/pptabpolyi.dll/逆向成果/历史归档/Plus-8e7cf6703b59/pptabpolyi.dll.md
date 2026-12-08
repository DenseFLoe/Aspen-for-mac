# pptabpolyi.dll 静态验收通过

2026-12-03 总控对照已验证主干 `6936f761ea031fb86bebacfe8b6fc34c37d44710` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pptabpolyi.dll`
- 文件版本 `41.0.0.609`，大小 169,512 字节
- 原件 SHA-256 `bd54b9b1273e8c49052ca07857e840581a782614a5012bc1705ed065e34bd5a2`

恢复七条 DOS 指令与可编辑 MZ/PE/Rich 字段，复算校验和。复核数据导出、21 处浮点常量引用、复制续段、版本资源及七个装载节。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [pptabpolyi.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/pptabpolyi.dll.source.zip)，SHA-256 `186a3f75d7ba88f05d735137d63b6995a27080e23c6402be706a4aabfb7de7aa`
- [pptabpolyi.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/pptabpolyi.dll.static-readback.json)，SHA-256 `fae598000b926f3bd62014e8d280310655148d761e479dfe671970ce9d2405da`
- [pptabpolyi.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/pptabpolyi.dll.source.md)，SHA-256 `82a4f37b76af78bbec3b916e5abfa55ebe925fd576e257c65d91f1c3fe5b5426`
- [前次静态验收报告](pptabpolyi.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.f53938a3fbf4.md)
