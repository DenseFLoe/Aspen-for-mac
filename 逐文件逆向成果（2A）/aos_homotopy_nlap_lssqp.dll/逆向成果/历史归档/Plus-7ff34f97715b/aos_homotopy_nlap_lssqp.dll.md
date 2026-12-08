# aos_homotopy_nlap_lssqp.dll 静态验收通过

2026-12-03 总控对照已验证主干 `fa7fd5c7ba0296712e2c5a7e6acb5b3356ac6f43` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_homotopy_nlap_lssqp.dll`
- 文件版本 `41.0.0.11`，大小 63,528 字节
- 原件 SHA-256 `a5aa4fff7aaf8a970c54910876ab1878d6905eaa582e261a720f3bdad0c3782c`

补齐九段指令与五处诊断，复查六个映射节、装载绑定与两项资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_homotopy_nlap_lssqp.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/aos_homotopy_nlap_lssqp.dll.source.zip)，SHA-256 `2d2810e63bf1cfb908c0d2393268456196e5b97820b139c1ca25185c423f0890`
- [aos_homotopy_nlap_lssqp.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/aos_homotopy_nlap_lssqp.dll.static-readback.json)，SHA-256 `a90c4098a0c3169d103eb47de41860894c661caece2e92ebfa54e214dd187f68`
- [aos_homotopy_nlap_lssqp.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/aos_homotopy_nlap_lssqp.dll.source.md)，SHA-256 `c5d01c235cee8f6e5e2e1fd2ae635bdebfb9207e8ed86702685a5fb9df33b521`
- [前次静态验收报告](aos_homotopy_nlap_lssqp.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.91a53cfafd69.md)
