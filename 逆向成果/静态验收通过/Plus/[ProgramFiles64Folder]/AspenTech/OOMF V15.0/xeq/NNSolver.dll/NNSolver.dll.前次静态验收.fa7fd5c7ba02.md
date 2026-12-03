# NNSolver.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `7c4e665b5b0b1d5bdc6ea76f51fcd33f6b088dac` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\NNSolver.dll`
- 文件版本 `1.5.0.0`，大小 83,496 字节
- 原件 SHA-256 `60e15f201eecdb185e769579640748cd94260affa6aafa145bb40fbddccda405`

对照原件确认五处分派漏列 46 个目标项、57 个索引，三张导出虚表缺少槽位及重定位布局。已按指纹补回伪 C 和两项 PE 资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [NNSolver.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/NNSolver.dll.c.txt)，SHA-256 `d830f8186ad897ac053720a7dfaf4c0436a98c33108bdd454a24269f583856aa`
- [NNSolver.dll.VERSION-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/NNSolver.dll.VERSION-1-1033.bin)，SHA-256 `731be13e7fe9d12d04f8dde27f0533ffde4b71fc71da0770c05b0ad78512a12e`
- [NNSolver.dll.MANIFEST-2-1033.xml](%E5%A4%8D%E9%AA%8C-20261203/NNSolver.dll.MANIFEST-2-1033.xml)，SHA-256 `d2952e57023848a37fb0f21f0dfb38c9000f610ac2b00c2f128511dfd68bde04`
