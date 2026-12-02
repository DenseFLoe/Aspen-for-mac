# rtertocom.dll 静态验收通过

2026-12-03 总控对照已验证主干 `ea7f8b3cf1e2b4e8b561c8ffa509f08268ba5153` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\rtertocom.dll`
- 文件版本 `41.0.0.609`，大小 127,016 字节
- 原件 SHA-256 `32106ac4c63c25e02d240d1b3cb8ac34e542aaea77fd1090662a67013212a2ab`

校验正式可编辑汇编包的 18 个清单成员，剥离注释后从空目录重新组装。所得 127,016 字节与安装原件逐字节一致。核对原生代码、入口及分派、装载结构、COM 导入导出和全部四项资源。历史 W2 伪 C 已按原报告完整指纹补回。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [rtertocom.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/rtertocom.dll.c.txt)，SHA-256 `bd58caa10e110ed63ba028835bba663b2e5bbe82bbef3016e0cf0bf6e333c7eb`
- [rtertocom.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/rtertocom.dll.c.md)，SHA-256 `717f4a3bf42d90cbf63043624187e0bba2e26bfe1d843221f725d8b128caa421`
- [rtertocom.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/rtertocom.dll.20261201-native.zip)，SHA-256 `e9b65388de4a4950907bac56e75b2ebf8e43aae40978653fb8925ac4c1230f57`
- [rtertocom.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/rtertocom.dll.static-readback.json)，SHA-256 `0c50a684d447d36ca2c1032bb97d748feae850d062edd487079bec414c4115e4`
- [rtertocom.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/rtertocom.dll.20261201-native.md)，SHA-256 `a3d234e624402fc9533b71d1c4df64e3eeb530416dc75e19e67b804c50d96997`
