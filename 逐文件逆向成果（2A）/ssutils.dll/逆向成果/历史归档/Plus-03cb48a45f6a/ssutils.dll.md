# ssutils.dll 静态验收通过

2026-12-03 总控对照已验证主干 `aa1403b63b5dca2fbd8f0bab9c3a409c16460f78` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\ssutils.dll`
- 文件版本 `41.0.0.609`，大小 976,936 字节
- 原件 SHA-256 `64d8d95bef91f8b2522dd497df407ce6fcece5053bdda21da9090cdb0bd10ca8`

完整可编辑 GNU 汇编包从空目录复编后，与安装原件 976,936 字节逐字节一致。194,417 指令项、六个 PE 节及唯一版本资源均核对；旧包说明的跳表链接问题已记录。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ssutils.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/ssutils.dll.20261201-native.zip)，SHA-256 `ec37bf1b41e57e1191a4bc91d4c8b2df48a5dcbffb6e92045b1aa53b8a0cddf9`
- [ssutils.dll.static.json](%E5%A4%8D%E9%AA%8C-20261203/ssutils.dll.static.json)，SHA-256 `29f1317d2429abe9f1d44bf0e1b9801c7e73c443d7a1f4b244b01639fb51d969`
