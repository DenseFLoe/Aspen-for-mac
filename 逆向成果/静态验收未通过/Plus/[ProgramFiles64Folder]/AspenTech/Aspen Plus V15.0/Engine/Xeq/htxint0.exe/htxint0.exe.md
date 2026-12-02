# htxint0.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `547d8c7773785de3157f96db0d6bbcb88aef729f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\htxint0.exe`
- 文件版本 `41.0.0.605`，大小 274,472 字节
- 原件 SHA-256 `1da1e20d7937bee22bdf3fa84eb91e14fc3921e0ae3672a4b544228b8a00d58b`

正式汇编漏掉快速退出注册分支的可达导入跳板（RVA 0x35624），配套伪 C 仅保留调用表达。交付还缺两个初始化数据的定义和原件的 PE 版本资源。已从 W2 发布包取回指纹吻合的伪 C，供修复复验。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [htxint0.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/htxint0.exe.c.md)，SHA-256 `b916519346aa740b9a2f277207dd39372461c4fae437c77f04dc165c31225b2a`
- [htxint0.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/htxint0.exe.c.txt)，SHA-256 `e63406207bb6b80b860efa928d50c2e83451d97585bd926eff1264e14907cc1a`
