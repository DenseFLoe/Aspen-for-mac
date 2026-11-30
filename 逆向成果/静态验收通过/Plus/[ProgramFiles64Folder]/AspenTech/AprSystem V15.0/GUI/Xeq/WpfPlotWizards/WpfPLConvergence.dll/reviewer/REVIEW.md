# WpfPLConvergence.dll 独立静态复核

**裁定为 confirmed。** Plus 41.0.0.614，源包版本以 `af0309e9e1509b31aa711d7f3b554fca5e931fb8788298b944348d07f74865fb` 锁定。复核员在制作冻结后先写 PLAN.md，再在独立目录编译并对照实装。未发现影响整件的逻辑、声明、绑定或资源缺口。交总控按固定基线的主干规则审核、登记和发布。

| 对象 | 字节 | SHA-256 |
|---|---:|---|
| 实装 DLL | 60456 | `e4a52cad30f1b61b01cebca309b76d9e1600b2429acbb19ce527ac5aa9ef4c8a` |
| 冻结可编辑包 | 81789 | `af0309e9e1509b31aa711d7f3b554fca5e931fb8788298b944348d07f74865fb` |
| 独立源构建 | 50176 | `f836317a68165e693bcfee8444a30ce8960703c555b46ad24ce5d46bc8469f21` |

原件路径为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLConvergence.dll`。已从 GitHub 连接器读取提交 `47b4bb8dfc9152b7993590b0024b5d4f37af55be` 的静态规则，blob 为 `c96bbb63b42f9233b9915e473086b3e36d1fc49f`，主干该件状态为待静态验收。冻结包 35 个成员的名称、大小和实读内容 SHA-256 均与制作清单一致。逐成员留在 verified-members.json，输入指纹见 identities.json。

## 重新生成与核验

审阅 build.py、build-inputs.json、write-resources.ps1、audit.py、inventory.py 与证据读取器。build.py 实际使用的输入是 8 个可编辑 C#、锁定的框架与安装引用、/link PIA、资源，响应文件见 build/compile.rsp。构建没有读取实装对象、原程序集元数据或旧回放。BAML 为原编译资源，新构建将其用 ResourceWriter 封装；同包两个可读 XAML 是解码视图，改动它们需要另行编译 BAML。ICO、向导文本和 Win32 版本资源保留原有效载荷。

在项目根运行，`$r` 为本次独立复核目录，`$original` 为上表实装路径，构建和审计输出各自首次创建。

```powershell
python -B -X utf8 "$r/src/build.py" "$r/build"
python -B -X utf8 "$r/src/audit.py" --workspace . --original $original --candidate "$r/build/WpfPLConvergence.dll" --out "$r/compare"
python -B -X utf8 "$r/independent.py"
Get-AuthenticodeSignature -LiteralPath $original, "$r/build/WpfPLConvergence.dll"
```

三个 Python 入口最终均返回 0。独立脚本以同目录 build 和 compare 为输入，依赖本机 pefile 2024.8.26；Python 为 3.12.10，Roslyn 为 4.8.0-3.23524.11，ILDasm 为 9.0.23。审计读取器使用 SDK 9.0.321。编译目标无诊断。读取器 ReadMarkup 的三条 CS1701 为工具依赖版本统一警告，已保留原日志。两份 BAML 均成功解析、解码并按原始资源数据核对。工具路径与输入 SHA-256 见 src/build-inputs.json、compare/toolchain.json。

## 方法、元数据与物理布局

独立脚本直接从两份 PE 的 CLR 头与 ECMA-335 表流定位各自 193 个 MethodDef。对其中 139 个 RVA 非零的方法，按各自 RVA 读取完整 tiny/fat 头、本地签名标记、CIL 原始操作数及适用的 EH 节，逐 token 的完整方法体 SHA-256 全同。其余 54 项 RVA 均为零。原版 139 个有体方法占 116 个唯一地址，新件占 139 个。133 个 MethodDef 的非零 RVA 变化，另外 6 个非零 RVA 一致。原版 SetDefaultHeight 与 SetMinHeight 共用方法体就是其中一例。原始行与地址见 original-ecma.json 和 candidate-ecma.json。

保留完整表流，仅将各 MethodDef 起始四字节 RVA 在两侧清零后，整个 #~ 表流 SHA-256 一致，值为 `828a7fe80579254a391a64e505b9eba885b51419c676bcb4048d4e4ff560baf2`。#Strings、#US、#Blob 原始流逐字节一致，#GUID 各有 16 字节，各自仅包含本次构建的 MVID。因此所有方法、字段、封送签名、类型引用、CustomAttribute 值、元数据 token 和实际 IL 调用目标均得到独立交叉验证。审计程序六组解析数据相等的范围是其抽取字段；实际原始 RVA 有上述变化。ILDasm 全文 7134 行逐行核对，仅第 128 行 MVID 与第 134 行工具进程映射地址注释变化。PE 头声明的映像基址两边均为 0x10000000。三个节的起始 RVA、磁盘偏移、对齐后大小与标志完全相同。.text 虚拟长度为 47244 / 47112 字节。逐项数据见 crosscheck.json。

No-PIA 保留 6 个带 TypeIdentifier 与 Guid 的 COM Import 接口。CHPlotVal 与 CHWizardPlot 各 0 条直接方法声明。IHNode、IHNodeCol、IHPlotVal、IHWizardPlot 各有 13、7、27、7 条原序声明，其中 vtable gap 声明数分别为 5、3、8、3。两个 CH 别名与对应 IH 接口共享原 GUID。构建链接已装 Interop.Happ.dll，SHA-256 为 `c21b432f0d04501fa2cb9fc6f53b13a929516b7df94ee63b39ed9eddb1b66bf3`。14 个保留的 AssemblyRef 中无 Interop.Happ。GUID、属性、父接口和逐槽声明名见 compare/no-pia.json，签名及实参属性见两侧 pe.json。

## 资源、界面与外部依赖

原/新 10664 字节 CLR 资源区的 SHA-256 均为 `0036f7b16c33ce53280f36f367b0d74bb415141f2147d490c3c2a1cdec6e6ca3`。公开托管资源 4 项逐项相同，分别为 5994 字节 g.resources、180 字节空 Properties 资源集、180 字节向导文本与 4286 字节图标。Win32 版本资源 /16/1/0 的 986 字节相同。两项 BAML（3108 / 2594 字节）的散列与冻结成员、原件、新件一致。两件布局的 pack URI 和 Connect 绑定分别覆盖 7+4 个有名控件、8+2 处数据绑定、4 处命令引用及 1 个直接 Click。代码中两处 DataContext 均为 this。两个窗口的 OK 绑定均配置 ExecuteOKCommand 与 CanExecuteOKCommand，Cancel 仅显式配置 ExecuteCancelCommand。宿主动态主题键原样保留。证据见 compare/comparison.json、compare/wpf-connections.json、两侧 module.il 及 wpf/。

两个布局来自主程序集。另行核对的 AspenTech.AspenPlus.Localization 41.0.0.614 中性表与安装的 ja-JP、ru-RU、zh-Hans 三种卫星文件，其文件指纹已实测，详见 compare/external-locales.json。由 CIL 和布局得到两类外部资源键共 29 项。中性、俄语、简体中文均有 29/29，日语 28/29，缺的 WpfPLConvergenceHistoryResources.OK 在中性表存在。目标文件声明和引用均照原，显示及回退行为由后续 Windows 阶段验证。

## 签名、历史与后续

实装件 Authenticode 表 10280 字节，本机验证状态 Valid，签名主体为 Aspentech Corporation。独立编译件该表 0 字节，状态 NotSigned。CLR 两侧均 ILOnly，强名目录 (0,0)，程序集无公钥。原 CodeView 调试记录为 284 字节，新件为无载荷 Reproducible 记录。时间戳、校验和及 MVID 变化已记录。详细指纹和检查结果见 signature.json、compare/comparison.json、crosscheck.json。

本次只回读历史 ZIP 的成员目录和旧复核记录。ZIP 指纹 `b23d02324c5e2f36ae1824974155ca04ed3dd19db24f28ed2c8cf866a13dea9b`，其中含原证书表、CLR 元数据、调试记录和重放脚本；旧记录的全文件同哈希是历史回放证据。独立判断落实到本轮冻结的可编辑输入和新生成的无签名程序集。REVIEW.json 绑定报告使用的具体输入、命令、独立复核原始测量及 SHA-256。下一步由总控核对该冻包、独立记录及父任务工具 Issue 草案，办理归档和发布。Windows 阶段再验证宿主交互、运行时主题和语言回退。
