# pppces.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `7fd530f38d7adc7df88ef841868bea2905156d33` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pppces.dll`
- 文件版本 `41.0.0.609`，大小 710,696 字节
- 原件 SHA-256 `dca809e3a484c94648d54dca4c7bf5e7e1853bc82a2c4dea38b319a4696a95e5`

补齐 80 字节报表常量、四个数据导出和版本资源，重组与原件完全相等。v12 返回通过，但六处共 284 字节仍缺代码归属或可达性证据，保留未通过。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [pppces.dll.def](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/pppces.dll.def)，SHA-256 `a582548a2573cdc0001157da395565e78cbaca40a0662f1483b5c0409b99c6a9`
- [pppces.dll.storage.s](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/pppces.dll.storage.s)，SHA-256 `d7087ed0f5a6c1526fab78c10838332afa982550edb6b0cc1f8cd150eaee0dca`
- [pppces.dll.report-table.s](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/pppces.dll.report-table.s)，SHA-256 `f966b5eb80795b9b331e5236896d3cacdb3feac9967425bc1bbc741ae370a6fb`
- [pppces.dll.layout.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/pppces.dll.layout.json)，SHA-256 `6e16c0c475a76b6967626deaa5f8e8e34db8dfe94cda7b8c99976fb6c1831236`
- [pppces.dll.version.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/pppces.dll.version.json)，SHA-256 `ab4e2a51107248cf9465a9ee1c6ee9c4e59d211f276271b3a9cd19e4ea5c32eb`
- [前次静态验收报告](pppces.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.851f6fe05af8.md)
