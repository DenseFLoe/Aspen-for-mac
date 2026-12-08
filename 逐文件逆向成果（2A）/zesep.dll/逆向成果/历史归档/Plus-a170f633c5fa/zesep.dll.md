# zesep.dll 静态验收通过

2026-12-03 总控对照已验证主干 `061f3007c1026f180f0b6cbb72218fd40cd82c4e` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zesep.dll`
- 文件版本 `41.0.0.609`，大小 179,752 字节
- 原件 SHA-256 `0a138400c9c0dad0ecb655f194b1abf9b1b6b367c47b57d79e77151b53bb1f6a`

冻结源码包在空目录复组装后，179,752 字节与安装原件完全相同。代码、6 张跳转表、装载结构、异常展开和版本资源均已核对。按历史指纹恢复主干缺失的伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zesep.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zesep.dll.c.txt)，SHA-256 `ee487730e0bbf0c6bf90faca477f1972a318a8846cb2e7f588970f9da528622b`
- [zesep.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zesep.dll.c.md)，SHA-256 `29dd579bb30bf54b277c740c2f79b0b927c7d0bac180245ff235510e9b7b8495`
- [zesep.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zesep.dll.20261201-native.zip)，SHA-256 `4534283cb73cd3851528d07f30aabdd8082bab2a8d0c3ffef1546341ec873421`
- [zesep.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/zesep.dll.static-readback.json)，SHA-256 `6fd9c0126e8d16fc7a840f358685ef1f89f6ef45dbd7c6d5206201c2438ced47`
- [zesep.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/zesep.dll.20261201-native.md)，SHA-256 `1e6520e952a5822277b85d3ab090f59e63cbdc3c913bb24bf3e8b1f3f9847753`
