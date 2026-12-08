# PetroPropCalculator.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `00bf53696f7d717a6c851e2bbbeb8b4d183a63d4` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\PetroPropCalculator.dll`
- 文件版本 `41.0.0.110`，大小 234,024 字节
- 原件 SHA-256 `c771d6ae532c40f68541cfbe467a01b048748ba6a12062845f072825edcb0eaa`

W2 交付缺 BlendFilter 和 GaussFilter 实际写入对象的虚函数表，馏程换算所读的向量常量只有引用。现有交付还缺异常展开数据和两项 PE 资源。已从历史发布包按原指纹找回正式伪 C。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [PetroPropCalculator.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/PetroPropCalculator.dll.c.md)，SHA-256 `4785b2b451fd46bda1c0f647307f290691e62757760d84915f0fd69353bd9a70`
- [PetroPropCalculator.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/PetroPropCalculator.dll.c.txt)，SHA-256 `6f5f635c91cfff467d3ffbc6d00e474030bd504c6e0ecd0fe0c07521a7d64e1b`
