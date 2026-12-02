# EAHEATEXCHANGER.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `a0d3ce7dadc6c0afa1bc72a47b9017fdc76da8c8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\EAHEATEXCHANGER.dll`
- 文件版本 `41.0.0.613`，大小 374,824 字节
- 原件 SHA-256 `1f58e5da5a826b026d59ab5fd537ec0cafcd82d54eb154535e12a6b38cfe6309`

旧伪 C 的三个工厂丢失分配调用，读取未初始化的分配结果。交付还缺六项初始化数据导出和两项 PE 资源。主干伪 C 链接指向的文件缺失，已从历史发布资产取得同指纹成员供复核。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [EAHEATEXCHANGER.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/EAHEATEXCHANGER.dll.c.txt)，SHA-256 `c931c6d4c1007b0e9eefddae93ce611ede6f48eae9b9137aa87cce3dcbbd74db`
