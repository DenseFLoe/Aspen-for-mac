# setup10.exe 静态验收通过

2026-12-03 总控对照已验证主干 `fe80343e6ccefe4336d00dc3eea02d27ece11f5a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\setup10.exe`
- 文件版本 `原件无可读固定版本字段`，大小 29,736 字节
- 原件 SHA-256 `40bc1a79d92f3457456a605911672c9fd3873967e09c9d70fc282cad3760123c`

补齐八项版本分派、退出跳板和类型信息清理。独立复查执行区、控制流、导入与异常展开。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [setup10.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/setup10.exe.source.zip)，SHA-256 `59dbb831b1e5f242195f8092c098c39180c09c02c4f046519db2c6509cd46c41`
- [setup10.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/setup10.exe.static-readback.json)，SHA-256 `7272951aca7dfd37eb1975330d57a1d227cd25258de63d3820c1c9a281e3717c`
- [setup10.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-040/setup10.exe.source.md)，SHA-256 `caab38d18be1176e8d98242b50423297e4de1dfdf42be1633561c823d3f65734`
- [前次静态验收报告](setup10.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.7ea425d50002.md)
