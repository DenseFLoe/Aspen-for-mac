# ApSparseExePS.dll 静态验收通过

2026-12-03 总控对照已验证主干 `8d871ec9b64e34143bb067668e409f16ae1d003f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\ApSparseExePS.dll`
- 文件版本 `41.0.0.11`，大小 26,152 字节
- 原件 SHA-256 `604fea48a4ec05bda369b383ea0090d6a03f194a8fe459cb784253d6f4053dc1`

可编辑源码冷建后，七个映射节、两项资源、入口、导入导出和两处 RPC 回调与安装原件核对一致。原件保留签名，重建产物为无签名 PE。其余差异仅为证书目录和校验和，两边校验和分别通过复算。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ApSparseExePS.dll.20261202-static.zip](%E5%A4%8D%E9%AA%8C-20261203/ApSparseExePS.dll.20261202-static.zip)，SHA-256 `cba882b1917ba7c02186a0ab3386a43a31177c885bf1381e1229714631883e6c`
