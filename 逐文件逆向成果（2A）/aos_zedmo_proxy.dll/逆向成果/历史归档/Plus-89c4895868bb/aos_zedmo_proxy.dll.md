# aos_zedmo_proxy.dll 静态验收通过

2026-12-03 总控对照已验证主干 `d52b9101f856d09e03b551eccc01867023f5e83d` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_zedmo_proxy.dll`
- 文件版本 `41.0.0.11`，大小 1,104,424 字节
- 原件 SHA-256 `23a3e3f6920e790cbd62c30ce720bb6a76af96a99daa240bfb0a50b0557818e9`

在 lane-153 的隔离目录从归档汇编和分段数据静态复现 1,104,424 字节，逐字节匹配安装原件。核实全部有效代码区、代码与数据导出、异常展开和两项资源，补回主干缺失的 W2 伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_zedmo_proxy.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/aos_zedmo_proxy.dll.c.txt)，SHA-256 `40779dccabb8cd58223a95d9f715826e8a8151595fff0487a17d7cd5239947b8`
- [aos_zedmo_proxy.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/aos_zedmo_proxy.dll.c.md)，SHA-256 `2ca996b5a6b4deb08fb2a7131b67f7de93c298d1b30535afd593a061dcae0c35`
- [aos_zedmo_proxy.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/aos_zedmo_proxy.dll.20261201-native.zip)，SHA-256 `729485c410e32bbaf5b3f2fee5fa7738e7263e42452609cb6ef47c03fdca3184`
- [aos_zedmo_proxy.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/aos_zedmo_proxy.dll.20261201-native.md)，SHA-256 `7fe2d789c7bb66e406a900d36809980227515477de2dcf44d6012ea4dd5c8861`
