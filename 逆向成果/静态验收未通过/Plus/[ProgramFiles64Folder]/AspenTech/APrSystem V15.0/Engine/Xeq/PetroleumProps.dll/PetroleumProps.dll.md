# PetroleumProps.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `e140cfaa365cfbaaab934ae51e3df321ba345c3b` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\PetroleumProps.dll`
- 文件版本 `41.0.0.110`，大小 3,642,408 字节
- 原件 SHA-256 `182d1f9504365b9876b670d29c89a43dde0b2a939223c1c26de0241932a64bce`

确认实际读取的内嵌属性定义 XML 缺失，两项 PE 资源和两个数据导出也缺少可核验交付。已按历史发布指纹取回正式伪 C。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [PetroleumProps.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/PetroleumProps.dll.c.md)，SHA-256 `e75e8db4c45c6ae6b89454be1f19f15aebf4448aefba0338b4f36be4cc74d9e0`
- [PetroleumProps.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/PetroleumProps.dll.c.txt)，SHA-256 `e9724887b6a1b081266653cb529d3b6120e61e2140ebb1118868c321ccc2e009`
- [PetroleumProps.dll~2185f0af11d5.c.txt](%E5%A4%8D%E9%AA%8C-20261203/PetroleumProps.dll~2185f0af11d5.c.txt)，SHA-256 `2185f0af11d55628c9f55b34e2addfa56e5fd50be9f0af5ac55d052bb2d0d9d3`
