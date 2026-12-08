# XLPProvider.dll 静态验收未通过

2026-12-03 按 GitHub 主干 `a33baec334b2f4e54e54c29e29237c1a4b9ccee7` 和本机原件复查。

- 产品归属 `Plus`
- 本机原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\XLPProvider.dll`
- 文件版本 `14.0.41.0`，大小 96,808 字节
- 原件 SHA-256 `16c52374c6df63f0d50cadca1bf601df0c67e818d2e52a7a2223d6cf49001d6f`

原件公开工厂入口 new_XLPProvider 保留 RCX 输出参数并在成功与失败时写入。回收的正式伪代码误作无参调用。现有交付同时缺少三个导出虚表的完整布局和两项 PE 资源载荷。

总控重新运行逐件检查，核对已确认缺口。修复后使用相同原件重新检查上述差异，并复验整件代码、PE 结构和必要资源。

- [总控复核证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查与复现步骤](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [XLPProvider.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/XLPProvider.dll.c.txt)，SHA-256 `03f0a85951bea8f07c165a6ee51c0080780c27bbac9c8345ebc24064bc959bc3`

原目录的来源报告和历史交付随对象迁移。
