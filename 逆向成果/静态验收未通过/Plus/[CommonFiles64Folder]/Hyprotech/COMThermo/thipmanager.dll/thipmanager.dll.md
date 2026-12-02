# thipmanager.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dade5a05a48d380fbe65512b4b81aaaf85d3c244` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thipmanager.dll`
- 文件版本 `35.0.0.1`，大小 566,728 字节
- 原件 SHA-256 `e08ec853a238e0e4e73ba64c7e419fa53e92e48530aa39e7193fbd7dfeb6d91a`

确认两份 W2 导出共同遗漏三段原件代码，且缺少五项 PE 资源交付。已从正式发布附件找回伪 C，其完整指纹与制作者报告相符。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thipmanager.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thipmanager.dll.c.md)，SHA-256 `1e2a356a81a3db677e5c52cdfd51cc316e60f0c6d6f99f9e455b695207115594`
- [thipmanager.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thipmanager.dll.c.txt)，SHA-256 `14fdcb24b49499baf417fdb9c55ed98ca6d212b9f0285262ed0fc99c4bcae215`
