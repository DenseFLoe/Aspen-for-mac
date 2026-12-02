# EAFEED.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `c28f4acf9e129c83a80a6f45c55aae7a7ee7b124` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\EAFEED.dll`
- 文件版本 `41.0.0.613`，大小 215,592 字节
- 原件 SHA-256 `b79aa947d96fdcf46623f469a91ce2a6e2e3555ebd65575d6442628e4a43e86a`

两个工厂函数的伪 C 漏掉对象分配调用并读取未赋值变量。交付缺四项数据导出、属性数据布局和 XML 资源，汇编还漏列两条原件末尾指令。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [EAFEED.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/EAFEED.dll.c.md)，SHA-256 `068c3ab182cc686e6d18828f38988a138e0ed80dc6277535ca93324a102ba655`
- [EAFEED.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/EAFEED.dll.c.txt)，SHA-256 `da93d5b4cc6415b0f22c70b4ee734266941b2fddb59cec9d6aeb0590da2d0859`
