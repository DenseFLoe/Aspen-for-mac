# WpfPLRegression.dll 独立静态复核

**v2 裁定为 confirmed。** 推荐总控按冻结 v2 审核登记。主干基线 `bce42e7c38f22e9d4c6554656f4a3ac0030d0099` 的正式状态仍为待静态验收。本次核对 Plus 41.0.0.614，实装文件 208,424 B，SHA-256 `0b83762809137eb43a438bd0c7e192f4dfdd8fa7e233935aa661ca82e83e4ff9`。独立复核员未参与制作。用例与预期先记于 PLAN.md 和 REVISION-PLAN.md。

| 冻结版本或产物 | SHA-256 | 实测 |
| --- | --- | --- |
| 第一版 ZIP | bd481c1b0c825d448c017438ed76a4cbf1bbd3344d4a61b53baf770882d3a809 | 同名说明所述八处捕获类型有误，已退修 |
| v2 ZIP | 4e81444c5595373f576d2cdefebcbda0c9e1a71695b7d6f7edca99acaadbadd1 | 26 个文件；唯一修改为同名说明 |
| v2 同名说明 | 97c8cf0aa9a59cde74e94024f7f893b4e762a29c6ab5970091e02130a2cdaf5a | 已修正捕获类型并澄清参数表 |
| v2 新空目录 ILAsm 直接产物 | 331741594fd187dc3f10407bef01a7b62183dde7e189d75dbb2e9e32da9a5adb | 199,680 B |
| v2 归一化直接产物 | 9196fb677271571f71d0ed82ffe58c46ad51a72e627e9a84971cf8d42a383b51 | 与第一版归一化结果逐字节相等 |
| v2 布局映射产物 | 0b83762809137eb43a438bd0c7e192f4dfdd8fa7e233935aa661ca82e83e4ff9 | 208,424 B，与实装文件逐字节相等 |

从实际归档复算所有成员并对比两版文件内容。v2 共用首版的全部 25 项实现、资源、布局和构建输入。复核员分别从两个新输出目录执行冻结入口。两轮原始直接产物的全部变化位于 COFF 时间戳、PE 校验和或 CLR MVID 的预定字段；归一化结果相同。revision.json 记录每个文件、变化的字节位置与复编命令。

## 方法、绑定和原件回放

以 Mono.Cecil 0.11.6 读取实际 PE 的方法、指令、操作数与异常表，使用完整类型、方法与参数身份逐项配对。独立 Python 读取 PE 节表、CLR 元数据、方法体头、指令操作数字段与 EH 区间。666 个方法定义一一对应，其中 585 个有方法体、81 个无体。29,073 条指令的操作码、位置、分支、调用和其他操作数都一致。18 个 EH 子句中有 10 个 finally、8 个 catch，处理区间与捕获类型都一致。直接产物有 247 个方法体与原件逐字节相等。方法与元数据各项的独立记录在 original.tsv、direct.tsv、method-diffs.json、metadata-diffs.json 和 raw-pe.json。

- 33 个原件方法头设置 InitLocals，直接 ILAsm 清除此位。独立解析证实这 33 个方法均声明零局部变量，且指令中均无 localloc。最终布局仅在这些方法头写回原位。5,456 个四字节指令令牌修正全部位于实际操作数字段。每处映射前后均校验完整操作数、类型及方法体字节。
- 首版写为 System.Exception，独立 Cecil 读取与原始元数据 #~ 表解码均给出 **mscorlib 4.0.0.0 的 System.Object**。八处真实 CatchTypeToken 分别由直接产物 0x01000013 映射至原件 0x01000015。两个 TypeRef 的命名空间、名称、程序集身份相同。八处历史窗口起点均比真实四字节字段早 2 B。raw-pe.json 和 history-check.json 逐项列出方法、体相对偏移、文件偏移及索引。v2 说明已与两种解码结果一致。
- 26 个 COM _VtblGap 声明均无方法体。IL 源保留原件 public specialname rtspecialname 及 runtime managed 声明，直接产物 MethodAttributes 从 0x1806 变为 0x1c46，增加 abstract 和 virtual。程序集实现标志及配对签名一致。最终产物从原件 CLR 元数据恢复声明位和顺序。真实 COM 对象调用及槽位调度留待 Windows 对照。
- 13 个 AssemblyRef 完整身份相同。独立静态投影核对 72 个 TypeDef、442 个字段、169 个属性、8 个事件。程序集有一项 DebuggableAttribute(DebuggingModes) 在直接产物缺失，另含两项与之相关的 TypeRef 和一项 MemberRef 缺失。原件两个 seq4 参数行由无名变为 A_4，原件省略的 seq2 行在直接产物中为 A_2，原始 Param 行总数 524→525。param-raw-diffs.json 逐行定位。布局映射从原件恢复完整 CLR 元数据。

原件的 491 个唯一方法体由实际 MethodDef RVA 与体头/EH 独立求出。归档 .text 前段中，这些范围内所有字节都为零，只有区间外 17 字节非零。其余七个布局片段同原件对应范围一致，与方法实现区间无交叠。逐项检查 585 行映射对照的实际偏移、尺寸、原/直指纹、所有修正的位置及取值；直接产物的剩余方法字节必须与原件相同。归档内无目标 DLL。脚本只从可编辑 IL、13 个托管资源和 Win32 .res 组装直接产物，从该产物实施方法映射。CLR 元数据 53,072 B、PE 头、调试段、Win32 资源节、重定位、证书表及其余非方法布局使用原件片段。此裁定覆盖 CIL 来源和声明过的原件布局映射。

## 资源与界面

13 项托管资源为 12 个图标和 1 个文本，净载荷 55,702 B；实测各成员、两份 PE 内载荷及长度前缀一致。原件 CLR 托管资源目录 55,832 B，直接产物该目录 55,754 B。Win32 .rsrc 原件节原始大小 1,536 B，独立递归解析两份 PE 中的 RT_VERSION 16/1/0 项，载荷均为 942 B 且 SHA-256 一致。详见 extra-coverage.json 和 raw-pe.json。

八处 InitializeComponent 的 URI 对应独立 en-US 卫星资源中的八个 BAML 键，卫星 SHA-256 为 `b11c0a0b9cd3a6db194b43349b76f5b9b644007a7c17061f124e4061e5753858`。八个 IComponentConnector.Connect 的字段连接、八处 DataContext 设置、八项 PropertyChanged 事件以及 22 处命令处理程序函数指针加载均有方法令牌和指令定位。BAML 键来自 ResourceReader 的原始数据读取。卫星只作静态定位证据。未启动 DLL、宿主或界面。

## 单变量负控及复现

独立副本只变更可编辑 IL 文件偏移 16,202 的一个 ASCII 字节。SupportedPlotTypes 的 IL_0007 从 ldc.i4.0 改为 ldc.i4.1。允许编辑的 --direct-only 入口成功编译，独立 Cecil 全量比较与阳性直接产物仅在 0x06000004 的这条指令出现变化。修改前后、命令及输出 SHA-256 见 negative-input.json。判别由直接产物内容比较得出。

工作目录为项目根。下列命令使用本报告同目录的脚本，各构建及解包目录在运行前应为空或尚未创建。首次审阅锁定工具快照清单和历史输入见 intake.json，实际使用的独立工具、宿主及卫星指纹见 dependencies.json。批量重现可将独立脚本置于具有相同任务层级和输入的全新 reviewer 目录。

```powershell
$d = '<本报告所在 reviewer 目录>'
python -B -X utf8 "$d/intake.py"
python -B -X utf8 "$d/package/rebuild.py" "$d/clean"
python -B -X utf8 "$d/negative.py"
& "$d/export.ps1"
foreach ($name in 'compare','rawcheck','params','coverage','revision','provenance') {
    python -B -X utf8 "$d/$name.py"
    if ($LASTEXITCODE) { throw $name }
}
```

此次整件静态复核无待修项。总控可审核 v2 及对应复核记录，Windows 阶段另行验证宿主加载、界面和实际 COM 调用。
