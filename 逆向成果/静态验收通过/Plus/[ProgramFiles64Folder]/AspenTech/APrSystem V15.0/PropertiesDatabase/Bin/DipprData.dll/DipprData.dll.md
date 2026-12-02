# DipprData.dll 静态验收通过

2026-12-03 总控对照已验证主干 `17e3224a31e0ee9830fcc6ce7960450196e284c5` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\PropertiesDatabase\Bin\DipprData.dll`
- 文件版本 `41.0.0.11`，大小 59,432 字节
- 原件 SHA-256 `ec2e8bf6d3f3b3219f49e0f65823fff83542b54af510a2241f5097e207fcbea5`

复用完整可编辑 IL 与版本资源，从空目录重新组装。102 项方法声明、82 个实现、成员及外部符号绑定、29 个异常区和版本资源均通过完整静态对照。可以按托管静态等效验收归档。

总控在空目录从可编辑 IL 和资源回编，核对全部方法声明、实现、异常区、外部绑定、托管结构及 Win32 资源。回编文件保留无签名状态。报告记录原件、回编文件的不同指纹及原始 IL 与解析后绑定的对照。实际行为留待 Windows 对照。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [DipprData.dll.cs.txt](%E5%A4%8D%E9%AA%8C-20261203/DipprData.dll.cs.txt)，SHA-256 `d9aa7019f9ad0ed447784ba55e26f81a9030c0afd50b9308bb19bd4bb02ecad8`
- [DipprData.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/DipprData.dll.source.zip)，SHA-256 `1a12deaf9c15adb2b718ce709e90443a06d1aeb93cf11e226a79f23d3a99b7bb`
- [DipprData.dll.source.md](%E5%A4%8D%E9%AA%8C-20261203/DipprData.dll.source.md)，SHA-256 `c6ad73188b008d4dcf120d50c447e9f918546b67e75ee8031501e3d152b6c751`
