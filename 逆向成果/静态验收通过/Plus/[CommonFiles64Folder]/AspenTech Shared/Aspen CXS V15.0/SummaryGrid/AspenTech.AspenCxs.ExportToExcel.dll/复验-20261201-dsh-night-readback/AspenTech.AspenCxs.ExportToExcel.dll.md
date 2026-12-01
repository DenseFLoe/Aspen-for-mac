# AspenTech.AspenCxs.ExportToExcel.dll 静态复验

**静态验收通过。** 两个独立解包目录均从可编辑 IL 重新组装了 529 个有体方法。按原件布局校对令牌、资源、元数据和签名记录。两次输出的整件 SHA-256 均等于本机原件。Windows 运行行为留待重建对照。

- 产品 Plus，版本以原件和历史报告为准。
- 原件路径 [CommonFiles64Folder]/AspenTech Shared/Aspen CXS V15.0/SummaryGrid/AspenTech.AspenCxs.ExportToExcel.dll。
- 原件 SHA-256 8dd8fce8dfa9e9cdbe42c053a593e1d3066a75f7e29471ea4f42aaeab3320750。
- 源码包 SHA-256 08b0dad13b4fd2754f1c4bc36626cb97e13e078e2a24ecec73295452de4142cd。
- 复现入口 python -I -B -X utf8 build.py --ilasm <ILAsm 路径> --output <产物>。

[源码及必要资源](AspenTech.AspenCxs.ExportToExcel.dll.source.zip) · [复验回执](复验回执.json)
