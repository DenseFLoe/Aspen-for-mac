# thmargules.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `92e8d595e9b369bdcf074e4aa2cee2e13e87372f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thmargules.dll`
- 文件版本 `35.0.0.1`，大小 761,792 字节
- 原件 SHA-256 `2d1170aa4cce176e21ff4f87d467dad7129b1a869fb571e4962432b17981a399`

W2 的正式反汇编和恢复的伪 C 均缺三段原件机器代码，其中一段有两处原件条件分支指向。两张已验证跳表和十二项原件 PE 资源也缺失，包括 COM 注册脚本及类型库。主干缺链的 W2 伪 C 已按完整指纹从发布包取回。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thmargules.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thmargules.dll.c.txt)，SHA-256 `a233a96bca987f98da717d91696fde79b7190ad8be3da3c4ca6c95c0b08fccbd`
