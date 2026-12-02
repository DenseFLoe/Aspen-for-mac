# AspenTech.AspenPlus.ColumnAnalysisIntegration.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `35b32a782b192c01a5814f09aa5d4e5610e437b0` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\Modules\AspenTech.AspenPlus.ColumnAnalysisIntegration.dll`
- 文件版本 `41.0.0.614`，大小 1,153,064 字节
- 原件 SHA-256 `851be7f138d29af6bd8db14c86c354b3c560cf79e2e884d34cd23e8d85ee29ca`

W2 的 2,235 个方法体指令字节与原件一致。正式 IL 漏列 69 个方法的 81 条异常处理记录。找回的 W2 C# 有 35 处无效 ref 表达式和两行更新提示。已对照原件补齐两份 CLR 资源与 Windows 版本资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AspenTech.AspenPlus.ColumnAnalysisIntegration.dll.cs.txt](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.AspenPlus.ColumnAnalysisIntegration.dll.cs.txt)，SHA-256 `e1a4de680e09764e21fb164455073c40af6c319f238da71c6438191eb3e38c07`
- [AspenTech.AspenPlus.ColumnAnalysisIntegration.dll.cs.md](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.AspenPlus.ColumnAnalysisIntegration.dll.cs.md)，SHA-256 `f63bc84b75db9a31cbca7e4588495e704596adcaa033f0bbe046ff9919d7b1fe`
- [AspenTech.AspenPlus.ColumnAnalysisIntegration.g.resources](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.AspenPlus.ColumnAnalysisIntegration.g.resources)，SHA-256 `9e4684edd7c2362b4a335f48b20f4b7b545a59b380edcf0a617342e3cad97ce9`
- [AspenTech.AspenPlus.ColumnAnalysisIntegration.g.resources.md](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.AspenPlus.ColumnAnalysisIntegration.g.resources.md)，SHA-256 `6638733184b90a89658e74e213f38999bebf03ca8c88811ee622e9bfbdb0a5fc`
- [AspenTech.AspenPlus.ColumnAnalysisIntegration.Properties.Resources.resources](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.AspenPlus.ColumnAnalysisIntegration.Properties.Resources.resources)，SHA-256 `743ea0cbdb06dcaa4b69f839f997de28231f5e79cbce8dfc46956f1e314f4db4`
- [AspenTech.AspenPlus.ColumnAnalysisIntegration.Properties.Resources.resources.md](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.AspenPlus.ColumnAnalysisIntegration.Properties.Resources.resources.md)，SHA-256 `84c27391c09e6cca924c578cb68925dff770aa28c9bfabb86b2bb09e98a77b71`
- [AspenTech.AspenPlus.ColumnAnalysisIntegration.dll.recovered.res](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.AspenPlus.ColumnAnalysisIntegration.dll.recovered.res)，SHA-256 `e73edddf44bc19ff5dccf1f1a09d9862a45d3dd44a47926b45811948bcededeb`
