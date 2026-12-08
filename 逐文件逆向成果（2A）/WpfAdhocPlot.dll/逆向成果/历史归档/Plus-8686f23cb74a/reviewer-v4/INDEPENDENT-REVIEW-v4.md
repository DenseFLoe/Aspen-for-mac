# WpfAdhocPlot.dll v4 独立静态复核

**结论为 confirmed。** Plus 41.0.0.614 的主件已从冻结 C# 源码及必要 XAML 独立复编，原件和复编件的完整 DllCharacteristics 均为 0x8560。两处 ShowDialog 的等效逻辑及 en-US 卫星中的两页布局均有逐件证据。此结论供总控裁定。GitHub 基线 4d83e300bb3b5a7adaf9cc86e0e9266890fb481a 下仍为待静态验收。

## 输入、隔离和复编

独立复核员在取包前记录 PLAN-v4.md，并通过已认证连接器读取上述提交的 docs/static-acceptance.md，复算 Git blob c96bbb63b42f9233b9915e473086b3e36d1fc49f。输入的绝对路径、长度及完整 SHA-256 见 inputs-v4.json。

| 对象 | 字节 | SHA-256 |
|---|---:|---|
| 原件，WpfPlotWizards/WpfAdhocPlot.dll | 33,832 | c647c2decb36d718965252b3f186c8fb33e5d8837a2122663ce1f2f09a1b748d |
| 原件依赖，en-US/WpfAdhocPlot.resources.dll | 20,008 | c62bf993cc46f9e280c50bad0fcee23d6ee964ede1f2a1180870bd2e6c51a58e |
| maker/v4/WpfAdhocPlot.dll.direct-source.v4.zip | 51,776 | ea7cd279fc49fbdd58ab5f348b65baada0d979fcf20bb1495fc4368a56492657 |
| maker/v4/MAKER-V4-RESULT.json | 见 inputs-v4.json | c395d3ef7adaa37a3045e9c29d258b3fd8c27892cfc4fa0d00361f7a7d0843b2 |
| 两个空输出中的主件 | 23,552 | fb7906ff9f743e7932919ac0a5c33be140bcd66082325750df0de9d5a4caf2c7 |
| 两个空输出中的卫星 | 10,240 | c2b0f6b6fb48c87e6a0c3abb523f2584a916b71378d862e251c4be7f181c89be |
| 只清除主件加载位的副本 | 23,552 | c0f327f0e88f9b768e8055528c97f7006758a84928aee6a8cc9aa9ce85e7c60e |

25 个 ZIP 成员的完整 SHA-256、尺寸均符合冻结回执。members-v4.json 记录全量，delta-members-v4.json 和 archive-delta.diff.gz 保存与 v3 冻结包逐成员增改及完整文本差异（2 增、9 改、0 删）。C#、两张 XAML、两份 Win32 VERSION 资源和卫星打包源码与 v3 一致。

从新解包区只抽取 10 个生产输入至 build-input，6 个项目引用独立暂存至 isolated-refs，7 个框架引用按包内清单核指纹。两次编译使用独立的 first、second 空输出。Roslyn 9.0.321 SDK 的 csc 编译主件源码时在 main.rsp 中实际接收 /highentropyva+，该选项只出现在主件编译。两轮 build.json 记录调用顺序和 WPF 依赖，响应文件、编译日志及中间文件保留在各轮 intermediate。MSBuild MarkupCompilePass1/2 取两张 XAML，Pass2 的本地类型来源为刚生成的主 DLL。ResourceWriter 仅收取此次生成的两份 BAML，随后用 Roslyn 将资源编入卫星。构建输入只有两份 .res 包含已恢复的固定 Win32 版本数据。原主 DLL、原卫星、预编 BAML、原签名、冻结审计报告均未作为构建输入。读取构建链确认编译器写出主 DLL 后没有 PE 修改步骤。生成的 .g.cs 用于核对 C# 源码自带的连接实现。

## 加载位与包内审计

独立解析 MZ、e_lfanew、PE 可选头和字段相对偏移 70。field-control.py 用原件的完整 16 位值作基准。实测正控返回 0，单点负控返回 1；两文件全量比较只在十进制 222（0xDE）处 0x60 → 0x40，XOR 0x20。签名、CLR、资源和其余所有字节都保持原副本的值。具体见 control-v4.json、field-positive.json、field-negative.json。

对同一原件，冻结 audit.py 在 first 与 negative 中重新构建读取器，分别读取两侧 PE。生产链为 audit.py → ResolvedCilEvidence.cs → PeDetails.cs → PEReader.PEHeaders.PEHeader.DllCharacteristics → 对照数据原始 JSON → evidence/compare.py::compare。比较完整字段；发现仅来自本次两侧输入。输入指纹用于标记结果。ShowDialog 名称用于输出查看窗口，比较器对实际方法逐项处理，不以该名称放行。打包的历史 JSON 和 v3 记录不在这条调用路径中。按同一入口重跑，两次 audit.py 都正常生成材料。正控报告只含两处 ShowDialog 形状，负控精确新增 PE/dll_characteristics；卫星报告逐字节一致，其他观测只有负控文件本身的指纹变化。差集断言记录在 package-pair-v4.json。

另在 supplement-plan.md 先固定一个未参与开发的通用测试。同一包的 CLR 读取和比较入口实测处理新生成的 x64 PE32+ 单方法小程序集，基准无高熵位。换路径后相同输入返回 0；仅设上该位的副本返回 1，唯一差异为 PE/dll_characteristics。该用例从相反方向验证按基准字段比较，详见 fixture/result.json。未执行产品或样本程序集。

同已冻结 v3 的独立复编件 ea89b3616a6d2055ef47cdc2667f7afab4425ebb9e790048d9d650769ca72ac4 比较，主件恰有 21 个变化字节。偏移 136–139 为确定性 COFF 时间戳，222 为高熵位，18752–18767 为确定性 MVID；卫星、.resources 及两页 BAML 逐字节一致。实测逐偏移值见 outputs-and-delta.json。

## 主件实现、PE 与界面

主件 8 类型、66 字段、3 属性、3 覆盖、13 程序集引用、52 个有体 MethodDef、26 个异常区和 980 个令牌操作数均已覆盖。IL 编号与身份逐一对应，附属声明、已解析操作数、异常区及引用一致。独立检查 ILDASM 全量方法块和指令指纹，50 个完全一致。AdhocBatchSepPlot::ShowDialog（06000007）前 45 条相同，AdhocPlot::ShowDialog（06000016）前 53 条相同。两者返回前的 ceq / Nullable.HasValue / and 产生 0 或 1，原件的 ldc.i4.0、cgt.un、ret 与复编的直接 ret 对这两个值相等，无跳转落入被省略的尾段，也没有调用或异常区变化。相应 null/false/true 返回 false/false/true。逐方法行、原始指纹和尾段在 il-crosscheck.json。

主件两侧 I386、PE32、ILOnly、COFF 0x2022、子系统 6.0、映像基址、节和文件对齐、栈堆字段等均一致，详见 pe-headers.json。主件原、复编程序集同名同版本、neutral、空公钥。相同 RT_VERSION 为 /16/1/0，954 字节，SHA-256 b2a2532c472d797222d374e4cfb13998dd8ec70809c90ca3ad1cc2bd4130fc91。无强名称签名、无主件托管资源。原件证书表 10,280 字节，复编证书表 0；原校验和 41140、CodeView 284 字节，复编校验和 0、Reproducible 标记。时间戳和 MVID 由本次工具链生成。新件保持无厂商签名。

原主件和重编件通过 NeutralResourcesLanguage 的 en-US 卫星回退及两处 InitializeComponent 的 /WpfAdhocPlot;component/<页>.xaml 定位两份 BAML。卫星唯一公开流 WpfAdhocPlot.g.en-US.resources 长 6,429 字节。独立按原卫星与本轮卫星实际二进制提取，两页各 19 元素。逐页解码 XAML 整文件相同，编辑源的 XML 树等效。每页六个连接位对应 lblXAxis、ComboBoxXAxis、lblParaVar、ComboBoxParaVar、lblYAxis、CurveList；第 2 位连接 SelectionChanged 到 XVarChanged。默认及取消按钮分别引用相应类的 OKCommand 和 CancelCommand，构造函数加载对应执行及可执行处理。原版与新件一致。每页含 5 个本地化静态成员、相同动态资源，无数据 Binding 表达式。两页合计仅 24 个资源字节有差异，全部位于三条 XmlnsProperty（mc、x、plctl）的程序集 ID 枚举顺序，成员集合及实际类型、命令、定位词一致。完整页指纹、连接器和资源偏移在 wpf-crosscheck.json。

## 卫星界限与下一步

WpfAdhocPlot.resources，en-US，41.0.0.614，空公钥、0 方法，原件与复编件 RT_VERSION 924 字节完全一致。两个卫星都带 0x8540。COFF 标志为 0x2102 → 0x2022（Bit32Machine 改为 LargeAddressAware），子系统版本 4.0 → 6.0。原来的七个描述属性值均完整保留，新增三项编译器属性，mscorlib 标识相同，引用附带的 SHA-1 HashValue 由原值变为空。托管资源区另有 7 字节尾零。卫星链接器、时间戳、MVID、调试标记、校验和及厂商证书表随构建会变化。以上差异逐项留在 satellite-compare.json、pe-headers.json 和 outputs-and-delta.json。此次证明主件所需的卫星身份、公开资源、查找和绑定，仅对主 DLL 作原件级裁定。实际宿主上的卫星探测、系统版本与签名策略、窗口交互留到 Windows 重建对照阶段。

原件级静态范围内未发现未解决缺口。总控可复核冻结包、报告与 REVIEW-RESULT-v4.json 后登记；本次仅在独立复核目录写入。复现命令见 REPRODUCE-v4.md，关键输出和逐证据指纹见 evidence-sha256-v4.json。
