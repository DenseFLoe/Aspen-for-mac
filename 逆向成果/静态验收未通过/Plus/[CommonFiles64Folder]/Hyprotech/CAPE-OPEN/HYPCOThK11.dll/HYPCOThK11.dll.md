# HYPCOThK11.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `d52b9101f856d09e03b551eccc01867023f5e83d` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\CAPE-OPEN\HYPCOThK11.dll`
- 文件版本 `41.0.0.1`，大小 837,576 字节
- 原件 SHA-256 `4bc95248b883a39934a01611269b7a08cb3a8117bad7c6f7746ee0ec680d2dfb`

原件有 10 个 PE 资源，现有正式交付缺少这些资源，包括 COM 注册脚本及类型库。已从 W2 发布包按完整指纹恢复主干缺链的正式伪 C，代码入口和关键路径已抽核。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [HYPCOThK11.dll~55d1c943a4c9.c.txt](%E5%A4%8D%E9%AA%8C-20261203/HYPCOThK11.dll~55d1c943a4c9.c.txt)，SHA-256 `55d1c943a4c90f3a5ad7eb92b3587bf369ca06ad66d3281f66ff6d3689c10786`
