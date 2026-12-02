# thnrtl.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `359d3969c7dcbf0cca11140ce117c284d9789813` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thnrtl.dll`
- 文件版本 `35.0.0.1`，大小 797,128 字节
- 原件 SHA-256 `54a02a4e660be1a9af08b733fe37072054a7cebe3089a1a523d11e082e18aee1`

旧 W2 导出与旧控制流 COFF 两者均缺三处原版异常展开入口，且缺失两个指向原版向量复制路径的可达跳转目标。本轮回收 W2 伪 C 并补存 14 个原版资源叶项，整件实现与布局仍需修复。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thnrtl.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thnrtl.dll.c.md)，SHA-256 `55f30acae63038c5fc0bdaa0a9e537622276059d13055f411427a9a820b70315`
- [thnrtl.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thnrtl.dll.c.txt)，SHA-256 `4a683736c86740389e2aacdb0f04237c978659a67607fbf6e3f8fd4e3588e5b9`
- [thnrtl.dll.resources.md](%E5%A4%8D%E9%AA%8C-20261203/thnrtl.dll.resources.md)，SHA-256 `5ad9caebcca73aad52b9c189dde0f897d1ee97edef1426e0b45a1ccf40275a6f`
- [thnrtl.dll.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/thnrtl.dll.resources.zip)，SHA-256 `116d4ccae547b689852356d6bce7cc7b00d453451501aee8bda23f6244edb836`
