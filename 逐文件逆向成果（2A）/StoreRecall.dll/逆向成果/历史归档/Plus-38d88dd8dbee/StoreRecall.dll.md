# StoreRecall.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dade5a05a48d380fbe65512b4b81aaaf85d3c244` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Hydraulics V15.0\StoreRecall.dll`
- 文件版本 `41.0.0.99`，大小 479,168 字节
- 原件 SHA-256 `e165fa5f7b3f917c371a16f5fc10245b63012fef5d80dbcb6ed007909e8951ae`

已按发布指纹找回主干缺档的伪 C。正式汇编少列三张跳转表的 44 个槽位及两条末尾指令，伪 C 将 32 位码点当作指针宽度读取，W2 交付缺两项 PE 资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [StoreRecall.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/StoreRecall.dll.c.md)，SHA-256 `92757fbb3e7ea81cfd4bcefffc298977bdd2901af03edc792d6ce3ee84f5a63d`
- [StoreRecall.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/StoreRecall.dll.c.txt)，SHA-256 `a769e5acccf546a9c4a003b7d918aa17e139acc9574a3d00d8fbfd9d51acf5dd`
