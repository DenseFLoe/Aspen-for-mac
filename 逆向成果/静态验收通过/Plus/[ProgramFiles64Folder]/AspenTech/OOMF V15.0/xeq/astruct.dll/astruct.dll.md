# astruct.dll 静态验收通过

2026-12-03 总控对照已验证主干 `55dc050a02f0d5d9e7838cdc6105316670fd6a83` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\astruct.dll`
- 文件版本 `41.0.0.7`，大小 48,680 字节
- 原件 SHA-256 `4da3aa1a0e0a7ac6004e220836b8f8c08fed70cb12192336ec2051455f54e477`

空目录用现有可编辑汇编和 PE 配套数据组装出的 48,680 字节与本机原件逐字节一致。已核对两处旧导出遗漏、五个导出、装载结构、72 条异常展开记录和两项资源，补回主干缺失的历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [astruct.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/astruct.dll.c.txt)，SHA-256 `a3b6e1433b4561d3ca0068e4f8f0a5912c3aceba52147276b9747c29a7759f85`
- [astruct.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/astruct.dll.source.zip)，SHA-256 `6e61c6ec6736061077cfca690fcc88c7133e6ff78b031a95b4a755db7b6c944e`
