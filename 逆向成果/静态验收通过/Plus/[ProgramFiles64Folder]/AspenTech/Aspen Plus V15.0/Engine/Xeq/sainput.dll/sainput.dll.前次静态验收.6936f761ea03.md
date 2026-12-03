# sainput.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `edf093730123f9ac7f26522f6c8f23f9bd859763` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\sainput.dll`
- 文件版本 `41.0.0.609`，大小 243,752 字节
- 原件 SHA-256 `7f807a778caa3ba4f69f4d1dd893a4c536ce87b119ecfb7492c176a402b5dbc7`

现有汇编与伪 C 缺少 COM 注册资源 REGISTRY/101 和类型库 TYPELIB/1，且省略了原件展开区间末尾 0x1b786–0x1b78b 的三条实际指令。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
