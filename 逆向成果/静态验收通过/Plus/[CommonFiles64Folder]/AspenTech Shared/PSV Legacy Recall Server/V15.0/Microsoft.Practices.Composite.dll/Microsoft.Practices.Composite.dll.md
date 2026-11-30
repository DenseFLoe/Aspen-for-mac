# Microsoft.Practices.Composite.dll

Aspen Plus 安装版 2.0.1.0。原件位于 `C:\Program Files\Common Files\AspenTech Shared\PSV Legacy Recall Server\V15.0\Microsoft.Practices.Composite.dll`，83,392 字节，SHA-256 `8fb80c50fbc68dcb575af35d6702e8de68821e1d5d57d1862d78f3c8e34bf4f7`。在主干 `cf14dbe344f4d0edafa6e4374d4f14d74acfb025` 的逐件总表为「待静态验收」。

**本地结论为静态等效，建议总控验收。** 制作及独立复核分别从可编辑 IL 两次组装裸 DLL。独立复核对齐全部 489 条 MethodDef，其中 428 条有体方法的指令、解析后的操作数、局部变量签名、最大栈和异常区域一致，61 条无体声明的签名和标志一致。复核以另一套 ILDasm 输出交叉检查，并用只改变一个普通字符串操作数的反例验证差异能定位到相应方法。

恢复范围还包括 92 个类型、136 个字段、107 个属性、3 个事件、18 个泛型参数、38 条覆写映射、51 条接口实现、8 项程序集引用，以及托管资源、Win32 VERSIONINFO、PE 入口与 IAT/重定位关系。实装 ServiceLocation 绑定身份在 IL 比较中保留。托管资源为 4,322 字节，其 SHA-256 为 `505353e1962daa9c658939279dcbd0317300647ff155cedd20213a91550193dc`。Win32 VERSIONINFO 原始数据和回编数据均为 1,028 字节，SHA-256 为 `2d8aa985eec33f3342aa54da01230759d976b9a0eba01ffd9c52efa2ea151a33`。

## 构建来源

- 2026-11-29 的 32 成员试点 ZIP（SHA-256 `6171b75f69b74ff7ffc93c7c437b261e6c8e683f13e1f4271c68fd25a4d494cb`）的入口读取归档里的旧编译 DLL，随后做容器回放。自检实测退出 0、零违规。试点入口和工具实测见 `task-review/pilot-provenance.json`、`task-review/pilot-audit.json`。历史 v6 ZIP（SHA-256 `49073d92713c4e6ca3a702fb2968393c82b56f7900c62a1bcef7511af0bf65b8`）是只读参照。
- 本轮正式入口 `assemble.py` 从已冻结的可编辑 IL、托管资源和 Win32 `.res` 构建。源码基于已归档的 ILDasm 9.0.23 文本，恢复原件已有的程序集级 `DebuggableAttribute` 指令，使用 `ILONLY` 表达裸输出状态，并用 `/HIGHENTROPYVA` 对齐原件标志。ILAsm 4.8.4161 直接生成裸 PE。构建入口无原件、旧编译 DLL、布局配方或签名块输入。
- C# 源码随包供阅读和后续恢复。Roslyn 4.8.0 的两次裸输出指纹均为 `c29ef6f7dea4cbcff3f042d97d8393ebbd7c5d9d5648f730853f445be21097b5`。按完整签名配对的 349 个方法体中有 75 个解析后 CIL 差异，另有原件 79 个和候选 90 个方法签名未配对。正式静态结论使用可编辑 IL 路线。

## 差异及核对方法

| 项目 | 解释与证据 |
| --- | --- |
| 令牌和布局 | 1,706 个 CIL 操作数令牌改号。逐项解析结果一致，局部签名和异常区域也按各自表内目标核对。PE 内的 section、RVA 与表物理排布按新映像重新生成。 |
| 5 个 TypeRef 与 5 个 MemberRef | 独立复核定位为 `OutAttribute`、`AssemblyCultureAttribute`、`AssemblyVersionAttribute`、`SerializableAttribute` 及对应构造器，另有 `SecurityAction` 与 `SecurityPermissionAttribute::.ctor(SecurityAction)`。原件的 5 条 MemberRef 无表内直接引用或 CIL 用例。相应的 1 个 Param.Out、8 个可序列化类型、Assembly 版本和区域、5 条声明安全记录均保留。 |
| 重复裸输出 | 两个复核产物均为 71,168 字节，变化限于 COFF 时间戳与 MVID。脚本按 PE 和 CLR 结构定位这两项，裸输出保持原样。 |
| 自定义特性 | 214 项实际 CustomAttribute 的覆盖、构造签名及参数经核验。程序集级及两个方法、一个类型、两个属性有特性排序变化，同一目标上的特性内容一致。具体位置详见独立复核及包内同名说明。 |
| DeclSecurity | 5 条记录的父项、操作、权限类型及参数相同。属性类型限定名的键由 `PublicKeyToken` 变为 `Publickeytoken`，每条两个 ASCII 字节。Windows .NET Framework 4 的合成程序集名解析对该拼写给出相同身份，改 token 值的对照给出不同身份。实测见 `task-review/assembly-name-case-probe.json`。 |
| 容器与发行信息 | 原件有 128 B 非零强名称签名、11,712 B 证书目录、CodeView 调试记录及 PE 校验和 125636。裸 PE 保留公钥身份，签名区全零、CLR 标志从 `0x9` 变为 `0x1`，证书与原 CodeView 缺席，校验和为 0。Windows 加载、签发和反射枚举次序的实际观察留待 Windows 对照阶段。 |

独立复核的通用验收器在默认 PowerShell 7.2 下因 `Stream.ReadExactly` 缺失退出 2。本任务用 PowerShell 7.6.9 复跑，读取成功后仍返回待核，报告的 418 个原始方法指令指纹差异与专项逐令牌解析报告的 418 个重编号方法完全对应，令牌集合差为零。通用工具的结论保留于 `task-review/verify-pwsh76.json`，集合核对见 `task-review/generic-vs-resolved.json`。本地静态等效结论依据专项证据和独立反汇编交叉复核。

## 交件与下一步

冻结包为 `producer/Microsoft.Practices.Composite.dll.20261130-f02.1.zip`，17 成员，SHA-256 `b50263ba550f7bb15ff594a58989c15cc36bb46d814af6575ab7de629763bc38`。包内同名说明给出从空目录组装及比较的命令。候选、制作和独立复核的成员指纹及复现证据由 `RESULT.json` 固定。共享工具改进的复现与提交草案见 `共享工具改进-Issue.md`。

总控可按主干规则审核代码、结构和两类资源的静态等效证据。当前候选的裸 PE 指纹与原件不同。需要完整 C# 等效时，应从 75 个已配对方法体差异及未配对签名入手。主干仍为「待静态验收」，正式登记和发布由总控处理。
