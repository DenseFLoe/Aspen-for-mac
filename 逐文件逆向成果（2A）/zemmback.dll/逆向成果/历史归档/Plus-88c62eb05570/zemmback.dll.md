# zemmback.dll 静态验收通过

2026-12-03 总控对照已验证主干 `7ea425d500028140a6d306eb1c350399bff571a7` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\zemmback.dll`
- 文件版本 `41.0.0.609`，大小 619,560 字节
- 原件 SHA-256 `23d953017b549860302b803737f8a38fa6f57c64ce792d10525859be46201ee9`

空目录独立复编得到 619,560 字节，与安装原件逐字节一致。已核对完整执行区、分派表、装载结构及版本资源，按原指纹补回历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zemmback.dll.c.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/zemmback.dll.c.txt.zip)，解包后 SHA-256 `50cf2101034efea20e9b6453954eeeafdb0db95965ead5d738a23d1708300c5b`
- [zemmback.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zemmback.dll.c.md)，SHA-256 `7c210894d9890b5cb32a52cb3e6e94b1638a19e462912a094396674f9b74ca94`
- [zemmback.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zemmback.dll.20261201-native.zip)，SHA-256 `db142ea0d52e9a0ef4cefb038e8bbc04b71a846d354fe979444642c522280e23`
- [zemmback.dll.readback.json](%E5%A4%8D%E9%AA%8C-20261203/zemmback.dll.readback.json)，SHA-256 `6aa247d1c099a81dc96c2ee610b843f9f3108f3043a172da9a919a83be5f3c42`
- [zemmback.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/zemmback.dll.20261201-native.md)，SHA-256 `64983bebb932b1bb692c8deade17c7105fb1dc3e7b8915e78c8c79654d2ae24b`
