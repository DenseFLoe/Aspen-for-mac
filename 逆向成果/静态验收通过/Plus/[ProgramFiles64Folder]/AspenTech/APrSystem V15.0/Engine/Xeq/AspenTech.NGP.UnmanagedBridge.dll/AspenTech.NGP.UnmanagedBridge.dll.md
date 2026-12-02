# AspenTech.NGP.UnmanagedBridge.dll 静态验收通过

2026-12-03 总控对照已验证主干 `55dc050a02f0d5d9e7838cdc6105316670fd6a83` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\AspenTech.NGP.UnmanagedBridge.dll`
- 文件版本 `41.0.0.39`，大小 45,608 字节
- 原件 SHA-256 `1d14188623ef61d5c709e0d7dddf06a6020dd7b82349c7c5ef78e3b4ccd0f43e`

复用既有汇编和资源，两次独立空目录复编均与安装原件的 45,608 字节完全一致，并核对入口、导入导出、异常展开、两项资源和回调路径。已依发布包指纹找回主干缺失的 W2 历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AspenTech.NGP.UnmanagedBridge.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.NGP.UnmanagedBridge.dll.c.txt)，SHA-256 `c3a1b9b7bf9942fa551f786b9cdbaa0f4ac89664583ba5399381fc89390dbbf5`
- [AspenTech.NGP.UnmanagedBridge.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.NGP.UnmanagedBridge.dll.c.md)，SHA-256 `f41e324138c472b667de948b53967891f171c16f82d89b396e455ddd33fb7e03`
- [AspenTech.NGP.UnmanagedBridge.dll.20261203-native.zip](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.NGP.UnmanagedBridge.dll.20261203-native.zip)，SHA-256 `9d65d6e701dad63e2cd663476be7ac16035ac3b89569d06326b1b30f9e53ecd0`
