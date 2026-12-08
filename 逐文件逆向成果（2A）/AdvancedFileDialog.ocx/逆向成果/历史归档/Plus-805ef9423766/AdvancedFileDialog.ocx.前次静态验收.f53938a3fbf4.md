# AdvancedFileDialog.ocx 静态验收未通过

2026-12-03 总控对照已验证主干 `fe2432c61344cc8b398bd5d77f4786758926998f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\AdvancedFileDialog.ocx`
- 文件版本 `41.0.0.614`，大小 205,864 字节
- 原件 SHA-256 `1a967ca0241cb5986b9b155007465eb38afa256af7e73a9fffd539d144ab20a0`

已补回原 C#。269 条实际 IL 指令逐条匹配，旧清单误把 199 个原生方法列成 IL，另外 66 个有异常段的实际 IL 方法缺区间和子句。原生 COM 绑定、初始化数据及必要资源仍缺可重建交付。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AdvancedFileDialog.ocx.cs.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/AdvancedFileDialog.ocx.cs.txt.zip)，解包后 SHA-256 `dc0303367fe1fb456c4335146b9e9013b2b6291fd83426000c7805caecdb3cdd`
- [AdvancedFileDialog.ocx.cs.md](%E5%A4%8D%E9%AA%8C-20261203/AdvancedFileDialog.ocx.cs.md)，SHA-256 `8e02c8adaba6f71ce5a5c77a9cfe23a7eff24858a0028c3b093a26d8f448788b`
