# fnapfile.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `80d2e7e128e32544fba12f70bc7c6d0b42f8f6bc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\fnapfile.exe`
- 文件版本 `原件无可读固定版本字段`，大小 38,440 字节
- 原件 SHA-256 `0c001f623a58b6a30bc26b55f2e3c2ceab2215f8f8e4152ba0d69a943ec258a9`

W2 汇编缺 10 段原件代码（246 字节），八项分派表只列首项。已按指纹找回的伪 C 有八个分支。两份导出均缺原件实际读取的帮助文本及其初始指针。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [fnapfile.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/fnapfile.exe.c.txt)，SHA-256 `b98120275e04e1d0e36fc51c9350b4262e36d504fd042b215d234340bc935a50`
- [fnapfile.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/fnapfile.exe.c.md)，SHA-256 `3fa821afbb89980b71fb86e771cd5fa43c146ad23e283925c5f9c133f31291b9`
