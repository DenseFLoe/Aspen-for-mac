# WpfPLRegression.dll · a02 独立复核

**confirmed，推荐总控将本件提交静态复验通过。** 此结论绑定 Plus 41.0.0.614 实装 DLL 与本轮冻结候选，主干基线 4f28671005f1aeb9ab9a0d6e29f08b02198d9898 的正式状态为静态验收未通过。复核员未参与本轮制作，先登记 PLAN.md，再从新目录独立冷建。总控指定的厂商签名、实际加载、界面和 COM 行为留待 Windows 对照。

| 对象 | 字节 | 实测 SHA-256 |
| --- | ---: | --- |
| 实装原件 | 208,424 | 0b83762809137eb43a438bd0c7e192f4dfdd8fa7e233935aa661ca82e83e4ff9 |
| 冻结 ZIP | 见 intake.json | e73f38baead3295d765079ab9a7167961acee068cf520ad4837fe7f787f0f63e |
| ILAsm 中间产物 | 199,680 | b40e86a0a2b5a66203befe037ee5901c66a1985632340daffd96ef73bc070b32 |
| 应用可编辑声明后的直建产物 | 199,680 | 173c408056f1dbec310b28c5f1e4839222cf42849058ed51364c1c78f6a7b915 |
| 只删一项 COM 声明的负控产物 | 199,680 | 20fe6b73dba6a68140b3553d8bccf4d10188fb5e7df2c3526fc09eef338e63ee |

## 来源、构建边界及负控

独立解包核对 20 个文件及 SHA-256。逐一审阅 build 入口、元数据处理器、表定义和 JSON 声明。ILAsm 输入为本次交付的 CIL、13 项托管资源及 Win32 RES。Python 处理器的输入为新生成的字节和可编辑声明，从新生成的 #~ 表读取行，按 COM 所属类型、方法名、参数序号与前置状态定位，更新声明、关联索引及加载标志。检查到的其他写入为 #~ 长度/填充、派生的模块 MVID、PE 时间戳与校验和。构建期间可从所列输入独立生成完整输出。包中无原版 PE、元数据片段、旧目标或方法体回放。所用 Python 3.12.10、系统 ILAsm、Mono.Cecil 0.11.6、PowerShell/Roslyn 宿主及参考库的实际指纹在 source-provenance.json，固定共享版本清单指纹在 intake.json。

与 a01 冻结的可编辑 IL 比，唯一的变更是使原有 DebuggableAttribute 声明生效，以及在 33 个方法中增加 .locals init ()。逆向还原这两项文本编辑后，源码逐行完整相同。14 个资源输入均与 a01 逐字节相同。完整成员比对和源文件指纹分别见 intake.json、source-provenance.json。

负控从声明列表仅删除 AspenTech.AspenPlus.Happ.IHNode._VtblGap1_1。默认入口成功冷建。独立读取正负产物，定位到 0x06000220 的 MethodAttributes 从 0x1806 回到 0x1c46。其余 665 项的方法签名、标志、实现以及全部指令、异常和其他 Cecil 投影无差。哈希变化的 MVID、PE 校验和由构建器重新派生。两个输入声明和输出哈希在 builds.json，内容层差异在 semantics.json。

## 主干缺口的逐项复验

- **26 个 COM 无体声明。** 原件和直建产物的 26 行均为 0x1806，Runtime 实现位保留。ILAsm 生成的中间行有额外的 Virtual 和 Abstract 标志，均为 0x1c46。结构化声明只更正指定成员，复核比较全部 666 行的方法标志及实现标志。实际槽位调度尚待宿主阶段。
- **DebuggableAttribute 及引用。** 显式 CIL 声明已由 ILAsm 生成，与原件构造函数、程序集身份及特性 Blob 完全吻合。中间和最终产物均具备全部 277 项已比较特性、123 个 TypeRef、392 个 MemberRef 与 13 个 AssemblyRef，范围包含 DebuggingModes、DebuggableAttribute 和相关构造器。
- **参数及所有引用。** 独立原始 #~ 读取器核对 MethodDef 的 ParamList、各方法的序号、名字、标志及参数表行的实际存在性。原件及最终产物具有 524 个 Param 行，ILAsm 中间产物 525 行。set_XData 和 set_YData 的 seq4 由 A_4 恢复为空名，标志 8193 和封送信息均保留。set_ErrorStatus 的 seq2 从表中省略，方法签名仍有该形参。结构化重编号使 49 个 MethodDef.ParamList 以及 2 个 FieldMarshal 引用均减一。独立解码全部 HasConstant、HasCustomAttribute 和 HasFieldMarshal 指向 Param 的实例，分别有 0、1、45 项。最后每个引用的所属方法、参数序号和载荷均与原件一致。证据在 param-references.json。
- **方法头及逻辑。** 原件、中间与最终结果均有 666 个方法定义、585 个有体方法、81 个无体声明。33 个此前有差异的零局部方法，其 InitLocals 位在 ILAsm 阶段已与原件相同。完整 29,073 条指令的操作码、长度、位置、常数、分支及操作数指向的类型、方法和字段签名全部相同。18 处异常区间及处理种类匹配，其中八个 CatchType 解析为 mscorlib 4.0.0.0 的 System.Object。分量实测见 semantics.json。
- **其他元数据。** 原件与最终产物全部现存表的行数逐表一致。独立 Mono.Cecil 投影中的类型、基类/接口、字段、方法和覆盖、属性、事件、签名、附属特性及资源均一致。另用 System.Reflection.Metadata 按上下文解码 84 个 StandAloneSig、58 个 TypeSpec、5 个 GenericParam、10 个 MethodSpec、258 个 MethodImpl 和 46 个 InterfaceImpl 引用。排序后两份输出的 SHA-256 均为 1d496036c0b96716cf611ca71cf9b9b0723463d61cce82e08a5386f16cbe1af7。
- **加载字段。** 独立解析两份 PE 的 PE32/I386、COFF flags 0x2022、DLL flags 0x8560、CUI 6.0、CLR 2.5、ILONLY、零托管入口、栈/堆预留与提交、节权限等均一致。原件与新产物的入口均跳至 IAT，导入 mscoree.dll!_CorDllMain，HIGHLOW 重定位均指向入口加 2。最终文件沿用本次 ILAsm 布局，代码大小、数据基址、入口 RVA 和映像大小随之变化。链接器代号、时间戳、校验和和 MVID 属于本次构建。原件有调试目录和 10,280 B Authenticode 证书表，直建产物无这两项。签名及宿主实际加载验证遵循主干报告的 Windows 阶段边界。详见 loader.json。
- **资源和界面。** 13 个 ManifestResource 按名称、标志和内容比对，12 个图标和 1 个文本合计 55,702 B。独立核实原件 CLR 资源目录 55,832 B，新产物 55,754 B。除 13 个长度和载荷外，原件余下 78 B 全零，新产物无余字节。两份 Win32 资源树中的 16/1/0 版本资源均为 942 B，内容相同。独立重读了原件及 en-US 卫星，所得静态清单与 a01 同指纹。结合本轮全方法指令核对，八组 InitializeComponent URI、BAML 键、IComponentConnector.Connect、命令处理和 DataContext 指向均延续 a01 证据。卫星 SHA-256 为 b11c0a0b9cd3a6db194b43349b76f5b9b644007a7c17061f124e4061e5753858。证据在 resource-layout.json、semantics.json 与 a01 的 wpf.json。

## 复现

在项目根以新任务目录结构运行；intake.json 固定原件、源码 ZIP、规则及前一轮错误报告。以下复核脚本独立于候选包。auditbase.py 和 buildcheck.py 要求新解包及新输出目录，后续命令直接比较该次实际输出。输出文件名 direct.tsv 表示可编辑声明生效的最终产物，raw.tsv 为系统 ILAsm 的中间产物。复核期间只读取程序集文件，未执行目标。

```powershell
$d = '<本报告所在 reviewer 目录>'
python -B -X utf8 "$d/auditbase.py"
python -B -X utf8 "$d/buildcheck.py"
& "$d/export.ps1"
& "$d/signatures.ps1"
foreach ($tool in 'review_semantics','loader','references','sourcecheck','resources') {
    python -B -X utf8 "$d/$tool.py"
    if ($LASTEXITCODE) { throw $tool }
}
```

独立复核无待修静态缺口。总控可按本冻结版本、实装原件和证据指纹进行整件裁定及发布。
