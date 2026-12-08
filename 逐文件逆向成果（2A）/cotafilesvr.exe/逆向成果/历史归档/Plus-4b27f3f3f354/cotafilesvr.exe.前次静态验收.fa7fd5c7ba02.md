# cotafilesvr.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `eb53cf3d456f4a004dbe34eff05016c45910f54a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\cotafilesvr.exe`
- 文件版本 `41.0.0.609`，大小 94,248 字节
- 原件 SHA-256 `efc2a02aa64faa746aa4e2ab8309685eec22605a88762781a031fa46a766219b`

W2 汇编漏掉异常分支的两个可达目标，并把一条指令的第二个字节误列为返回指令，另漏列一个函数尾段。已找回与历史指纹一致的正式伪 C，其异常路径仍缺失。主干所缺的 52 项 PE 资源已逐项提取、核对并交回。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [cotafilesvr.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/cotafilesvr.exe.c.md)，SHA-256 `10a44082e5d3500e4c621c2f85be12da0085dbbc7731f79efad67f69415af8c1`
- [cotafilesvr.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/cotafilesvr.exe.c.txt)，SHA-256 `7b179096b3fba28c6629538f51efd36d0f180a0f1c472e80bf3928f9c9921eb9`
- [cotafilesvr.exe.resources.md](%E5%A4%8D%E9%AA%8C-20261203/cotafilesvr.exe.resources.md)，SHA-256 `118a445746a7a792bbda6cc5f6f0827f91898df0e65ff7c4487464c5e5460cba`
- [cotafilesvr.exe.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/cotafilesvr.exe.resources.zip)，SHA-256 `87d81588593fc1f574ce959b016c888bdd9ea3348270257a5b676bf33ee715df`
