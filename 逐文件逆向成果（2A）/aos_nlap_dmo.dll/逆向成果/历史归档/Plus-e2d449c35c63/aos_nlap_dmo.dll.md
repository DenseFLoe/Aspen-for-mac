# aos_nlap_dmo.dll 静态验收通过

2026-12-03 总控对照已验证主干 `ce3387bd74d6c24560891bfc8b8c4f71b5276cf7` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_nlap_dmo.dll`
- 文件版本 `41.0.0.11`，大小 55,336 字节
- 原件 SHA-256 `2f7c2e3c2196e4ee9491b747e9aa0218a31da9959ab5d523966ab9970b1da270`

沿用同一原件的可编辑汇编与 PE 数据，在空目录重新组装。与安装原件的全部 55,336 字节一致，代码覆盖和结构报告完整复跑，并补回主干遗漏的历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_nlap_dmo.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/aos_nlap_dmo.dll.c.txt)，SHA-256 `db15c1321a697f8e3c52c5b9f4ec994a68dda5ae8964851788f0b2c13721f98f`
- [aos_nlap_dmo.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/aos_nlap_dmo.dll.c.md)，SHA-256 `866982ac80e2969c400c38699564d664a2661887b1bdc8fa22121ac2a472978f`
- [aos_nlap_dmo.dll.native-source.zip](%E5%A4%8D%E9%AA%8C-20261203/aos_nlap_dmo.dll.native-source.zip)，SHA-256 `233efa9034b2704b3db85d4ba4e44a568682a0aac2a82762cf3d9c756c81c111`
- [aos_nlap_dmo.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/aos_nlap_dmo.dll.static-readback.json)，SHA-256 `953f91803591495c1e1a8695f986fbf02b81d8cf2991dd85da61549ffdcafc19`
- [aos_nlap_dmo.dll.native-source.md](%E5%A4%8D%E9%AA%8C-20261203/aos_nlap_dmo.dll.native-source.md)，SHA-256 `0d168c923e1078014fd1e0077b4c97f2719247427e00017fd22f71fc000558aa`
