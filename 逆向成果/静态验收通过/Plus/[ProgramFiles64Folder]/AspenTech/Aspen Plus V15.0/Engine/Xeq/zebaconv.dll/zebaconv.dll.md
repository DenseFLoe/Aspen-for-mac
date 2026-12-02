# zebaconv.dll 静态验收通过

2026-12-03 总控对照已验证主干 `77f58d31632d6023868c710663bf0fa90b6930ae` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zebaconv.dll`
- 文件版本 `41.0.0.609`，大小 142,376 字节
- 原件 SHA-256 `3de56e0c76ef92e9eb780ca8fb37abe084b594f19906083bcf93c58019d042f4`

从验证过的可编辑汇编去掉机器码注释后重新组装，整件 142,376 字节与本机原件完全相同。执行区、跳转表、导入导出、展开信息和必要资源均已核对。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zebaconv.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zebaconv.dll.20261201-native.zip)，SHA-256 `fecc860be01fa011ded77c6a90f6a35c5d6a9f10cee4580fc1ca9d57f96546cf`
