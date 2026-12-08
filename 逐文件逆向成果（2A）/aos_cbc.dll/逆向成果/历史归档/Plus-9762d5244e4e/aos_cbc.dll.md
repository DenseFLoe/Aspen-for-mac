# aos_cbc.dll 静态验收通过

2026-12-03 总控对照已验证主干 `55dc050a02f0d5d9e7838cdc6105316670fd6a83` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_cbc.dll`
- 文件版本 `41.0.0.11`，大小 44,072 字节
- 原件 SHA-256 `3e3bd3a9038fcfe5af4bed6ef9d9bd7f7e7586246bd43a584d41088830b7235b`

从空目录用可编辑汇编重建，44,072 字节与安装原件逐字节一致。旧汇编漏列的七个跳转表项、PE 装载结构及两项资源已经核对，主干缺链的 W2 伪 C 已按完整指纹补回。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_cbc.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/aos_cbc.dll.c.txt)，SHA-256 `b164e298ceef06d6f99021a62fee4b3846afb7185d237e6bff444e325a5b8002`
- [aos_cbc.dll.20261202-native.zip](%E5%A4%8D%E9%AA%8C-20261203/aos_cbc.dll.20261202-native.zip)，SHA-256 `a727df76bf27822e23f2f8db0591c93ccb59f340c19612d015510c5f733e18f2`
- [aos_cbc.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/aos_cbc.dll.static-readback.json)，SHA-256 `b6de8a07feaac1c02e61c5f62af1d4fe164e06ec8428ed485ae73104958c55a3`
