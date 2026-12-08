# aos_integrator.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `c28f4acf9e129c83a80a6f45c55aae7a7ee7b124` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_integrator.dll`
- 文件版本 `41.0.0.11`，大小 177,704 字节
- 原件 SHA-256 `ff5d55db016c12c73ac845c51b3870b42aeffe7e73d16abd2de634a549f175f3`

三处跳转表共缺 38 个目标项和 61 个索引项，正式伪 C 有 5 条诊断字面量被错误改写，还缺原件的两项 PE 资源和异常处理器绑定证据。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
