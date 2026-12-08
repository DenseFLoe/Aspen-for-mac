# zedmo.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `2047320ff3dfe481d5f234cbfb7cc66ade386a9c` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\zedmo.dll`
- 文件版本 `41.0.0.11`，大小 1,638,440 字节
- 原件 SHA-256 `cb1d4d45be59b9789f08d90715902aaee0387f7da311b181538c35eab62ac78a`

主干漏收的伪 C 已按旧发布指纹补回本地；对照原件确认 DMO_XSCASP 到 DMO_CONVERT 的四处调用把 64 位实参写成 32 位，交付同时缺 94 项数据导出定义和两项嵌入资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zedmo.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zedmo.dll.c.md)，SHA-256 `8d14d19cd71d6fffdc83725bdd4b6b877b1ebcfcfe4c973fb223165fe7e6a57f`
- [zedmo.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zedmo.dll.c.txt)，SHA-256 `302ca9d1e50befde98fa2d81033f93cd8a86139ca3878965e8cb66138dc53fdc`
