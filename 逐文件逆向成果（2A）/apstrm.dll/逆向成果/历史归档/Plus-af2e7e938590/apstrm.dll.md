# apstrm.dll 静态验收通过

2026-12-03 总控对照已验证主干 `4611c6a278e2987299c5ba0cb01b8bd1d05bdeeb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\apstrm.dll`
- 文件版本 `41.0.0.609`，大小 100,904 字节
- 原件 SHA-256 `a704d1525e32add000029731df327abab0a5538bf6eb9a8bb36d200c579cb69b`

从可编辑汇编和配套数据在空目录重组，输出的 100,904 字节与安装件完全相同。执行区、全部已知函数入口、PE 结构和版本资源均已核对。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [apstrm.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/apstrm.dll.20261201-native.zip)，SHA-256 `c754fc663a5abd4cfc42c47183d860da4264d816963e7fdedbb13ac7c0e6415a`
- [apstrm.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/apstrm.dll.20261201-native.md)，SHA-256 `e86458cb50254d81835929c2fc13f44274c4f8d138ddf4b462baba780ea28b86`
