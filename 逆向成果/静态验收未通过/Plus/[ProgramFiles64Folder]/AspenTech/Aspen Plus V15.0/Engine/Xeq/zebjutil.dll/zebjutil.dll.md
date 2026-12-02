# zebjutil.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `ea7f8b3cf1e2b4e8b561c8ffa509f08268ba5153` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zebjutil.dll`
- 文件版本 `41.0.0.609`，大小 125,480 字节
- 原件 SHA-256 `b2f1183f9982779483043d32e778e06d903226a58b6222d908a88d5f1dfb0041`

原版密度分支实际读取的 20 字节表与 48 字节数据未恢复，伪 C 把两个 64 位地址截为 32 位。另缺 7 个数据导出定义及原件的版本资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zebjutil.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zebjutil.dll.c.txt)，SHA-256 `8058b7f47f4c7733bdc6440598b03d6d9d8796547c7686640378dfa90a5a4db0`
