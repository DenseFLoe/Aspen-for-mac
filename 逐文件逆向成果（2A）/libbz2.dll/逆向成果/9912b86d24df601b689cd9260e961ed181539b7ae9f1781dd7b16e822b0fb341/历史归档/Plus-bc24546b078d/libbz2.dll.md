# libbz2.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `a0d3ce7dadc6c0afa1bc72a47b9017fdc76da8c8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\libbz2.dll`
- 文件版本 `原件无可读固定版本字段`，大小 457,768 字节
- 原件 SHA-256 `9912b86d24df601b689cd9260e961ed181539b7ae9f1781dd7b16e822b0fb341`

24 个导出可定位。正式伪 C 的缓冲区解压调用遗漏两个原件入参，汇编漏列 9 个原件内部直接分支目标，交付缺少 CRC 查表数据定义和 DLL 清单资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [libbz2.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/libbz2.dll.c.txt)，SHA-256 `58f3a06c3ce4cedd73c2fb840fbb4262aa35d6811490c4ec7632214b0178fb27`
