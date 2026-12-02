# LocalPropertyModel.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dade5a05a48d380fbe65512b4b81aaaf85d3c244` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Hydraulics V15.0\LocalPropertyModel.dll`
- 文件版本 `41.0.0.99`，大小 507,840 字节
- 原件 SHA-256 `fe285bca24347646c248c3d8a44b28cf5b7728d30e415c4a886feb12570b536f`

主干说明链接的 W2 伪 C 只在发布包内找到，主干目录及本件 W2 成果均缺版本资源与 DLL 清单。原件 GPTEMP 跳转表有四项，正式反汇编只列第一项。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
