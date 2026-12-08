# AHUtilities.dll 静态验收通过

2026-12-03 总控对照已验证主干 `8d871ec9b64e34143bb067668e409f16ae1d003f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Hydraulics V15.0\AHUtilities.dll`
- 文件版本 `41.0.0.99`，大小 27,072 字节
- 原件 SHA-256 `59d64e5bc64fccb3a3821d7a1ee2c53a8bb30a71bc398de65133f98c116f9bcf`

从冻结交付的可编辑汇编及资源在空目录组装，27,072 字节与安装原件完全相同。已核对入口、7 个导出、异常展开、导入槽和两个资源，并按完整指纹补回历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AHUtilities.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AHUtilities.dll.c.txt)，SHA-256 `e4814867762abd41f29bc04b7104559d265c3e8ee4e3271468a0afdc82f75242`
- [AHUtilities.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/AHUtilities.dll.c.md)，SHA-256 `0cc73e82990068a7a46ec5ea5ae1c5f9eaf1be796a61599d54f180ef4d301455`
- [AHUtilities.dll.20261203-native.zip](%E5%A4%8D%E9%AA%8C-20261203/AHUtilities.dll.20261203-native.zip)，SHA-256 `fee4e36e9e25ae53e3ad42aa4607410841998c958443e13c7f29574e79c02b5c`
- [AHUtilities.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/AHUtilities.dll.static-readback.json)，SHA-256 `0884de8f3fd8f50418dde6dd3c1c4ab1487cbed4694b01c37319dd330f3e7613`
- [AHUtilities.dll.20261203-native.md](%E5%A4%8D%E9%AA%8C-20261203/AHUtilities.dll.20261203-native.md)，SHA-256 `6e660c9ad8f9ea91f1de59191987a1f7f1e2cebf3514462efe96eb513e012662`
