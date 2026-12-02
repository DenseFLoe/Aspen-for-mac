# ththreephaseenvelope.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `d52b9101f856d09e03b551eccc01867023f5e83d` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\ththreephaseenvelope.dll`
- 文件版本 `35.0.0.1`，大小 1,071,552 字节
- 原件 SHA-256 `5efa9d8632a1cb3a6bcc503a275d73baf27e907be850d325730633045bbc50f8`

三段原件可执行代码无交付，其中一段存在两条已核对的跳入分支。六项原件资源没有随件交付，包括含 19 个控件的对话框与 COM 类型库。另有原件数值掩码缺定义及 8 条伪 C 警告。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ththreephaseenvelope.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/ththreephaseenvelope.dll.c.md)，SHA-256 `7893e7a64404b2da2496f0a70f9c5717567dff058ca41f2c6fffe34df33997ad`
- [ththreephaseenvelope.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/ththreephaseenvelope.dll.c.txt)，SHA-256 `a16fa94a1ded9f177d8023225a66fa7b873640a3af3adfa19400242dd459a659`
