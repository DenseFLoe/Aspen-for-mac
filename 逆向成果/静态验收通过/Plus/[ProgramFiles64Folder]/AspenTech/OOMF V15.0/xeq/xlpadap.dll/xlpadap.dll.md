# xlpadap.dll 静态验收通过

2026-12-03 总控对照已验证主干 `7c4e665b5b0b1d5bdc6ea76f51fcd33f6b088dac` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\xlpadap.dll`
- 文件版本 `14.0.41.0`，大小 89,128 字节
- 原件 SHA-256 `4fa7d7820a2b4ad001a3566ca7213dbe1938c6b4ee0701035fdb440e02b00810`

在空目录独立回编，89,128 字节与本机安装原件完全一致。已核对执行区、两处分派、装载结构与两项资源，并按原指纹补回两份历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [xlpadap.dll~8f6124c565dd.c.txt](%E5%A4%8D%E9%AA%8C-20261203/xlpadap.dll~8f6124c565dd.c.txt)，SHA-256 `8f6124c565dd2a8f6c68ca097238a35bf1837e05b0147026bbb17dacd2e8b4e8`
- [xlpadap.dll~7c3f3e754cda.c.txt](%E5%A4%8D%E9%AA%8C-20261203/xlpadap.dll~7c3f3e754cda.c.txt)，SHA-256 `7c3f3e754cda77934b0b6b11b738e3a0cf36bfaaf7a05bcdda344f3f51c478d7`
- [xlpadap.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/xlpadap.dll.source.zip)，SHA-256 `b0529528ed3a1413e80c73447f996fdce09487014027396e4383bb8a6964e5fb`
