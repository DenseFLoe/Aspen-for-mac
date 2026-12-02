# thleekesler.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dd884a897cb8429925000f9f22e77c7e65a15bbb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thleekesler.dll`
- 文件版本 `35.0.0.1`，大小 675,272 字节
- 原件 SHA-256 `98c180fbfeea7560b6e1cc16adb910b156ea6c1807e7a7ec611140ebc80deacb`

W2 伪 C 的计算例程漏传两个浮点实参，正式汇编遗漏三段原件可执行代码，交付没有初始化系数、接口标识定义及 COM 注册和类型库资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thleekesler.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thleekesler.dll.c.txt)，SHA-256 `07acd368620127dfef793053bd1f9977846bcb87d64e22e213f4d485f76f689a`
