# thflashmanager.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dd884a897cb8429925000f9f22e77c7e65a15bbb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thflashmanager.dll`
- 文件版本 `35.0.0.1`，大小 609,728 字节
- 原件 SHA-256 `385c17c63db57f26e387184e2651d62473153c03abcae6905ab35ef6a297da1e`

两份 W2 正式导出均缺原件展开表所列的三段实际机器代码，其中一段有两处原件分支指向。交付还缺 COM 注册脚本、类型库及其他四项资源，伪 C 有五处需复核的局部变量分配失败警告。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thflashmanager.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thflashmanager.dll.c.md)，SHA-256 `a7d3f5bdea955636157f35f1bab74595fbecb520d7bbde858ffac0a3458e737c`
- [thflashmanager.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thflashmanager.dll.c.txt)，SHA-256 `83b76443632934fd510cc424cd124ab0951d8a1ac6b1d02e4156e21a0269d229`
