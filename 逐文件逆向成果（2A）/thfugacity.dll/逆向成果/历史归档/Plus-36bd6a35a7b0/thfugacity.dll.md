# thfugacity.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `359d3969c7dcbf0cca11140ce117c284d9789813` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thfugacity.dll`
- 文件版本 `35.0.0.1`，大小 793,032 字节
- 原件 SHA-256 `c2686c58ab1b791674add8f294e9be51f47d9fb2643233fdee79dc7138d60d1d`

确认三段原生代码遗漏，其中一段有已核对的跳转引用。两处 COM 初始化 GUID 数据和 14 项原件资源缺正式交付。已从历史附件找回并核对伪代码。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thfugacity.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thfugacity.dll.c.md)，SHA-256 `53a88ef963bb4c51a8b9fd7261db3d3babd7972b7cd664d180b4bf5d9ddf5b99`
- [thfugacity.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thfugacity.dll.c.txt)，SHA-256 `691bca08e3eadefa2046abb5f0bde038fabac1625adb2c0bfe085f304d789400`
