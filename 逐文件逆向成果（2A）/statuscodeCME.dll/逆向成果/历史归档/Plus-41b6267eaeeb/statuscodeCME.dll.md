# statuscodeCME.dll 静态验收通过

2026-12-03 总控对照已验证主干 `4611c6a278e2987299c5ba0cb01b8bd1d05bdeeb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\statuscodeCME.dll`
- 文件版本 `41.0.0.613`，大小 63,016 字节
- 原件 SHA-256 `588239aa163356d1cda807fe2ea9ffe349eafb1cd1eecfcd82256c0448744df2`

用现有完整 GNU x86-64 汇编及必要 PE 数据从空目录重建，复查两次均与安装原件 63,016 字节完全一致。原件代码、结构、3 项资源与关键逻辑有逐项证据。补回指纹吻合的 W2 历史伪 C，待总控归档。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [statuscodeCME.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/statuscodeCME.dll.c.txt)，SHA-256 `240add96be83cbf9dbfbfe1476fa770f27ca0c0faf3751e27dcbcc0179551c2a`
- [statuscodeCME.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/statuscodeCME.dll.source.zip)，SHA-256 `c88f858007edb2d1e2250196f37c256d9b7ec7632e071cb0e8f55df81bf37e73`
