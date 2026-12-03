# PipeFittingServer.dll 静态验收通过

2026-12-03 总控对照已验证主干 `accdfed040e60595d23bcdf7b4648e689a6dffea` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\AspenTech Shared\PSV Legacy Recall Server\V15.0\PipeFittingServer.dll`
- 文件版本 `41.0.0.97`，大小 134,600 字节
- 原件 SHA-256 `31d79f7040e993eaf08f9ab59a33ae4204215bbb935c021bffe2daaa3e12cc19`

用既有可编辑 IL 在空目录组装并重现布局，完整文件与安装原件逐字节一致。核对 507 个方法实现、215 个抽象声明、35 个异常区及版本资源，旧报告中的 499 项差异已有逐方法对照证据。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [PipeFittingServer.dll.cs.txt](%E5%A4%8D%E9%AA%8C-20261203/PipeFittingServer.dll.cs.txt)，SHA-256 `fa59598c48ed22d7b129a126bdd8b42947f33f1083f0eed8686f611acf3a778d`
- [PipeFittingServer.dll.cs.md](%E5%A4%8D%E9%AA%8C-20261203/PipeFittingServer.dll.cs.md)，SHA-256 `2c69e64ecf84ff1a183d12489db8f9a7a0da9a2b292d55778e518e92f31bdb18`
- [PipeFittingServer.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/PipeFittingServer.dll.source.zip)，SHA-256 `32a4a28f0878f49105e80f8086ba7201430223f973be32d671585437348a3ffc`
- [PipeFittingServer.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/PipeFittingServer.dll.static-readback.json)，SHA-256 `7eedb9d9a53c243ed3813e29f953fdfe7c83e9863e2a337f759ae2916606809d`
- [PipeFittingServer.dll.source.md](%E5%A4%8D%E9%AA%8C-20261203/PipeFittingServer.dll.source.md)，SHA-256 `b5bf701b051023b3c9039848a293673998e68c42f32f8b050389d1a96dd73ea4`
