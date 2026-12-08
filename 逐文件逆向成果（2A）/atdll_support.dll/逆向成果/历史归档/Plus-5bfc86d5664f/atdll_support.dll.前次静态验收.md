# atdll_support.dll 静态验收未通过

2026-12-03 按 GitHub 主干 `a33baec334b2f4e54e54c29e29237c1a4b9ccee7` 和本机原件复查。

- 产品归属 `Plus`
- 本机原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\atdll_support.dll`
- 文件版本 `41.0.0.613`，大小 88,104 字节
- 原件 SHA-256 `3b143b64ea5209e6460c4efe6ed54b14cadc421a6dda62b79445cbee7817a4e5`

指定主干缺少索引所列两份伪 C，现存两份汇编均漏列 RVA 0xbdee 和 0xbdf2 的实际指令，核对过的交付亦无原件的版本资源及清单资源。局部 COFF 的字节复查不足以闭合整件。

总控重新运行逐件检查，核对已确认缺口。修复后使用相同原件重新检查上述差异，并复验整件代码、PE 结构和必要资源。

- [总控复核证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查与复现步骤](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)

原目录的来源报告和历史交付随对象迁移。
