# AMOSNonLinear.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `02205fa43177f3e33e1a2789900479429e73ff72` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\AMOSNonLinear.dll`
- 文件版本 `41.0.0.1`，大小 111,656 字节
- 原件 SHA-256 `7cade930f01f3e8fd37cfaa7d23037ada2f2e744119aad3baebcf720d1c0670e`

W2 正式交付把 15 个原生方法当作 IL 解码，缺少 23 条托管异常处理记录。既有本地候选仍缺 CLI 原生入口，并仅保留 21/50 个导入和 11/55 条原生展开记录。已找回并核验历史 C#。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
