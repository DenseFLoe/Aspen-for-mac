# FxObjCME.dll 静态验收通过

2026-12-03 总控对照已验证主干 `82605cd33986ab0c80d5a25747b443864cae4eb8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\FxObjCME.dll`
- 文件版本 `41.0.0.613`，大小 67,112 字节
- 原件 SHA-256 `88e0c31c93e187bfaaa9a02fa261d9de044f1053145d69d852b22096e584a539`

补齐两张虚表、COM 接口标识、版本资源和清单，复查完整原生文件及导入导出、异常展开和重定位。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [FxObjCME.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/FxObjCME.dll.source.zip)，SHA-256 `d750510eff25cd7f6bca5f015395d8e98b87bc45eb7d6b2960f0589ae2ed7062`
- [FxObjCME.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/FxObjCME.dll.static-readback.json)，SHA-256 `c8befea933e587bd371940d183f717c8c27d34d4b1e7d96f5cd98db3012c7110`
- [FxObjCME.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/FxObjCME.dll.source.md)，SHA-256 `0d27fe09b61778f31fdde317c60d44cec3d242e76b7b0d76d4ff951a72d8f456`
- [前次静态验收报告](FxObjCME.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.74b10d7ec07e.md)
