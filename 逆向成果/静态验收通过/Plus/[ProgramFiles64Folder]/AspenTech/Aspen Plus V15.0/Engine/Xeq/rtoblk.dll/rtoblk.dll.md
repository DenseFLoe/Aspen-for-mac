# rtoblk.dll 静态验收通过

2026-12-03 总控对照已验证主干 `6936f761ea031fb86bebacfe8b6fc34c37d44710` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\rtoblk.dll`
- 文件版本 `41.0.0.609`，大小 171,560 字节
- 原件 SHA-256 `1d62e8c44de8c8cac1fbbb0f134bb1071b6700a4e126a66a28de1ff71570575e`

复验三张表的 42 槽、23 条补列指令、入口、装载配置和版本资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [rtoblk.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/rtoblk.dll.source.zip)，SHA-256 `7a39fddccdc893b874bf379bb6bddc656087a84ebcd2f38a94f8ed35c225a818`
- [rtoblk.dll.static.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/rtoblk.dll.static.json)，SHA-256 `66f768436a732398bf135840e128406b8f0ad371b533d99be5c92b8f1789156e`
- [rtoblk.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/rtoblk.dll.source.md)，SHA-256 `ab42c87eae85cf1b53f6243408c3ce86ba65e4323369aebb40dbf1d328aa957b`
- [前次静态验收报告](rtoblk.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.f53938a3fbf4.md)
