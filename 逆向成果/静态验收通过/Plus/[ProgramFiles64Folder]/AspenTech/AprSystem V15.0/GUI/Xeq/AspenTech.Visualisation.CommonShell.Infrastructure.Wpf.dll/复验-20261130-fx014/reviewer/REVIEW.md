# AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll 独立复核

**confirmed · direct-il.v5 满足本轮无签名静态验收标准。** 独立复核人未参与制作。原件为 Aspen Plus 实装 31.0.0.5，143912 B，原件 SHA-256 为 94c08d556738edf81e300d4861102ba65a6ff059993a01097fed3438cd146d20。依据主干 1e986ea42e3cda225a380d0caa31373767f7d02f 的静态验收规则及执行规则 3.1 作出裁定。主干登记和归档由总控办理。

| 对象 | SHA-256 |
|---|---|
| 冻结源码与资源包（102757 B，11 个文件） | 56f3b5642e36fbe73f65399f1dff8b699529647c62dbb872b0c62e9351c21332 |
| 包内成员清单 | 34d7309b60fb8d21c739b4c51cf027e5bdb2890527b6321405210d08c4778244 |
| 制作 ILAsm 直接输出 | fda47c44ace00ecaae3e712e3b938582715aa9a99d560f09cf2616c1a4e1f9ec |
| 独立 ILAsm 直接输出 | 88f38baed899219cad887432249d549f8d9ba86f87307bf5dee58e709ef1411b |
| 制作最终 PE | c8b8937912a44ba260badba69b27b10f6ab31780a7a2ce03fcc70d24ee7a6ee7 |
| 独立最终 PE | 87b686e99d9c365b34e92ff1689a22d81e16d1a7c8d5c279489bca6d9988cc3d |

包内可编辑 IL 源码、两个托管资源、Win32 资源和响应文件进入固定指纹的 Framework ILAsm。独立目录先核 ZIP、逐成员字节和清单，检查入口后在空目录完成编译。/SSVER=6.0 由编译器生效。另一个构建步骤只读取本次原始输出，以 PE 结构定位两处非签名字段。对制作与复核两套输出逐字节检查，raw→最终都只改动 0x96、0x97、0xde，COFF 0x2102→0x2022、DllCharacteristics 0x8540→0x8560。两套最终件的全部二进制差异只在 COFF 时间戳和 MVID。构建入口完全不需要原件、历史元数据回放、原厂强名或 Authenticode 证书。详细证据见 intake.json、raw-final.json 与 pe.json。

## 复验结论

- 机器、PE32、COFF、子系统和版本、DLL 标志均与原件相同。最终件的 32BIT_MACHINE 和 CLI 32BITREQUIRED 均为零，满足 ECMA-335 第六版 II.25.2.2.1。LARGE_ADDRESS_AWARE 与 HIGH_ENTROPY_VA 恢复。两个生成物均为 CLI 0x1、未签名，128 字节强名保留区全零、证书目录为空。原件 CLI 0x9，有非零的强名、10280 B 证书表和 84 B 调试目录。保留原公钥及四段程序集标识。原厂身份、签名验证和调试符号未声称复现。实际装载和界面行为留 Windows 阶段核实。[ECMA-335 II.25.2.2.1](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)
- 原程序集属性 DebuggableAttribute(DebuggingModes) 已恢复到 Assembly 0x20000001，值 2，blob 0100020000000000。原/回编全部非空元数据表行数相同。345 项属性分属完全相同的 322 个宿主，逐宿主核对构造函数标识、原始值、重复数。特性物理顺序不同的宿主只有 0x20000001、0x0200000e、0x06000233、0x17000145，值与重复数一致。ILDasm 全列表补核带类型的构造参数签名，另用实体读取器核查其会注释掉的调试特性。TypeRef 210、MemberRef 406、AssemblyRef 14 的物理表及已恢复引用已核。见 attribute-rows.json、metadata.json、special.json、coverage.json。
- 98 TypeDef、857 MethodDef 全覆盖。797 个实现共 23708 B CIL，8315 条指令，34 个 EH 子句；其他 60 个均为原件既有 abstract 声明。全量带命名空间和汇编作用域的声明、指令与操作数、分支、异常、局部变量签名、访问器和覆盖方法逐件比较。方法头另比 maxstack、初始化位、IL 长度、local signature 是否为零和 EH 数。17 个指定方法在两件上均保留 InitLocals=true 及 nil local signature。全部匹配。方法、属性及事件访问器、签名、引用等语义核对依赖符号化 IL 与物理元数据并用。相同宿主的特性、访问器排序和物理 token、RVA、MVID 不作为源实现差异。
- 14 条直接 AssemblyRef 的完整身份及 32 个安装文件 SHA 均已核对。唯一 FieldRVA 绑定同一 20 B 字段和五个整型值。两个托管资源和源包输入逐字节相同，原件 24224 B 与回编 24215 B 的 CLI 资源区长度变化涉及布局/填充。已独立枚举 157 个文本键、2 个 BAML 键并比对类型和完整原始值，完整字节精确相等。两个 BAML 的 SHA、额外的 System.Windows.Controls.Ribbon, Version=4.0.0.0 资源引用及 GAC 提供者见 coverage.json。ScreenZoomDialog 的 URI、IComponentConnector.Connect、字段和四个事件回调，主题资源中的模板部件及 ViewModel.* 路径有静态记录。未呈现或复制界面。
- 原件和最终件各有一个 RT_VERSION 资源，16/1/0、代码页零、1106 B，叶内容完全相等。PE 导入均为 mscoree.dll!_CorDllMain，两个原生入口桩均为 FF2500200010，唯一非空 HIGHLOW 项均位于入口 +2，模块和方法不含未申报的原生实现。三个节的名称、权限和 CLI 其余四个目录一致；网络、宿主和运行时未参与核验。
- 链接器版本、时间戳、MVID、节起点和长度、物理 token 与堆/资源布局、入口 RVA 和导入表长度随构建变化。PE checksum 从 199677 变为零。源码语义、已验功能字段、映射后引导动作、字段数据与资源已分别核实。pe.json 及原/回编 IL 列表记录逐项观测。与早先 v4 相比，v5 修复了两处退回项。REVIEW-v4.md 与 REVIEW-v4.json 保留早先裁定。
- 固定共享 CLI 对制作侧 v5 最终件给出 inconclusive / whole_item_proof_outstanding，方法投影 359 项元数据未核实、498 项差异。其资源字节指标含布局差异。以上独立结论取自本次实体和成员实测。项目共享工具改进入口为 [GitHub #594](https://github.com/DenseFLoe/Aspen-for-mac/issues/594)。

## 复现及移交

下列命令从 review 目录运行。fresh.py 对已核过的解包成员逐一重算 SHA；新目录必须不存在，输出和临时文件都进入该目录。它重新编译，比较与冻结复核件的所有字节，按结构定位唯一允许变化的时间戳和 MVID，再以固定版 ILDasm 对照原件全 IL、两个托管资源及 Win32 资源。实测 fresh-v5-validation/fresh-proof.json 的第二次输出 SHA-256 为 06afe6e8fce059a8b2e8ae5813963f7f277f4d2e4fcb90b72fbfc67b5df6fa8d。

```powershell
py -3 -B -X utf8 v5/fresh.py fresh-v5-next
```

v5/intake.py 的三个参数依次为冻结 ZIP、ZIP SHA 和成员清单 SHA。初核完整命令见 v5/reproduce.ps1 和 v5/REVIEW.json。原始脚本 v5/reproduce.ps1 -Producer <制作最终 DLL 的绝对路径> -ExistingOutput 会重写 v5/dis/listing.*、导出资源、metadata/special/resources/pe/test-il/test-normalized/coverage/attribute-rows/raw-final 等专项文件，仅供回读初核过程。其默认形式另需 v5/out 为空或不存在。使用上方 fresh.py 可以让冻结的独立复核证据始终只读。

v5/PLAN.md 记录到件前预期，v5/evidence.json 记录证据与指纹，v5/REVIEW.json 给出机器可读裁定。输入、工具、源码或 PE 字段变化时需重新核验受影响范围。
