# gdotcustadap.dll 静态验收通过

2026-12-03 总控对照已验证主干 `14f4c7d144eae9aa0a0dbabe78d5d78bbe398864` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\gdotcustadap.dll`
- 文件版本 `41.0.0.7`，大小 154,152 字节
- 原件 SHA-256 `3eaedcfcb7e78aeab31022a903c348cc48a5fdb9b49e7b32ce591710e7a26f22`

复核分派表、接口版本表、异常绑定、两项资源和恢复的 16 个入口，检查完整装载文件。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [gdotcustadap.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/gdotcustadap.dll.source.zip)，SHA-256 `bb033563b92a4e01a67392e4285c4e2c628e6bcce15a71e77398665360e8f2b3`
- [前次静态验收报告](gdotcustadap.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.79980591339c.md)
