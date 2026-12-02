# libEGL.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dade5a05a48d380fbe65512b4b81aaaf85d3c244` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\libEGL.dll`
- 文件版本 `2.1.20794.0`，大小 486,552 字节
- 原件 SHA-256 `25f00379a37af192789c6d2d26fdf75e980452505b1afa9ef7e63a397c9a38f5`

主干正式及阶段 C 导出皆缺，且没有完整可静态复核的源码或汇编交付来覆盖动态分派、必要数据、PE 绑定和版本资源。已补回正式伪代码及原始版本资源，整件证据仍有明确缺口。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [libEGL.dll.VERSION-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/libEGL.dll.VERSION-1-1033.bin)，SHA-256 `26373b99bf64072bcd3321532d70a332992a92abae04890713b581eaba496051`
- [libEGL.dll.VERSION-1-1033.bin.md](%E5%A4%8D%E9%AA%8C-20261203/libEGL.dll.VERSION-1-1033.bin.md)，SHA-256 `a76fdae4c22cbf222adf0583c0edb00815ab2e4d59c05291e8a4ef5fc13b3244`
- [libEGL.dll~ac5b36104f8c.c.md](%E5%A4%8D%E9%AA%8C-20261203/libEGL.dll~ac5b36104f8c.c.md)，SHA-256 `9ebac1fe5fdb5a727781b247f5fa1d5a18ba2efcad2e382714c4b7ea94d0b4d3`
- [libEGL.dll~ac5b36104f8c.c.txt](%E5%A4%8D%E9%AA%8C-20261203/libEGL.dll~ac5b36104f8c.c.txt)，SHA-256 `ac5b36104f8c4b179a957cb36e51f9c6718aefc03b75adae9d6b956e93a25d6f`
