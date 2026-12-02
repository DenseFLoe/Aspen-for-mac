# aos_homotopy_nlap_lssqp.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `6db2c329ef089f7860cc6bcabaa597d04a9e0fa7` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_homotopy_nlap_lssqp.dll`
- 文件版本 `41.0.0.11`，大小 63,528 字节
- 原件 SHA-256 `a5aa4fff7aaf8a970c54910876ab1878d6905eaa582e261a720f3bdad0c3782c`

两份主干反汇编共同漏列原件九段指令，共 218 字节，含快速退出条件分支的转接目标。历史正式伪 C 有五处诊断文字不一致。已补入并逐字节核对两项 PE 资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_homotopy_nlap_lssqp.dll.VERSION-1-2057.bin](%E5%A4%8D%E9%AA%8C-20261203/aos_homotopy_nlap_lssqp.dll.VERSION-1-2057.bin)，SHA-256 `3c656fd65b14b76a02d65b0c162c9b779b3a50d63124f62b63ad29e2f80cf281`
- [aos_homotopy_nlap_lssqp.dll.MANIFEST-2-1033.xml](%E5%A4%8D%E9%AA%8C-20261203/aos_homotopy_nlap_lssqp.dll.MANIFEST-2-1033.xml)，SHA-256 `4bb79dcea0a901f7d9eac5aa05728ae92acb42e0cb22e5dd14134f4421a3d8df`
