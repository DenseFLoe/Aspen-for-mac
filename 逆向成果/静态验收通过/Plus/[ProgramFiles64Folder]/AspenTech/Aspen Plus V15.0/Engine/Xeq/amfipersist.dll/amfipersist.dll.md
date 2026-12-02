# amfipersist.dll 静态验收通过

2026-12-03 按 GitHub 主干 `a33baec334b2f4e54e54c29e29237c1a4b9ccee7` 和本机原件复查。

- 产品归属 `Plus`
- 本机原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\amfipersist.dll`
- 文件版本 `41.0.0.609`，大小 140,328 字节
- 原件 SHA-256 `43b1d898fe1e6106bcc52d3f5efb339b0ebb7ab2e81cd740fe8ab0a21e95681e`

旧扫描在 0x347c 把 19 项跳转表中的一项当作指令。已根据索引边界、取表指令和 Ghidra 的分支目标恢复可编辑表。空目录从归档组装的 140328 字节与安装原件逐字节相同，PE 结构、资源及关键流程均已核对。

总控在空目录读取正式包，从可编辑汇编和必要资源重建 PE。重建结果与本机原件逐字节一致。已核对代码、PE 结构和资源证据。Windows 实际行为留待重建对照阶段。

- [总控复核证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E5%A4%8D%E6%A0%B8.json)
- [实施复查与复现步骤](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [amfipersist.dll.20261202-native.zip](%E5%A4%8D%E9%AA%8C-20261203/amfipersist.dll.20261202-native.zip)，SHA-256 `44e1b4c164a78fc25a46444108b113526f0ce0561bf17376480f93cc19fef29c`
- [amfipersist.dll.readback.json](%E5%A4%8D%E9%AA%8C-20261203/amfipersist.dll.readback.json)，SHA-256 `9722d503859633cfded0a82cc30f9035ba9be0904d7b7593fc11c78c778d9756`

原目录的来源报告和历史交付随对象迁移。
