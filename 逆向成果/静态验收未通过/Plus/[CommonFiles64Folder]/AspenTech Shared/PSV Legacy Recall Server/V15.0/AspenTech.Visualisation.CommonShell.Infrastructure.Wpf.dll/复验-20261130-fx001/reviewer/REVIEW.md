# AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll 独立复核

**建议总控将冻结包对应的整件可编辑托管实现判为静态验收通过。** 主干固定在 52f954d8fbc1af1b02d6262123915f3b37201b92，当时该件为待静态验收。此次为本地独立结论。对照物是 Plus 实装的 PSV Legacy Recall Server/V15.0 同名 DLL，145,344 字节，FileVersion 与程序集版本 31.0.0.5，产品版本资源文本 V14.0。

| 对象 | SHA-256 |
| --- | --- |
| 原件 | 1868eafc48126f280c7a5fab8aff7fd071606e156ef9c1e6b5c37c95f67a4f43 |
| 冻结源码 ZIP | ef8bfcb1d23115b2242e71bf45570746a232c53446b4cba66990ae3eeb15c83e |
| 制作候选 A | 494998fb46712048650dc797c09933827453c1c2e4c8614d0abd1d64f8680703 |
| 独立复编 | 72eae9d56ec0a64037fd7438dce4625e5b138d5e27fcd8953a215d58668c23aa |

## 构建和原件级覆盖

开包前的预案见 REVIEW-PLAN.md。冻结包 19 个成员均已复算大小、CRC 和 SHA-256，其中 18 项与包内清单逐字对应，清单自身的 SHA-256 由 package-check.json 登记。直接审读 build.py，仅从包目录复制编辑用 IL、两项 CLR 资源和 Win32 .res 到新建的空 b 目录，再调用系统 ILAsm 4.8.4161.0，无后处理。源码声明的两个嵌入资源与提供的输入同名。制作区和复核区输出均为 141,824 字节。按 PE 结构定位后，全文件只有 COFF 时间戳和 MVID 范围内的 17 个字节不同。历史候选 IL 来源成员及 v6 包和旧报告的指纹已另行核对，旧布局回放没有参与本次构建与裁定。

| 对照 | 原件及复编实测 | 可定位证据 |
| --- | --- | --- |
| ECMA-335 | 27 个非空表、3,895 行通过源文件各自的语义比较。含 98 个类型、274 个字段、360 个属性、7 个事件、519 个方法语义关联、36 个显式实现、345 项特性、14 项程序集引用 | methods.json 的 tables |
| CIL 与声明 | 857 条声明与签名全部匹配，60 条无体方法均被原件声明为抽象方法。797 个方法体经比较时内存归一化 3,368 个操作数令牌后逐字节一致，包含方法头、局部签名、分支、异常段和处理边界；31 个方法共 34 条异常子句 | methods.json 的 methods，以原件/候选 token 交叉定位 |
| 独立解码器 | Mono.Cecil 0.11.6.0 在不解析外部程序集、不执行映像的条件下分别解码，按完整方法名配对，并比较 857 组方法的静态投射。双方各 8,315 条指令和 34 条异常子句；逐条核对操作码、偏移、操作数、分支及 switch 目标、声明标志、局部、maxstack 和 EH，0 项方法投射差异 | cecil.ps1、cecil.json |
| 初始化与资源 | 单一 FieldRVA 20 字节摘要一致。两项托管资源的标志、身份、大小及载荷 SHA-256 一致。含 157 个普通资源键和 2 个 BAML 成员。Win32 仅有版本资源 16/1/0，代码页 0、1,106 字节，两次候选与原件载荷同 SHA | shared.json、methods.json、cecil.json、wpf.json、pe.json |
| WPF | ScreenZoomDialog.InitializeComponent 的资源 URI 和 LoadComponent 调用位于已核方法。IComponentConnector.Connect 的 7 个分支目标双方均为十进制 41、65、106、119、132、145、181。启动、动态控件实例化和界面绘制留给 Windows 对照 | methods.json、cecil.json、冻结包 evidence/wpf-static.md |

## 结构差异和后续

程序集清单两边均为 Version=31.0.0.5、Culture=neutral、PublicKeyToken=b05689b39deefbcd。候选为未签名本地汇编，CLR Flags 从 9 变为 1，强名预留 128 字节全零。原件含 11,712 字节证书表和 84 字节调试目录，候选两者为空。两者均为 I386/PE32、相同子系统和 DllCharacteristics 0x8560、无 CLR 入口及 32BITREQUIRED。COFF Characteristics 从 0x2022 变为 0x2102，LARGE_ADDRESS_AWARE 和 32BIT_MACHINE 两位改变。对恢复的托管实现、声明和嵌入内容已有全项比较。宿主绑定、签名策略、进程位数或大地址行为以及 WPF 动态行为仍待授权 Windows 阶段在真实宿主中复核。本轮没有宿主互换性或真签名结论。

原件 CLR 资源目录有两处零填充，分别为 6、3 字节，候选按成员紧凑排列。PE 时间戳、MVID、调试和签名产物以及资源布局的核对位置见 pe.json。整件 DLL 文件哈希不同已绑定到各自样品。源码编译使用 Python 和系统 ILAsm；包内可选的语义比较脚本另外依赖本项目四个固定哈希的历史解析模块，独立旁证另需 Mono.Cecil，其位置和指纹见 REPRODUCE.md、review.json。

共享工具改进草案已按同一原件与独立候选复现。PowerShell 7.6.9 上 managed.py 原样给出 inconclusive。768 个方法差异中，669 个仅 il_sha256 改变，99 个同时报 locals_signature。资源目录摘要和 FieldRVA 的索引排列也被检出；强名位是真实差异。默认 7.2.2 上在 ManagedEvidence.cs 第 217 行因 Stream.ReadExactly 报 CS1061。以上足以支持草案中的复现说明。建议的规范化判据尚未实现或验证，需另以等价布局和单项真实差异验证。后续由总控登记、发布和跟进草案。
