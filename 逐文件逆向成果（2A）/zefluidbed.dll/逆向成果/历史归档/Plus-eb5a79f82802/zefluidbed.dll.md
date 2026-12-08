# zefluidbed.dll 静态验收通过

2026-12-03 总控对照已验证主干 `061f3007c1026f180f0b6cbb72218fd40cd82c4e` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zefluidbed.dll`
- 文件版本 `41.0.0.609`，大小 342,056 字节
- 原件 SHA-256 `6d1ddce7c4151299f4cecd41c2edccbb18cee5eff8f1bbf4b235385a9bc91c5b`

同一原件的可编辑汇编和必要 PE 数据在空目录复现 342,056 字节，与安装原件逐字节一致。已覆盖整个代码节并核对入口、导入导出、异常展开、重定位及版本资源。旧归档中的 C 文本缺链和旧包的跳表说明缺链均已在同名说明中记录。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zefluidbed.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zefluidbed.dll.20261201-native.zip)，SHA-256 `6625e2c77629169945d6da5a63774a258875fef162033b0161f7b284073eddd6`
- [zefluidbed.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/zefluidbed.dll.static-readback.json)，SHA-256 `8555f6d3e647b156aba74140252bf6ae0d17de7f8c6629c0661e429a565896f3`
