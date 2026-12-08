# ChkPath.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `547d8c7773785de3157f96db0d6bbcb88aef729f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\ChkPath.exe`
- 文件版本 `原件无可读固定版本字段`，大小 131,112 字节
- 原件 SHA-256 `1011033e35fe761a9a2d67dedacc2a0d576d4fbb8041fba7581000164ba43006`

从 W2 发布包找回主干漏收的 C 导出且指纹一致。结合两份历史材料仍确认两段被原件直接跳转调用的内部代码无实现，四条路径诊断及帮助数据缺失，输出封装的 C 指针宽度与原件 x64 ABI 不符。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ChkPath.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/ChkPath.exe.c.md)，SHA-256 `be0935e70533bed86015520cbf522f9304339838e9faa59513e7a3e643feebc4`
- [ChkPath.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/ChkPath.exe.c.txt)，SHA-256 `2ef7f2cf95dcf9d5e7b50b5ecdda78c56051c1349585e3529f09fa2c5b060b4c`
