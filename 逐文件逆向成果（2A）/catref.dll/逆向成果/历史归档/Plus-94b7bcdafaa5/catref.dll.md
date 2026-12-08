# catref.dll 静态验收通过

2026-12-03 总控对照已验证主干 `ea7f8b3cf1e2b4e8b561c8ffa509f08268ba5153` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\catref.dll`
- 文件版本 `41.0.0.605`，大小 138,280 字节
- 原件 SHA-256 `e0f73e21001d316439694ae2bbad532e6a02ab9fc9d71a89ff403be0b72a01c2`

现有可编辑汇编和配套装载数据从空目录回编后，138,280 字节与安装原件逐字节一致。全部执行区、12 张跳转表、入口、装载结构、异常展开及版本资源已核对。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [catref.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/catref.dll.20261201-native.zip)，SHA-256 `ca40b113c17e0e11bddcc5b527a9ee8ff07398a35514e44c3552b7657ea1492c`
- [catref.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/catref.dll.static-readback.json)，SHA-256 `5ea73e2f7d84ce1af3009a58323b0e71e3e72b6371a426a2d394818c983b5b35`
