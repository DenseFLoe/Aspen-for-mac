# InfragisticsWPF.Controls.Editors.XamColorPicker.dll

Plus · 21.2.20212.9 · 20261130-fx006-a01

## 验收结论

本地静态验收通过，交总控办理正式归档和发布。固定主干 `52f954d8fbc1af1b02d6262123915f3b37201b92` 的逐件总表将原件列为「待静态验收」。

- 实装原件为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\InfragisticsWPF.Controls.Editors.XamColorPicker.dll`，130,088 字节，SHA-256 `ba75f14da6c3d476ef320f2899e172349f4c0b61bc07878127d130291e8dbe6a`。
- 冻结 v2 源码和必要资源共 16 项，ZIP SHA-256 `171084ff3fdb7f045ddce8ad6c527878d369b6b097cc9adec3acc0259b1ff69d`，文件树 SHA-256 `8abc9497f7c1e3b3cbfdfa8249260aa1a4f86a254e44f607d8ec94f17b6b4462`。[冻结 ZIP](InfragisticsWPF.Controls.Editors.XamColorPicker.dll.v2.zip)
- v1 历史包只从包内 payload 复制整件 DLL。本轮从可编辑 CIL、三份托管资源和 Win32 版本资源直接组装。构建入口在新生成的 PE 上显式处理两个 COFF 标志位，`0x2102 → 0x2022`。处理只改变文件偏移 150 和 151 两个字节。[制作和输出指纹](../../../../../../../../coordinator/maker-evidence-check.json)

## 核验范围

- 核对 629 个方法定义，其中 626 个含 CIL，3 个是原有抽象声明。10,114 条指令、30,092 字节、21 个异常子句、局部签名、`InitLocals`、调用目标及 4,122 个令牌操作数都已比较。
- 23 张非空 CLR 元数据表行数一致。核对各类型和成员声明、10 个程序集引用，以及 185 个 TypeRef 和 361 个 MemberRef 的实际静态解析。独立复核从空目录构建，使用 Mono.Cecil 编制的两份规范化清单 SHA-256 相同。仅改动一条源码常量的对照只改变预期的方法。
- 对照 PE 机器类型、子系统、引导导入和重定位等必要字段。三份托管资源和一份 Win32 版本资源按名称和内容核对。BAML 内容一致，19 处 WPF 模板查找调用和对应的静态名称已核对。[独立复核及复现命令](../../../../../../../../review/REVIEW.md) · [47 项复核证据指纹](../../../../../../../../review/FINGERPRINTS.json)
- 通用核验在 PowerShell 7.6.9 下返回 `inconclusive`。逐项回查其 385 条方法差异，均对应原始令牌在指令、局部签名或异常表中的重新编号，解析后的内容一致。资源原始目录相差首个资源后的 3 个零填充字节。CLR 标志差异只涉及 `StrongNameSigned`。本次结论依据独立语义与结构证据。[通用核验差异对账](../../../../../../../../coordinator/verifier-reconciliation.json)

## 缺口和下一步

候选保留程序集公钥身份，强名称签名和 Authenticode 均未复现，原厂外部 PDB 定位记录也未复现。构建时标、MVID、物理布局及部分自定义属性的枚举顺序有差异。实际宿主装载、签名部署、WPF 界面呈现和交互留 Windows 对照阶段。本件向总控提交冻结包、报告和指纹，正式状态以总控发布回读为准。

[逐件回执](../../../../../../../../RESULT.json) · [共享工具 Issue 草案](../../../../../../../../coordinator/TOOL-ISSUE.md)
