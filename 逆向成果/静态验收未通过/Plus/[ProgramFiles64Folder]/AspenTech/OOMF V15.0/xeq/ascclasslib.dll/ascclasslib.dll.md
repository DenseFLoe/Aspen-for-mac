# ascclasslib.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `2047320ff3dfe481d5f234cbfb7cc66ade386a9c` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\ascclasslib.dll`
- 文件版本 `41.0.0.7`，大小 1,994,792 字节
- 原件 SHA-256 `49d96c10d3a6b5ab69d0d39ccc7bc8eaee901c550ff12293cfdb1a50579147cd`

正式汇编缺少两张字符分派表的 22 个目标槽和 51 个索引槽，伪 C 误写两个 VarProfile 公开方法类型。历史交付缺 6 个数据导出定义和 5 项 PE 资源。已按指纹取回伪 C，并附全部原版资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ascclasslib.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/ascclasslib.dll.c.md)，SHA-256 `9fe16b6b11faf819f05dcc130d4e311b0df2b5f66445ccaa66a84824cfe0f684`
- [ascclasslib.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/ascclasslib.dll.c.txt)，SHA-256 `2371fcad2934e7d0ddbb6897c0b991ea0ceb890228ca1e95ac6e23c0e1f27b20`
- [ascclasslib.dll.resources.md](%E5%A4%8D%E9%AA%8C-20261203/ascclasslib.dll.resources.md)，SHA-256 `6f8c1e4a21cdab7088b3059f19dd306de0608fd64b5837623b2945991f5c6ca8`
- [ascclasslib.dll.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/ascclasslib.dll.resources.zip)，SHA-256 `269473e0360ce8c64c46b3c98d713e2071aca2526bcf3510e642bc88908b07d8`
