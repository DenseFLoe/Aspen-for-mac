# Aspentech.EnergyAnalysis.UserInterface.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `d52b9101f856d09e03b551eccc01867023f5e83d` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\Aspentech.EnergyAnalysis.UserInterface.dll`
- 文件版本 `41.0.0.0`，大小 950,312 字节
- 原件 SHA-256 `1f5eb458ac47e4af5ab548722dc3e0e25358169ddc0c4b6fa737b45928de3747`

W2 IL 的 2,787 个指令体逐字节吻合。导出缺 219 条异常处理记录。找回并验指纹的 W2 C# 中，Excel COM 接口声明复现 CS1737。W2 还缺两份托管资源（含 35 项 WPF 界面）及 PE 版本资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
