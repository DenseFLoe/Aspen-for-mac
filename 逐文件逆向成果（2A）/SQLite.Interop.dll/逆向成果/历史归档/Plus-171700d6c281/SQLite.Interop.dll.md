# SQLite.Interop.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `e140cfaa365cfbaaab934ae51e3df321ba345c3b` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\SQLite.Interop.dll`
- 文件版本 `1.0.118.0`，大小 1,829,040 字节
- 原件 SHA-256 `aba67c7e6c01856838b8bc6b0ba95e864e1fdcb3750aa7cdc1bc73511cea6fe4`

确认缺口。两份同源导出的函数入口能对上，但 SSE/AVX 所用的原件常量只有引用，未交付定义；版本和清单资源及 PE 绑定缺少完整可重建材料。主干失链的正式伪 C 已按 W2 附件指纹恢复。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [SQLite.Interop.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/SQLite.Interop.dll.c.md)，SHA-256 `73f8d7d16eb0acfa8febdd4209bf87a3a6c15e867c864fda4abfec28c86671fd`
- [SQLite.Interop.dll.c.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/SQLite.Interop.dll.c.txt.zip)，解包后 SHA-256 `a9c9f51122a8d600633dccbc0d4236e29ca7dcdbafdf3317e68bb7afb5536531`
