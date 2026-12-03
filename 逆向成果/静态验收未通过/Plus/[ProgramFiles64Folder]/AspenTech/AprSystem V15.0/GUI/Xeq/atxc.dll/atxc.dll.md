# atxc.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `7fd530f38d7adc7df88ef841868bea2905156d33` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\atxc.dll`
- 文件版本 `25.0.0.0`，大小 685,096 字节
- 原件 SHA-256 `6ff647c8b390a8bff471b859b69e26ac7b52fc1fdd40c7801682983347016a05`

复验 98 条修补指令，其中 89 条原编码一致、9 条是等价编码。18 个原缺失目标已补齐，两项资源吻合。另有 15,960 字节尚缺有效实现归属，v12 仍待核。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [atxc.dll.repair.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.repair.asm)，SHA-256 `b84403686c40fb6fcea1a0c5e31b2d8db386c779d21bb26b4f96357a38bd2ec3`
- [atxc.dll.VERSION-1-1033.bin](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.VERSION-1-1033.bin)，SHA-256 `367e3e4227c076e94fb9e350cf7518b74db6b2cb91c38dbb08f52b6b0582649a`
- [atxc.dll.MANIFEST-2-1033.xml](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.MANIFEST-2-1033.xml)，SHA-256 `4bb79dcea0a901f7d9eac5aa05728ae92acb42e0cb22e5dd14134f4421a3d8df`
- [前次静态验收报告](atxc.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.851f6fe05af8.md)
