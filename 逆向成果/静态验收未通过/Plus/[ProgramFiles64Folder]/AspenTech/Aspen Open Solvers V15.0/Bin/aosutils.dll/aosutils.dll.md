# aosutils.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `7c4e665b5b0b1d5bdc6ea76f51fcd33f6b088dac` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aosutils.dll`
- 文件版本 `41.0.0.11`，大小 77,352 字节
- 原件 SHA-256 `2c2174bfb8db6aa81db8cdef3ec1389626accd37397de964d93636ea7cd86e1e`

历史伪 C 已补回，三段共 84 字节补件与原件一致。版本与清单资源仍缺，既有控制流包的目标地址与原件布局有偏差，数据导出缺可重建定义。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aosutils.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/aosutils.dll.c.txt)，SHA-256 `f47051540419ee9d6da922bb4be848995276e889ad44c3d1463aa789b035f5c3`
- [aosutils.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/aosutils.dll.c.md)，SHA-256 `7b1ca62110fab52a77324d97bf74895d07551ab575ffecb91e59577fe2f40799`
