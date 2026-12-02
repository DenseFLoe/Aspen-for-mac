# thhomotopyflash.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `359d3969c7dcbf0cca11140ce117c284d9789813` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thhomotopyflash.dll`
- 文件版本 `35.0.0.1`，大小 783,304 字节
- 原件 SHA-256 `9fffafcbedc4159feba5b22f26ac019922b1ed019787c47b0d21147ba368efb5`

W2 交付少了三段原件机器代码，合计 1,925 字节，其中一段有两处原版分支跳入。六项 PE 资源也未交付。已从历史发布包按完整指纹补回主干缺链的伪 C，原件级缺口仍成立。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thhomotopyflash.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thhomotopyflash.dll.c.txt)，SHA-256 `46c35aa27372ae0b242fc413ed2a37d0dbdbc0b8caf35485a44a5c31ad94bb21`
