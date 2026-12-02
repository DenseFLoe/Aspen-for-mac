# AspenTech.APED.Core.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dade5a05a48d380fbe65512b4b81aaaf85d3c244` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Shared Engineering Models V15.0\AspenTech.APED.Core.dll`
- 文件版本 `41.0.0.39`，大小 554,440 字节
- 原件 SHA-256 `c82546647491c5398c384f2eb966b436a33f05284238e23cac35e9ea910e80d7`

W2 IL 的 1,858 个方法体指令逐字节一致，但原件 695 条异常处理记录未交付。W2 C# 三处 catch (object) when 复现为 CS0155，原件一项 Win32 版本资源也未交付。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AspenTech.APED.Core.dll.cs.txt](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.APED.Core.dll.cs.txt)，SHA-256 `d882ef339b25451e9ef62884473855bb6e30e78b0d63a608be01ef394fae35ac`
