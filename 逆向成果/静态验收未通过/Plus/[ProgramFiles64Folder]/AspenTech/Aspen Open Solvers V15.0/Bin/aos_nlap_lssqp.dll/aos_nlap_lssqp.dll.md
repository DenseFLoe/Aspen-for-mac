# aos_nlap_lssqp.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `fe80343e6ccefe4336d00dc3eea02d27ece11f5a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_nlap_lssqp.dll`
- 文件版本 `41.0.0.11`，大小 55,336 字节
- 原件 SHA-256 `69b6881e97ec68fa9cd8d09fe8096b5e6a51564d2e31c858511aeb13ecbb8c3f`

按原指纹恢复历史伪 C，并核对补齐两项原件资源。整件仍缺原版函数尾部和对象初始化引用的数据定义，现有汇编无法覆盖原件。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_nlap_lssqp.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/aos_nlap_lssqp.dll.c.md)，SHA-256 `ef018a8d0c6907562ba97f0885dd52817798c0667719c6ef476366b26b2a6843`
- [aos_nlap_lssqp.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/aos_nlap_lssqp.dll.c.txt)，SHA-256 `049b76112c4f6177c3b8519fbbdc2903a56753eacba214a4224fded3c9f832aa`
- [aos_nlap_lssqp.dll.VERSION-1-2057.bin](%E5%A4%8D%E9%AA%8C-20261203/aos_nlap_lssqp.dll.VERSION-1-2057.bin)，SHA-256 `e3b94a3e767e87707d796974ef6c0a1ce495ed6dab153c46a29478d095b86751`
- [aos_nlap_lssqp.dll.MANIFEST-2-1033.xml](%E5%A4%8D%E9%AA%8C-20261203/aos_nlap_lssqp.dll.MANIFEST-2-1033.xml)，SHA-256 `4bb79dcea0a901f7d9eac5aa05728ae92acb42e0cb22e5dd14134f4421a3d8df`
