# LOADWC.EXE 静态验收未通过

2026-12-03 总控对照已验证主干 `80d2e7e128e32544fba12f70bc7c6d0b42f8f6bc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Windows\SysWOW64\LOADWC.EXE`
- 文件版本 `5.0.2314.1000`，大小 29,472 字节
- 原件 SHA-256 `a0c9f1598fe7233df6216c54076ce33feabcf36e4a9961c9cc223c02f9d502f1`

原件窗口回调 0x01003ABA 以 Windows 四栈参数回调注册并在 0x01003B5F 执行 ret 0x10。W2 伪 C 把它恢复成带额外 this 参数的 __thiscall，还用 this 初始化局部数据。主干交付缺少正式伪 C 和三项 PE 资源。已找回原发布包正式伪 C，并逐字节核对后补齐资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [LOADWC.EXE.c.md](%E5%A4%8D%E9%AA%8C-20261203/LOADWC.EXE.c.md)，SHA-256 `381a0796941d174f4349d8e3a9795b3b23b1549334dd7b7f9629a9610836ff10`
- [LOADWC.EXE.c.txt](%E5%A4%8D%E9%AA%8C-20261203/LOADWC.EXE.c.txt)，SHA-256 `17ae94df9603c63bb893ca0140a1770c90a7e15cbf4f2280a9b17d5818477215`
- [LOADWC.EXE.resources.md](%E5%A4%8D%E9%AA%8C-20261203/LOADWC.EXE.resources.md)，SHA-256 `0b2c06a24c7d7dfa37a10adb8d8323ab2ae0ddc46d80d2464e862351f91a5675`
- [LOADWC.EXE.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/LOADWC.EXE.resources.zip)，SHA-256 `7f4727dbfb5adf36a0d40a7b445838d0e874c65b8b9ea0f548aeec82a2c73589`
