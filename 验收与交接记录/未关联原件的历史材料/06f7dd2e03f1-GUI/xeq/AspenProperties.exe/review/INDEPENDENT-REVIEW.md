# AspenProperties.exe 独立静态复核

**通过本件静态复核，建议总控按主干标准归入静态验收通过。** 此结论绑定下列实装原件、冻结 ZIP 和单件范围。复核人在制作方冻结后介入，先保存 PLAN.md，再创建空的 unpacked 和 rebuilt。适用主干基线 7a23eb28ff4bb24159e86b2eb805decf2f633367。

| 对象 | SHA-256 |
|---|---|
| Properties V15.0，41.0.0.614，实装 GUI/xeq/AspenProperties.exe | befe2ad8be5806a753a3f8da3516c88a996209b871d63701035ff537cd584967 |
| production/AspenProperties.exe.static-il-v1.zip | fd814f52a2f97c7c43e6128e15384cb9cacab9666ceeb79d9634cac670534d26 |
| 制作方 reference-run/cil/AspenProperties.exe | c4b2a0cd50b8f8c073d797b8368bd03c300a5aa007e829fcb78181a5682577ab |
| 此次空目录的 rebuilt/cil/AspenProperties.exe | 7b74aeeff6cbc82614e5de0483c5688a79a52cb325c5a7bee09e3435ae4873d9 |

## 来源与构建

扫描归档成员、路径及重复项，单次解包得到 18 个普通文件，SHA256SUMS 所列另 17 个成员全部实算并匹配，清单自身和 ZIP 身份另在 inputs.json 中绑定。生产入口 rebuild.py 只读取包内可编辑 IL、保留原始字节的 Win32 source.res 和托管 AspenProperties.g.resources，调用系统 ILAsm 在新目录生成 PE，再从 IL 声明恢复 4 项 COM 方法属性，并将 1 个相邻零字节纳入 CLR 资源范围。方法体由 ILAsm 组装，没有从原件或旧 PE 回填。rebuild.py 不依赖安装目录和外部应用 DLL。verify.py 在比对阶段读取指定哈希原件，另用 .NET 9 SDK 从源码编译读取器。读取器项目未引用目标。复核时另以 ILDasm、独立结构解析和实际 BAML 重导交叉检查。

## 代码与 UI

- 两端直接读取 CLR 表，均为 14 项 TypeDef（含模块）、17 字段、54 方法、50 参数行、28 项 FieldMarshal、6 个属性与 11 项 AssemblyRef。54 行逐令牌身份、原始名称、方法与实现标志、签名、参数和编组信息，以及全部 33 个 CIL 方法的解析后调用与操作数、分支、局部签名、MaxStack、14 个异常区均通过。两端 ILDasm 输出中，1185 行指令及所选控制指令按原顺序完全一致。证据为 rebuilt/comparison.json、orig-md.json、rebuild-md.json、两份 *.dis.il 和 cross-check.json。两个 *-independent.json 逐行列出 54 个 MethodDef 的真实 RVA、所有者、标志和头部。
- 两端 21 个无体方法 RVA 均为 0。ISplashWindow、IWshShell3、IWshShortcut 中 12 个普通方法为 0x05C6/0x1003，5 个属性访问器为 0x0DC6/0x1003。四个 COM 空槽 06000026、29、2C、2F 的方法/实现标志在两端均为 0x1806/0x0003，具名槽与声明位置一一对应。原始 ILAsm 输出的 0x1C46 到最终 0x1806 有明确的输出偏移。8 个空局部列表方法 06000001/02/03/0A/0B/11/17/18 以原始 fat header 读取 InitLocals，两端逐一相等并为真。其余有体方法的标志也一致。见 rebuilt/cil/assembly.json 和 *-independent.json。
- CLR 入口 06000010 Main 构造本件 App，调用 InitializeComponent，再进 WPF Application.Run。0600000F 经相对 URI 加载 app.xaml；06000003 连接两个 AppDomain 程序集解析事件，0600000A 连接 DispatcherUnhandledException 和本件 CloseSplash/SplashStatus 回调。06000008 的 isinst 和 get_FilePath 解析至 AspenTech.AspenPlus.Infrastructure 程序集的 SystemEnvironment/DebugLogger。0600000A 的两次 ldftn 指向本件 06000005/06，随后 newobj 的 DoCloseSplash 与 SplashStatus 属于 ApwnShell 的 ApplicationHelper 嵌套委托，传入该外部类型的 Run。本件亦含 AspenSplashScreen 的 06000016–1B 实现及 ISplashWindow 互操作声明。外部程序集标识、版本及所引用成员从两端解析一致。
- 独立解析托管资源索引。386619 字节的 .g.resources 流与交付一致。三个内层流名称、长度、摘要一致，包括 2653 字节的 app.baml，SHA-256 c96c6f1e735e0990d7dc11fead7f10ee32b054a44ad7c5c1def9c95fbaf22f4c。复核时以 BamlEvidence/ILSpy 从原件及新产物分别导出的 app.xaml 与交付 XAML 三者 SHA-256 均为 2ed50322bfc3b83c6fada2739d65061265bea2fde9d721896582c4b2ce83635b。布局含 5 个外部合并资源类、ApwnShell DataGridStyle、Separator 模板的 Grid 和两个 Rectangle、MMDialogStyle 的一个动态资源与两个静态资源、两项 PopupAnimation。重导内容没有独立 Binding 标记或 XAML 事件处理属性，启动事件与回调由上述 IL 显式连接。详见两份 *-layout/app.xaml 和 *-layout.log。

## PE 和资源布局

- 两端均为 x64 PE32+、GUI 子系统 6.0、原生入口 0、ILONLY 标志 1、COR20 运行时版本 2.5，托管入口令牌、ImageBase、节与文件对齐、堆栈和 DLL 特性一致。均无 PE Import、Export、IAT、TLS 或其他原生执行目录。两节为 .text 与 .rsrc。原件多一个 10280 字节的文件尾证书表以及 28 字节调试目录和 284 字节 CodeView RSDS，新件未重现发行者签名与原 PDB 定位信息。独立产物与制作产物均为 785408 字节，差异只有文件偏移 136 的时间戳字节和 14732–14747 的 MVID，共 17 字节。原版与新件还有链接器版本、校验和、元数据令牌分配与属性存储顺序等差别。见 rebuilt/pe-resources.json、两份 *.dis.il 与 cross-check.json。
- .text RVA 均为 8192。四个构造器 0600001B/31/33/35 在原版共享 RVA 11922 的 8 字节方法体，ILAsm 各自放置，新增 24 字节。另有首方法前 8 字节零间隙，元数据 RVA 从 12000 移到 12032。两边 #~、#US、#GUID 大小相同，#Strings 4756→4972，#Blob 1624→1628，元数据总长 11804→12024。按表解析的行数和已用成员/操作数/属性及签名一致。CLR 资源 RVA 从 23804 移至 24056，全区仍为 386624 字节。原版调试目录与 RSDS 占 RVA [410428,410740)，新件省去这 312 字节。净长 32+220−312=−60，.text 虚拟长度 402548→402488。逐 RVA 标出 CLR 头、各方法及 EH 节、元数据、资源和调试块，其余虚拟间隙和 raw 节尾逐字节均为零。没有非零可执行剩余。原版实际共享 30 个物理方法体，新件有 33 个，逻辑方法仍各 33。
- .rsrc RVA、虚拟/原始长度均相同。独立递归读取目录和叶描述符，Win32 的 8 张图标、1 组图标、1 版本和 1 清单全部通过。键、语言、代码页、保留值、长度及载荷逐项吻合。目录节点标志、时间、版本、结构均同。新件调整数据描述符位置，十叶文件偏移改变，最后一个清单地址相同。原版及新件除目录、描述符、载荷外的全节剩余字节均为零。见 rsrc-intervals.json、*-independent.json。
- 内存负例按 PLAN.md 只翻转组图标 14/32512/0 偏移 783264 的一个字节，目录与各叶长度保持一致。独立比较只报此叶 SHA 变化，前后叶和映像完整指纹见 cross-check.json。冻结包与磁盘产物未修改。

## 边界及后续

本件通过启动代码、UI 字典、嵌入资源、接口和互操作调用的单件静态标准。侧车 AspenProperties.exe.config 为同安装目录的独立文件，其核查由负责人记录于 ../sidecar-evidence.json。侧车不参与此 ILAsm 构建，也不是 PE 嵌入资源。Windows 装载与行为对照使用其已安装原值，并核对适用的外部程序集、COM 注册和发行签名策略。复核全程仅组装并静态读取目标。主干登记与发布由总控办理。

## 实际命令及工具

仓根为当前目录，以下 $r 表示本报告所在的绝对 review 路径。重跑时选新空目录保留既有结果。输入、包内成员、工具和独立输出 SHA-256 分别在 inputs.json、cross-check.json、两份 *-independent.json 和 evidence-index.json。源代码来源与生产工具版本另见冻结包内 evidence/lineage.json。使用 Python 3.12.10、pefile 2024.8.26、x64 Framework ILAsm 4.8.4161.0、ILDasm 9.0.23、SDK 9.0.321。

~~~powershell
$env:PYTHONPATH=(Resolve-Path '.local/aspen-acceptance-work/deps').Path
$d=(Resolve-Path '.local/patrol-0857/review340/net9/dotnet.exe').Path
$ild=(Resolve-Path '.local/batch-roundtrip-20261125/tooling/il/ildasm/ildasm.exe').Path
$env:DOTNET_CLI_HOME=$r
$env:DOTNET_NOLOGO='1'
$orig='C:/Program Files/AspenTech/Aspen Properties V15.0/GUI/xeq/AspenProperties.exe'
$out="$r/rebuilt/cil/AspenProperties.exe"
python -B "$r/unpack.py"
python -B "$r/unpacked/verify.py" --dotnet $d --output "$r/rebuilt"
$md="$r/rebuilt/reader/bin/MetadataReader/release/MetadataReader.dll"
& $d $md $orig | Out-File -Encoding utf8 "$r/orig-md.json"
& $d $md $out | Out-File -Encoding utf8 "$r/rebuild-md.json"
& $ild $orig | Out-File -Encoding utf8 "$r/orig.dis.il"
& $ild $out | Out-File -Encoding utf8 "$r/rebuild.dis.il"
$baml="$r/../production/baml-build/bin/BamlEvidence/release/BamlEvidence.dll"
& $d $baml $orig $orig "$r/orig-layout" (Split-Path $orig)
& $d $baml $out $out "$r/rebuild-layout" (Split-Path $orig)
python -B "$r/cross_check.py"
python -B "$r/resource_ranges.py"
~~~

验证入口退出 0，11 项自检均通过。独立交叉检查和资源区间检查各退出 0。初次给 ILDasm 添加 /text，当前版提示不支持，已用默认控制台输出重跑并核对实际 IL。
