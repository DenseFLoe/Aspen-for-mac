# CLIREG32.EXE 静态验收通过

2026-12-03 总控对照已验证主干 `36e611861a32ffd44f344051b86635e44689f839` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Windows\SysWOW64\CLIREG32.EXE`
- 文件版本 `5.0.81.68`，大小 42,496 字节
- 原件 SHA-256 `4ae990c7498870c16da8eae7359b91c4469ee0f420af262592c4fe9dac318249`

补齐缺失分支、六张跳转表、对话框和字符串资源，精确恢复 685 条指令的编码。重新核对整件执行区与装载绑定。空目录从正式源码包重建，整件与安装原件逐字节一致。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-043/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-043/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [CLIREG32.EXE.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-043/CLIREG32.EXE.source.zip)，SHA-256 `1b8a935308549eaaddd377635e25c86449038fc245f8f86d18fdf378dde85a52`
- [CLIREG32.EXE.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-043/CLIREG32.EXE.static-readback.json)，SHA-256 `ffae2a08c10bd9046cd4688af35662c71808ff8acca32a4b3665c42485ccf9ad`
- [CLIREG32.EXE.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-043/CLIREG32.EXE.source.md)，SHA-256 `140b637443273110e5b9fbe5cf3dcdf70f3aff5c8b550288a9474721d0527595`
- [前次静态验收报告](CLIREG32.EXE.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.5432d0960bfc.md)
