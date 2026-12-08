# WpfPLHyCyc.dll v2 独立复核

**结论为 confirmed。** 在固定主干 `47b4bb8dfc9152b7993590b0024b5d4f37af55be` 下，冻结 v2 的可编辑 C# 直接编译已恢复原件的 HIGH_ENTROPY_VA 位。本次独立复编和整件静态复核通过。裁定适用于下表指纹，提交和归档由总控负责。

| 对象 | 实测 SHA-256 |
| --- | --- |
| 实装 Aspen Plus 41.0.0.614，AprSystem V15.0/GUI/Xeq/WpfPlotWizards/WpfPLHyCyc.dll | `d91c0238fb402ab15c0ab9fd6b3f01999f7a6668ca52c1b3a7590fca27895a1b` |
| 本轮 v2，81,574 字节、30 项 | `ba868fe65cfbb6c38d893768828ca7513cbb5ffdcbf803ae341213619c9ca55f` |
| 内嵌 SHA256SUMS.txt | `ef904deb25914df884f918f32bb1036e76d08ce04930413e52f452934b9ed21b` |
| 独立源码直接编译 | `d5ce14315f380b9659a944a955e2d133aeddbd29d093812b498daccb1029de58` |
| 上一版 v1 ZIP | `1f826b7726aa1627708d54b87ea688db8e9ae1f6736f67a8edff7c2518b0c110` |
| 上一版独立复核绑定 | `890b5830128adb7d88604f8b99d95822f1c992facf37868800787875a05e21d7` |

### 完整变更与生产路径

我未参与制作。先记录 PRECHECK.md、DELTA-PRECHECK.md，再流式读取 v1 和 v2 的 ZIP 成员，将 v2 成员写入独立空目录。members.json 含全量双侧指纹及增删改状态，complete.diff 为六项文本改动的完整差异。无新增和删除。改动项为 SHA256SUMS.txt、WpfPLHyCyc.dll.md、build-inputs.json、evidence/CIL-PE-COMPARISON.json、evidence/PeDetails.cs、evidence/compare.py。其余 24 项字节一致。6 个 C# 源文件、6 项资源、2 份 XAML 均一致。独立计算构建计划差异，仅新增一个 Roslyn 选项 `/highentropyva+`。

build.py 读取构建计划，将可编辑 C#、嵌入资源及引用交 Roslyn。audit.py 在新的目录编译 PEReader 与 BAML 读取器，分别读取命令行指定的原件和候选，经 compare.py 逐字段比较并把差异汇总到返回码。新增比较字段从各输入的 COFF、Optional Header 或 COR Header 直接取值。包内存档的旧报告、方法名、固定数值和原件哈希均未进入新增字段的判定。追查范围含全部六项差异、audit.py 调用路径和字段来源。包内附带的正式比较结果与本次实际入口生成的结果逐项一致。

### 正例与反例

- headers.py 按 DOS e_lfanew、COFF 和 Optional Header 的规范偏移自行读取。实装和 v2 均为 `0x8560`；既有 v1 直接产物 `6c2bc5f56e407219c2a1944f57ef002de3314c96e37a56b32a1cadd889796f3d` 为 `0x8540`。原件与 v2 同为 I386、PE32、ILOnly；COFF 标志 `0x2022`、3 节、0 符号、可选头 224 字节、WindowsCui 3、子系统 6.0、操作系统 4.0、首选映像基址 `0x10000000`、文件与节对齐 512/8192、CLR 入口零。PE 启动桩 RVA 由 `0xC422` 变为 `0xC37A`，它随布局记录。详细字段和指纹见 headers.json。
- 将冻结源码重编的无签名 DLL 复制到负例目录，仅在文件偏移 222（`0xDE`）把字节 `0x60` 改为 `0x40`。全文件逐字节、逐比特校验确认只差一位。副本 SHA-256 为 `77c6118381f4cef38a6de99bcdeef34dcb7195f4cca357e83454f5d521f440dd`。运行同一个完整入口退出 1，唯一 finding 为 `PE/dll_characteristics`。100 个有体方法、48 条声明、全部资源和两页界面均通过。
- 独立增加等效布局正例。在无签名编译件末尾附加 31 个零字节，SHA-256 变为 `fe0e84f695be4b146f25bf1a028252af3a9aa4131e0822a81219ad3af9e7a91f`。其完整入口仍退出 0，原始编译件的完整入口也退出 0。
- 对新增判定的 13 个原始字段，另以读取器结果的副本逐字段改一项。每次只在候选侧更改，实际返回唯一对应字段差异；在两侧同时赋予同一替代值，结果均通过。各字段值也经独立原始 PE 解码与读取器输出逐项核对。该组验证覆盖比较器；前两种完整 DLL 对照覆盖实际磁盘输入到最终裁定的路径。全部预期、输入与实测见 headers.json、crosscheck.json、三个 *-entry.exit 和 audit-* 报告。

### 方法、资源、外部依赖和签名

完整入口实测两端各有 148 个 MethodDef，100 个有体、48 个无体 COM 声明。逐项结果覆盖 987 个令牌操作数、一个异常子句、六个 COM 接口槽位顺序及全部 21 张非空元数据表。两对已定位的私有编译生成类型名对应六个 CallSite 字段，在两方法中恢复 24 个等效引用。独立 Microsoft ILDasm 9.0.23 对本轮 v2 的输出与上一次独立校核的 v1 全文仅有 MVID 和工具输出的 Image base 注释不同，148 个方法的声明和全文均一致。磁盘首选映像基址数据另由 headers.py 实测。

5 项托管资源、14,816 字节的 CLR 资源区及 938 字节的 Win32 VERSIONINFO 均吻合。两页 BAML、XAML、CorEff 的四个和 PSD 的两个连接、命令和绑定均复跑通过，三种输入均得到同一 WPF 报告。外部供应方清单及布局输入与 v1 逐字节相同；沿用已绑定的现场证据，WpfPLControls en-US 回退卫星提供 curvesselectorcontrol.baml，Localization 的 17 个实际键在中性、ru-RU、zh-Hans 各齐全，ja-JP 的 16 个直接命中和中性 OK 回退证据见原独立 providers.json。新的源编译件现场 Authenticode 返回 NotSigned，证书目录和强名称槽均为空。历史归档的独立 C# 输出 f5a1412e… 和携原元数据、布局、调试与证书的逐字节回放 d91c0238… 仍由 v1 审计绑定。此次 v2 直接编译未调用历史回放。

当前无影响静态裁定的已知缺口。加载策略、实际 GUI 操作、运行时文化选择留至 Windows 对照。共享 PowerShell 7.2 读取器的既有同件实测和 [Issue #546](https://github.com/DenseFLoe/Aspen-for-mac/issues/546) 仍有效。执行记录见 COMMANDS.md。关键原始证据为 audit-build/CIL-PE-COMPARISON.json（`688d3116ea2cd6b9dd64ef59107d0d0e2cf41677dc89ebcbf566b06abc9b34bd`）、audit-negative/CIL-PE-COMPARISON.json（`57b3cbbaeafde3d78355dd65a8bc2ab70176962034a64ee5313019f693089408`）及 audit-build/WPF-LAYOUT.json（`93f3c16a210c6bfc1d86d96250b612a09a9b4afd863d5fbf5f5f05522ef0f256`）。binding.json 逐文件绑定本轮报告、原始证据、两个版本及独立差异。
