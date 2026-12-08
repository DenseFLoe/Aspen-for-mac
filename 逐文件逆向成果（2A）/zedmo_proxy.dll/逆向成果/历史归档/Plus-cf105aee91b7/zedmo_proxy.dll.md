# zedmo_proxy.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `2047320ff3dfe481d5f234cbfb7cc66ade386a9c` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\zedmo_proxy.dll`
- 文件版本 `41.0.0.11`，大小 1,638,440 字节
- 原件 SHA-256 `b2cd0952b68f5419c4844fa94e82b59e83551165cd1cb41da1cfdde9cd0c8236`

反汇编有 at_quick_exit 的条件跳转，漏交原件 RVA 0x11e550 的 CRT 转发指令。伪 C 已从历史发布包找回，字符比较引用的数据定义、版本和应用程序清单资源仍缺。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zedmo_proxy.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zedmo_proxy.dll.c.txt)，SHA-256 `bdb099e0d9ca2bc0f2a1fe0438e7e7d437bfb33b76790c5ed628ed2b75cad746`
