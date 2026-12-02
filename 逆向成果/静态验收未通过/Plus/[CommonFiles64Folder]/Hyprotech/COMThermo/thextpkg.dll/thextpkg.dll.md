# thextpkg.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dd884a897cb8429925000f9f22e77c7e65a15bbb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thextpkg.dll`
- 文件版本 `35.0.0.1`，大小 679,880 字节
- 原件 SHA-256 `a3fd764e0224a9d76f59ee159d050d5695898dbc0ca83f83afcf75325bc3b6ed`

正式反汇编与 W2 伪 C 同时缺失 7 处已用原件字节确认的有效指令起点，涉及向量复制、比较、扫描返回和流标志判断。COM 对象表、初始化常量及异常展开缺可重建表示，6 项原件资源未交付。已从 W2 发布包按完整指纹取回主干缺失的伪 C。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thextpkg.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thextpkg.dll.c.md)，SHA-256 `0f9d5fa5be0bbbc13730b4280ea1b8bf10bd646ecec2b805839d1e7cf94b44c1`
- [thextpkg.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thextpkg.dll.c.txt)，SHA-256 `69b138e2b58a50ab4a644d5995c10952e7574c6960a3e6866b9454668afa218a`
