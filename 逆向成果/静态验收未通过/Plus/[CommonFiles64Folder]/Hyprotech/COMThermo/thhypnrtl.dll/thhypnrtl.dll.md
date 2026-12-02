# thhypnrtl.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `359d3969c7dcbf0cca11140ce117c284d9789813` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thhypnrtl.dll`
- 文件版本 `35.0.0.1`，大小 775,616 字节
- 原件 SHA-256 `2308dba47b15af76e7302c6ae796e624b16c72cf91a6286ece9b5327a1e20508`

W2 缺三段由原件异常表定位的代码，其中一段有两处实测原件分支指向。另缺两张短长度拷贝分派表和 12 个 PE 资源标识，含 COM 注册脚本及类型库。已取回并验明主干缺链的原发布伪 C。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thhypnrtl.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thhypnrtl.dll.c.txt)，SHA-256 `8e4c34fc4761203edc4bb1216ff31cfd341ae95ad85172d9d721e1342818985b`
