# thfuprop.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dd884a897cb8429925000f9f22e77c7e65a15bbb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thfuprop.dll`
- 文件版本 `35.0.0.1`，大小 642,496 字节
- 原件 SHA-256 `1c773e23413941e60cb7378c98bf2d3f9aad872392169731206d9c9abff1838d`

复核确认 W2 两份导出缺三个原生代码区间，六项 PE 资源及部分关联数据未交付；伪 C 的 0x180001250 计算路径丢失浮点实参。已按登记指纹找回主干目录缺链的 W2 伪 C。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thfuprop.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thfuprop.dll.c.txt)，SHA-256 `3996a012009a6cee1731500c55ad61ede66ef04c32fef2b19bc2e7015a93159a`
