# zeode.dll 静态验收通过

2026-12-03 总控对照已验证主干 `77f58d31632d6023868c710663bf0fa90b6930ae` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zeode.dll`
- 文件版本 `41.0.0.609`，大小 167,464 字节
- 原件 SHA-256 `7f4e4172ac5e270ccce793dbe60a37e21506b2b54961dd6d2dfbad6460308add`

从冻结包去掉汇编注释后在空目录复组装，167,464 字节与安装原件完全相同。核对代码、12 张跳转表、装载结构、异常展开和版本资源，并按历史指纹补回主干缺失的伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zeode.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zeode.dll.c.txt)，SHA-256 `9629bd05b01410c19b0f663ddab4606565eed9e87d5c1353badc7eb1c3652bf1`
- [zeode.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zeode.dll.c.md)，SHA-256 `35878088bbc05a53797bef7c76727fe8ba0f958ff4d0bd7e224a8fb2eb204236`
- [zeode.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zeode.dll.20261201-native.zip)，SHA-256 `dd7c4345cad08fc0ff2eb04decd66d27ab2415464c3000534de20c539f051ed4`
- [zeode.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/zeode.dll.static-readback.json)，SHA-256 `eebada2a755727ddb53b7b56c98e7f86666dab1db06aedd62317ebd137cb0411`
- [zeode.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/zeode.dll.20261201-native.md)，SHA-256 `5db1481dca23c39595f1613b30c53d031dc77f4d7ab0f6fe38001c347f122ec4`
