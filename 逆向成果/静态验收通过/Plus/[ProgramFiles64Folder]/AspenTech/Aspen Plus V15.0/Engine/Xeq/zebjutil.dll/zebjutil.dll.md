# zebjutil.dll 静态验收通过

2026-12-03 总控对照已验证主干 `f53938a3fbf4580379de460e118b162b4c685d15` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zebjutil.dll`
- 文件版本 `41.0.0.609`，大小 125,480 字节
- 原件 SHA-256 `b2f1183f9982779483043d32e778e06d903226a58b6222d908a88d5f1dfb0041`

恢复具名密度选择和只读数据、两个 64 位参数、七个导出及版本资源，交付源包从可编辑区域生成 DOS、Rich 和版信息。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zebjutil.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/zebjutil.dll.source.zip)，SHA-256 `3450534baa0c9e49ff34bacaf4eed726758ca317225d07eb5b129382a4f1db80`
- [zebjutil.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/zebjutil.dll.static-readback.json)，SHA-256 `9403c43c971be5cc62ddde37a41b9617b3d2a9a0c8b673b6e0f730a871c91a80`
- [zebjutil.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/zebjutil.dll.source.md)，SHA-256 `0dc5536a34da107c5bc92439b4dafadd2059f4d3387eeb24f8fba4ec70781c83`
- [前次静态验收报告](zebjutil.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.9050b4adde7d.md)
