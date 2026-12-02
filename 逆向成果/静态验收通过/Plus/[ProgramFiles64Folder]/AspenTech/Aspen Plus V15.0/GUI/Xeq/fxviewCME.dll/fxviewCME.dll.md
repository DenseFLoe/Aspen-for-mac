# fxviewCME.dll 静态验收通过

2026-12-03 总控对照已验证主干 `edf093730123f9ac7f26522f6c8f23f9bd859763` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\fxviewCME.dll`
- 文件版本 `41.0.0.613`，大小 259,112 字节
- 原件 SHA-256 `7c3ba88809ee96fa2b154eb481100a6c757e4aabe9c8555984b51cc6bcb6555c`

复用同指纹的可编辑 x64 源码、加载结构和资源形成独立源码包。两次重建与规范化原件逐字节相同，覆盖六个 PE 节、36 个资源、26 个模板与已定位的消息绑定。

该件从可编辑指令与数据描述、装载结构和资源独立重建。剥离原件的 Authenticode 签名附加区和安全目录并重算校验和后，重建产物与规范化原件逐字节一致。签名策略、宿主实际行为及五个模板的运行调用关系留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [fxviewCME.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/fxviewCME.dll.source.zip)，SHA-256 `97a7ede4a4e81fa439dc6b701a819d257ef3eb2d4a0cd104d48502e2533221c7`
- [bindings.json](%E5%A4%8D%E9%AA%8C-20261203/bindings.json)，SHA-256 `af733f6bf9951c2edd67880b5dd407fba83569123fa13860115ca95355772fbc`
- [fingerprints.json](%E5%A4%8D%E9%AA%8C-20261203/fingerprints.json)，SHA-256 `130a932b889d797168034748269bf12f0b89440c21b67092cbad6c7cf2b5c04d`
- [five-dialogs.json](%E5%A4%8D%E9%AA%8C-20261203/five-dialogs.json)，SHA-256 `140e3feedeb96a3886b585a0d17d42541fa3f7365f55779fa904c07c0656cdfe`
- [negative-evidence.json](%E5%A4%8D%E9%AA%8C-20261203/negative-evidence.json)，SHA-256 `f5d7eab17c723712c1008d36ab87476de489927ad0b3201e40489c041f83c4c4`
- [source-provenance.json](%E5%A4%8D%E9%AA%8C-20261203/source-provenance.json)，SHA-256 `97cae58c104a78783fc9beea87c03ced422091f082196e2f2936c132b9cb4381`
- [verify-fxview.py](%E5%A4%8D%E9%AA%8C-20261203/verify-fxview.py)，SHA-256 `20b889fa17d7b3130930ee515f6d45b545fdd1ded35386916d874f994ae6cbbd`
