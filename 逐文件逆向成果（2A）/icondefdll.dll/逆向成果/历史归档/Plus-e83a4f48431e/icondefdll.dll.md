# icondefdll.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `aa1403b63b5dca2fbd8f0bab9c3a409c16460f78` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\icondefdll.dll`
- 文件版本 `41.0.0.614`，大小 2,567,208 字节
- 原件 SHA-256 `3c3476eb72a3abe9ad6c7bbc0066c53cd77b8d4db448120d9d7c3be90e201a39`

IconDefDllMain 的正式伪 C 漏传图标库路径和两处日志实参。主干对象及已核对的正式导出缺少原件的版本资源和应用清单。阶段伪 C 的归档链接和完整指纹待补。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
