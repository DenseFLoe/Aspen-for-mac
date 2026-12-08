# capeopenunit.dll 静态验收通过

2026-12-03 总控对照已验证主干 `8d871ec9b64e34143bb067668e409f16ae1d003f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\capeopenunit.dll`
- 文件版本 `41.0.0.609`，大小 402,984 字节
- 原件 SHA-256 `b30b21b0e045d1f541c38cf3cf8c0574ef7599e822bb75a78d0c51459f2194cf`

从冻结的可编辑汇编及 PE 数据包移除注释后冷组装，402,984 字节与安装原件完全一致。核对执行区、17 张内联表、导入导出、异常展开、重定位与版本资源，并按原发布包指纹补回两份历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [capeopenunit.dll~e5bc8e8521e1.c.txt](%E5%A4%8D%E9%AA%8C-20261203/capeopenunit.dll~e5bc8e8521e1.c.txt)，SHA-256 `e5bc8e8521e194c9aebbf485e08224268bcb62c48237a200bb170e6bedf540f1`
- [capeopenunit.dll~e5bc8e8521e1.c.md](%E5%A4%8D%E9%AA%8C-20261203/capeopenunit.dll~e5bc8e8521e1.c.md)，SHA-256 `638867771e9716d788b8c9f9ed2cccc8f658eb1df7aeaaaae39f125f27b36d3c`
- [capeopenunit.dll~b532ae32a8c2.c.txt](%E5%A4%8D%E9%AA%8C-20261203/capeopenunit.dll~b532ae32a8c2.c.txt)，SHA-256 `b532ae32a8c2b1f8bc5b81128e9932b3f295e9185556de2fb4bffdebd84ba28f`
- [capeopenunit.dll~b532ae32a8c2.c.md](%E5%A4%8D%E9%AA%8C-20261203/capeopenunit.dll~b532ae32a8c2.c.md)，SHA-256 `2ca47200afc062866e2de810644b9353806da57d602e134fb5ec82d0b68dfaaf`
- [capeopenunit.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/capeopenunit.dll.20261201-native.zip)，SHA-256 `58eec61ab69c5059dca456525af5fb921c25910b7e8f9484a6299195e3a59f78`
- [capeopenunit.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/capeopenunit.dll.static-readback.json)，SHA-256 `a358cb49ba287a44190124902e839f285ab39610556467dc2a88da59aa180e20`
- [capeopenunit.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/capeopenunit.dll.20261201-native.md)，SHA-256 `482f5e6c403527cbe68c89d1c8df69f63169c26d57782028625bbd381703405d`
