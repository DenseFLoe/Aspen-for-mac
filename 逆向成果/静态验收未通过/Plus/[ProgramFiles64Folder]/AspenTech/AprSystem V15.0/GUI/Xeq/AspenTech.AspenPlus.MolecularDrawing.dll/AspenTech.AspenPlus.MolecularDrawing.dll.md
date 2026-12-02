# AspenTech.AspenPlus.MolecularDrawing.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `92e8d595e9b369bdcf074e4aa2cee2e13e87372f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\AspenTech.AspenPlus.MolecularDrawing.dll`
- 文件版本 `41.0.0.614`，大小 748,584 字节
- 原件 SHA-256 `bc70c509fa679c3a0cdcffe4c1cdc94a897e12531d3aa3da8c7d70d261f63d3a`

W2 的 2,953 个方法体指令与原件一致。IL 导出缺 235 个方法的 373 条异常处理区记录，正式交付缺两份 CLR 资源及 Windows 版本资源。已找回主干断链的 W2 C# 和两份匹配原件的 CLR 资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AspenTech.AspenPlus.MolecularDrawing.g.resources](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.AspenPlus.MolecularDrawing.g.resources)，SHA-256 `655b23ba86cfc5062be488d31bef970e267fd44c79a97e4b2b3a593690089644`
- [AspenTech.AspenPlus.MolecularDrawing.Properties.Resources.resources](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.AspenPlus.MolecularDrawing.Properties.Resources.resources)，SHA-256 `bb543b1ef30a37308c756e5ab46e000ba45933cc5aa96dde847024962a912935`
- [AspenTech.AspenPlus.MolecularDrawing.dll.cs.txt](%E5%A4%8D%E9%AA%8C-20261203/AspenTech.AspenPlus.MolecularDrawing.dll.cs.txt)，SHA-256 `ba5db3e137153cd9c5bb4df2825fcd634995fcbeca679b5b83b38208ec4f7c5b`
