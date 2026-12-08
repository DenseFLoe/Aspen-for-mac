# ARTRxnCfg.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dade5a05a48d380fbe65512b4b81aaaf85d3c244` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\ARTRxnCfg.dll`
- 文件版本 `41.0.0.613`，大小 434,216 字节
- 原件 SHA-256 `68577e35b5b883973a6e6a297e5c675cafbb756572d59396b051a1cd15a6f313`

已按 W2 发布指纹找回主干断链的伪 C。16 个工厂入口漏掉内存分配调用，32 个数据导出、属性信息的存储定义及反应配置资源仍缺交付。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ARTRxnCfg.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/ARTRxnCfg.dll.c.md)，SHA-256 `ffd3ad4dba412eb7530d88911df1fc9d2fbddc834769cce8abff0cfdd3d13efa`
- [ARTRxnCfg.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/ARTRxnCfg.dll.c.txt)，SHA-256 `f98a95b34544a7311136ed79ed7b2b7f15eab6bdade1ca5e8f96887b5f2f8fc0`
