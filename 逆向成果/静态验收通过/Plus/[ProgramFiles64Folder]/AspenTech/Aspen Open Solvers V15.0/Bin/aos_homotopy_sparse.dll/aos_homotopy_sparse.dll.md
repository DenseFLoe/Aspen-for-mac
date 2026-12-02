# aos_homotopy_sparse.dll 静态验收通过

2026-12-03 总控对照已验证主干 `17e3224a31e0ee9830fcc6ce7960450196e284c5` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_homotopy_sparse.dll`
- 文件版本 `41.0.0.11`，大小 63,528 字节
- 原件 SHA-256 `ca5d37095d2d052f3921ad600810bc247ed53a3da8f9292c91e0a3d3e286e32f`

复用正式汇编源码包，空目录重汇编与本机原件逐字节一致。核对旧交付七处补齐、关键逻辑、PE 结构和两项资源。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_homotopy_sparse.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/aos_homotopy_sparse.dll.source.zip)，SHA-256 `c26f0d46231b914a99f64c21f36b2a945f53a3dec4d338a185f600c7d903dd4c`
