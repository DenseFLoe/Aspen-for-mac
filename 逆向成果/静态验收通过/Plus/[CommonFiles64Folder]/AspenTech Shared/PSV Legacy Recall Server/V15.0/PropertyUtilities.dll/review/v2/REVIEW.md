# PropertyUtilities.dll 独立复核（V2）

**结论：按主干逐件标准通过静态等效复核，建议总控接收 V2。** 原件来自 Aspen Plus 安装产品登记的 Common Files / AspenTech Shared / PSV Legacy Recall Server / V15.0 目录。实装版本 41.0.0.33，302,536 字节，SHA-256 为 `41c39ee4913352ba0e5f43cede09285ca94880f1fdc6c7be500381cb7baea88c`。主干再次核对至 `667686f5a00a38e923c2f256c4992ac50f0e89b7`，规则 blob `c96bbb63b42f9233b9915e473086b3e36d1fc49f` 未变，原件仍在待静态验收。

| 复核对象 | 独立结果及定位 |
|---|---|
| 冻结包 | production/v2/PropertyUtilities.dll.static-candidate.v2.zip，SHA-256 `8d64ac7d288d4dc4d4e47014d9cab1aa14c2e53144f2faec0d6687e9683fa1ed`；交付树 `2346e26e06d629eeca980ba7ca0578981a4b40c5275c0d5fb39f6168f68d3aee`，24 项逐成员核实，见 INTAKE.json。对 V1 增加 3 项、修改 11 项、删除 0 项。原始可编辑 IL、Win32 .res、程序集权限字节与 V1 同指纹，变更清单见 REVIEW.json |
| 产品归属 | 重新静读已安装 MSI 与注册 KeyPath。Plus 组件 {FE3DB25A-59E1-4B3D-B3FA-1FC7B768F7AC} 本地安装状态 3、特性 ASPENPLUS410.BaseHidden，登记 File、原件实装路径及 SHA-256 均对上。Hydraulics 路径另一个组件用 SHA-256 2beb41f3… 区分，独立 Properties 安装包没有同名 File 行。见 msi.stdout |
| 净室复现 | 两个空输出目录以冻结可编辑 IL、.res、权限和空局部指令补表为输入，运行校验过指纹的 cvtres 和 ILAsm。每次生成 307,200 字节，A 为 `74cfbd7c899159ffc824a17d864f1c81b250c6bab16e193db81bffa4e1e1d097`，B 为 `53de3c9e7ca7d9a603b8413a254b71fea43696a97f295373c87b621043a64c72`。两份本次构建之间仅 MVID 与 COFF 时间戳范围有差异，共 17 字节。见 build-{a,b}/build.json、paired-pe.json |
| V1 缺口 | 从独立导出的原件带令牌 IL、实装 PE 和已有可编辑源码重新推导补表，41 条完整记录及各项指令均与冻结补表相等。独立读取器按原件 MethodDef 定位，原先有差异的 41 个方法在两次 V2 回编中均为 fat→fat、局部签名为零，完整 12 字节头逐字节相同。全部 1,436 个方法的方法头宽度与标志也一致。见 derived-init-locals.json、METHOD-HEADER-RECHECK.json |
| 方法及异常 | Mono.Cecil 独立解码原件与两份回编的 1,436 个 MethodDef。方法令牌、完整签名、声明和实现标志、900 个方法体（103,838 CIL 字节）的指令、操作数、分支目标、局部、InitLocals、MaxStack、181 个异常区间及捕获类型的逐方法投影均匹配。536 个原始无体声明保留。COM 槽 06000594 IFlashControl::_VtblGap1_10 为无体 runtime 方法，Flags=0x1806，ImplFlags=0x0003。见 cecil-{original,a,b}.json |
| 元数据 | 112 个 TypeDef、2,390 个字段、388 个属性、1 个事件、25 个 ImplMap。微软 ILDasm 全读回 56,803 个指令或声明行，可编辑文件与原件零差异。回编对照经同一所有者内属性/访问器排序及同一权限类型文本显示归一后零差异。12 个 AssemblyRef 和 207 个含属主的 CustomAttribute 对照吻合，程序集 DebuggableAttribute 内容摘要为 6ab16841…，原始 DeclSecurity 的 Action 8、程序集属主和 158 字节权限集合摘要 d4438442… 相同 |
| 三条辅助引用 | 独立读取 TypeRef 和带完整签名的 MemberRef。原件额外含 SecurityAction、SecurityPermissionAttribute 和采用前者参数的属性构造函数。三条旧令牌未用作 CIL 操作数，带令牌的原件 IL 仅在 DeclSecurity 的表示中引用权限属性类型。V2 保留相同原始权限字节与 mscorlib 程序集绑定。见本版 facts-{a,b}.json、cecil-{original,a,b}.json 和前一版同一原件的 original-tokens/listing.il |
| PE 与必要资源 | PE32 x86 IL-only，COFF 0x2022，DllCharacteristics 0x8560，子系统版本 6.0，CLR 标志 0x9。唯一 PE 导入 mscoree.dll!_CorDllMain，无原生导出、托管资源、FieldRVA。Win32 VERSIONINFO (16/1/0) 的代码页 0、926 字节与 SHA-256 `3e7c6fb993a541dde0343fbcccb020ac9e72c2249b99e575b994e5599d9e8b06` 均匹配。各自导出 .res 与冻结源码 .res 三方一致 |
| 签名与范围 | 程序集名称、版本 41.0.0.0 及公钥标记 147cf9cc87270c93 相同，原件有非零 128 字节强名槽及 11,720 字节 Authenticode 证书。回编强名槽全零，证书目录为空。回编与原件的 MVID、时间、节布局、RVA、校验和、文件长度等可变。本件确认代码、结构、声明及必要资源的静态等效；实机签名、绑定、COM 及正常调用留给 Windows 阶段 |
| 通用工具与改进 | 本版通用 verify.py item --rebuilt 返回 2，pwsh 7.2.2 下 ManagedEvidence.cs 缺少 Stream.ReadExactly。证据在 item.stdout；裁定来自其他实测入口。候选包 evidence/TOOL-ISSUE.md 是实测草案。V1 独立复现旧 Framework ILAsm 改写 COM 槽为 0x1c46、Core ILAsm 直收 .res 报 0x80070714。V2 的 cvtres→Core ILAsm 结果保留原槽和 VERSIONINFO，且空局部补表恢复全部头标志 |

**复现。** REVIEW.json 的 reproduction_in_order 给出准确参数。使用相同层级的新复核目录、冻结 V2、已核原件和已绑定的 V1 原件导出记录。按序运行 intake.py、run.py 的 msi/a/b/item 子命令、cecil.ps1、audit.py、derive.py；输出目录必须为空。本次使用的工具指纹、完整命令、编译输出及多份比较证据保存在本目录。全程静态读取原件与两份回编。

**下一步。** 总控按上述原件、V2 包和树指纹核对并办理正式归档、工具 Issue 和主干回读。V1 的逐方法记录保留为修复前证据。

