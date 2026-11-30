# WpfPLControls.dll 独立静态复核

**裁定为本地静态通过（confirmed）。** 对象为 Plus 41.0.0.614 的主 DLL，固定主干 cf14dbe344f4d0edafa6e4374d4f14d74acfb025 的分类为待静态验收。依据该提交的 docs/static-acceptance.md（Git blob c96bbb63b42f9233b9915e473086b3e36d1fc49f）。登记和发布由总控办理。

| 对象 | SHA-256 |
| --- | --- |
| 实装 WpfPlotWizards/WpfPLControls.dll，33,832 B | aec982c392f2ed0dbb4de6c0a2c43e73de55864870606da1815e36f99401cbaa |
| 同版本独立实装 en-US/WpfPLControls.resources.dll，26,664 B | 59fce7ffedf456c641162b0680b71cac84832db02301c09ecf7d8a03af80de14 |
| make/r2/WpfPLControls.dll.20261130-f07-r2.zip，83,557 B | a8bc817aba16a61bad8bcc6097f6815fc416dedebc4a1c5b8948d830b580b21a |
| 21 个成员组成的交付树 | 65901c59a41cbec8acf88bd2f794b66ea22c5d69c9682f484fca387d6c21c0d4 |
| r2 源码独立构建，24,064 B | b5f2715c008f35bd9ee4b282261efddeb9874427170256483bf62ab78ab0db4f |
| REVIEW.json | 2ce963636b3666b83a7af0345c16e576a7eac41086bcfbe70513788f81d90377 |

## 构建和 CLR

初版和 r2 的事前计划在 PLAN.md 及 PLAN-r2.md。初版报告误写 20 张非空 CLR 表。两套静态读取均得到 21 张。r2 仅改该数字和 SHA256SUMS 中对应的一行；逐成员结果在 intake-r2.json。独立在两个冻结包的新目录构建和核对，各次正常审计退出 0。原始安装树只作为审核期输入。构建脚本按 build-inputs.json 将可编辑 CIL 和 Win32 资源交给 Framework64 ILAsm 4.8.4161.0。随后写 COFF 和 DLL 特征两个 16 位标量，实改字节偏移 150、151、222。构建阶段无原件字节映像、历史布局、元数据、方法体原始字节或卫星输入。

两个 PE 都有 156 个具 CIL 实现的 MethodDef；逐个符号签名、顺序、方法头的 MaxStack/InitLocals、局部签名、指令含分支和常量、10 个异常处理区及 696 个带符号引用的操作数均匹配。513 个令牌操作数所用物理令牌重新分配，解析对象一致。9 个 TypeDef、59 个字段、121 个参数、13 项接口实现、25 项属性、13 个事件、71 项访问器关联、12 项方法覆盖、8 项程序集引用，全部非空 CLR 表行数及适用语义检查一致。96 项自定义属性按所属成员的构造器、值及组内顺序核对。CLR 元数据版本两端同为 v4.0.30319，模块名、世代和编辑续代 GUID 一致。r2/audit/CIL-PE-COMPARISON.json 及各侧 metadata.json 可定位到行和方法。

另一读取入口使用 Microsoft ILDasm 9.0.23 生成两端完整文本。156 个方法块逐字相同，覆盖所有重载。96 个属性声明在全文中的顺序和内容均相同（ILDasm 将 DebuggableAttribute 显示为注释）。全文差异仅有 MVID、读取时映射地址注释及相邻访问器声明角色的排列；各角色仍连接相同的方法。逐方法位置及指纹在 independent.json，完整差异在 ildasm.diff。例见 orig/dis.il 第 2061 行起的 CurvesSelectorControl 组件连接器 switch、2115 行的 CheckBox_Click 委托连接、1584 行的 SetSelectedCurves finally 与 Dispose。独立资源提取的两份 dis.res 与包内 .res 全字节一致。唯一 Win32 资源叶为 16/1/0，942 B，SHA-256 43948f48b312f190a602061fc9aaa5f4ab35735a037afcea76a94d30f632db3b。

独立 PE 解析的导入均为 mscoree!_CorDllMain，节属性、基址及实测加载标志一致。原件含 CodeView 和 10,280 B Authenticode 证书表，复编件无签名、无 CodeView，校验和由 49274 变为 0，链接器主版本 48 变为 11；指令、CLR 和资源已分别跨工具验证。代码段与各目录大小、入口 RVA、堆/表槽顺序因重新布局而变化。在同输入的第二次构建中，全部字节差异均落入 COFF 时间戳和 MVID；r2 的新产物也满足同一检查。独立 PE、元数据表口径及差异证据见 independent.json、REVIEW.json。

## 四份 WPF 布局与单点反例

主 DLL 的托管资源目录大小为 0。中性资源语言为 en-US，使用 Satellite 回落。由 ILDasm 从卫星独立导出 WpfPLControls.g.en-US.resources，按 .resources 文件格式解析名称、数据偏移和 4 个 Stream，逐项长度及 SHA-256 均与包内审计实测吻合。详见 independent.json 和两端 baml.tsv。以原件及候选分别做 BAML 反编译的代码上下文，四份 XAML 与交付逐字相同。逐页的 x:Class、pack URI、LoadComponent、组件和样式连接器可在 r2/audit/WPF-LAYOUT.json 定位。15 个命名控件含 14 个连接器字段和 1 个模板作用域 Border，1 处 XAML 事件、18 处绑定和 6 处命令属性。该包的 XAML 表达卫星中已编译 BAML 的静态恢复视图，主 DLL 的实现由 CIL 构建。卫星重编译和 UI 行为留在后续独立范围。

独立单点反例在 IsOkCanExecute 的 IL_0028 将 ldc.i4.1 改为 ldc.i4.0。全份 CIL 源恰有 1 字节变动，运行同一 ILAsm 后包内审计退出 1，156 个方法中的 155 个仍匹配，唯一差异定位到该方法 ShapeDigest，四页 WPF 检查正常。复查入口与输入、实测主要输出指纹见 REVIEW.json 的 commands、negative_case、evidence_hashes。

## 复查及交接

在 review/ 运行 intake-r2.py 的验证逻辑可复算冻结包；原始脚本的解包与构建路径要求为空，现有结果可直接核查。r2/ 中的 build.py 和上一级 audit-r2.ps1 给出完整重建与对照依赖。independent-run.py、independent-check.py 保存独立读取入口及单点试验的复现方法。此次初版的表数错误已改。当前无影响主 DLL 静态验收的未结差异。

