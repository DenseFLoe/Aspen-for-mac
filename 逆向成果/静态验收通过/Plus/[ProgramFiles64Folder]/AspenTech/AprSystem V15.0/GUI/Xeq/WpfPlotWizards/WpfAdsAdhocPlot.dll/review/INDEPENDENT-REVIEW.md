
# WpfAdsAdhocPlot.dll 独立静态复核

**结论为 confirmed。建议总控将 V2 归入静态验收通过。** 实装 Aspen Plus 41.0.0.614 主程序集的代码、元数据、必要资源及静态 WPF 接线在本轮成立。固定主干记录仍为待静态验收，登记和发布由总控办理。

| 对象 | SHA-256 |
|---|---|
| 实装 `[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/WpfPlotWizards/WpfAdsAdhocPlot.dll` | `df444cfe86a75bab2b2dcc415bd83f0a73fcec35c1a491a205feff2565a664b1` |
| 最终冻结 `production/v2/WpfAdsAdhocPlot.dll.direct-il.20261130-g01.v2.zip`，145,681 B、35 个成员 | `e8a32c4cfbcdb7e3de654100fd159e71939c5b003b0420f82fd13066d1114be1` |
| V2 ZIP-MEMBERS.json | `0a89be6287c79b4499e1adfb00cf3c3c8ae04148ef152294fe0f7399836490a2` |
| V2 制作 RESULT.json | `601780ace6347e1934e6d0fb0fd9f6cc881e73793906cf642a247a938ed7bcb6` |
| 独立第一次重建，18,432 B | `77fac517be02b80d49f3c526ab1e06c0e3acd2f2e0d90f30145dc24cced6c8e3` |
| 独立第二次重建，18,432 B | `262dfa95c1ab60f3520a29d0fb04699734fef7b19b5092deb099612e5a09fc81` |

判据见固定提交的[静态验收要求](https://github.com/DenseFLoe/Aspen-for-mac/blob/47b4bb8dfc9152b7993590b0024b5d4f37af55be/docs/static-acceptance.md)和[逐件完成判定](https://github.com/DenseFLoe/Aspen-for-mac/blob/47b4bb8dfc9152b7993590b0024b5d4f37af55be/docs/reverse-execution-reference.md#31-完成判定)。前者 Git blob 为 `c96bbb63b42f9233b9915e473086b3e36d1fc49f`。复核员与制作人独立。PLAN.md 在取包和运行前登记用例及预期。

## 输入、版本和复现

复算实装原件、历史 v6、V1 整包、回执和 35 个成员。两个全新的源码目录各只放核过的 build.py、可编辑 IL 和 Win32 .res，再分别编译到不存在的输出目录。读构建入口确认它只调用固定指纹的 Framework ILAsm 4.8.4161.0，输入为 IL 和 .res，保存原始组装结果后设置新无签名输出的 COFF 链接标志。独立读取的主件、卫星及其他 DLL 仅在静态比较阶段使用。

独立复编期间收到 V2 文档更正。V1 和 V2 的 ZIP 分别逐成员复算并与各自清单核对，全 35 个路径相同。34 个成员逐字节不变，包括所有构建输入、入口、比较器和证据。唯一变化为同名说明中的「联动移动 52 B」改作「联动移动 28 B」。V1 仅保留历史复核路径；两次实际构建的输入与 V2 相同。复核字节差异见 v2-bind.json。

历史 v6 的 Win32 .res 与本包完全一致。可编辑 IL 的差异是两条空局部初始化声明以及显式写回原 DebuggableAttribute。v6 的元数据布局、调试和证书回放组件留在历史包，本轮未作为输入或运行；v4 另有 C# 37/38 与 ShowDialog 尾部差异报告。两个历史来源及本次 IL 差分见 history-check.json。

## CLR、PE 与签名

- 通过两个新产物的 CLR 比较。独立脚本按完整方法身份配对，在 ILDASM 输出中消除元数据令牌编号注释和排版，保留符号操作数、分支及 EH 指令，38/38 个方法体全匹配。逐项核对 MaxStack、InitLocals、局部签名、参数、调用和异常区域。五处 finally，461 个令牌操作数，其中 256 个重新编号，位置、种类与解析对象全部相同。原始 CIL 字节哈希相同 2/38，令牌重排的其余 36 个方法见 methods-independent.json。ShowDialog 保留 and、ldc.i4.0、cgt.un、ret 原尾序列。
- CLR 表索引和行数全部相同，包括 6 个 TypeDef、38 个 MethodDef、20 个字段、18 个 AssemblyRef、2 项 MethodImpl 和 26 个 CustomAttribute。逐对象对照引用、类型、布局、字段、显式覆盖、方法、可见性、参数、方法本地变量和资源。精确排序比较报告程序集及 InitializeComponent 的属性顺序不同，按所属成员比较构造器及原始 blob 的多重集合全部吻合。没有编译器生成名称替换。控件构造器、命令及静态引用保持原符号。
- 对原件令牌 06000019 的连接方法和 0600001C 的 Ribbon 构造函数，解析 PE、CLI 元数据及 MethodDef RVA，逐字节实测原件与新件的 fat header 分别为 `133003006d00000000000000` 和 `133005008800000000000000`。后者在新件中是 06000021。逐份删除对应源声明，两个独立负例各只在指定方法头的 InitLocals 位产生 1→0，CIL 与 nil 签名保持匹配。另一个负例省去 DebuggableAttribute 后实失该属性。自行选取的第四种用例保留构造器却把 DebuggingModes 的 2 改为 3，38 方法行不动，排序比较仍只报程序集不符。见 controls/results.json 和 independent-negative.json。
- 独立读取 PE32 I386、CLR ILOnly、Windows CUI 6.0、COFF 0x2022、DLL 特性 0x8560、基址、对齐、栈堆、入口、导入、重定位、签名和资源。每次从组装器生成的文件到最终文件，仅偏移 150、151 两字节有变，从 COFF 0x2102 设置到 0x2022。唯一普通导入 mscoree.dll!_CorDllMain 按名、hint 0、IAT RVA 0x2000，入口六字节 `ff2500200010`，经 IAT 跳转；导出和延迟导入为空。入口 RVA 23618→23646，导入目录 23536→23564，HIGHLOW 指向入口+2，23620→23648。三处均为 **+28 B**。
- Win32 /16/1/0 VERSIONINFO 的 970 B 和 .rsrc 整节分别逐字节相同，VERSIONINFO SHA-256 为 `369140de7c18433643acbe211545d22ff38d7f056857f7b496ba904e13f3c06b`。主件无 CLR 嵌入资源和强名称槽。用于该件的两次无签名新产物只在新生成的 COFF 时间戳和 MVID 区间出现字节差，清零这两处后 SHA-256 同为 `2f5c243a8254c8d2997048767b86df01f3bbe72cac9776d3b3ae7628898ae63e`。相对实装原件仍有元数据与 .text 布局、链接器版本、CodeView、校验和及证书目录差异。原件有 10,280 B 证书表，自偏移 18,432 起，SHA-256 为 `3009559f43a6093a7149a671b72dce9dc313990eaa59bbfd39cce18ebaf4274a`。当前源码构建生成无 Authenticode 证书表的候选。签名真实性和 Windows 策略加载未在本轮验证。

## WPF 外部依赖

主件 InitializeComponent 使用 `/WpfAdsAdhocPlot;component/adsadhocplot.xaml`、_contentLoaded 和 Application.LoadComponent；NeutralResourcesLanguage 原始 blob 解码为 en-US、Satellite。独立安装的 en-US/WpfAdsAdhocPlot.resources.dll（SHA-256 `29fdfe2d7a6c74fe56d6da5837fa8e800a313d6aac660a8909c75e2b1230464d`）是 41.0.0.614、en-US、零方法。其唯一清单资源 WpfAdsAdhocPlot.g.en-US.resources 为 2,912 B，SHA-256 `895205263d3d90d1d06f32aa006429518841bc30f2dd7b96be21c110230a50c5`。直接从卫星 CLI 资源区验证 adsadhocplot.baml 的原始 2,680 B，SHA-256 `d626c89e2fa77d7d03945dcd14433582b238d85b125cc9a3012eae64f1c7fb97`。两次解码该已安装卫星，各自使用原件或新主件解析类型，所得 XAML 与交付的证据文件逐字节相同。卫星独立于本件，本次源码只重新生成主 DLL。

解码页实测 15 个元素；BAML 原始 ConnectionId 1–4 与关联的 Name 值、主件 switch 与字段逐个对应 lblXAxis、ComboBoxXAxis、lblYAxis、CurveList。第 2 位接 SelectionChanged→XVarChanged。两个按钮落到 OKCommand 和 CancelCommand，核对主件构造器中的命令绑定、执行和可执行处理函数。页面无 Binding/MultiBinding。独立从三个实装依赖定向读取 CurvesSelectorControl、AesLabel、AesCmdButton 和四个静态本地化 getter。页面声明一个静态字典键和三个动态键。总控另外从实装支持库的 aspencommonproperties.baml 解得 AspenDialogOuterMargin 声明值 Thickness 11，记录指纹见 provider-check.json。实际宿主字典合并、主题选取、卫星探测及窗口行为留待 Windows 阶段。

## 工具和下一步

共享工具的空签名 InitLocals 缺口与现有 [Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534) 的用例一致。包内 TOOL-ISSUE.md 对 ILDASM 把 DebuggableAttribute 写成注释、普通 ILAsm 输出丢失该属性的补充有本件正例、删除负例和属性值改变负例支持。该补充仍为草案，外部发布由总控办理。

总控可核对 REVIEW-RESULT.json、evidence-sha256.json 和 V2 ZIP 后归档。实装原件与本轮未签名产物整件 SHA 不同。主程序集静态验收未遗留影响整件的待核项；宿主实际加载、证书策略、事件行为和卫星自身重建范围如上。

## 复现证据

在该轮 review 目录，Python 3.12、PowerShell、验证过的工具路径按 run-review.py。重跑应复制复核脚本至同层全新复核目录，保持只读原件和冻结包位置，设置 TEMP、TMP、DOTNET_CLI_HOME 到新目录并禁写 Python 字节码。依次用 `py -3 -B -X utf8` 执行 intake.py、version-check.py、run-review.py、extra-control.py、crosscheck.py、connection-bytes.py、external-check.py。commands.jsonl、independent-negative.json 和 provider-check.json 含实际调用参数，one、two 和 controls 有原始审计读回。两独立源码目录及构建记录、静态对比、派生证据与检查脚本逐文件 SHA 见 evidence-sha256.json。用 V2 直接运行交付入口的命令另见包内 REPRODUCE.md。
