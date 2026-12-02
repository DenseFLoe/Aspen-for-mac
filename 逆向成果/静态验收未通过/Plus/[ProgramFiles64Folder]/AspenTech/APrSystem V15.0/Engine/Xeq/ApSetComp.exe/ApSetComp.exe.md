# ApSetComp.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `80d2e7e128e32544fba12f70bc7c6d0b42f8f6bc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\ApSetComp.exe`
- 文件版本 `原件无可读固定版本字段`，大小 50,216 字节
- 原件 SHA-256 `be49c9a2ee26f76da6d7c3ddc34244a40a3c7b52bf2fb391575f63a26f845f7e`

W2 反汇编漏掉原件 0x57f8 异常展开范围内调用后的栈恢复和返回，已按发布包指纹找回的 W2 伪代码亦省略该尾段。局部恢复现场仅核对 8 个无重定位片段，启动、参数分派、配置解析和注册表分支仍缺可复验的完整恢复。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ApSetComp.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/ApSetComp.exe.c.md)，SHA-256 `c1562289902525a91398f09a67297a9225a22e5646fdd83dfabb8ddb23e7ca03`
- [ApSetComp.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/ApSetComp.exe.c.txt)，SHA-256 `5e237771dd977b926169982f25ef8bc01f21c8ee57959ee257044c9c98311122`
