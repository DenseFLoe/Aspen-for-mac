# apbatutl.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `80d2e7e128e32544fba12f70bc7c6d0b42f8f6bc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\apbatutl.exe`
- 文件版本 `原件无可读固定版本字段`，大小 37,416 字节
- 原件 SHA-256 `22176d99910e7def95e91b03226c32d76dcd5ae53b81d3295ad35a7a9dd95e86`

两版 W2 汇编漏掉原件异常展开范围内的三条指令。正式伪 C 把实际路径初始值改成占位符，正式汇编还误写一个原件输出格式。两份历史伪 C 已按完整指纹找回。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [apbatutl.exe.formal.c.md](%E5%A4%8D%E9%AA%8C-20261203/apbatutl.exe.formal.c.md)，SHA-256 `cc23190a07f4ee805b93b3ac7173324c58fb0bb1d204e6dfab8a980d5382348a`
- [apbatutl.exe.formal.c.txt](%E5%A4%8D%E9%AA%8C-20261203/apbatutl.exe.formal.c.txt)，SHA-256 `8f23dd5044459fd37a1b280f4e531cfd073dcee0a3585c13a2278b942f43b311`
- [apbatutl.exe.stage.c.md](%E5%A4%8D%E9%AA%8C-20261203/apbatutl.exe.stage.c.md)，SHA-256 `75b9619e65407bb7d9fd8c5310abf548b12c32733b69b11ea1e5e800ec8b2376`
- [apbatutl.exe.stage.c.txt](%E5%A4%8D%E9%AA%8C-20261203/apbatutl.exe.stage.c.txt)，SHA-256 `9ca85a1c9a44fee219d276f2ae6f5e42bff5bde7585cc779ca40e7950f4caca8`
