# zecfuge.dll 静态验收通过

2026-12-03 总控对照已验证主干 `061f3007c1026f180f0b6cbb72218fd40cd82c4e` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zecfuge.dll`
- 文件版本 `41.0.0.609`，大小 398,376 字节
- 原件 SHA-256 `f2d61e9d5ac80841ab8257eba3bcb72bb0db5c34c9d34a742616a6b307beed5d`

现有可编辑 x64 汇编去除机器码注释后从空目录重组，398,376 字节与安装原件完全一致。代码、分支和调用、PE 装载结构及版本资源均有对照，主干缺链的两份 W2 伪 C 已按完整指纹补回。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zecfuge.dll~9c3abb632a56.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zecfuge.dll~9c3abb632a56.c.txt)，SHA-256 `9c3abb632a5699ddc2d5bb8d7112d67e263a52c0fcf79773f8c47ac14a6e9248`
- [zecfuge.dll~a3768ebddbd0.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zecfuge.dll~a3768ebddbd0.c.txt)，SHA-256 `a3768ebddbd0267b261be966f592af040375c9014b130f35c931913f59761774`
- [zecfuge.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zecfuge.dll.20261201-native.zip)，SHA-256 `b1d1c8cdd6f813eb6fa5373c0fbab7740d6b7832c83aaeeb22d43466d58efe1e`
