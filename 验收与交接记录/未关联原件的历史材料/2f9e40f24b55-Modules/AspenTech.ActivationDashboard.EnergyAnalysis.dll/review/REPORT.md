# AspenTech.ActivationDashboard.EnergyAnalysis.dll 独立复核

**静态复验通过，可以交总控裁定。** 本件是 Aspen Plus V15.0 安装目录 GUI/Xeq/Modules 下的 Dashboard 模块。文件及程序集版本均为 41.0.0.19，实装件 256,552 字节，SHA-256 为 `02c6189882943dedf7f1fb3877e86b07b6297dd87c57d02a99649dbd8a1e1a5c`。主干预登记基线 `e6ed1e29f8cd4489a1102bb5aa70906577c338a4`，当时状态为静态验收未通过。预登记及具体预期见 PRE-REGISTERED.md。复核独立于制作方。

## 收包与两次新建

逐成员读 ZIP 校验 CRC、路径合法性和大小写冲突，重算 40 个成员与文件树，逐一对照独立提供的冻结清单。ZIP SHA-256 为 `2aefde75d1998dadc7249c4a071291b5a6b0d1dc453d14de6835a53a5662bb7b`，树为 `320d24650505b6234166479a77f8845d50d8014f27bf003776ec9c2af7425c70`。归档中完整 PE 和生成 DLL 均为 0。唯一有效 PE 签名在 512 字节 PE 头片段，与原件偏移 0 的 512 字节逐字节相同，其节超出成员边界。八个布局成员和两个托管资源容器在原件内的实际区间及指纹见 archive-audit.json。

a、b 分别从冻结包解出，各自从零生成 oa、ob。ILAsm 4.8.4161.0 从 orig.il、两个托管资源及 orig.res 实际编译，SHA-256 为 `486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f`。两次原始 ILAsm 散列各异，COFF 时戳、MVID 和 CLR 标志归一后均为 247,296 字节，SHA-256 为 `9a80ca6429efb049688c21f49ed1eaa7a6c59d0f2061f48bd6a3d45a14bcf0da`。两次独立读取最终文件、与实装件逐字节比较，均相等。原始散列与各次输出见 oa/reproduce.json、ob/reproduce.json。归档 C#、XAML、RESX 和 PNG 供编辑及对照。正式入口以 IL、已经编译的资源为输入，利用原始元数据、PE 布局、资源容器、调试资料和发行证书表回放。

## 方法、计算、布局与元数据

两边各有 15 TypeDef、30 FieldDef、122 MethodDef、15 AssemblyRef、2 ManifestResource。121 个有体方法，原件共 5,142 个 IL 指令字节；无体项是 IEALanding.OnOpen（0x0600000F）的抽象声明。原件与中间件均无 ClassLayout、FieldLayout、FieldRVA 行。中间件到最终产物有 576 处令牌重定位，重定位前 13 个方法体原始字节一致。两个产物的最终元数据、布局、方法和资源分别随整件逐字节相等。

另从实装件与新中间件各自调用 ILSpy，按声明类型和完整方法签名配对。122/122 个方法完整匹配其指令及已解析操作数、分支目标、局部变量、异常区和方法属性集合。共 1,792 条指令，其中 501 条为调用、构造或取函数指针。常规方法文本比较 118/122 完全相同，4 个 InitializeComponent/connector 方法的自定义特性排序有异。独立逐方法抽出属性块、比较内容多重集及剩余原文，差异仅为排序。另核原件的 Assembly DebuggableAttribute；ILDasm 在 orig.il 第 86 行将其标为自动生成并注释，ILAsm 中间件缺失其 2 个 TypeRef 及 1 个 MemberRef。三条历史 token_map 提示均归属此项，最终产物保留原属性及数据。15 个 AssemblyRef 版本一致。定位证据见 independent-methods.json、independent-detail.json、assembly-metadata.json。

ShowResults（0x0600001E）对返回对象获取 TotalFlowDifference、TotalFlowSavingPercentDB 并分别 TryParse，设置可空 MWValue、SavingPercent，失败清空对应值。TotalUnits、默认 MW 与 ShowWarning 分支持原指令。实际结果由引用接口 IEnergyAnalysisAgent.RetrieveActivationResult 提供。SaveStateOverride／RestoreStateOverride（0x06000037、0x06000038）的 invariant culture 处理、解析异常分支以及 OnPreviewMouseWheel（0x06000006）的 1.25 和 0.8 倍率均在两份现场反汇编中逐项一致。

## 主干错误报告复查

| 修复项 | 预期与实测 |
| --- | --- |
| 两个可编辑布局及连接 | 从原件、新中间件、最终件静态重读两份 BAML，生成的 XAML 与交付逐字节相等。ActivationForm 唯一元素是带本地化标题的 ScreenContentControl，Closing 在构造函数订阅。DashboardItem 有 129 个元素及 33 处绑定，两个折叠与展开开关分别 TwoWay 绑定 OnOffState，同时绑定 onOffButton_StateChanging，对应 0x06000040 两处 add_StateChanging。两个 InitializeComponent 的 URI 均对应本件布局。已闭合。 |
| 两张 PNG | energy_compressed_panel.png 和 energy_expanded_panel.png 的逻辑路径、文件内容均与原件资源一致。SHA-256 分别为 e71ded218a380bbf120f69deb11f2f0885bf5c2ce78748faa2996cc0e377fb86 与 f8a300db78aa4fbcb9e5d15adb2049a3282e42ebd09e93f7fcbb021e62eaed2b。已闭合。 |
| 本地化资源 | 从原件资源成员核全部 34 键，对每项比较 RESX 解析后的字符串、UTF-8 字节及 .NET 变长前缀。所有键与 C# ResourceManager 访问器一致，7 项保留 CRLF。已闭合。 |
| C# 清理 | 重新对原件执行 ILSpy 9.1 关闭更新检查，生成的 C# 与交付逐字节相等。末尾是正常结束括号，无更新提示。两个 ConvertBack 的 NotImplementedException 来自原方法。已闭合。 |

证据见 comp.json、independent-detail.json、source-cs.out 和 uo、um、uf 各自的 members.json。UI 静态读取器从包内源码离线编译，SDK 9.0.321、ILSpy 核心与 BAML 库的实用路径及指纹见 used-tools.json、build-reader.cmd.json、ui-o.cmd.json。

## 单变更负控制与复现

c 的唯一源码改动是 OnPreviewMouseWheel 的 IL_0022 常数 1.25 改为 1.50，仅同步更新该 orig.il 的输入指纹。编译成功后，冻结回放入口在归一中间件校验处退出 1，oc 无 DLL。另从该修改版 IL 独立再次运行 ILAsm，以独立 PE 读取程序归一三个字段、重算指纹。中间件只有文件偏移 1089 的一字节由 0xF4 变为 0xF8，SHA-256 为 `30ce221b14346f3f2a616800355795e3fa48c7066dc5ebb1358c1b4b11f71ee2`，与被拒指纹相同。见 negative-input.json、rebuild-c.err、raw-negative.json。

复核脚本的工作目录是 review。复现时将本目录下的 .py 文件放到同一轮新的 review 空目录并保留相邻 maker 输入或将脚本常量指向这些只读输入。目录位置决定工作区工具定位，使用相同层级。运行次序如下，各外部工具实际命令、工作目录和退出保存在 *.cmd.json。compare_methods2.py 位于工作区 .local/high-level-rebuild-20261125/router/managed/replay-v1/。

```powershell
py -3 -B -X utf8 audit.py
'a','b','c' | ForEach-Object { py -3 -B -X utf8 rebuild_check.py $_ }
py -3 -B -X utf8 ui_check.py toolinfo
py -3 -B -X utf8 ui_check.py build
'o','m','f' | ForEach-Object { py -3 -B -X utf8 ui_check.py export $_ }
'o','m','cs' | ForEach-Object { py -3 -B -X utf8 ui_check.py decompile $_ }
py -3 -B -X utf8 ui_check.py verify
py -3 -B -X utf8 ../../../../../../.local/high-level-rebuild-20261125/router/managed/replay-v1/compare_methods2.py source-o.out source-m.out independent-methods.json
py -3 -B -X utf8 independent.py
py -3 -B -X utf8 extra.py
```

正例复现、UI/源码读取与专项检查全部成功。负控冻结入口按预期退出 1。通用比较器的四项文本差异已逐一检查。当前无影响本件整件静态验收的缺口。Windows 阶段使用原厂宿主验证 UI、数值与单位、文化环境、状态持久化、许可和依赖加载，尤其 MMControls 引用 41.0.0.604 与本机 AprSystem 静态参考 41.0.0.614。此轮未运行目标模块、调用外部业务实现或验证签名信任。共享历史工具的无预编译中间件问题见 ../maker/TOOL-ISSUE.md（Issue #505），本次独立实测验证了本包无需预编译 DLL。
