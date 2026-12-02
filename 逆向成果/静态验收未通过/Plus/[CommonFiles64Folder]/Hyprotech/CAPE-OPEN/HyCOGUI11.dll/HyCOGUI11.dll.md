# HyCOGUI11.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `a0d3ce7dadc6c0afa1bc72a47b9017fdc76da8c8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\CAPE-OPEN\HyCOGUI11.dll`
- 文件版本 `41.0.0.1`，大小 462,280 字节
- 原件 SHA-256 `cb3d9149564f414236fb9a9379a3f55295389fa7beee23156101c88ef98b8060`

W2 把 COM 卸载查询误译成终止进程，截掉两条正常返回路径，并将 COM 对象工厂误译成绘制函数。交付缺少 17 个原资源（含 8 份对话框）及两张消息表的 24 项事件绑定。正式伪 C 已按 W2 指纹找回。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [HyCOGUI11.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/HyCOGUI11.dll.c.md)，SHA-256 `1f0f44583285af210c8d59e924f38f852a5712616968af4360baa570b165b092`
- [HyCOGUI11.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/HyCOGUI11.dll.c.txt)，SHA-256 `89d8a99f78d0264197d1045d6c7f42e4c81a490d3bdb5d683bc9dd4447980ed8`
