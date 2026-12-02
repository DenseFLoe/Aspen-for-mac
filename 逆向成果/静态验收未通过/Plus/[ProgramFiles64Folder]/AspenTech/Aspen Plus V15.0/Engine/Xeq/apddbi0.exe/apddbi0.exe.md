# apddbi0.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `547d8c7773785de3157f96db0d6bbcb88aef729f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\apddbi0.exe`
- 文件版本 `41.0.0.605`，大小 274,472 字节
- 原件 SHA-256 `7ac3963bb48e6478b4d69e8b422b217907225d800adcfc6392ecb46338aa37ff`

主干只交付反汇编和报告，缺原件的 816 字节版本资源及完整可组装交付。找回的 W2 伪 C 在 RVA 0x3359F 未保留剩余复制长度，在接续路径 0x32E1A 只留跳转标记。原件指令和交付行号已经逐项定位。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [apddbi0.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/apddbi0.exe.c.md)，SHA-256 `065065b4aeff46261be4c0462660ecab4c5fd0f75d906fcec06984ae22e55c09`
- [apddbi0.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/apddbi0.exe.c.txt)，SHA-256 `aedef4e9c00367852a4b856962c34090bae0bdf406d1f9fe5b6aeae582454944`
