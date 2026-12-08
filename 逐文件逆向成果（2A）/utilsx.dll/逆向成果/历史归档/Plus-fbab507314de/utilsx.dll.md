# utilsx.dll 静态验收通过

2026-12-03 总控对照已验证主干 `accdfed040e60595d23bcdf7b4648e689a6dffea` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\utilsx.dll`
- 文件版本 `41.0.0.609`，大小 108,072 字节
- 原件 SHA-256 `2b929fa8d104b246e175fda2ce25905d6c2cb2ef5accfcfc26a1b297371bf660`

从空目录独立回编，108,072 字节与本机安装原件逐字节一致。核验 25 段旧交付遗漏的代码、四张跳转表、49 项资源和两个对话框，并补回历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [utilsx.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/utilsx.dll.c.txt)，SHA-256 `6300a26c348f57a16230e1e7cec81c7bc1a6d7cbcc6b2d9d941fefc9952159d3`
- [utilsx.dll.20261202-native.zip](%E5%A4%8D%E9%AA%8C-20261203/utilsx.dll.20261202-native.zip)，SHA-256 `cb74e1217f13ea339f79ea09b16d3d77e675347c46fb385e3eea56143cb25d2b`
- [utilsx.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/utilsx.dll.static-readback.json)，SHA-256 `ef227231637f03325a9427a599e965430823a0f6da753a1b69537fd9e165eef8`
