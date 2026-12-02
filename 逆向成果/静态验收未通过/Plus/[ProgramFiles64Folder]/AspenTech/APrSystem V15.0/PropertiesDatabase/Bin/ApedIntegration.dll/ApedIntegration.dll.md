# ApedIntegration.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `c28f4acf9e129c83a80a6f45c55aae7a7ee7b124` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\PropertiesDatabase\Bin\ApedIntegration.dll`
- 文件版本 `41.0.0.11`，大小 203,816 字节
- 原件 SHA-256 `a3d572d115c00238513129b20021f20c62b51035feacc2c00aa6e73337c96f16`

W2 的 472 份 CIL 指令与原件一致，但 34 个原生方法均被误读为 CIL，W2 也缺两项 PE 资源。后续本地样件已补资源并恢复部分原生绑定，原生代码和初始化数据仍有未解释的地址重定位。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
