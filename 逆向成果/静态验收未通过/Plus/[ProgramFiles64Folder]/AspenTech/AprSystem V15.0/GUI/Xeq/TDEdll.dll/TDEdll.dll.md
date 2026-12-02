# TDEdll.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `a0d3ce7dadc6c0afa1bc72a47b9017fdc76da8c8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\TDEdll.dll`
- 文件版本 `41.0.0.613`，大小 355,880 字节
- 原件 SHA-256 `c5d97c17e1fa4fb38d7c9db29f50711ebffa994f9ab4535a7ab06cf9b5e1de7b`

正式 W2 的 324 个托管指令序列与原件相同，但将 169 个带 RVA 的原生 MethodDef 误解析为 IL，且漏记 72 个方法的 222 条异常区。正式交付缺原生代码、混合加载及导出绑定和两项 Win32 资源。已按指纹恢复原发布 C#，并找到与原件载荷逐字节相同的两项 PE 资源补件。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [TDEdll.dll.cs.txt](%E5%A4%8D%E9%AA%8C-20261203/TDEdll.dll.cs.txt)，SHA-256 `67c5f31d262e8752dc627c40e8ae2777f2d664ff083ff89bb5f512422777b51b`
- [TDEdll.dll.recovered.res](%E5%A4%8D%E9%AA%8C-20261203/TDEdll.dll.recovered.res)，SHA-256 `672288e5fb88b00b66ae69cfc1b41b41cab96a7070986d9577972ed484f5bf14`
