# thhysysflash.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `e9603536cbb2950aa8bad09b128784aaf4aa02ec` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thhysysflash.dll`
- 文件版本 `35.0.0.1`，大小 725,960 字节
- 原件 SHA-256 `0b7d0355052e874b3cf99c93326f3f7208559bf44835a1b424e68bd7db24853e`

正式汇编遗漏原件三段异常范围内的 1,925 字节指令及一处布尔检查尾部。伪 C 漏两处浮点实参和该检查。五项 PE 资源与装载证据仍缺，原指纹一致的历史伪 C 已补回。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thhysysflash.dll.c.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/thhysysflash.dll.c.txt.zip)，解包后 SHA-256 `e635421e9721e331d6c2365c0e5f0955ac37baab329dca36a72ee49501de802e`
- [thhysysflash.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thhysysflash.dll.c.md)，SHA-256 `20d357a253d50d3c35cb3f2e1c0e020e1ab03683512c9b7fd94aef8adf27e1de`
