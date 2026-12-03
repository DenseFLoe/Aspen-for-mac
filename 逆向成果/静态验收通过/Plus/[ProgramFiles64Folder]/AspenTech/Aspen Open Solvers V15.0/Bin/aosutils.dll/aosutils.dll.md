# aosutils.dll 静态验收通过

2026-12-03 总控对照已验证主干 `82605cd33986ab0c80d5a25747b443864cae4eb8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aosutils.dll`
- 文件版本 `41.0.0.11`，大小 77,352 字节
- 原件 SHA-256 `2c2174bfb8db6aa81db8cdef3ec1389626accd37397de964d93636ea7cd86e1e`

补齐版本和清单资源、数据导出和代码引用，重新核对六个装载节以及绑定。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aosutils.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/aosutils.dll.source.zip)，SHA-256 `1b09f885365ec4ac5d9192e5ffbd3c892191708d48d22379e8a073ec021e4082`
- [aosutils.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/aosutils.dll.static-readback.json)，SHA-256 `791d308604279abf5ed5766b516012e3c21dfdeb314308fcb264876f3d3d9a5e`
- [aosutils.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/aosutils.dll.source.md)，SHA-256 `36438ce570e901badb323ec50b4a6dceb348187651c073588b0f3548dc97d340`
- [前次静态验收报告](aosutils.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.74b10d7ec07e.md)
