# LPMHandler.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `00bf53696f7d717a6c851e2bbbeb8b4d183a63d4` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Hydraulics V15.0\LPMHandler.dll`
- 文件版本 `41.0.0.99`，大小 238,024 字节
- 原件 SHA-256 `a83b662593b5759aba400a5a19b9752a9363325b0057e042260f2629ea14a411`

主干缺失归档说明所列伪 C 和两项原件资源。已从 W2 找回同指纹伪 C，仍需恢复 RVA 0x2aff5 的跨块控制流并说明 CRT 终止路径。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [LPMHandler.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/LPMHandler.dll.c.md)，SHA-256 `d7ebb8f1bda7a644570bc689c5c0d9ecaf1b7b6504e882681cb10269aa70713d`
- [LPMHandler.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/LPMHandler.dll.c.txt)，SHA-256 `d9067e48f8940110439174d62a11f25ceb7a382d6010dbd6839dc661d65b8fb5`
