# ThVersion.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dade5a05a48d380fbe65512b4b81aaaf85d3c244` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\ThVersion.dll`
- 文件版本 `35.0.0.1`，大小 555,456 字节
- 原件 SHA-256 `3f505d030c6d96d83518e3dce90ec97f3c321deb120791031bf09f9f828999da`

原件身份和主干待验状态已确认。主干反汇编和 W2 伪 C 均漏掉 3 段原件展开表明确记录的代码。W2 伪 C 漏传 5 处版本号格式化实参，历史交付缺少 COM 注册脚本、类型库等 5 项 PE 资源。已从发布包找回正式伪 C。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ThVersion.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/ThVersion.dll.c.md)，SHA-256 `b2b4842f23a463b540459aeb553bee089fb43901a55bdc47588a9d76dc73ff62`
- [ThVersion.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/ThVersion.dll.c.txt)，SHA-256 `b396ad2252cbf56107c5e8c7c3d9e97a69aa67fd7cc8031c340c2b9602153687`
