# aos_dmo_proxy.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `238ccc492e670060dc40133da6660084140c2bcf` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_dmo_proxy.dll`
- 文件版本 `41.0.0.11`，大小 140,328 字节
- 原件 SHA-256 `308ca8d74146efb5f980115662cbca986584f74d1724a5b94ad8bc39162c32e2`

已确认正式及阶段汇编均遗漏三处求解器内部叶函数及一处 CRT 导入跳板。发布包伪 C 提供行为线索，DMO_ITERATE 的符号位掩码、版本和清单资源以及完整 PE 绑定仍缺。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
