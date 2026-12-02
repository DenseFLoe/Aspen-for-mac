# dmoblas.dll 静态验收通过

2026-12-03 总控对照已验证主干 `6db2c329ef089f7860cc6bcabaa597d04a9e0fa7` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\dmoblas.dll`
- 文件版本 `41.0.0.11`，大小 58,408 字节
- 原件 SHA-256 `8659784ca20718e4d26a8437334a2fdfba4235f9535ca1c9d41163bb6ef3a011`

复用同原件源码包，在本轮空目录重汇编得到 58,408 字节，和安装原件逐字节一致。复查旧反汇编漏列的 8 段、PE 入口、导入导出、关键分支和两项资源。历史伪 C 来自上一轮已核指纹的发布包成员。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [dmoblas.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/dmoblas.dll.c.txt)，SHA-256 `ee30cb1dea7a1c0a63631724ea7e870a7dc3f5d89bd91c52e99111b87e1a65cb`
- [dmoblas.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/dmoblas.dll.source.zip)，SHA-256 `ac99d91a5240b728adc362eb2d3e1f897d25cf1e60bc3b6ac4090dafe3f2fb6e`
