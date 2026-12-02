# perl.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `eb53cf3d456f4a004dbe34eff05016c45910f54a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\perl.exe`
- 文件版本 `5.28.1.0`，大小 166,720 字节
- 原件 SHA-256 `c52f29dec8ce9f6b24082e5588d9ae33ad792ef75d0e534e1e880f95e7a16429`

正式汇编及发布伪 C 把原件运行时故障文本和换行改成路径占位符。历史伪 C 把 RunPerl 的三实参调用边界渲染为零实参跳板。主干对象缺两份归档说明列出的伪 C 文件及九项原始 PE 资源。已从历史发布找回两份伪 C，并逐字节校验资源补件。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [perl.exe.resources.md](%E5%A4%8D%E9%AA%8C-20261203/perl.exe.resources.md)，SHA-256 `591fb7ca06e5f3d16ca8b66f4d531a3e157643d3a97b709ce124078ec56b34a7`
- [perl.exe.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/perl.exe.resources.zip)，SHA-256 `1b69561624078f08766c9169eaf45fb48d1323a8e6f0d2f2a80956c0570b2f2f`
- [perl.exe.formal-release.c.txt](%E5%A4%8D%E9%AA%8C-20261203/perl.exe.formal-release.c.txt)，SHA-256 `8d483d7922606c7855d238bb3fbd64f216dbec57fe98ec4508590e3661d35e00`
- [perl.exe.stage-release.c.txt](%E5%A4%8D%E9%AA%8C-20261203/perl.exe.stage-release.c.txt)，SHA-256 `f4b3dc4d4573220286aec88a14b7bdd0f93c685469c7ee6007d095847bd1cf5f`
