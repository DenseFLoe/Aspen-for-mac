# thvirial.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `359d3969c7dcbf0cca11140ce117c284d9789813` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thvirial.dll`
- 文件版本 `35.0.0.1`，大小 773,576 字节
- 原件 SHA-256 `c3acb259405067e4143c178349f9190953aba96011efc1279a00d114d6107a56`

W2 汇编与伪 C 均漏掉三个完整原生区间，缺两张各 16 项的内部跳转表。现有分支仍跳往缺失区间，热力计算样本的伪 C 也漏掉一条结果分支。原交付缺少的 21 项 PE 资源已从安装原件补取并校验。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thvirial.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thvirial.dll.c.md)，SHA-256 `30e193e450732dca03ee4503b241571938bde63d39b55f2bda913ec7f12acc12`
- [thvirial.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thvirial.dll.c.txt)，SHA-256 `8fbc15f9c01b27a1411f701dfab99ce22da8cb15f392de08c429287887f4d56a`
- [thvirial.dll.resources.md](%E5%A4%8D%E9%AA%8C-20261203/thvirial.dll.resources.md)，SHA-256 `88eda809263d42da00150d5a4c15f946cfe9cbbd6ad289b993ced34e8552ca25`
- [thvirial.dll.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/thvirial.dll.resources.zip)，SHA-256 `6f3cdcbd8025c1e4918c08eec5c136cbeee8e25442d1af47e5a5b85ae14b7f1f`
