# zeeoconv.dll 静态验收通过

2026-12-03 总控对照已验证主干 `4611c6a278e2987299c5ba0cb01b8bd1d05bdeeb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zeeoconv.dll`
- 文件版本 `41.0.0.609`，大小 108,584 字节
- 原件 SHA-256 `14811c5620b295c43fc68d5a80f73834509aaa6b3d58bc04fc2f5bd0cbd12703`

从空目录复用正式可编辑汇编重组，108,584 字节与安装原件逐字节一致。完整指令、12 张跳转表、入口、导入导出、异常展开和版本资源均已复核。历史 W2 失效的伪 C 引用已按原发布成员指纹补齐。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zeeoconv.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zeeoconv.dll.c.txt)，SHA-256 `8b71598f3b8ed24c42cc2af8ef684cd171be1448bfcacc88d6723562db3c9491`
- [zeeoconv.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zeeoconv.dll.c.md)，SHA-256 `95fbb4a28dfafa1ebf9468ac5760a4efd7696af9b00fd575dc14b92f7f5b8ab7`
- [zeeoconv.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zeeoconv.dll.20261201-native.zip)，SHA-256 `123f16cbd228699772ae1488d4831900e2f20150fb716fb4e6f02f7a90c4ce9e`
- [zeeoconv.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/zeeoconv.dll.static-readback.json)，SHA-256 `db3d04eb1d963012cdd239ef0ac613624168ca271e71cea4e57ea6cee765c253`
