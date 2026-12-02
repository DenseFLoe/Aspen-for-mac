# FxObjCME.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `4611c6a278e2987299c5ba0cb01b8bd1d05bdeeb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\FxObjCME.dll`
- 文件版本 `41.0.0.613`，大小 67,112 字节
- 原件 SHA-256 `88e0c31c93e187bfaaa9a02fa261d9de044f1053145d69d852b22096e584a539`

正式汇编缺少代码实际引用的两张虚函数表和 COM 接口标识定义，主干交付缺少版本资源和清单。两项资源已从原件提取并逐字节核对，表项、分支和复验条件见同名说明。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [FxObjCME.dll.resources.md](%E5%A4%8D%E9%AA%8C-20261203/FxObjCME.dll.resources.md)，SHA-256 `2c03eee87379a31a4442f267e6d96919e2893b2751c38becbc49e1acb9bd5cef`
- [FxObjCME.dll.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/FxObjCME.dll.resources.zip)，SHA-256 `46ef6c0b433e4173626249d57f8514d780a00eec5c16d9cc74cef7bad6f9c180`
