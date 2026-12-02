# HyCOGUI.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `a0d3ce7dadc6c0afa1bc72a47b9017fdc76da8c8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\CAPE-OPEN\HyCOGUI.dll`
- 文件版本 `41.0.0.1`，大小 455,112 字节
- 原件 SHA-256 `941a7ea9b5cfb087418bbb9fe15e4cb728343e6be97c098a6eb3e69ce05487d2`

原件和历史交付指纹核实。DllCanUnloadNow 原件 25 条指令，历史汇编只有 3 条且伪 C 误写成 abort。DllGetClassObject 的 COM 类工厂调用被误标。主干交付缺少 17 项 PE 资源（含 8 个对话框）。已从 W2 发布包核回正式伪 C。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [HyCOGUI.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/HyCOGUI.dll.c.md)，SHA-256 `fb114dc0dcea9d62f868606547bf934b6f59b13597b31ac4eb755ecafe5dd4a6`
- [HyCOGUI.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/HyCOGUI.dll.c.txt)，SHA-256 `da2cfa352ac9d64fabb3e5bbe3f7658d4bb7a4f91762f08d88dda455e5d9ecfd`
