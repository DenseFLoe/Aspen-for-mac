# COCOMTh11.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `92e8d595e9b369bdcf074e4aa2cee2e13e87372f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\CAPE-OPEN\COCOMTh11.dll`
- 文件版本 `41.0.0.1`，大小 749,504 字节
- 原件 SHA-256 `b3375efd156b4c51f50ebb50d916122dc7b38a0f67721727643475c64a07fddb`

正式伪 C 将原件实际传入的默认路径 c:\temp 替换为 <abs-path>，两版伪 C 的 DllMain 初始化回调参数恢复失真，交付缺少 COM 注册和类型库等六项 PE 资源。已从 W2 发布包按完整指纹找回主干缺失的两份伪 C。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [COCOMTh11.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/COCOMTh11.dll.c.md)，SHA-256 `3021b862e7527d8183a8a6eaf93a528a07a5fec8041141890aeefa818ff3d16d`
- [COCOMTh11.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/COCOMTh11.dll.c.txt)，SHA-256 `14a6a16d6cfd750076f60a6be52f5726db7d45d35562dc1ce381a25347dd723c`
- [COCOMTh11.dll~7d6fdcec08ae.c.md](%E5%A4%8D%E9%AA%8C-20261203/COCOMTh11.dll~7d6fdcec08ae.c.md)，SHA-256 `c9877021d05fa96718923f615b04ff5d01eb028fc7eb0039ba6520a3bc01da69`
- [COCOMTh11.dll~7d6fdcec08ae.c.txt](%E5%A4%8D%E9%AA%8C-20261203/COCOMTh11.dll~7d6fdcec08ae.c.txt)，SHA-256 `7d6fdcec08ae5100d7361bbaa0aef3294b30280cdd531f767779969235e057d2`
