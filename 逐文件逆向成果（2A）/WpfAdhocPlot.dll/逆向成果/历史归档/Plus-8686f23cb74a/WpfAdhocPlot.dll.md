# WpfAdhocPlot.dll 静态复编说明

v4 已通过本地独立静态复核，建议总控登记为「静态验收通过」。产品 Aspen Plus，实装版本 41.0.0.614。原件为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfAdhocPlot.dll`，33,832 字节，SHA-256 `c647c2decb36d718965252b3f186c8fb33e5d8837a2122663ce1f2f09a1b748d`。主干 `4d83e300bb3b5a7adaf9cc86e0e9266890fb481a` 的原件目录处于待静态验收。

## 从 v3 修复的 PE 装载标志

冻结 v3 的 ZIP SHA-256 为 `ac7bc8531070c43f40a16594a5d16794d42a565fc73370cf7fb6cde5525e55a2`，其直接复编主 DLL 的 SHA-256 为 `ea89b3616a6d2055ef47cdc2667f7afab4425ebb9e790048d9d650769ca72ac4`。v3 的 IMAGE_OPTIONAL_HEADER.DllCharacteristics 是 0x8540，实装主件为 0x8560。v4 的 build.py 仅在主件 Roslyn 编译调用中增加 `/highentropyva+`。PEReader 和按 e_lfanew 定位的独立原始字段读取均得到原件/v4 的 0x8560；文件偏移 0xDE 的小端字节为 60 85。HIGH_ENTROPY_VA 位已恢复。两份主 DLL 均为 PE32 I386、ILOnly。

v3 与 v4 编译主件均为 23,552 字节。逐字节对照只出现 21 个变化字节，包括偏移 0xDE 标志位 1 字节、确定性 COFF 时间戳 4 字节、确定性 MVID 16 字节。其余文件字节一致，完整位置与字段值见 `evidence/v3-v4-delta.json`；MSBuild 仍从可编辑的两份 XAML 生成 BAML。伴随件实装、v3 与 v4 的 DllCharacteristics 均为 0x8540。v4 伴随输出的 SHA-256 与 v3 完全一致。

v4 重新逐方法、元数据和资源对照，更新了当前包所带的三份比较报告及构建记录。主件与实装尚有两个已证等效的 ShowDialog 尾部以及构建身份、调试数据和签名差异。卫星在 BAML 命名空间 ID 编排、编译属性、引用的可选散列及构建元数据上的差异详见下文。v3 的单项 XAML 编辑试验列为历史旁证，v4 另交独立复核。共享工具 Issue 草案沿用原试跑，描述 pwsh 7.2.2 的 CLR 读取错误及摘要未显示原因；原文件 SHA-256 为 `4f63c8379cdbedf53e7937f88b831f677ed94bc13ad60956e3698b5af0ef5756`。

## 构建来源与复现

`src/WpfAdhocPlot.dll.cs` 源自既有 v2 的 `editable/WpfAdhocPlot.decompiled.cs`，本轮清理反编译器遗留的 IL_ 偏移诊断注释。旧包 SHA-256 为 `7cdc60e866328d20b23574dd89249dc3f7176fe0e5e4fbecf3bcbe75361c2330`，位于项目 `.local/high-level-rebuild-20261125/router/rebuild/c647c2de/WpfAdhocPlot.dll.v2.zip`。旧报告记载 50/52 直接 C# 方法文本相等，两处布尔尾部经指令插入和原件布局回放才得到原件哈希。本轮构建入口只消费源码、两份版号资源和声明的工具与引用。

`wpf/adhocplot.xaml`、`wpf/adhocbatchsepplot.xaml` 来自安装卫星内对应的两份 BAML 静态反编译。将六个具名控件的名称写作 x:Name，证据中的反编译器统一输出 Name。MSBuild 4.0 MarkupCompilePass1/2 从两页源码生成 BAML，第二阶段在本轮新编主 DLL 中解析本地命令字段。PowerShell 5.1 ResourceWriter 以文件名保存两个 Stream，再以 Roslyn 将资源及卫星属性编入 `en-US/WpfAdhocPlot.resources.dll`。主程序集内已有可编辑 InitializeComponent/Connect，生成的 .g.cs 仅用于核对。两个版本资源均为 Win32 RT_VERSION，从主件和伴随件分别核对。包内没有旧 DLL、原件方法字节、预编 BAML、布局配方或工具二进制。

从包根执行下例。输出取全新目录，项目目录只用于读取已安装工具与引用；-Audit 在构建结束后单独读取原主 DLL 和伴随 DLL。构建与核验也可分别执行 build.py、audit.py，路径参数见 --help。Python 3.11+，实测 Python 3.12；Roslyn csc.dll 取本机 .NET SDK 9.0.321，NET Framework 4.8 目标引用。inputs.json 给出编译器和全部 13 个显式程序集引用的 SHA-256。复编目录下的 build.json 记录命令、输出与实际 WPF 任务所用引用指纹，intermediate 留存响应文件及日志。

```powershell
.\reproduce.ps1 -ProjectRoot 'C:\Users\Administrator\Desktop\Aspen 逆向' -Output <新目录> -Audit
```

主 DLL 的直接输出为 23,552 字节，SHA-256 `fb7906ff9f743e7932919ac0a5c33be140bcd66082325750df0de9d5a4caf2c7`。直接重建的卫星为 `c2b0f6b6fb48c87e6a0c3abb523f2584a916b71378d862e251c4be7f181c89be`。build.py 的输出可直接按上述相对层级放置。本次只取静态证据，Windows 宿主加载、签名信任和交互另在项目行为对照阶段验证。

## 主件 CLR 和 PE 证据

`evidence/main-compare.json` 按符号身份及 MethodDef 令牌覆盖 52 个有体方法、0 个无体声明，含 8 个 TypeDef（含模块与两份编译器闭包）、66 字段、3 属性、0 个自声明事件、3 个方法覆盖、13 条程序集引用。26 个异常区、980 个指令令牌操作数的绑定逐项一致。50 个方法的指令形状、符号操作数、局部签名、分支目标、异常区、声明和属性相等。两个 ShowDialog 仅尾部 opcode 有差别。每一行及差异定位保留在报告中。

| 方法与调用点 | 相同前缀（含 and） | 原件余部 | 直接编译余部 |
| --- | --- | --- | --- |
| AdhocBatchSepPlot::ShowDialog 06000007，构造函数 06000001 的 IL_027c 调用 | 前 45 条；IL_0067 调用 Window.ShowDialog，IL_007f ceq，IL_0088 and | IL_0089 ldc.i4.0、IL_008a cgt.un、IL_008c ret | IL_0089 ret |
| AdhocPlot::ShowDialog 06000016，构造函数 06000011 的 IL_00c5 调用 | 前 53 条；IL_007f 调用 Window.ShowDialog，IL_0097 ceq，IL_00a0 and | IL_00a1 ldc.i4.0、IL_00a2 cgt.un、IL_00a4 ret | IL_00a1 ret |

两处原 IL 的 ceq 给出 0 或 1。随后与 HasValue 的结果按位 and，得到的整数仍限于 0、1。在这两个数上无符号大于零的结果等于输入。nullable 的 null、false、true 三种输入，两边分别返回 false、false、true。相同的前缀已包含原来的局部、条件分支、窗口调用及副作用；返回后没有可达指令。完整两边指令序列和每处实际相同前缀长度见 `evidence/observations.json`。

两件主程序集身份均为 WpfAdhocPlot 41.0.0.614、neutral、PublicKeyToken=null。其余已比 CLR 元数据、资源与主件 Win32 版本叶 /16/1/0（954 字节）均相同。原件和直接复编均 ILOnly I386。随构建变化的 COFF 时间、MVID、校验和、CodeView/Reproducible 调试目录以及原供应商 10,280 字节 Authenticode 证书目录，分别见 main-compare.json 的原/候选 PE 明细。

## WPF 项目资源与事件

主 DLL 的 CLR ManifestResource 为零，托管资源区长度为零。NeutralResourcesLanguage 指定 en-US、UltimateResourceFallbackLocation.Satellite。原卫星为主件同目录下 `en-US/WpfAdhocPlot.resources.dll`，20,008 字节，SHA-256 `c62bf993cc46f9e280c50bad0fcee23d6ee964ede1f2a1180870bd2e6c51a58e`。卫星身份为 WpfAdhocPlot.resources、41.0.0.614、en-US、PublicKeyToken=null，0 个方法。唯一清单资源 WpfAdhocPlot.g.en-US.resources 包含 adhocbatchsepplot.baml、adhocplot.baml 两个 Stream。它是本件的必要资源提供方，按伴随依赖列证。

两个 pack URI 的来源分别为主件 InitializeComponent 0600000E、06000020。每页有 19 个 XML 元素，连接器 0600000F、06000021 均把连接号 1–6 依次连到 lblXAxis、ComboBoxXAxis、lblParaVar、ComboBoxParaVar、lblYAxis、CurveList。连接号 2 订阅 SelectionChanged，对应 XVarChanged 06000009、0600001B。每页两个按钮分别引用本类 OKCommand 和 CancelCommand，构造函数把它们绑定到 ExecuteOKCommand、CanExecuteOKCommand、ExecuteCancelCommand。另有每页五个来自 AspenTech.AspenPlus.Localization 的 x:Static 文本引用，批分离页四处、通用页五处 DynamicResource。两页均无 XAML Binding 表达式。各属性、事件、静态命令、资源名和散列见 observations.json。

原版与直接复编的每一页重新反编译后 XML UTF-8 逐字节相同。两页 BAML 长度分别相同（3,044 / 3,097）。每页仅三个 XmlnsProperty 记录（x、mc、plctl）的同一组四个程序集 ID 顺序改变，由 [3,4,5,6] 到 [6,3,4,5]；命名空间 URI、成员集合、所有其余字节含已解析的元素类型、属性和连接号均一致。对应 3–6 为 PresentationFramework、PresentationCore、WindowsBase、System.Xaml。mc 未用于元素或属性，plctl 的 URI 显式限定 WpfPLControls，x 用于 XAML 指令；实际布局的命令、控件类型及资源表达式均由静态解码还原相同。offset 和字节范围见 observations.json。v3 中留存的 XAML 配对试验只把通用页 ComboBoxXAxis.MinWidth 从 230 改 231，复编后的通用 BAML、卫星与该属性一起变化，批分离 BAML 和主 DLL 指纹相同，见 evidence/xaml-edit-control.json。

新卫星保留原身份、七个原描述属性、资源键与 Win32 版本叶 /16/1/0（924 字节）。Roslyn 添加 CompilationRelaxations、RuntimeCompatibility、Debuggable 三项编译标记；该卫星无 CLR 可执行方法。唯一依赖 mscorlib 的名称、4.0.0.0 版本、区域性与公钥标识相同，原 AssemblyRef 附加的 SHA1 HashValue 在新卫星为空。资源区因两组 BAML 编排改变且末尾有 7 字节对齐差异，证书、调试/MVID 等属于构建来源，见 satellite-compare.json。主件的全部 AssemblyRef 均严格一致。原供应商签发行为与宿主实际加载留待 Windows 对照。

## v4 独立复核与下一步

两次空目录复编的主件均为 `fb7906ff9f743e7932919ac0a5c33be140bcd66082325750df0de9d5a4caf2c7`。原件与两次复编主件的 DllCharacteristics 均为 0x8560。单点负控仅清除偏移 0xDE 的 0x20 位，使字段变为 0x8540。其余字节、实现与资源比较不变，包内审计只新增 PE/dll_characteristics 差异。[独立复核报告](../../../../../../../../../../reviewer-v4/INDEPENDENT-REVIEW-v4.md) · [复现命令](../../../../../../../../../../reviewer-v4/REPRODUCE-v4.md) · [185 项证据指纹](../../../../../../../../../../reviewer-v4/evidence-sha256-v4.json)。

主件 52 个方法与 Win32 版本资源均有独立证据，包含两个等效 ShowDialog 尾部。两页 XAML 重新生成 BAML，其卫星与 v3 逐字节相同。卫星 COFF 标志 0x2102 → 0x2022，子系统版本 4.0 → 6.0。已复核这些构建差异下的卫星身份、资源路径、控件和命令绑定。本轮按主件所需资源给出静态结论。两份复编程序集均未含原厂签名。实际签名策略、宿主加载、卫星探测和界面交互留待 Windows 对照。

冻结包 SHA-256 为 `ea7cd279fc49fbdd58ab5f348b65baada0d979fcf20bb1495fc4368a56492657`。主干当前记录为「待静态验收」，由总控核对回执和固定指纹后登记、发布。[冻结候选](WpfAdhocPlot.dll.direct-source.v4.zip) · [RESULT-v4.json](../../../../../../../../../../RESULT-v4.json)。
