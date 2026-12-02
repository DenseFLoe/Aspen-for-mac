# aprtbsmn.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `80d2e7e128e32544fba12f70bc7c6d0b42f8f6bc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\aprtbsmn.exe`
- 文件版本 `41.0.0.605`，大小 38,952 字节
- 原件 SHA-256 `e37833fc05f84b5357b988796f47574da78ce75889045012a596ba1c8f8b4d69`

主干归档的伪 C 链接缺失。原发布包的同指纹伪 C 把命令缓冲区首 8 字节当作 for_getarg 的目标地址。主干交付也缺分派表实体、命令缓冲区填充值、三条原件尾部指令及版本资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aprtbsmn.exe.VERSION-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/aprtbsmn.exe.VERSION-1-1033.bin)，SHA-256 `b25864e236faedc82e71bfdaa08f3e4bde7c3f4202aed5916bd3508f38d35a2c`
- [aprtbsmn.exe.VERSION-1-1033.bin.md](%E5%A4%8D%E9%AA%8C-20261203/aprtbsmn.exe.VERSION-1-1033.bin.md)，SHA-256 `e19f1af4f667ae5cca4c67b364927a8f656e15e86f8eca7514b423fb6ff26b74`
- [release-aprtbsmn.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/release-aprtbsmn.exe.c.txt)，SHA-256 `8a463b99794d9c35ea4536f27e74871efd4e954d79992023b5b60869d5fc0211`
