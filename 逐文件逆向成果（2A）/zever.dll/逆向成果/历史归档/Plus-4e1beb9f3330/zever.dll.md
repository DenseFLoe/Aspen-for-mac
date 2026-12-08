# zever.dll 静态验收通过

2026-12-03 总控对照已验证主干 `8d871ec9b64e34143bb067668e409f16ae1d003f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\zever.dll`
- 文件版本 `41.0.0.609`，大小 26,664 字节
- 原件 SHA-256 `52786dadc1843c8c282c987d8972d056a7446c66634590fd44d1a45bcdb908f0`

复用上一轮补齐的正式源码包，空目录组装结果与本机原件逐字节一致。已复查旧交付七组遗漏及恢复结果，并对照全部有效执行区、入口、导入导出、展开记录和必要资源。提交总控独立复核。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zever.dll.20261202-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zever.dll.20261202-native.zip)，SHA-256 `b66eab0642a7f506b522b0865f0b5fe30ec3f747ae1eb49dcc2eddec54fd4e17`
- [zever.dll.readback.json](%E5%A4%8D%E9%AA%8C-20261203/zever.dll.readback.json)，SHA-256 `a45c6df57fc45e9003d2fa4cf83a277179adb97e9bb71566371cb67bccb526d6`
