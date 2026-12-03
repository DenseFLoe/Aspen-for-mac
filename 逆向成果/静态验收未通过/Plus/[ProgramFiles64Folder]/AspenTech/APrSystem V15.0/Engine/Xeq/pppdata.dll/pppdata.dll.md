# pppdata.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `fbcb5c0e771a09489f680df2f73af8dea0462190` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pppdata.dll`
- 文件版本 `41.0.0.609`，大小 460,328 字节
- 原件 SHA-256 `2dac3ef76a6c0aff80cb56e2f17acecb157fcfa92becc30c60abe684f980db92`

独立重编验证 12 项数据导出的布局、版本资源和五段代码。完整实现、运行数据与最终装载仍有缺口，v11 整件待核。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [pppdata.dll.version.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/pppdata.dll.version.md)，SHA-256 `79b22f0af8bf30579ad9c021b097f1207176950d34138b868d6b4cc1f22739b3`
- [pppdata.dll.accessors.c.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/pppdata.dll.accessors.c.txt)，SHA-256 `2d6346007724c769308174b03f160e4bd91d803566ffaa1f4f1f86289ac14f7b`
- [pppdata.dll.code-parts.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/pppdata.dll.code-parts.S)，SHA-256 `ba5d999a12590c7a55bf5e8364c576b720c231fb306e14280b356e00dd09cd85`
- [pppdata.dll.data.def](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/pppdata.dll.data.def)，SHA-256 `52bc3f5e6a35154a9b5a0f8e09f84c2e77660b00e6f66403057f3ce6e8fd0da4`
- [pppdata.dll.data.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/pppdata.dll.data.S)，SHA-256 `1ff9447da661f866ece3ceab19cfb9db372af0c4a0a1c1ce35d001062d5189fc`
- [pppdata.dll.version.bin](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/pppdata.dll.version.bin)，SHA-256 `56a6c05859b5a1741a2b7f624ccce5d41c5f462c6b9830cb1e1ee1ebbde83f36`
- [pppdata.dll.version.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/pppdata.dll.version.S)，SHA-256 `f59399613cf7d78453e25d856ed7407edde120decbe4db4a7b0a8ab64a926aa1`
- [前次静态验收报告](pppdata.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.baed62225ea6.md)
