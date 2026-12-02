# CefSharp.BrowserSubprocess.Core.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `35b32a782b192c01a5814f09aa5d4e5610e437b0` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\CefSharp.BrowserSubprocess.Core.dll`
- 文件版本 `113.1.40.0`，大小 1,167,000 字节
- 原件 SHA-256 `979c58b0a4460dcde23defe8dcb40066437ceef6b66fb110c455983f83fee964`

1,478 个 CIL 方法的指令与原件逐字节一致。93 个 Native MethodDef 被旧 IL 当作托管代码解码失败，CefExecuteProcess 等本件原生实现、混合桥接静态数据及 CIL 异常处理表仍缺。已找回主干缺失的 W2 C# 和两项与原件一致的 PE 资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [CefSharp.BrowserSubprocess.Core.dll.cs.txt](%E5%A4%8D%E9%AA%8C-20261203/CefSharp.BrowserSubprocess.Core.dll.cs.txt)，SHA-256 `d1a2465c373a889ece856cc2f6aef3830b237e0ff872add3608a1bc9591436a9`
- [CefSharp.BrowserSubprocess.Core.dll.resources.md](%E5%A4%8D%E9%AA%8C-20261203/CefSharp.BrowserSubprocess.Core.dll.resources.md)，SHA-256 `9d08491bafdead3af2a8bbe29a17575af37aacdab83013b9032259a0a7ab62d5`
- [CefSharp.BrowserSubprocess.Core.dll.recovered.res](%E5%A4%8D%E9%AA%8C-20261203/CefSharp.BrowserSubprocess.Core.dll.recovered.res)，SHA-256 `9d73963563e2d94e6c23c7faf52e8b16ec2a8cb2d6a059c3990ef1943f107474`
