# Infragistics4.Documents.Excel.v15.1.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `e140cfaa365cfbaaab934ae51e3df321ba345c3b` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\Infragistics4.Documents.Excel.v15.1.dll`
- 文件版本 `15.1.20151.1000`，大小 2,205,736 字节
- 原件 SHA-256 `c35446076c5b4e0a7fd0b35e6a64edfb4220fcac00794423ff7c026068e4b8c6`

正式 IL 方法清单的 13,101 个指令体逐字节吻合，但缺 466 个方法的 642 个异常区记录。正式 C# 产生 45 条语法错误诊断。交付缺六项托管资源及一项 PE 版本资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [Infragistics4.Documents.Excel.v15.1.dll.cs.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/Infragistics4.Documents.Excel.v15.1.dll.cs.txt.zip)，解包后 SHA-256 `66d4d83b0b22c24bb1416e25dc4b29f6def0cf346bc674d0a3321fa9427a29ac`
