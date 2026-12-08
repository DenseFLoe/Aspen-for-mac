# GasProps.dll 静态验收通过

2026-12-03 按 GitHub 主干 `a33baec334b2f4e54e54c29e29237c1a4b9ccee7` 和本机原件复查。

- 产品归属 `Plus`
- 本机原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\GasProps.dll`
- 文件版本 `41.0.0.110`，大小 105,000 字节
- 原件 SHA-256 `2b211aa1d6cd866cc7d7d0d1b4266cd0d9bb8d58bf66ce0e35cc1095e72a1e01`

可编辑 AMD64 汇编、独立资源和 PE 布局从正式包空目录复建，105000 字节全部等于安装原件。逐项核对导出入口、16 项符号分派、异常展开、资源和布局。

总控在空目录读取正式包，从可编辑汇编和必要资源重建 PE。重建结果与本机原件逐字节一致。已核对代码、PE 结构和资源证据。Windows 实际行为留待重建对照阶段。

- [总控复核证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E5%A4%8D%E6%A0%B8.json)
- [实施复查与复现步骤](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [GasProps.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/GasProps.dll.source.zip)，SHA-256 `c9106bcefd8ab140e856a1397bd72dfdaecc680bc67648f750e547b25ac5a100`
- [cold-static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/cold-static-readback.json)，SHA-256 `74bf9030094c125ebf0d251b72c85b0fe55c97fb24cb30838701fae97acaeb38`
- [ghidra-static.zip](%E5%A4%8D%E9%AA%8C-20261203/ghidra-static.zip)，SHA-256 `b216844046b081618c6a07d79189d371ac567f4e4feb9b524a8e57894e26dac8`
- [legacy-and-original.json](%E5%A4%8D%E9%AA%8C-20261203/legacy-and-original.json)，SHA-256 `e8b925b4ffe4d902121503b9a439d088fde34b614744e9766b92a6ddc728808f`
- [main-readback.json](%E5%A4%8D%E9%AA%8C-20261203/main-readback.json)，SHA-256 `289c2cc093921ad652fe8ccef3a1d2ef91b53c00453f74ca5f6fe593b99baf01`
- [source-members.json](%E5%A4%8D%E9%AA%8C-20261203/source-members.json)，SHA-256 `97acc6cf06dbd2f0bf68b516972fad3b6e860cb396ffff1c83f156deac428dcc`

原目录的来源报告和历史交付随对象迁移。
