# HYSYSHelper.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `3812129a36b6ee40ebb87fa77f45d8d03b67d815` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Converter V15.0\HYSYSHelper.dll`
- 文件版本 `41.0.0.0`，大小 408,520 字节
- 原件 SHA-256 `af935b81f53c1ee8fea2df38345d429437af1b3ce77374259735c63970a76aab`

主干 IL 中 531 个方法的指令字节一致。交付仍缺元数据、272 个方法的 666 个异常区、6 个静态数据字段及版本资源。历史 IL 已复编并恢复结构，整件等价性仍需核实。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [HYSYSHelper.dll.il.txt](%E5%A4%8D%E9%AA%8C-20261203/HYSYSHelper.dll.il.txt)，SHA-256 `1243f13b8c574e34ca4812e896ac5a775bbfeb2c5004638f91c0f5668be363dd`
