# InfragisticsWPF.Controls.Editors.XamColorPicker.dll 独立静态复核

结论为 **confirmed**。冻结 v2 以可编辑 CIL 及四份资源回编。独立读取器核对本件全部方法、声明、引用、签名身份及静态控件绑定。此证据支持总控按固定主干判定整件静态通过。

## 身份和输入

Plus 21.2.20212.9，实装原路径为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\InfragisticsWPF.Controls.Editors.XamColorPicker.dll`，130,088 B，SHA-256 为 `ba75f14da6c3d476ef320f2899e172349f4c0b61bc07878127d130291e8dbe6a`。主干 `52f954d8fbc1af1b02d6262123915f3b37201b92` 将该件列在 Plus 原相对路径的「待静态验收」。固定静态规则 Git blob 为 `c96bbb63b42f9233b9915e473086b3e36d1fc49f`，原文 SHA-256 见 rule-identity.json。

本复核员未参与制作，先记录 PLAN.md，再独立读取 ../maker 的冻结凭据和 ZIP。ZIP 为 `InfragisticsWPF.Controls.Editors.XamColorPicker.dll.v2.zip`，124,488 B，16 成员，SHA-256 为 `171084ff3fdb7f045ddce8ad6c527878d369b6b097cc9adec3acc0259b1ff69d`。冻结凭据 SHA-256 为 `d31a156266c22e3b4816501c4c8338464bffa0d6e8d52d041a3893a8cef17d01`。逐成员与落地文件一致，按项目 tree_id 算得文件树 SHA-256 为 `8abc9497f7c1e3b3cbfdfa8249260aa1a4f86a254e44f607d8ec94f17b6b4462`。逐成员身份见 intake.json。

## 从空目录构建

读过构建入口后，仅将 CIL、原生版本资源及三份托管资源送入 Framework ILAsm 4.8.4161.0 与相邻 CVTRES 14.10.25028.0。构建过程不读取安装原件、历史包、成品 DLL 或历史裁定。源码有 629 条方法定义，无 .emitbyte / .data 指令导入方法体。安装原件只在比较步骤中读取。两份产物均为 122,368 B。

| 阶段 | 复核区内位置 | SHA-256 |
| --- | --- | --- |
| ILAsm 直接输出 | clean/ilasm-output/InfragisticsWPF.Controls.Editors.XamColorPicker.dll | 5ec75b3441a122f84652ae50be921a94980c13d7808d0ba7ddf46907db7d4f3d |
| 应用 COFF 声明 | clean/InfragisticsWPF.Controls.Editors.XamColorPicker.dll | 01c4963fa8bb0a8ffd9a9742ed46162933b8e156e9fdd94d296894ead403d425 |

构建记录在 clean/build.json。独立扫描证实仅文件偏移 150、151 两字节改变，COFF Characteristics 从 0x2102 到 0x2022，恢复大地址支持和原机器特征。作为可编辑性对照，另复制源码，将 ByteSlider.get_MinValue 的返回常量从 0 改为 1，重新汇编并读回，629 个定义恰有此一条方法的第一条指令改变。对照产物只服务可编辑性验证，见 editable-control.json。

## 实测和判定

- 独立 Mono.Cecil 0.11.6 读取原件和候选的 629 个定义。626 个方法有 10,114 条 CIL 指令、30,092 指令字节，21 个异常区；独立读取器将全部局部变量签名解析为有程序集作用域的类型，将异常处理解析为确切边界、子句种类、筛选位置和 catch 类型，均参与逐方法对照。另 3 条原有抽象声明的身份在 independent.json。完整操作码和偏移、分支、浮点位模式、局部变量、最大栈及异常区边界一致。4,122 个令牌操作数按具作用域的声明或实际字符串解释。36 个 InitLocals 为真且局部列表为空的方法逐个一致。包内独立于 Cecil 的 SRM 核验还记录了 381 个方法原始指令散列随元数据令牌重排改变。
- 独立读取器逐条解析 185 个 TypeRef 和 361 个 MemberRef 至实际定义，546 个引用的声明、目标程序集与完整签名逐项相同。10 个程序集引用均与实际解析文件身份匹配且已核 SHA-256。两条额外显式声明的 TypeRef 均存在，分别解析为 InfragisticsWPF 的 UltraLicenseProvider 和 PresentationFramework 的 ItemsControl。DebuggableAttribute 的构造器及载荷 `0100020000000000` 一致。
- 23 个非空元数据表行数一致。60 个类型、210 个字段、144 个属性、15 个事件、24 项显式方法映射按声明及关联核对。独立 Cecil 的原件/候选 JSON 指纹同为 `582c1279eda03eecdc8543fb1d68b5598cecebe065b1bcde581908ec42d9d911`。程序集及四个类型的属性物理枚举顺序有所调整。构造器、附着对象与全部值一致，其中 XamColorPicker 的 9 项 TemplatePart 各有不同名称，保留声明与按名查找。排列映射见 REVIEW.json。
- 三份托管流均与原件逐字节一致，各含 0、27、1 个成员。提取 themes/generic.baml 的实际 BAML 为 28,493 B，SHA-256 为 `537b42be4a3a99520a5ac5d36f857f046fe0937cb50fcfdcec3836afac443348`。独立核对 5 个方法内 19 处 GetTemplateChild 调用，每处前置名字均出现在两边相同的 BAML 中。此项记录静态调用、关联名字和完整资源字节。Win32 RT_VERSION/1/0 为 1,262 B，代码页 0，SHA-256 为 `253cc6742a04c936eed1248c76bb305cb8e2e2829859c188926c1294fff1bd63`。
- pefile 独立确认机器、COFF 声明、子系统和对齐、映射段权限、堆栈/堆参数、非签名 CLR 声明及执行所用目录。两端均经 IAT 跳到唯一导入 mscoree.dll!_CorDllMain；唯一生效重定位均指向入口跳转的地址操作数。
- 原件额外具有 28 B 的 PE 调试目录项，指向一条 284 B 的 Type 2 CodeView / RSDS 外部 PDB 定位记录。该记录 SHA-256 为 `374a33d3b95ab652a0302429361d5b578d95fe2b5e800ec44e342b7a85f6534c`。候选无此目录；差异涉及原厂调试器定位外部符号，文件内的方法实现、执行结构和必要资源已有独立证据。原厂行号/PDB 映射无等效结论。其它物理差异含 MVID、时标、校验和、链接器、节/RVA 和元数据布局、导入填充与资源尾部。
- 原件的 CLR 签名位已置位，128 B 强名槽非零，Authenticode 目录 10,280 B。候选保留相同 160 B 程序集公钥，签名位为零，128 B 槽全零，Authenticode 目录为空。工具只读两边的元数据与封装。签名有效性、安装／签名策略、实际装载、运行、视觉与交互须在后续授权条件和 Windows 对照阶段验证。

## 实际命令和复核证据

以下为复核区内首次实测顺序，build 和 compare 输出目录初始为空。独立 C# 阅读器的源码与构建命令见 independent/Program.cs 和 run-independent.ps1。脚本用固定本机 Mono.Cecil、.NET 9.0.321 SDK、Python 3.12 与 pefile 2024.8.26；工具文件指纹见 tools.json。包内 SRM 报告来自本次重跑，仅为第二种读取途径。

~~~powershell
$env:TEMP=(Resolve-Path .).Path
$env:TMP=$env:TEMP
$orig='C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\InfragisticsWPF.Controls.Editors.XamColorPicker.dll'
$name=Split-Path -Leaf $orig
$ilasm='C:\Windows\Microsoft.NET\Framework64\v4.0.30319\ilasm.exe'
$dotnet=(Resolve-Path '../../../../../patrol-0857/review340/net9/dotnet.exe').Path
python -B -X utf8 intake.py
python -B -X utf8 package/build.py --ilasm $ilasm --out clean
python -B -X utf8 package/evidence/compare.py --dotnet $dotnet --original $orig --candidate "clean/$name" --pure-ilasm "clean/ilasm-output/$name" --out cross
./run-independent.ps1
python -B -X utf8 check.py
python -B -X utf8 control.py
python -B -X utf8 record.py
~~~

cecil-original.json 与 cecil-candidate.json 含全量独立方法、操作数、引用到定义的绑定和资源记录。independent.json 含 pefile 明细、36 条空局部声明、资源和绑定定位。cross/compare.json 与两份快照保留独立目录内重跑的包内验证器输出。FINGERPRINTS.json 绑定逐成员、两份构建产物与复核证据。每次复跑留存新的时标、MVID 和构建件指纹。下一步由总控回读这份冻结交付及复核证据，办理静态归档与共享工具 Issue。
