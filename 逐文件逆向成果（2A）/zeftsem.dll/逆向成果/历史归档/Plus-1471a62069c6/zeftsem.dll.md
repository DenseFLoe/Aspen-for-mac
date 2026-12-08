# zeftsem.dll 静态验收通过

2026-12-03 总控对照已验证主干 `7ea425d500028140a6d306eb1c350399bff571a7` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\zeftsem.dll`
- 文件版本 `41.0.0.609`，大小 489,512 字节
- 原件 SHA-256 `b0fbf75c01df2c278f683e126f5a62797aad1cf3a93e31c1d1d6a226ff69d777`

去除汇编机器码注释后从空目录复编，489,512 字节与安装原件逐字节一致。已核对 67,800 条指令、12 张跳转表、装载结构和版本资源，并按原指纹补回历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zeftsem.dll.c.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/zeftsem.dll.c.txt.zip)，解包后 SHA-256 `d604149580bc2922d5bb866f9f7ff01a6d82c0327e72d50331b569476b40c4de`
- [zeftsem.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zeftsem.dll.c.md)，SHA-256 `0c1b179234d7748e89bf8b1f46718d0e085435a87d2e0f847c98a9ccc08a3f3e`
- [zeftsem.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zeftsem.dll.20261201-native.zip)，SHA-256 `eb0206e2af9976fe3e6e6bfd7d4c5ff1a47e93ce73abd6c39fcd36393bad7dc6`
- [zeftsem.dll.readback.json](%E5%A4%8D%E9%AA%8C-20261203/zeftsem.dll.readback.json)，SHA-256 `f0f79b779be43db5ee7e7f80d24c4214d6deada3f1f64b4ee4e1103fe6ce3d79`
- [zeftsem.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/zeftsem.dll.20261201-native.md)，SHA-256 `070a3969ec0670c555fd49f690ac62e12e824444cfe762f6906ec87320db2cd4`
