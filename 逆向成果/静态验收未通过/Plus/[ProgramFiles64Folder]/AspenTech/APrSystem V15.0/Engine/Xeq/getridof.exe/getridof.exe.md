# getridof.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `80d2e7e128e32544fba12f70bc7c6d0b42f8f6bc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\getridof.exe`
- 文件版本 `原件无可读固定版本字段`，大小 33,832 字节
- 原件 SHA-256 `95e272a4e7e578e7ff35ce99bd3bdae0016f5ed2b1432bc16be5d78a110037da`

主干汇编只给八项跳转表的首项，另缺十段共 246 字节指令，含已导出分支指向的导入跳板。已从 W2 缓存取回伪 C，其八个分支齐全，但遗漏入口仍未恢复。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [getridof.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/getridof.exe.c.md)，SHA-256 `6762bdbb72c0e9becebbcc1c175a4283ed67212ed8df0fb21ff8f57df86ea538`
- [getridof.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/getridof.exe.c.txt)，SHA-256 `adeee3c74922205f186a0d849799dff346ab5d1cfbf12e05b6a7fe7e1edc2a4b`
