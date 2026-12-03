# atdms2.dll 静态验收通过

2026-12-03 总控对照已验证主干 `a69c6e5f499140cab6032f3c625e4e42edddf6a2` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\atdms2.dll`
- 文件版本 `41.0.0.609`，大小 136,232 字节
- 原件 SHA-256 `905d109f1d26c62c0ee2a636cf5514895980a7f309fee2277b26aa05b59ebd29`

空目录重新组装，136,232 字节与安装原件逐字节一致。核对了完整执行区、跳转表、装载结构和原版版本资源，补回历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [atdms2.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/atdms2.dll.c.txt)，SHA-256 `c43ea67e3881828885a36a17a3320e1ed1869651da1faa64e5e7739fbdad8e24`
- [atdms2.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/atdms2.dll.c.md)，SHA-256 `4cdc96793ac0bfc3eaa62b4e9db2598ce42a09066bb0a37514a0ba3079a82db6`
- [atdms2.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/atdms2.dll.20261201-native.zip)，SHA-256 `1a50a6f2971379766f33f7f54dc96d9107843d3fb87ca4f4a646585fd3eafc30`
- [atdms2.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/atdms2.dll.static-readback.json)，SHA-256 `8a545fc8c6b0c6d7249c16ec85c234d2cadf4984883608c1a24f3ad1c33ffe90`
