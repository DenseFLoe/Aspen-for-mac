# ApedIntegrationPostgreSQL.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `c28f4acf9e129c83a80a6f45c55aae7a7ee7b124` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\PropertiesDatabase\Bin\ApedIntegrationPostgreSQL.dll`
- 文件版本 `41.0.0.11`，大小 210,472 字节
- 原件 SHA-256 `621bfbef1a3f792bf0e5ec81d16304da649766e252541fcca2a210996e018357`

408 个托管方法的指令逐字节吻合。现有交付缺 117 个方法的 313 条异常区、34 个 Native MethodDef 的正确原生实现及 PE 导出连接，并缺少两项 Win32 资源。主干 C# 链接在树中无对应文件，已从 W2 包核对原指纹，其类型恢复诊断仍待补齐。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
