# zecoltarg.dll 静态验收通过

2026-12-03 总控对照已验证主干 `4611c6a278e2987299c5ba0cb01b8bd1d05bdeeb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zecoltarg.dll`
- 文件版本 `41.0.0.609`，大小 105,512 字节
- 原件 SHA-256 `f77fa3e4daaf60f1fe297b41622e2b215f6ab09e9f584c6a9aaed582ae8e30fa`

现有可编辑汇编去除字节注释后可在空目录重组，全部 105,512 字节与安装原件一致。代码、分派表、PE 结构及资源覆盖已核对。主干缺失的 W2 历史伪 C 已按完整指纹恢复。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zecoltarg.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zecoltarg.dll.c.txt)，SHA-256 `ae720e30bed9de449024944dea3b4e5844e0d629a5ef1a092719b2ed814eab73`
- [zecoltarg.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zecoltarg.dll.c.md)，SHA-256 `96903a65aaa87ec594d09edfd8c1d31d7445ee63df6d575de1260986aeac74bf`
- [zecoltarg.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zecoltarg.dll.20261201-native.zip)，SHA-256 `5dd3f6868235310a7a397bd22b71f4d12ff569b27057038dba12555d670222c1`
- [zecoltarg.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/zecoltarg.dll.static-readback.json)，SHA-256 `120e24c11e88e6c2494596b7ad986d926f7c700c8bd3b26b78690a8ba32622dc`
- [zecoltarg.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/zecoltarg.dll.20261201-native.md)，SHA-256 `e46839e94eb327a48ea45799aa0ddff085d22bb86cd5337fe2925dcc7ad1b2df`
