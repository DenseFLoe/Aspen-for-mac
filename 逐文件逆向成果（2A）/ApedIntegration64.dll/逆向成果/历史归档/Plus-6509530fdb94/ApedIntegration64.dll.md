# ApedIntegration64.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `00bf53696f7d717a6c851e2bbbeb8b4d183a63d4` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\PropertiesDatabase\Bin\ApedIntegration64.dll`
- 文件版本 `41.0.0.11`，大小 237,096 字节
- 原件 SHA-256 `d5764730f6c738f9bb53c66609713a2e0bc97319912b9689c53cd07f88c25f6a`

472 个托管方法的指令字节一致。W2 误读 34 个原生方法，漏记 348 条异常区，正式交付缺 103 个原生导出的混合绑定、原生展开和字段初始化。已找回主干缺收的 C# 和与原件一致的两项 Windows 资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ApedIntegration64.dll.resources.md](%E5%A4%8D%E9%AA%8C-20261203/ApedIntegration64.dll.resources.md)，SHA-256 `9c9f10d70692bbed59cf8f5ecb46bc209da341ae35a893019d874283c0d6d761`
- [ApedIntegration64.dll.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/ApedIntegration64.dll.resources.zip)，SHA-256 `2b2ec32acfa6d3114b018794745b56dd9546982b06ede2904260f9505d653694`
- [ApedIntegration64.dll.cs.txt](%E5%A4%8D%E9%AA%8C-20261203/ApedIntegration64.dll.cs.txt)，SHA-256 `41a131f87da9f79fc68b46631a907ce5a510fa933c269e5ea37926fda6a33204`
- [ApedIntegration64.dll.cs.md](%E5%A4%8D%E9%AA%8C-20261203/ApedIntegration64.dll.cs.md)，SHA-256 `cf1013a6cd14b6429665131cf2f4a31b43b217cc2c226e8070fa777a8d41d625`
