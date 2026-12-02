# zedryer.dll 静态验收通过

2026-12-03 总控对照已验证主干 `aa1403b63b5dca2fbd8f0bab9c3a409c16460f78` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zedryer.dll`
- 文件版本 `41.0.0.609`，大小 987,176 字节
- 原件 SHA-256 `ef0eae49797cb20f42c1d264edbc967d5a6dca84a383f9fe83a2afe7237da4db`

从已有正式可编辑汇编、PE 布局及资源在空目录独立组装的 987,176 字节与安装原件逐字节一致。逐地址核对原生指令、12 张跳表、PE 入口、导入导出、异常展开、重定位和版本资源。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zedryer.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zedryer.dll.20261201-native.zip)，SHA-256 `c2f98529890cf9e59687e49b4a837e74b843c4d0447c0fdad87414d8372fe3b0`
- [zedryer.dll.readback.json](%E5%A4%8D%E9%AA%8C-20261203/zedryer.dll.readback.json)，SHA-256 `c3c27d60001efbb7219d6f59f5deec1e6503aec55d0b07af795e37312e98a127`
