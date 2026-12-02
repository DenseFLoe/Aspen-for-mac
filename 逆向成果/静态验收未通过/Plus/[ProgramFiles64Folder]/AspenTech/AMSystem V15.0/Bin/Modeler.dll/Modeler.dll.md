# Modeler.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `02205fa43177f3e33e1a2789900479429e73ff72` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\Modeler.dll`
- 文件版本 `41.0.0.610`，大小 125,480 字节
- 原件 SHA-256 `6a40448d41ea68d814318fd6dc13b51db94250682f26e27a80193a07cb5cac6f`

汇编漏列一处原生函数收尾的 5 字节及 256 项跳转表中的 254 项，交付缺宿主初始化数据布局和两个 PE 资源。主干缺正式伪 C，已从 W2 发布包按完整指纹取回。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [Modeler.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/Modeler.dll.c.md)，SHA-256 `e150780291b54ecf697f07c45a74aeea96c43a17679b401e3eafe6a7417ab9d5`
- [Modeler.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/Modeler.dll.c.txt)，SHA-256 `2e19be8f660092b0e9c8c0e9f4bb1d6e014bd09f2c5e572e3011a5ede8af7a41`
