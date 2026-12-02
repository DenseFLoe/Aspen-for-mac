# AMPropMod.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dade5a05a48d380fbe65512b4b81aaaf85d3c244` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\AMPropMod.dll`
- 文件版本 `41.0.0.610`，大小 541,224 字节
- 原件 SHA-256 `7d177aedd32f72002bb1241670c75b756afdbb4b9a64af553e0205a1fcece51d`

汇编和伪 C 只有诊断后备表的地址引用，缺少 62 条对应记录及关联字符串；正式交付缺两项嵌入 PE 资源，汇编另漏原件异常区间最后两条指令。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AMPropMod.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AMPropMod.dll.c.txt)，SHA-256 `663873edf9f94e1556e2a1cd6a05e34fcb7d33791d42ce91e69286803ab5f092`
