# createva.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `80d2e7e128e32544fba12f70bc7c6d0b42f8f6bc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\createva.exe`
- 文件版本 `41.0.0.609`，大小 40,488 字节
- 原件 SHA-256 `65ba668f81e89ace727f57a56d484964778467dc212e1f21b1ffd2e544da5995`

原件身份及代码入口已核对。历史正式交付缺三个导出虚表及配套 RTTI、重定位，缺原版 VERSION 资源，另有一处影响字典调用的字符串占位。已找回与原报告指纹一致的正式伪 C，并提取原版版本资源；待补齐完整实现后复验。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [createva.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/createva.exe.c.md)，SHA-256 `a464fc37890ac649cdd4cffe459cf54d4003469cf3cd78d270c463f349ad2978`
- [createva.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/createva.exe.c.txt)，SHA-256 `95d524acf594310f81719df1ae59e634085cd5e79d850505048a2ea3618642f3`
- [createva.exe.VERSION-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/createva.exe.VERSION-1-1033.bin)，SHA-256 `fa0861f634e1728c4f10870dc18d8a422f944087c338f9bd3d77203c90156400`
- [createva.exe.VERSION-1-1033.bin.md](%E5%A4%8D%E9%AA%8C-20261203/createva.exe.VERSION-1-1033.bin.md)，SHA-256 `84ac4063f5b364ae5d774e3cc2132e457b1f0ac4f478600371227ef6929adebe`
