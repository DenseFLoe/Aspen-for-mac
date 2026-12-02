# FimmtopForManaged.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `00bf53696f7d717a6c851e2bbbeb8b4d183a63d4` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\FimmtopForManaged.dll`
- 文件版本 `原件无可读固定版本字段`，大小 283,176 字节
- 原件 SHA-256 `723733bb19a446b505f743759e1efad4802531fa7b052593d83d4e5cd77efcd4`

435 个托管方法的 IL 指令逐字节一致。现有导出把 49 个有 RVA 的原生 MethodDef 当成 IL，缺少可核对的 x64 实现、689 个跨边界槽位及 11 项 Windows 资源。主干断链的 W2 C# 已从原发布包按完整指纹找回。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [FimmtopForManaged.dll.cs.txt](%E5%A4%8D%E9%AA%8C-20261203/FimmtopForManaged.dll.cs.txt)，SHA-256 `a3eb11b2e88fdb76fd74ba0f248e94e9b0c15488742f88536f7f60e995ce9de6`
- [FimmtopForManaged.dll.cs.md](%E5%A4%8D%E9%AA%8C-20261203/FimmtopForManaged.dll.cs.md)，SHA-256 `5654dde7681bc8a7c03d45b5dc07b99d5c56ab307ebb8e6b4829920111c1ff7e`
