# aos_services.dll 静态验收通过

2026-12-03 总控对照已验证主干 `55dc050a02f0d5d9e7838cdc6105316670fd6a83` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_services.dll`
- 文件版本 `41.0.0.11`，大小 40,488 字节
- 原件 SHA-256 `67248d6265012e7b644b6eaa2b076b447e82d1c2a59805cf542d10b334f119f4`

空目录校验并解包 18 个成员，去注释的 x64 汇编与配套数据重建 40,488 字节，与安装原件逐字节一致。复核 181 个入口、12 条关键路径、PE 装载结构及两项资源。主干缺链的 W2 伪 C 已按完整指纹补回。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_services.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/aos_services.dll.c.txt)，SHA-256 `b29b1888b6b8cd4dba2f71bf9471794bf6938a309d710993f37b00872598b653`
- [aos_services.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/aos_services.dll.c.md)，SHA-256 `a33843d29d1c556e6d30ed8309e5b99e180b2ccba5a41502f3ecacc2bfd099e9`
- [aos_services.dll.20261202-native.zip](%E5%A4%8D%E9%AA%8C-20261203/aos_services.dll.20261202-native.zip)，SHA-256 `d67f7b6ee1c5cffd213149fac6b5f1ae834dd56948019071738f3b8755bc41fc`
