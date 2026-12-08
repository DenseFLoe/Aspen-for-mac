# pppoly.dll 静态验收通过

2026-12-03 总控对照已验证主干 `fe2432c61344cc8b398bd5d77f4786758926998f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pppoly.dll`
- 文件版本 `41.0.0.609`，大小 157,224 字节
- 原件 SHA-256 `1c93dc1ff818ddb3acd87e23d538da05ff23f984e59b9209cf9f6e18d4db783e`

将可编辑汇编剔除机器码注释后从空目录重新组装，157,224 字节与本机安装原件逐字节一致。已复核必要资源、装载结构、完整执行区和跳转表。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [pppoly.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/pppoly.dll.20261201-native.zip)，SHA-256 `2e140169663c6c9e77e64f9b26bc89e1d3195af3f87e25831df452fafba2f8ee`
