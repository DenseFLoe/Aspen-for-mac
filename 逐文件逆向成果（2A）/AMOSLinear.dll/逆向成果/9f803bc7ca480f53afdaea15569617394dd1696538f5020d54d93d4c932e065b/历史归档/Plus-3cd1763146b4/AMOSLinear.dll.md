# AMOSLinear.dll 静态验收通过

2026-12-03 总控对照已验证主干 `9050b4adde7deea6b0c91cfeab8080d3b9a4d1b1` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\AMOSLinear.dll`
- 文件版本 `41.0.0.1`，大小 91,688 字节
- 原件 SHA-256 `9f803bc7ca480f53afdaea15569617394dd1696538f5020d54d93d4c932e065b`

从可编辑 CIL、x64 指令和可检查的 CLR/PE 表重建原始布局，复验七条 ImplMap、114 个 CIL 方法、12 个原生实现、外部声明、两项 Win32 资源和加载绑定。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AMOSLinear.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/AMOSLinear.dll.source.zip)，SHA-256 `8c1d50169280ff26a8fd150ad207b0f107db04534c36679eeff5f7402db950e3`
- [AMOSLinear.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/AMOSLinear.dll.static-readback.json)，SHA-256 `725d4d50f755797a0871ec51ad73d9379929895ca62d7b13f8662f3de5f3b8b1`
- [AMOSLinear.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/AMOSLinear.dll.source.md)，SHA-256 `41093fb8bb85060fcfd7e773dec6f9f5272732c225c9464f2222a16a3b74e1e4`
- [前次静态验收报告](AMOSLinear.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.fa7fd5c7ba02.md)
