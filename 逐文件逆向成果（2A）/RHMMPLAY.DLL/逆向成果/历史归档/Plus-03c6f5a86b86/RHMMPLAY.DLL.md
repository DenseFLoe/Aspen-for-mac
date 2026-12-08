# RHMMPLAY.DLL 静态验收通过

2026-12-03 总控对照已验证主干 `e9603536cbb2950aa8bad09b128784aaf4aa02ec` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Windows\SysWOW64\RHMMPLAY.DLL`
- 文件版本 `2.0.0.0`，大小 22,528 字节
- 原件 SHA-256 `1c6a206594a3b16902a333d1933ab419598ed14a38f765a56497e5f6ecfaa355`

原失败缺失的 25 条指令、播放初始数据和八处读取位置使用的四个字符串已补齐。两次空目录精确回编均与 22,528 字节安装原件逐字节一致。已独立对照 3,220 条指令、分支目标、布局和资源；旧随件检查遗漏的标签反例已记录。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-038/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-038/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [RHMMPLAY.DLL.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-038/RHMMPLAY.DLL.source.zip)，SHA-256 `86fdd3c30a4dac7495994d6727387a3c6daed2da03e811b367fa029777c382f4`
- [RHMMPLAY.DLL.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-038/RHMMPLAY.DLL.static-readback.json)，SHA-256 `63321a316794fa166dc3a7bc3461632bc0668dba1813ca896624d6b65d9bf343`
- [RHMMPLAY.DLL.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-038/RHMMPLAY.DLL.source.md)，SHA-256 `061c39e090a80aec2f3b62c039d8905c1c73922fa804dd1562e6dec4acb165cb`
- [前次静态验收报告](RHMMPLAY.DLL.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.7ea425d50002.md)
