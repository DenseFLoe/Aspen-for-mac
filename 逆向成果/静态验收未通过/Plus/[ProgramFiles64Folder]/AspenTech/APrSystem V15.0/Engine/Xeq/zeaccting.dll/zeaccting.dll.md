# zeaccting.dll 静态验收未通过

2026-12-03 按 GitHub 主干 `a33baec334b2f4e54e54c29e29237c1a4b9ccee7` 和本机原件复查。

- 产品归属 `Plus`
- 本机原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\zeaccting.dll`
- 文件版本 `41.0.0.605`，大小 105,000 字节
- 原件 SHA-256 `70085572f9dd0f1f757f2d6df3cd8e32aa72b5dfcdaccc77744b04c60e0da808`

W2 汇编和发布包伪 C 共同缺少原件在 0xe650 的内部实现。汇编还缺少 0xf10c 转接指令及原件重定位支持的绝对跳表和两类相对跳表。本轮补齐原件唯一的版本资源。GNU 工具初扫及首表定型复跑均未生成整件。

总控重新运行逐件检查，核对已确认缺口。修复后使用相同原件重新检查上述差异，并复验整件代码、PE 结构和必要资源。

- [总控复核证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查与复现步骤](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zeaccting.dll.VERSION-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/zeaccting.dll.VERSION-1-1033.bin)，SHA-256 `d1f1deec91ef680b52762666040896d5f8e49a4cad7c485b7a88ac16cc1c43ad`
- [zeaccting.dll.VERSION-1-1033.bin.md](%E5%A4%8D%E9%AA%8C-20261203/zeaccting.dll.VERSION-1-1033.bin.md)，SHA-256 `263138a7d86ff1ef5c11e566e6bdf7981fad84ea2b1a04068221cf6db2fcd87e`

原目录的来源报告和历史交付随对象迁移。
