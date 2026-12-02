# zesdfrpt.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `17e3224a31e0ee9830fcc6ce7960450196e284c5` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\zesdfrpt.dll`
- 文件版本 `41.0.0.609`，大小 76,328 字节
- 原件 SHA-256 `9c4bd9fa27e37f295b9482a44f49339778f25c7d70b6130e8f7f17e218a4e7d5`

已补回原伪 C。原件的退出导入转接和异常区末尾三条指令缺失，六张跳转表的 1,249 项仅有 12 项定义。交付仍缺原件的必要资源和完整布局。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zesdfrpt.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zesdfrpt.dll.c.txt)，SHA-256 `e3491f863e0672048efaeb85ecab705c0149908ec9b7d78ad0b0c703dba6ce7f`
- [zesdfrpt.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zesdfrpt.dll.c.md)，SHA-256 `298a9669c96dcede18538905f20bc801d03cd118f8858215837156242b3a4a32`
