# libifcoremd.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `35b32a782b192c01a5814f09aa5d4e5610e437b0` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\libifcoremd.dll`
- 文件版本 `2024.1.0.0`，大小 1,288,712 字节
- 原件 SHA-256 `9748cb760f2457a138133a7e49ff80842a5a3e111848f1d51bf68cbd66d220c4`

两版汇编缺少原件中已验证的指令段，32 项跳转表只表达 1 项。正式伪 C 改写了原件诊断文本。两版历史伪 C 和原件版本资源已找回，修复后须复核完整代码、表项、数据和 PE 结构。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [libifcoremd.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/libifcoremd.dll.c.md)，SHA-256 `1227add14de9a74049ab7656be7fc7908f5cb9ada3d8bebe501a968a086ecee6`
- [libifcoremd.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/libifcoremd.dll.c.txt)，SHA-256 `a9dcc4834e70b0c00a226bd8e9b60b37e502624c192bc6ed8d494f9dd870b309`
- [libifcoremd.dll.VERSION-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/libifcoremd.dll.VERSION-1-1033.bin)，SHA-256 `132eef20ae9c199282228e137c2c186066b19a699680457fb91a4af5ea393e2f`
- [libifcoremd.dll.VERSION-1-1033.bin.md](%E5%A4%8D%E9%AA%8C-20261203/libifcoremd.dll.VERSION-1-1033.bin.md)，SHA-256 `e95b60adce72ea26765e7baf9a1d2288566991794a36d6ce167f7682284d3c78`
- [libifcoremd.dll.stage.c.txt](%E5%A4%8D%E9%AA%8C-20261203/libifcoremd.dll.stage.c.txt)，SHA-256 `f8da00a1eafb1ff4ecb77be4e33f5db500b64e818c568e858e9f9491d3af61f7`
