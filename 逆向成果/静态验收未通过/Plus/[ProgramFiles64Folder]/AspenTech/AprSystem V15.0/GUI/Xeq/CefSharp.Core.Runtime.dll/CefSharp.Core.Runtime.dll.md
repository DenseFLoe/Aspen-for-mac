# CefSharp.Core.Runtime.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `2047320ff3dfe481d5f234cbfb7cc66ade386a9c` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\CefSharp.Core.Runtime.dll`
- 文件版本 `113.1.40.0`，大小 1,806,488 字节
- 原件 SHA-256 `f1fb16155b8811d7c8baa6f58cac82e4d5f6dc2233151e410235d1ae0cc236f5`

3,623 个托管方法的 IL 指令字节全等。导出保留 102 个原生方法定义和 RVA，但全部记录解码失败，缺原生实现和混合接合证据。正式交付也缺两项 Win32 资源和归档说明中列出的 C# 文件。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
