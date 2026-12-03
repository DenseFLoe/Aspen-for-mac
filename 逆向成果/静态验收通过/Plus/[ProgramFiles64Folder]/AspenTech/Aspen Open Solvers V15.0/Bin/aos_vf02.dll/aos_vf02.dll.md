# aos_vf02.dll 静态验收通过

2026-12-03 总控对照已验证主干 `6936f761ea031fb86bebacfe8b6fc34c37d44710` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_vf02.dll`
- 文件版本 `41.0.0.11`，大小 165,416 字节
- 原件 SHA-256 `e19f5a5a388052761bc8faff5750d0a3f469298120b097d75c635312e2124bce`

按原格式恢复 22 处 NOP 对齐和可编辑 DOS/Rich/PE 头。复验消息库路径、三张工厂表、构造异常、两项资源和七个装载节。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_vf02.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/aos_vf02.dll.source.zip)，SHA-256 `02da0737c3381f5c0552926465839b9df5d028b07c65ac39e96c1e0d04323488`
- [aos_vf02.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/aos_vf02.dll.static-readback.json)，SHA-256 `e7ea7e5459169caa6181e489b4e5cd00673f674fc5839513f4f05230ad7ea40a`
- [aos_vf02.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/aos_vf02.dll.source.md)，SHA-256 `aaf4cf432107cc30fedc50e0cbd1afe55900d2a0c1cb99234b99f4573481f90e`
- [前次静态验收报告](aos_vf02.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.79980591339c.md)
