# aos_dmo_proxy.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `a86a83be5a1bf312afd3e9462299ade87d4be263` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_dmo_proxy.dll`
- 文件版本 `41.0.0.11`，大小 140,328 字节
- 原件 SHA-256 `308ca8d74146efb5f980115662cbca986584f74d1724a5b94ad8bc39162c32e2`

补回原报告四处片段，另修复一处遗漏的函数尾、掩码和十七个只读标量。独立重汇编片段及两项资源并复跑。整件内部数据和完整 PE 联合绑定仍缺交付证据，保留静态验收未通过。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_dmo_proxy.dll.resources.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/aos_dmo_proxy.dll.resources.md)，SHA-256 `d2181239dda770e51f8b9a37df9414064c76d8cda6263c3dfce545a11cbf9d6d`
- [aos_dmo_proxy.dll.version.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/aos_dmo_proxy.dll.version.md)，SHA-256 `2f1982dac7d9085df795b863bd5311887af9db9ece7da2ac37fcca7c88bdcadb`
- [aos_dmo_proxy.dll.repair.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/aos_dmo_proxy.dll.repair.S)，SHA-256 `9243a73f29ef77a94f4200333f0bff7bbdc917d0c342c5897f7ca80202e04938`
- [aos_dmo_proxy.dll.constants.inc](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/aos_dmo_proxy.dll.constants.inc)，SHA-256 `63ea167e2491a7b43015b2c268a8435219b70469321d0801b005a2ccf8ec2b92`
- [aos_dmo_proxy.dll.resources.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/aos_dmo_proxy.dll.resources.S)，SHA-256 `6500add0ed0f94e4ae3bfe41904b2ed937df860342d824f940d3d6975a7907c4`
- [aos_dmo_proxy.dll.version.bin](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/aos_dmo_proxy.dll.version.bin)，SHA-256 `18d1ca32b4435a838e6cb092f28a85845f87fdd52ae4ef5607cbdaf97799a12f`
- [aos_dmo_proxy.dll.manifest.xml](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/aos_dmo_proxy.dll.manifest.xml)，SHA-256 `4bb79dcea0a901f7d9eac5aa05728ae92acb42e0cb22e5dd14134f4421a3d8df`
- [aos_dmo_proxy.dll.exports.def](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/aos_dmo_proxy.dll.exports.def)，SHA-256 `e971e96254427e7c48104844edf4f073f2901ee6a4b8dab95e9c56b2111caf24`
- [前次静态验收报告](aos_dmo_proxy.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.79980591339c.md)
