# AMExportModelsVersion.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `a0d3ce7dadc6c0afa1bc72a47b9017fdc76da8c8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\AMExportModelsVersion.dll`
- 文件版本 `41.0.0.613`，大小 489,000 字节
- 原件 SHA-256 `cf72f5bedacd8f943df1d10a471715ea972e516723c23945c546103f93e48b75`

原件三个有异常展开记录的代码区间在汇编和伪 C 中均缺完整实现，其中一段有原件条件跳转直接进入；正式交付缺三个 PE 资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AMExportModelsVersion.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AMExportModelsVersion.dll.c.txt)，SHA-256 `99d1b0686f6ee9c236a1a828bf56f90441f9d7202e138e7d9f27c670186e8d69`
