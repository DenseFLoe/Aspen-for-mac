# thchaoseader.dll 静态验收通过

2026-12-03 总控对照已验证主干 `64f8c20a378139a3db35f95122068f7a38b21936` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thchaoseader.dll`
- 文件版本 `35.0.0.1`，大小 705,984 字节
- 原件 SHA-256 `be6a1e64b2c37520a5438baf8e019b3eb125ba4ef596a99754c874af55e50aba`

补齐三段 CRT 代码、两张虚表及九项 COM/PE 资源。总控从交付源码重组 705,984 字节与安装原件逐字节一致，归档全部 3,847 项与现役 v12 的正式通过报告吻合。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-060/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-060/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thchaoseader.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-060/thchaoseader.dll.source.zip)，SHA-256 `e67dc5c692118bff4db62231a938a50585f8bdae2e32a5b330ec9dedfd1263d4`
- [前次静态验收报告](thchaoseader.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.851f6fe05af8.md)
