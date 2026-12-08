# dfmsmn.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `80d2e7e128e32544fba12f70bc7c6d0b42f8f6bc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\dfmsmn.exe`
- 文件版本 `41.0.0.605`，大小 31,272 字节
- 原件 SHA-256 `4fc489136ca95f407243a7227f1114fa006b0e890ab5f6bfa2fe31d35a4e98c7`

正式汇编漏掉原件异常展开区间内的三条尾段指令。W2 伪 C 已按完整指纹找回，其中 for_getarg 第二参数误读了参数缓冲区首字的内容。主干旧交付缺版本资源，已另行从原件取出。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [dfmsmn.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/dfmsmn.exe.c.md)，SHA-256 `deefbdcb9d9ec1ce91e3b569efdd929c6a34ca77d2d78d0f035d943ee470ceca`
- [dfmsmn.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/dfmsmn.exe.c.txt)，SHA-256 `cc43ef996845b4d13f4cc1b501ff512537629db8516ce3dbea076c78abc267df`
- [dfmsmn.exe.RT_VERSION-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/dfmsmn.exe.RT_VERSION-1-1033.bin)，SHA-256 `eed311fe263e0b3853645d62cc4dd13630b3a3786bf0fa2a55e1c98fec63be87`
