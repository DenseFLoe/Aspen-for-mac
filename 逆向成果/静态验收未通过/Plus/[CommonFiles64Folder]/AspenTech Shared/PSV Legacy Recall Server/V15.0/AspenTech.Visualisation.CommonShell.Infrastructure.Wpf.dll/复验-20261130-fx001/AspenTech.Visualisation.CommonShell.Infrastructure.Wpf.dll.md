# AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll

任务 `20261130-fx001-a01`。独立复核支持该件的可编辑托管实现及必要资源通过本地静态验收，交总控审核。固定主干 `52f954d8fbc1af1b02d6262123915f3b37201b92` 中该件为待静态验收。 [固定主干规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/52f954d8fbc1af1b02d6262123915f3b37201b92/docs/static-acceptance.md)

## 来源与交付

- Plus 实装原件位于 `C:/Program Files/Common Files/AspenTech Shared/PSV Legacy Recall Server/V15.0/AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll`。FileVersion 和程序集版本均为 `31.0.0.5`，版本资源的 ProductVersion 字符串为 `V14.0`。原件 145,344 字节，SHA-256 为 `1868eafc48126f280c7a5fab8aff7fd071606e156ef9c1e6b5c37c95f67a4f43`。 [固定主干和现场核对](controller/baseline.json)
- v6 历史包提供可编辑 IL，已有同件静态资源经原件复核后沿用。制作方在 IL 恢复了 17 个空局部签名方法的 `InitLocals` 标志和历史反汇编注释掉的 `DebuggableAttribute`。构建输入是可编辑 IL、两项托管资源、一项 Win32 版本资源和 ILAsm 4.8.4161.0。旧布局回放记录是历史对照。 [制作同名说明](maker/payload/AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll.md)
- 冻结源码 ZIP 有 19 项，331,434 字节，SHA-256 为 `ef8bfcb1d23115b2242e71bf45570746a232c53446b4cba66990ae3eeb15c83e`。制作候选和独立候选均为 141,824 字节，SHA-256 分别为 `494998fb46712048650dc797c09933827453c1c2e4c8614d0abd1d64f8680703` 和 `72eae9d56ec0a64037fd7438dce4625e5b138d5e27fcd8953a215d58668c23aa`。 [冻结包](maker/AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll.editable-il.v1.zip) · [冻结指纹核对](controller/frozen-intake.json)

## 独立复核

- 从冻结包空目录直接编译。857 个方法定义（含 60 个抽象声明）、797 个方法体、31 个方法中的 34 条异常处理子句均匹配。规范化对照覆盖方法头、局部签名、分支、调用、EH 和带程序集作用域的令牌身份。27 个活动元数据表的 3,895 行语义记录相等，含 14 个程序集引用和 20 字节的字段初始化值。另一套 Mono.Cecil 静态读法同时核对 857 个方法及各 8,315 条指令。 [独立报告](review/REVIEW.md) · [方法与元数据](review/methods.json) · [Mono.Cecil 旁证](review/cecil.json)
- 两项 CLR 资源和一项 Win32 版本资源逐项字节相等。CLR 资源区域少 9 个已定位的零填充字节。WPF 核对覆盖两个嵌入 BAML 流的指纹、资源 URI、初始化方法及 7 个连接 ID 的静态映射。 [独立 PE 与资源证据](review/pe.json) · [WPF 静态声明](maker/payload/evidence/wpf-static.md)
- 制作候选与独立候选的差异落在生成的时间戳和 MVID，共 17 个实际变化字节。共享 `managed.py` 对本输入的专项结论为待核，报告的 768 条方法差异已用逐方法语义证据定位为原始令牌或局部签名编码变化。另复现默认 PowerShell 7.2.2 的 `Stream.ReadExactly` 编译兼容问题。 [独立共享工具报告](review/shared.json) · [工具 Issue 草案](maker/SHARED-TOOL-ISSUE-DRAFT.md)

## 已定位的 PE 差异和下一阶段

候选保留程序集名称、版本和公钥令牌。原件 CLR 标志为 `0x9`，候选为 `0x1`。候选的 128 字节强名预留槽为零，原件有强名签名、11,712 字节 Authenticode 证书表和 84 字节调试目录。COFF Characteristics 从 `0x2022` 变为 `0x2102`，涉及 `LARGE_ADDRESS_AWARE` 和 `32BIT_MACHINE` 位。机器类型、PE32 格式、CUI 子系统和 DLL Characteristics 一致。Windows 重建对照阶段验证授权签名、宿主程序集绑定、加载标志实际影响和 WPF 运行行为。总控按同一原件与冻结包指纹核对证据并裁定归档。 [对照证据与复现定位](RESULT.json)
