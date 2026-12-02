# DataSvr.dll 静态验收通过

2026-12-03 总控对照已验证主干 `ce3387bd74d6c24560891bfc8b8c4f71b5276cf7` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\DataSvr.dll`
- 文件版本 `41.0.0.110`，大小 54,824 字节
- 原件 SHA-256 `41c4a7af5bede3c92c4f13e7cc29690a53554c59857fe9d43318d12fc72d1b5f`

空目录从 GNU 汇编与非执行数据组装出 54,824 字节，与安装原件逐字节一致。执行区、入口、PE 结构和两项资源均已核对。另按旧报告完整指纹补回 W2 伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [DataSvr.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/DataSvr.dll.c.txt)，SHA-256 `8fe06136f54c3f9128253307df66e8d37cedea165a5e1d3a69eec2ae46c40d3f`
- [DataSvr.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/DataSvr.dll.c.md)，SHA-256 `19632dd05eed7726098c477ec334c499b88fde23a7b8e0e64f32c081727cfe42`
- [DataSvr.dll.20261202-native.zip](%E5%A4%8D%E9%AA%8C-20261203/DataSvr.dll.20261202-native.zip)，SHA-256 `bc012688e8a4a0dc9c72311fa75cdac0d03a7db3370dab25b6523acd91e97ddd`
