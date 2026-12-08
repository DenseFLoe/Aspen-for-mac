# HybridModelUtilities v3 独立静态复核

**裁定为 confirmed。** 建议总控将此冻结源码交付按主干逐件标准登记为静态验收通过。复核员单独编写计划，从 22 成员冻结 ZIP 一次解包，在两个全新输出目录用包内入口从源码直接构建。此前未参与制作。原件为 Aspen Plus V15.0 的 GUI/Xeq/AspenTech.AspenPlus.HybridModelUtilities.dll，实装版本 41.0.0.614。

| 核验对象 | SHA-256 |
|---|---|
| 实装原件，55,336 字节 | `5ceedafa6847d1f3825b30cbb3426cdb163d2673952ecd23a5c31c984db3b6ea` |
| 受审 v3 ZIP，101,931 字节 | `c75808ddd4e1fc09d9f4d27848fa4a28e609abc4fd79684f661fc1c5b7fbf3de` |
| 构建 A，45,568 字节 | `a8ebb4bdd28936dd5bf18460a7c914b7110ae6433a1f737a1d4ec32371308481` |
| 构建 B，45,568 字节 | `455b1c7231c476a0f896ff3662104785878197902bd15ad5ac10f3ba875da9fd` |

## 可编辑来源与构建

冻结主干为 `cf14dbe344f4d0edafa6e4374d4f14d74acfb025`，静态规则文件 SHA、制作者回执和成员表 SHA 均由复核端重新计算，见 INPUTS.json。MEMBERS.json 的 22 个成员的路径、大小、指纹与冻结表完全相同。

从历史 v2 ZIP 流式比对 editable 成员，两个图标逐字节一致。IL 恢复生效的 DebuggableAttribute，随后仅对两个方法增加 `.locals init ()`。版本资源与历史 C# 资源及本次从原件用 ILDasm 独立导出的 listing.res 三者字节一致。provenance.json 存逐行差异与资源指纹。历史 v2 独立回执为 `728ffe402e1e9264748a355ba7fc589b8015f8599b11338ca68809e1cbc8c686`，其中两个空局部表头当时由布局配方回填。

检查 build.ps1、align-resources.ps1、AlignEmbeddedResources.cs 及 IL 外部文件指令后，核实构建输入是文本 IL、两个 .dat 及 version.res。CVTRES 将版本资源转换为 COFF，ILAsm 读取 IL 和资源并生成 AMD64 PE，资源对齐程序只从本次汇编产物读取 ManifestResource 表和资源，写入新的产物。它修改两个资源偏移、资源区和 CLI/节尺寸。构建入口无需原厂 DLL、历史布局、预先编译的模块、基于原厂签名的回填材料或包内比较/历史报告。build-a.json 和 build-b.json 各记原始及对齐产物指纹、工具版本。两次均由同一个已重算指纹的源码树在新目录构建。

## 独立实测

- 用微软 ILDasm 9.0.23 的默认符号解析输出独立比较。忽略仅描述物理 RVA 的注释后，原件与 A、B 三份输出的 200 个完整方法块内容及次序相同，含签名、声明标志、参数、属性、调用目标、指令、分支和异常区。共计 127 个有体方法、73 个声明，6,304 条指令，11 个 catch、40 个 finally。disassembly.json 记录每个方法的文本指纹。
- 用独立 Python 和 pefile 定位 `#~`、MethodDef 和 fat/tiny 头，原件及两次原始 ILAsm 产物、最终产物的 200 个方法的标志、实现标志、方法头形态、InitLocals、局部签名存在性、最大栈、代码长度和 EH 存在性逐行相同。唯一设置 InitLocals 又无局部签名的方法为 0x0600004B GetModellibAndAllModels 和 0x06000057 .ctor。两处均在 ILAsm 原始输出已恢复。pe-audit.json 保留逐行读值。
- 冻结包的解析比较器对 A、B 均得 0 个方法差异，22 项元数据和资源检查均通过。方法引用 1,634 处，其中 989 处 token 因重排而变化，解析目标吻合。定义涵盖 13 个 TypeDef、56 个 Field、200 个 MethodDef、421 个 Param、8 个 Property、16 个 MethodSemantics。接口方法顺序、类型与程序集属性、程序集引用和范围、方法标志以及局部签名均已核对。程序集与 ModelLibraryManager 的特性枚举次序变化，特性构造方法、值和所属对象保持一致。
- 独立 PE/CLR 读取确认 CPU、PE/CLI 标志、入口、image base、节权限、子系统、对齐、栈/堆、其他加载目录、非空元数据表的行数一致。三份 ILDasm 导出的两个图标和完整 .res 一致。Win32 叶 16/1/0 的 codepage 为 0，1,130 字节，SHA-256 为 `86d593f68029f5baee17687cb26c71d1583d1712eb73671640fe6a4844d04aec`。托管资源区在原始 ILAsm 输出为 2,462 字节，经对齐为 2,472 字节，与原件整块资源区的 SHA-256 `a2068fc7870da95a494006de9f05668df35c105b5c2deea32f92c8feed6bcd52` 相同。
- 预先登记的负控在 A 产物的 VERSIONINFO 文本中仅改变字母大小写，文件偏移 44,394（资源内偏移 274，0x73→0x53），得到 `729c606a7637a3e48f9dd4a7066070f18d5a083bf1b2bd3612543a7443f7acee`。独立 PE 结果只在 Win32 资源内容发生差异，包内比较器仍报告 0 个方法差异，唯一缺口 PE.win32_resources，退出码 1，与预期一致。原件和冻结包保持原指纹。

## 差异、边界及下一步

原件具有 10,280 字节 Authenticode 表及 284 字节的 CodeView 记录，独立构建的产物均为无签名、无调试目录。原件与构建的链接器版本、PE 校验和、时间戳、MVID、元数据分配和物理布局有差异。两次独立编译均会生成各自的 MVID 和时间戳。实测不涉及产品运行、供应商签名策略或原厂字节身份。

历史 C# 的“200 对完成配对、172 同文、28 处残存差异”从冻结包的专项记录核对，未重编历史 C#。该路线单列。上述整件 confirmed 依据是从可编辑 IL 新生成产物与实装原件的代码、结构、资源和加载信息。下一步由总控核对冻结指纹及本复核证据，登记和归档，运行对照按后续 Windows 阶段处理。

## 复现

在项目根运行证据中的 rerun.ps1，参数为含本组复核脚本的新目录，该目录须与冻结输入 maker 和 controller 同级。根据证据 ZIP 的同名脚本重建新目录时先复制脚本，勿带前一次的输出。rerun.ps1 将全部写入该独立目录，实装原件仅作比较输入。对应平台及依赖的实际路径、版本、指纹在 tools.json；各轮命令由 builds.ps1、disassemble.ps1 和 rerun.ps1 记录。

本机 ILDasm 的首个命令带有旧版 /nobar 开关，工具提示不支持并在处理文件前退出。disassemble.ps1 使用经实测的 /utf8 /out=listing.il 命令，在独立输出目录完整导出。该次试探未提供任何验收证据。
