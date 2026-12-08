# Xmlread.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `d52b9101f856d09e03b551eccc01867023f5e83d` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\XML\Xmlread.dll`
- 文件版本 `41.0.0.21`，大小 1,000,392 字节
- 原件 SHA-256 `50a469d51717cbef97b76e44285008469424fddddbefa539c7a460dca23db3c4`

两份 W2 反汇编各有 20 条原件直接转移指向 19 个未交付的可解码目标。两份伪 C 各有 11 处未恢复跳转，涉及宽字符读取的结束返回。另缺版本资源与应用程序清单。主干缺链的两份历史伪 C 均已按完整指纹找回。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [Xmlread.dll~9f77673f1d1f.c.txt](%E5%A4%8D%E9%AA%8C-20261203/Xmlread.dll~9f77673f1d1f.c.txt)，SHA-256 `9f77673f1d1f66e00b56fa31ba53baaf4e8a61d839f32444e76df418a43d6fe1`
- [Xmlread.dll~baf9cb62a330.c.txt](%E5%A4%8D%E9%AA%8C-20261203/Xmlread.dll~baf9cb62a330.c.txt)，SHA-256 `baf9cb62a3307872d8aa67ab1784e1f9569a190842c211502f0c105f66dfce1f`
