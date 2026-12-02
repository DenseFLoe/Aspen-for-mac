# AMExportTypesVersion.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dade5a05a48d380fbe65512b4b81aaaf85d3c244` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\AMExportTypesVersion.dll`
- 文件版本 `41.0.0.613`，大小 489,000 字节
- 原件 SHA-256 `1d78312871b3ac5d296c2e22c2967dbfc886724143bfa2a55f25691dda07d27f`

本机原件、安装归属和主干状态已核实。W2 汇编与伪 C 同时遗漏三段原件内存复制代码，交付缺三项 PE 资源。已从指纹相符的 W2 发布包恢复主干断链的伪 C，恢复件仍有上述缺口。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AMExportTypesVersion.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/AMExportTypesVersion.dll.c.md)，SHA-256 `d401613bbdcc4c9e444125ae2a31932a03cf3eec806ddc1ca19e522d22875f8c`
- [AMExportTypesVersion.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AMExportTypesVersion.dll.c.txt)，SHA-256 `99d1b0686f6ee9c236a1a828bf56f90441f9d7202e138e7d9f27c670186e8d69`
