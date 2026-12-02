# aos_vf13.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `238ccc492e670060dc40133da6660084140c2bcf` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_vf13.dll`
- 文件版本 `41.0.0.11`，大小 156,712 字节
- 原件 SHA-256 `f9f39197c4e095005420eac80e8d7c0094254443c7d7fafdb0b1f0761b465354`

W2 汇编漏掉 at_quick_exit 明确跳转到的 CRT 导入跳板，正式交付缺两个 Win32 资源及可重建的数据和 PE 加载结构。主干伪代码链接返回 404，已从发布包找回同指纹副本，整件缺口仍成立。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_vf13.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/aos_vf13.dll.c.txt)，SHA-256 `2956b22ab091e273e47b9e92eb7545f94add77fa1cb5d84f930034ef2496ea05`
