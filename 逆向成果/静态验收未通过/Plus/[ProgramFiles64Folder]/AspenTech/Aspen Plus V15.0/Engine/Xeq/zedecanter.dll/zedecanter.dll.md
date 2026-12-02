# zedecanter.dll 静态验收未通过

2026-12-03 总控对照 GitHub 主干 `4084ca4c275fa6eee5318de0d26a5ccfe999e390` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zedecanter.dll`
- 文件版本 `41.0.0.609`，大小 171,560 字节
- 原件 SHA-256 `99a789b8190ae543cc59aed65a2704ebf896107dceb3bdb5f4bc3f0095af56ac`

正式汇编在 RVA 0x13140 的间接跳转表只展开 32 项中的第一项；RVA 0x29200 的数据导出缺定义，RT_VERSION/1/1033 缺资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
