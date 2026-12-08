# pppurenist.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `e140cfaa365cfbaaab934ae51e3df321ba345c3b` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pppurenist.dll`
- 文件版本 `41.0.0.609`，大小 3,138,600 字节
- 原件 SHA-256 `f29671e55a5e8704b947e1e869b362b53f90e418db4eed872824811f905cdf59`

主干汇编缺少导出直接读取的四组参数表（共 2,669,472 字节）、查找键数据和一项版本资源。主干列出的 W2 伪 C 缺失，本轮已按原指纹恢复到本地，但其中也只有数据引用。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [pppurenist.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/pppurenist.dll.c.md)，SHA-256 `4af4e614abc0aaf3b0e618065db91177dd9cdcccb93ac28c5296db571981f871`
- [pppurenist.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/pppurenist.dll.c.txt)，SHA-256 `9179e1351acd75c43c0a2ab5818f70123788c339fddccfac1509799191fe3203`
