# astcompdll.dll 静态验收通过

2026-12-03 按 GitHub 主干 `a33baec334b2f4e54e54c29e29237c1a4b9ccee7` 和本机原件复查。

- 产品归属 `Plus`
- 本机原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\astcompdll.dll`
- 文件版本 `41.0.0.614`，大小 97,320 字节
- 原件 SHA-256 `53708044ff42cb9b0b22591c7a5088753776d791c3c7317046e8158ffb300094`

确认三张原生跳转表和一张索引表，补齐可编辑汇编。两次独立空目录组装生成的 97,320 字节与安装原件完全相同。入口、导入导出、资源及 Ghidra 静态回读一致。

总控在空目录读取正式包，从可编辑汇编和必要资源重建 PE。重建结果与本机原件逐字节一致。已核对代码、PE 结构和资源证据。Windows 实际行为留待重建对照阶段。

- [总控复核证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E5%A4%8D%E6%A0%B8.json)
- [实施复查与复现步骤](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [astcompdll.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/astcompdll.dll.source.zip)，SHA-256 `81a0c38b1eb7a50d5806c1a2c92d8c214e91a34cf206f9220c8c7f82c5dcc34f`
- [static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/static-readback.json)，SHA-256 `b72c01c999048491136103c88787c88dc0a66e9fb3c9fbfdb675102b675e8ca4`
- [switch-evidence.json](%E5%A4%8D%E9%AA%8C-20261203/switch-evidence.json)，SHA-256 `a2e6ae1d881bc423dde9c32fb5b24003209703b786fe3664bd37061dda5405e4`

原目录的来源报告和历史交付随对象迁移。
