# util.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `55dc050a02f0d5d9e7838cdc6105316670fd6a83` 和本机安装原件复查。

- 产品 `Properties`
- 原件 `C:\Program Files\AspenTech\Aspen Properties V15.0\Engine\Xeq\util.dll`
- 文件版本 `12.1.0.0`，大小 34,904 字节
- 原件 SHA-256 `4024f404f587bbaf10d250672aeafb28fd2397fec0647e2f0b42af96dab5c2f1`

两份旧导出仅覆盖七处 VB6 方法的收尾，原件的 1,783 字节主体及分支、异常路径缺失。主干缺少 COM 类型库和接口资源，旧伪 C 已从发布包按完整指纹取回并作为局部材料保留。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [util.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/util.dll.c.md)，SHA-256 `e7f7bc2b87c77c7cd16f9a5c7be18928789cd0c9ffe601dda6335e916c4402d2`
- [util.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/util.dll.c.txt)，SHA-256 `02a8197d8a5cf6da6d6f12a24ef961b6f256e7969a4e308fe4b0d36bda4f3402`
