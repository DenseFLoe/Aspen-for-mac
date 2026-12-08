# cbcCInterfaceDll.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `e140cfaa365cfbaaab934ae51e3df321ba345c3b` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\cbcCInterfaceDll.dll`
- 文件版本 `原件无可读固定版本字段`，大小 2,404,392 字节
- 原件 SHA-256 `a16fb85e095281aa0ea3e85cbb87abfa0c714a5383fecf1c1cc95f85aa65888e`

四份历史交付均已核对。正式伪 C 改坏两处输出格式串，两份反汇编漏列两个直接跳转目标。完整导出绑定、引用的初始化数据及应用程序清单仍缺。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [cbcCInterfaceDll.dll~1f61bdf1fec2.c.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/cbcCInterfaceDll.dll~1f61bdf1fec2.c.txt.zip)，解包后 SHA-256 `1f61bdf1fec263395f410694af4028088ee623f0c14d4651a1ec026929fec05e`
- [cbcCInterfaceDll.dll~f53d20373cd8.c.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/cbcCInterfaceDll.dll~f53d20373cd8.c.txt.zip)，解包后 SHA-256 `f53d20373cd88b2ba2c1b4760e03cf545d45ef60ef0cd9189fca06ccfdb64346`
