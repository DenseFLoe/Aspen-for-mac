# testdms.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `e92ba9a739b6f7584dfb19f2ceb4e4c5727c59af` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\testdms.exe`
- 文件版本 `41.0.0.605`，大小 32,808 字节
- 原件 SHA-256 `87a44e7feaef38ef1d5aef644c781278033069b099e5c5f7a7a9f0be6d45b44e`

主干正式汇编遗漏已引用的分支目标和有异常展开记录的函数尾部。已从 W2 发布包补回伪 C，并提取核对唯一版本资源。整件仍需补齐代码、数据、导入绑定及异常展开结构后复验。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [testdms.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/testdms.exe.c.md)，SHA-256 `f6042450d4c442d0619cd946d990d23a24b3248b8cbbe815888ab46db2bcd028`
- [testdms.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/testdms.exe.c.txt)，SHA-256 `6e7087fcbf2dde0ecc6dd60eec8aaeedce228c29ca2290d2aeefa23b47b627c3`
- [testdms.exe.VERSION-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/testdms.exe.VERSION-1-1033.bin)，SHA-256 `2c8edfebdc263d320b37a9aa6bcd43dd483b69f14a88bdcba3d360a26f3aa084`
- [testdms.exe.VERSION-1-1033.bin.md](%E5%A4%8D%E9%AA%8C-20261203/testdms.exe.VERSION-1-1033.bin.md)，SHA-256 `fd0a5d8b6e0f07b5f71dea3868888a02581bf4a58db852a284f03e0979f430c1`
