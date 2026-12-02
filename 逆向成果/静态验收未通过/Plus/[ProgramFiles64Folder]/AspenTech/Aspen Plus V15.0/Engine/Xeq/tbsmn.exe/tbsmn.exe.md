# tbsmn.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `e92ba9a739b6f7584dfb19f2ceb4e4c5727c59af` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\tbsmn.exe`
- 文件版本 `41.0.0.605`，大小 38,952 字节
- 原件 SHA-256 `56a7a9edee5d0c86549dcdd175af0ab8f4a173d20f3d9cded91f925ccee27540`

原件实测确认现有交付遗漏 9 段共 228 字节的原生指令，73 项分派表缺少可重建数据。本轮已从历史包补回伪 C，并提取原件的版本资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [tbsmn.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/tbsmn.exe.c.md)，SHA-256 `d0e4d64a67fe266c8318bf0ad3d3225f318647a22c007decca2ed25ca523c920`
- [tbsmn.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/tbsmn.exe.c.txt)，SHA-256 `8a463b99794d9c35ea4536f27e74871efd4e954d79992023b5b60869d5fc0211`
- [tbsmn.exe.VERSION-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/tbsmn.exe.VERSION-1-1033.bin)，SHA-256 `b20aee017f027d16ed4a47dc771c1590b455e070286d58aa6b0b630bb379a823`
- [tbsmn.exe.VERSION-1-1033.bin.md](%E5%A4%8D%E9%AA%8C-20261203/tbsmn.exe.VERSION-1-1033.bin.md)，SHA-256 `7fe475fbd7c11e3d96afbace8d827a6ca48d920cdcc22c9241a59a5a40b95fa6`
