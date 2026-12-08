# ApStgUtl.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `eb53cf3d456f4a004dbe34eff05016c45910f54a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\ApStgUtl.exe`
- 文件版本 `41.0.0.614`，大小 95,784 字节
- 原件 SHA-256 `57a4f54589567740cfdc280b800ca57a8ac502acb055a1626b06467732fb0b56`

主干缺两份已登记的伪 C 和三项可复用 Win32 资源。正式反汇编只定义命令分派表的 1/7 个目标和 4/122 个索引。找回的两版伪 C 均漏掉三个错误提示调用的字符串实参。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ApStgUtl.exe~69367fdd4fba.c.txt](%E5%A4%8D%E9%AA%8C-20261203/ApStgUtl.exe~69367fdd4fba.c.txt)，SHA-256 `69367fdd4fba7b18622aeb8a5c57114945c74c422f1c0b94b4fb9d77d3654b55`
- [ApStgUtl.exe~72c67172ed79.c.txt](%E5%A4%8D%E9%AA%8C-20261203/ApStgUtl.exe~72c67172ed79.c.txt)，SHA-256 `72c67172ed792c43004efd6c563c78deb83da601656375370b5f50d726c6535e`
