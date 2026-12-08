# Microsoft.Practices.Composite.dll 独立复核

**confirmed。** 冻结版 `20261130-f02.1` 的可编辑 IL 独立复编后，实装原件的全部 489 个方法定义、代码逻辑、声明、结构、引用绑定和必要资源均有静态证据支持。建议总控按固定主干静态口径验收。主干取数时仍为「待静态验收」，归档、裁定和发布由总控办理。源码独立回编没有得到原件的整文件 SHA-256，指南中要求逐字节匹配的路线未达成。本次只作静态读取。

## 对象与交付

- Plus 2.0.1.0，安装原件 `C:\Program Files\Common Files\AspenTech Shared\PSV Legacy Recall Server\V15.0\Microsoft.Practices.Composite.dll`，83,392 B，SHA-256 `8fb80c50fbc68dcb575af35d6702e8de68821e1d5d57d1862d78f3c8e34bf4f7`。
- 冻结候选位于本任务制作区 `producer/Microsoft.Practices.Composite.dll.20261130-f02.1.zip`，143,460 B，SHA-256 `b50263ba550f7bb15ff594a58989c15cc36bb46d814af6575ab7de629763bc38`。复核员自新目录解包，重新计算全部 17 项名称、长度和内容指纹，与制作冻结清单 17/17 一致。独立清单 `intake.json` 的 SHA-256 为 `da06a24aa6c486058438d05f38958bc73364482764fdb130d3d6c5c352e635ec`。
- 预登记见 `PLAN.md`。适用主干 `cf14dbe344f4d0edafa6e4374d4f14d74acfb025` 的规则快照为 `../task-review/main-static-acceptance.md`，独立实测 SHA-256 `d781d70caca8d0cfb3b365042b19eefce4171921ebab41adaddbdd1a3ed67fd3`。
- 审阅 assemble.py、build.py、compile.rsp、build-inputs.json、evidence/verify_static.py、compare_resolved.py 和读取器源码，并检查正式 IL 的文件指令。ILAsm 实际消耗完整可编辑 IL、1 个 CLR 资源文件和 1 个 Win32 资源文件；脚本另读取工具规格，计算资源目录及公钥材料的指纹。C# 编译另用公开密钥延迟签名、固定工具及 .NET Framework / ServiceLocation 引用。两个构建入口均不以已编译的目标 DLL、原件布局或原件元数据作输入，验证读取器在生成产物后才读取原件和产物。冻结文件中没有预编译的目标 DLL。旧试点的归档回放结果不计入本次。

## 从空目录复现

ILAsm 4.8.4161、Roslyn 4.8.0 的实参、输入指纹、退出码在四份 `il-{a,b}/assemble.json`、`cs-{a,b}/build.json`。各次输出目录先确认为空，工具工作目录、TMP/TEMP 位于复核区。每行执行命令及返回值见 `commands.jsonl`。

| 路线 | 大小 | 裸产物 SHA-256 |
| --- | ---: | --- |
| IL A | 71,168 | `6c6a6f27c020befe6992096cedda7526869e3ac095a8b6322debbb7a1c91b387` |
| IL B | 71,168 | `bb5b3bd729f6a9f6c4328a87b79c5a6bac64d2b592dd64d83b2a4daf579a88b9` |
| C# A 与 B | 各 66,048 | `c29ef6f7dea4cbcff3f042d97d8393ebbd7c5d9d5648f730853f445be21097b5` |

两次 IL 裸映像的所有差异共 17 字节，其中 1 字节在 COFF 时间戳的 4 字节范围（偏移 136），16 字节位于唯一的 MVID 槽（偏移 54972）。没有修改产物。C# 独立复编稳定，但有体方法达 439 个，原件有 428 个。原件独有签名 79 个，C# 独有签名 90 个。349 个签名配对的有体方法中，274 个解析后方法体相同、75 个不同。61 个声明有 55 个完全一致、6 个有差异。正式静态结论只适用于可编辑 IL 路线。

## 方法与结构

原件与 IL A 的定义全部按声明者、名字和完整签名一对一配对。428 个方法体的操作码和顺序、标量与分支位移、字符串、解析到的调用或字段类型、局部签名、最大栈、初始化标志以及 40 个异常区域均相同。61 个无体声明包括 57 个 abstract 及 4 个 runtime，标志、签名及参数一致。在 1,843 个令牌操作数中，1,706 个原始令牌编号改变；对照对应行记录原/新令牌、指令偏移和解析身份。10 个方法的原始指令字节完全相同。92 个类型、136 个字段、15 个常量、407 个参数、107 个属性、3 个事件、152 个访问器语义、51 个接口实现、38 个覆盖映射、22 个嵌套类型关系、18 个泛参、3 个约束、8 个 AssemblyRef 的定义或关系均得到核对。包含两个不同的 mscorlib 引用和 ServiceLocation 1.2.0.0。无隐含 P/Invoke 或 FieldRVA 数据表。两种产物的 ILDasm 明文完整方法区域经独立分组得到 489 对，487 对逐行完全相同。余下两条方法只有特性次序变化，连行的多重集都相同。各类型内部字段、方法、属性、事件的次序一致。

除程序集及下列五处外，所比较定义的自定义特性顺序一致。程序集的 24 项特性、GetRootException 与 TryResolve<T> 两个方法、Resources 类型、Dependencies 和 Modules 两个属性在各自持有者上的特性构造签名、参数和重数都保持一致。214 个实际 CustomAttribute 表记录亦核对了构造签名、原始参数和所有者类别的多重集。保留原始顺序报告。元数据枚举顺序、固定原令牌数值及 MVID 可由外部观察，本次不授予这些原始标识的相等性。

### 原件独有的 5 个 TypeRef 与 5 个 MemberRef

独立读 #~ 全部非空表，只有 TypeRef 149→144 和 MemberRef 408→403 行数变化。逐行按符号身份复核，无新增、重复身份或丢失已定义类型／方法。这十行的作用和静态可达性另见 `supplemental-reader/difference.json`、`details.json`，不能把这些行计作普通令牌重编号。

| 原 TypeRef | 原 MemberRef 构造签名 | 实际保留的有效结构 |
| --- | --- | --- |
| 0100003a OutAttribute | 0a000012 .ctor() | ListDictionary 显式 IDictionary.TryGetValue 第 2 参数 value 的 Param.Out=2，两边一致 |
| 01000043 AssemblyCultureAttribute | 0a00001b .ctor(string) | 两边 Assembly.Culture 均为空 |
| 01000046 AssemblyVersionAttribute | 0a00001e .ctor(string) | 两边 Assembly.Version 均为 2.0.1.0 |
| 0100006c SecurityAction | 0a0000bd SecurityPermissionAttribute::.ctor(SecurityAction) | 两边 5 条有效 DeclSecurity 的拥有者、Action 和权限值一致，拼写变化见下 |
| 01000073 SerializableAttribute | 0a0000d4 .ctor() | 两边 8 个相同类型保留 Serializable 标志，详情可按完整类型定位 |

原件的这 5 个 MemberRef 在全部 MethodDef 操作数及原始元数据表的显式编码引用中均没有使用者。4 个消失的属性 TypeRef 只有相应构造器引用，SecurityAction 位于第 5 个构造器的签名。所有实际 CIL 和对应声明按完整解析签名也得到比较。ILDasm 导出的原件代码无调用 Module.ResolveMember/ResolveType/ResolveMethod/ResolveField/ResolveSignature/ResolveString 或 get_MetadataToken 的指令。丢失的是历史编译器遗留的外部引用行，未发现代码、有效声明、权限或资源缺失。按外部原始 token 访问或完整枚举元数据表会观察到不同的记录集。

### 声明安全、资源及 PE

- 独立解析 5 个 DeclSecurity 权限集 blob 的属性类型、命名参数负载与长度，按原始持有者和操作配对。三个 LinkDemand、两个 InheritanceDemand 均保留。每条仅属性类型的程序集限定名在偏移 111 与 114 处两个 ASCII 字母变小写，即 PublicKeyToken 变为 Publickeytoken。命名参数有效载荷始终逐字节相同（包括含枚举类型名的那一条）。`../task-review/assembly-name-case-probe.json` 提供 Windows .NET Framework 对合成程序集名的解析旁证。没有执行或调整任何权限行为。
- 两边复提的 CLR 资源文件均 4,322 B，SHA-256 `505353e1962daa9c658939279dcbd0317300647ff155cedd20213a91550193dc`，名称、访问标志一致。Win32 版本资源 16/1/0、code page 0、1,028 B，SHA-256 `2d8aa985eec33f3342aa54da01230759d976b9a0eba01ffd9c52efa2ea151a33`。独立 ILDasm 两次导出的 .res 文件也匹配候选资源输入 `2535451a986769f4447361675173977be94276313fa0f876fa46578bfb479fc2`。
- 原件和产物同为 PE32 i386，三个节的起始 RVA 和权限相同；.text 变短，.rsrc/.reloc 的文件偏移各前移 512 字节。CLR 元数据、资源和 PE 入口重排，入口的相同 6 字节经 RVA 0x2000 同一 IAT 项调用 mscoree!_CorDllMain，唯一有效 HIGHLOW 重定位都落在该跳转操作数。资源目录和已解析资源之差只涉及布局。附加检查见 `pe-supplement.json`，还记录了 OptionalHeader.CheckSum 由 125636 变为 0。该项属 PE 映像校验和。
- 原件有 128 B 非零强名称签名区、11,712 B 证书目录和 284 B CodeView 记录。新映像保留程序集公钥和 128 B 零签名槽；CorFlags 为 0x1，原件为 0x9。新映像无证书目录和 CodeView 记录。原件签名和调试记录未回填。未验证原件证书链、签名发行身份、运行时加载、反射枚举顺序或业务行为，不作部署或行为等价裁定。

## 负例和证据复跑

独立预先选择的非安全负例只在源码副本将 TextLogger::.ctor(TextWriter) 的参数名提示字符串 `writer` 改为 `writerX`。预期与输入见 `negative-plan.txt` 与 `negative.py`。实测恰好这一个方法（原令牌 06000045）出现解析后 CIL 差异，其他 427 个方法体一致。该脚本的报告生成入口在发现差异时也能返回 0；判定读取实际差异记录。通用验收器对原件及 IL A 的退出码为 2，因本机 pwsh Add-Type 编译读取器在 Stream.ReadExactly 出现 CS1061，另有 whole_item_proof_outstanding。此处依据专项对照、完整独立 ILDasm 交叉证据及负例得出上述静态裁定。

复核区脚本使用 Python 3.12，禁用字节码缓存。在本任务根下平行的新 reviewer 输出目录运行相应脚本，冻结包、源码路径与构建依赖详见 `reproduce.py` 和 `commands.jsonl`。原复核区保留现场，复跑应使用新的同层复核目录。以下为有依赖顺序的入口。

1. 运行 `py -3 -B -X utf8 intake.py`；再运行 `reproduce.py` 和 `negative.py`。对应结果见 `cil-comparison/comparison.json`、`cs-comparison/comparison.json`、`negative-check/comparison.json` 及各目录解析明细。
2. 运行 `disasm.py`、`crosscheck.py` 与 `supplement.py`。反汇编命令及工具指纹见 `ildasm-commands.json`。另在 `independent-original` 内以同一 ILDasm 9.0.23 执行 `ildasm.exe "<安装原件绝对路径>" /utf8 /out=full-tables.txt /metadata=raw` 取得有效原件表。再运行 `details.py`、`pe-details.py` 和 `stable.py`。独立表及方法的汇总在 `crosscheck.json`、`details.json`、`supplemental-reader/difference.json`。成功的 ILDasm 导出包含全部实际方法和资源；候选的 /metadata=raw 在此中文目录返回路径错误，因此两边表计数直接从 #~ 读取，引用身份以静态元数据读取器补证。

本件下一步为总控核对固定包、独立报告及证据后办理静态归档；整件逐字节、发行签名和 Windows 行为由相应阶段单独处理。
