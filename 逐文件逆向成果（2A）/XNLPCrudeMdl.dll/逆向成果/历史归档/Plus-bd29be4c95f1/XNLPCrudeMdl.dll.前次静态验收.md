# XNLPCrudeMdl.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `92e8d595e9b369bdcf074e4aa2cee2e13e87372f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\XNLPCrudeMdl.dll`
- 文件版本 `14.0.41.0`，大小 752,680 字节
- 原件 SHA-256 `6b21313ab6303ad3c1196df97211cd2d93e0f0612cab0c411a5e4497cb3f2385`

D86 设置的正式与阶段伪 C 均遗漏两个浮点回调实参。两套 ASM 保留对应代码，但四份交付缺被构造函数引用的虚表内容、PE 导出与异常展开材料，以及 Windows 版本和 manifest 两项资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
