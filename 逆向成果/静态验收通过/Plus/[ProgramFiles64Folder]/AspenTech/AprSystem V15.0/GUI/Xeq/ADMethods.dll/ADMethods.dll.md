# ADMethods.dll 静态验收通过

2026-12-03 总控对照已验证主干 `17e3224a31e0ee9830fcc6ce7960450196e284c5` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\ADMethods.dll`
- 文件版本 `41.0.0.614`，大小 56,360 字节
- 原件 SHA-256 `c6c7ebe31063130b6b01b1b041b9920647da638667152aa5b06e091212cd3476`

正式汇编包在空目录复编，56,360 字节与安装原件逐字节一致。入口、导入导出、异常展开及两项资源复核一致。原主干缺链的 W2 伪 C 已按制作者完整指纹恢复。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ADMethods.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/ADMethods.dll.c.txt)，SHA-256 `7c5725709efbdb8b2e04012d8998c4add076c31743ee5d892912c4f193e7efa2`
- [ADMethods.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/ADMethods.dll.20261201-native.zip)，SHA-256 `f48be691d1cee6d52a7851e2825ab971571e99d075c0f62e7a701803ec55e00d`
- [ADMethods.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/ADMethods.dll.static-readback.json)，SHA-256 `ab81370a0132bd03dd8844acb2ee4b11e177d71fcced7eeaffa7e89797a3c135`
