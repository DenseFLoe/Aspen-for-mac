# thpvtharness.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dd884a897cb8429925000f9f22e77c7e65a15bbb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thpvtharness.dll`
- 文件版本 `35.0.0.1`，大小 698,816 字节
- 原件 SHA-256 `4220a85d31bd243f66519f8ea47d344d0f0112835b644ea704a102e15c8168c7`

原件三段有展开记录的代码在交付中缺失，两处原始条件跳转直接进入其中一段。三张跳转表各只交首项，五项 PE 资源均缺失，包括 COM 注册和类型库。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thpvtharness.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thpvtharness.dll.c.txt)，SHA-256 `242d7d681d6c2c74a90a096e4a1b638f9c3621fa6fd48738d55665c9552d8625`
