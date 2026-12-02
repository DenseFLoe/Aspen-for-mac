# apvcomps.dll 静态验收通过

2026-12-03 总控对照已验证主干 `55dc050a02f0d5d9e7838cdc6105316670fd6a83` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\AspenTech Shared\apvcomps.dll`
- 文件版本 `41.0.0.609`，大小 43,048 字节
- 原件 SHA-256 `3746558ff0fe16f33b8ed5eb4ec4a2d9fa9c88443ed6fc84b9a02ccedfb9d29a`

去掉注释后的可编辑 x64 汇编与保留的 PE 数据重组出 43,048 字节，与安装原件逐字节相同。完整执行区、入口、分支和外部调用、COM/RPC 代理表、异常展开及唯一版本资源均有证据。主干缺链的 W2 正式伪 C 已按原记录指纹补回。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [apvcomps.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/apvcomps.dll.c.txt)，SHA-256 `9fbb3a58815c6489a1bde85942cb1ab154b96732766dff1a0f7cceee517ba574`
- [apvcomps.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/apvcomps.dll.source.zip)，SHA-256 `846a7153540319725e87f6e52eca8bfda73406b54a18a0c8f07a4c469ca3ddb6`
