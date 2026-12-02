# SorResDll.dll 静态验收通过

2026-12-03 总控对照已验证主干 `55dc050a02f0d5d9e7838cdc6105316670fd6a83` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\SorResDll.dll`
- 文件版本 `原件无可读固定版本字段`，大小 30,760 字节
- 原件 SHA-256 `bfb52fa1dd86bdcbf8d832fe561b151797ed85560b8b9bbea598f11eaaf39219`

复用主干已归档的八项源输入冷组装。AprSystem 安装原件的六个 PE 节、接口、异常展开、重定位和唯一清单资源一致，整文件差异只落在校验和、安全目录与证书区。主干历史说明引用的伪 C 已按原件完整指纹从 W2 补回。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [SorResDll.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/SorResDll.dll.c.txt)，SHA-256 `958c3415f9efd1225f5cb31578e912383e346d32b971ab527db10384a46b6e53`
- [SorResDll.dll.20261201-static.zip](%E5%A4%8D%E9%AA%8C-20261203/SorResDll.dll.20261201-static.zip)，SHA-256 `9fa8d579c0e9a49e1df200ecc057c3625508bff03ee2fa600e2203bf1ebca99d`
- [SorResDll.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/SorResDll.dll.static-readback.json)，SHA-256 `bb6bf1f8b2c3c93c57abe98967b382cbdfdda139ce8faa1f0247da87842ad45f`
