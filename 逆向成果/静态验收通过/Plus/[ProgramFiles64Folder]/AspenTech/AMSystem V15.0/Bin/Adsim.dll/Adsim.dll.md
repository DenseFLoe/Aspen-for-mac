# Adsim.dll 静态验收通过

2026-12-03 总控对照已验证主干 `17e3224a31e0ee9830fcc6ce7960450196e284c5` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\Adsim.dll`
- 文件版本 `41.0.0.610`，大小 76,328 字节
- 原件 SHA-256 `a78a1b0acb4d9fe5edd2977f6546d7e97ca053b7197898a3b63b6db3360e1a55`

Plus 安装归属及主干待验状态已核对。从前轮可编辑源码包在空目录独立复编，产物与安装原件的 76,328 字节完全一致。已逐项核对装载结构、完整可执行节、必要资源和关键跳转，并补回历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [Adsim.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/Adsim.dll.c.txt)，SHA-256 `8ff78ac63fca707fb9802b48c84ac45f31d09ccafda5e4dd76a16f9371614bdd`
- [Adsim.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/Adsim.dll.c.md)，SHA-256 `16cf0d23969f194b1629e882a6ddc915b4c36012e1249daee55097e9c39c4d7d`
- [Adsim.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/Adsim.dll.source.zip)，SHA-256 `25d087fa01d5bfbc20677e59050e4e2792207255f4dbe7eadbf61981930dacfb`
- [Adsim.dll.ghidra.readback.json](%E5%A4%8D%E9%AA%8C-20261203/Adsim.dll.ghidra.readback.json)，SHA-256 `28ba8cf19bd6b835f2564b37f08cf75dd3956958e817a1ae9c93d3c963e1c65a`
- [Adsim.dll.main.readback.json](%E5%A4%8D%E9%AA%8C-20261203/Adsim.dll.main.readback.json)，SHA-256 `5fb971e6cc30dd08281b191a12b5a17e5e4386a578d96c284a718f5fb0addc86`
- [Adsim.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/Adsim.dll.static-readback.json)，SHA-256 `a4c78a533c865ce764d8a1999a32d459010c5a9e89e8adcc379a48b270b05e5d`
- [Adsim.dll.source.md](%E5%A4%8D%E9%AA%8C-20261203/Adsim.dll.source.md)，SHA-256 `d9f4ac63dac7e08285a22776a837c95245d512fcc1e1a67d32145ea2f0a0154f`
