# pppdata.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dade5a05a48d380fbe65512b4b81aaaf85d3c244` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pppdata.dll`
- 文件版本 `41.0.0.609`，大小 460,328 字节
- 原件 SHA-256 `2dac3ef76a6c0aff80cb56e2f17acecb157fcfa92becc30c60abe684f980db92`

原汇编清单无法直接汇编，已找回的伪 C 仍有绝对地址跳转占位；交付缺少 12 项数据导出布局和 1 项原版版本资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [pppdata.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/pppdata.dll.c.md)，SHA-256 `9f17a599d31f8614fd08a67fb84f3052fae78f2f1baa36b2e67fb8b34fa4866b`
- [pppdata.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/pppdata.dll.c.txt)，SHA-256 `12ce71d7e023c8b0669cf1ee386e7d3208c076bd042e741540743602b341887c`
