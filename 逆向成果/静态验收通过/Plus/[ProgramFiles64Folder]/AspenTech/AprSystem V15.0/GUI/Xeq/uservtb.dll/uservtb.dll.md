# uservtb.dll 静态验收通过

2026-12-03 总控对照已验证主干 `6db2c329ef089f7860cc6bcabaa597d04a9e0fa7` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\uservtb.dll`
- 文件版本 `41.0.0.614`，大小 69,672 字节
- 原件 SHA-256 `06c06959615e592369884448fad0bed678ede6b7a643d5d8016ccf6f17298fcf`

复用已核验的 11 个源码包成员，移除汇编注释后独立复编的 69,672 字节与安装原件逐字节一致。已核对四张分派表、异常落点、PE 结构及两项资源，并按完整指纹补回主干旧说明缺失的两份 W2 历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [uservtb.dll~cba04939d64c.c.txt](%E5%A4%8D%E9%AA%8C-20261203/uservtb.dll~cba04939d64c.c.txt)，SHA-256 `cba04939d64c98d48c316f48385c9b3d7de4bbbe908ba922986d65cb7b5a51ba`
- [uservtb.dll~f3347acc2de1.c.txt](%E5%A4%8D%E9%AA%8C-20261203/uservtb.dll~f3347acc2de1.c.txt)，SHA-256 `f3347acc2de15effc1ea8e3a3106ab0b2c555914aab6e5ff29ba69a29eacd08a`
- [uservtb.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/uservtb.dll.source.zip)，SHA-256 `f85cfa7aed7d16d677d5d988b30e9390d0e60cd37c13efcca728f61ad22b377d`
