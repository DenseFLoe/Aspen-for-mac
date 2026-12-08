# pppces.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dd884a897cb8429925000f9f22e77c7e65a15bbb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pppces.dll`
- 文件版本 `41.0.0.609`，大小 710,696 字节
- 原件 SHA-256 `dca809e3a484c94648d54dca4c7bf5e7e1853bc82a2c4dea38b319a4696a95e5`

已确认报表函数引用的 80 字节常量表未定义，四个数据导出缺少存储布局和导出定义，唯一的 PE 版本资源未随交付。已从历史附件找回并核对伪 C，缺口仍可复现。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [pppces.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/pppces.dll.c.md)，SHA-256 `522073356bf7c77686047d7bfe039b996819cef7bf30be79ba8995cabf0f1cca`
- [pppces.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/pppces.dll.c.txt)，SHA-256 `0e976d3a3cd783bfa60d3aa116a04b362b3bee0a90c73bdf1d61b68f9ed0d79a`
