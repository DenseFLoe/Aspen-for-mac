# aos_nelder_mead.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `02205fa43177f3e33e1a2789900479429e73ff72` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_nelder_mead.dll`
- 文件版本 `41.0.0.11`，大小 110,120 字节
- 原件 SHA-256 `81bb202eef63947cfef1216a7362c0f632ddb60a917d99d3b77f144442f5becb`

正式汇编遗漏原件 512 项 AVX-512 分派表和范围检查函数两条尾部指令。工厂引用的数据与两项 PE 资源未交付。已按原发布指纹补回伪 C，伪 C 的跨区间跳转及剩余长度传递仍须修复。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_nelder_mead.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/aos_nelder_mead.dll.c.md)，SHA-256 `2243810c9cedf0bf9316ee03454cac2ffacb5ae69e1ecef870b91c3fc91e13dd`
- [aos_nelder_mead.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/aos_nelder_mead.dll.c.txt)，SHA-256 `9d0508b382e8f99da36849be36cb31b64b41bdf01a1317f9b42cbd8244de88d7`
