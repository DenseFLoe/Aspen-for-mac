# thuniquac.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `359d3969c7dcbf0cca11140ce117c284d9789813` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thuniquac.dll`
- 文件版本 `35.0.0.1`，大小 793,032 字节
- 原件 SHA-256 `4bef2fb4e51c802894cb92a6b8fba1dc513d536a3317f9dc60e7a6534a21b20e`

W2 汇编缺少三段原生代码，共 1,925 字节；原件有直接跳入缺失区间的条件分支。正式交付缺少 13 项原始 PE 资源，包含注册脚本与类型库，并缺少配套数据映射。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thuniquac.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thuniquac.dll.c.txt)，SHA-256 `cce868060299c0db9f0b0f5075f2ce213035e7b8f5a18f85b3fd68936fe78e51`
