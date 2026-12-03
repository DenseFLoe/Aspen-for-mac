# aos_vf13.dll 静态验收通过

2026-12-03 总控对照已验证主干 `14f4c7d144eae9aa0a0dbabe78d5d78bbe398864` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_vf13.dll`
- 文件版本 `41.0.0.11`，大小 156,712 字节
- 原件 SHA-256 `f9f39197c4e095005420eac80e8d7c0094254443c7d7fafdb0b1f0761b465354`

恢复完整 DOS 程序、命名 MZ/PE 字段和 Rich 记录。复验 CRT 跳板、12 张分派表、194 项展开、两项资源及七个装载节。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_vf13.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/aos_vf13.dll.source.zip)，SHA-256 `d1f6888887e0457d53d4ee707dec9bf95d0f3601e3f491b571be24f84d5e55eb`
- [aos_vf13.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/aos_vf13.dll.static-readback.json)，SHA-256 `00accb0c534de71268c0d45a5c1b8480a9bd2189f532c0adb2ea1cca7002eb85`
- [aos_vf13.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-053/aos_vf13.dll.source.md)，SHA-256 `e9ef23dcdbb8bf1f65e35748f9f52b13f0418887c753ac752d56e307e2b3bd0c`
- [前次静态验收报告](aos_vf13.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.79980591339c.md)
