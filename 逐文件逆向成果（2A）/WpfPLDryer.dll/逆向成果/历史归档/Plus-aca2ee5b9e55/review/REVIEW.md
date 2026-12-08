# WpfPLDryer.dll 独立复核

**confirmed。** 以 Aspen Plus 41.0.0.614 实装原件逐件验收，冻结源码重编后，457 个方法的独立 ILDasm 文本逐字符、逐方法顺序一致。原始元数据有 25 个属性的关联行排列差异。原厂签名仅在历史原版布局的逐字节回放中重现。本回执供总控登记与归档。

## 对象与依据

| 对象 | SHA-256 |
| --- | --- |
| 实装 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLDryer.dll | 388fe54288373355e2216f3dc410b984e16dd09c4c4003b204968dfbe0954674 |
| WpfPLDryer.dll.20261130-g06.source.zip，186846 字节，44 成员 | 72d300b4f2cff75aff561e4480861622f2e6966d7169f9320c22fb74792b23a1 |
| 随包候选及独立直接重编产物，88576 字节 | 260c28211177a90b8377725a084b8fb2e30e9e1f92424920881ffcbb1a2edc8a |
| 冻结成员清单 | c2b076e459f73e2200c03c4cad6fdf5ebdeac897f78eecccfd0137862309ab77 |
| 制作回执 | 1907a747c9af12515d52a10223333f5543a69752bc5c44804e178c053d425c28 |

固定取数提交 47b4bb8dfc9152b7993590b0024b5d4f37af55be 的对象状态为待静态验收。独立回读 main 的 static-acceptance.md（blob c96bbb63b42f9233b9915e473086b3e36d1fc49f）及 reverse-execution-reference.md §3.1（文件 blob f0f1a3f826c4f8c047a5e9d66773714829761e9c）。事先检查及预期见 PLAN.md。独立复算四十四项长度与 SHA-256，与制作方清单无差异。实际唯一解包路径为 src/。独立测量在 independent-inputs.json。

## 从源码恢复的部分

检查了 build.ps1、CompleteAssembly.cs 和 AttributeOrder.cs。独立构建直接消费可编辑 IL、五项托管资源、Win32 .res 和 22 个所有者的声明式属性顺序。Framework64 ILAsm 4.8.4161.0 生成方法及元数据。从 IL 声明定位 16 个导入接口槽间隔，核对当前签名/实现/标志后更正标志，按属性构造器与实参重排相应行，并写出加载属性和可复现 MVID。输入没有历史已编译候选、原厂 PE 或证书。BAML、两个图标、文本、空资源集与版本资源用已验证的资源数据嵌入；附带的 XAML 是可编辑视图，当前入口不从 XAML 重新编译 BAML。

- SRM 双侧解析覆盖全部 421 个方法体的指令与非 token 字节、2506 个已解析目标（其中 886 个 token 换号）、局部签名、方法头及 5 个 EH 子句。对原件和本轮输出另跑 Microsoft ILDasm 9.0.23，逐块提取的 457 个方法文本和顺序相同，六个独立导出的资源文件也与源包资源逐字节相同。详见 scan/resolved-comparison.json、ildasm-results.json、method-order-crosscheck.json。
- 独立使用未修改的旧 IL 和源资源新编负对照，7 个空局部签名方法从原版 InitLocals=true 变为 false，冻结源重编 7/7 恢复 true。MethodDef 分别为 06000018、06000034、06000077、060000A2、060000CD、06000134、06000154。负对照还复现了 16 个 COM 槽标记差异。原件与候选全部 36 个无体声明均为 RVA 0，16 个间隔 flags/impl 为 1806/0003，20 个导入成员分别为 13 个 0dc6/1003 和 7 个 05c6/1003。原件与候选方法名、MethodDef 行、标志、签名和所有者均一一匹配。
- 核对全部非空表计数、作用域和符号关系，含 23 个 TypeDef、181 个字段、155 个属性、32 个接口实现、279 个 MethodImpl、27 个封送行、145 个属性特性、12 个程序集引用。额外逐行核查 214 个 MethodSemantics 关联的角色、MethodDef token 与名称。25 个 Property 的 getter、setter 在关联表中的先后互换，每个都各有一个 getter、一个 setter，0 个 Other 受影响。含 COM IHNodeCol.Label 的两个角色及其实际槽序也一致。该差异改变原始表枚举行次，属性访问器映射和 COM 方法槽顺序一致。25 项及双侧原始角色顺序均在 method-order-crosscheck.json，独立完整文本差异在 ildasm.diff。

## WPF、依赖及 PE

用 PEReader 和 ILDasm 静态读两件 DLL 的五项 CLR 资源及 Win32 VERSIONINFO，再用 ILSpy 解析嵌入的 BAML。11 个 BAML 按键、长度、内容散列相等。逐项转换得到的 XAML 与冻结的 11 个可编辑文件逐字节相同。对照 11 组 pack URI、InitializeComponent/LoadComponent、Connect 以及 6 个命名控件；10 个 XAML 命令引用，5 个构造器中共有 20 个 CommandBinding 构造/加入位置；直接 XAML 事件属性及数据 Binding 标记各 0。每页原件和候选的关联见 review-layout.json。PE 入口跳板、IAT、导入目标和加载属性见 imports.json。原版 CLR 资源区含 22 个对齐零字节，候选资源紧排。938 字节 VERSIONINFO 的 SHA-256 为 7d5c671fc7ccf4d52238214a6348d1a741795baf630c355118de2638dde9e67f。

- 独立从原件 IL 调用指令提取 41 个唯一 Localization getter，从 XAML 提取 3 个本地化静态键，与实装 neutral、ja-JP、ru-RU、zh-Hans 四套相应资源集的 keys 一一核对。唯一缺项为 ja-JP 的 CommonResource.OK，中性集有 OK。安装树未找到 WpfPLDryer.resources.dll，en-US 的同名前缀邻件属于 WpfPLDryerBatch。已核实实际供应程序集、卫星身份及指纹，实际文化回退和显示留 Windows 实测。
- 五页共有 11 处 DynamicResource 间距引用。AspenDialogOuterMargin、AspenHorizontalRelativeControlMargin、AspenVerticalRelativeControlMargin 分别出现 5、5、1 次。独立逐页提取见 dependencies-legacy-crosscheck.json。总控附加读取的 Support.Wpf/aspencommonproperties.baml 定义三个 Thickness，aspencommonstyles.baml 合并该字典。实机父资源树的合并、覆盖顺序留 Windows 对照。证据见 ../coordinator/theme/theme-evidence.json 和 ../coordinator/theme-link/theme-evidence.json。
- 独立 IL 文本中 RibbonPlotWizardMgr 构造器在 IL_000c 使用 CLSID 9E14C11F-6706-4067-8112-35CE9468F3A5，IL_0016、IL_001b 依次调用 Marshal.GetTypeFromCLSID 和 Activator.CreateInstance。实机 64 位注册表指向 happ.dll，SHA-256 为 7d4964f25cee38127a0b68fd3c0360c79c030f4c6ed24aa2d2e50b68e008936a，32 位视图未注册。本轮仅静态读取，未运行目标 DLL 或激活 COM。
- 原件与直接重编候选均无强名称签名和程序集公钥。原件 Authenticode 签名实机读取为 Valid，发布者 Aspentech Corporation；10280 字节证书表散列 8e4e87db68627fc5457d2888768fa1b346c0e755af990eb60f018dff398475bd。候选证书表为空且无原厂 CodeView 记录。两侧的构建时间、校验和、MVID、链接器及部分布局不同。

## 历史排查与复现

旧 ZIP 的 SHA-256 为 c99a72fc0ea41a5fd42b6559c546bd78f9a4e132beec6c3ca9efb1a71565f358；本轮只读核对归档 46 成员与制作方重放输入，每项均匹配。检查 reproduce.py 与 tools/replay_final.py，前半段先编旧 IL，再对比包内原件补 InitLocals，按位置写 891 个 token 并取原版 Win32 资源节；中间件为 73811b979dd5d601715e4ccedf882b0b772eea9a303372d36a1c7a0b93981e5e。后半段在原版方法地址/别名和节布局回放，使用原 CLR 元数据及堆、PE 头、托管资源、重定位、调试、签名证书等。对制作侧本轮重放日志和 out.dll 复算，其结果与实装原件逐字节一致。强名块在本件为空。旧复核记录 SHA-256 为 a121fe4287b7a1c280302bfcd66391953b80ceea4cd3a3c6eae3e22293e2da34。独立源码成果按前述直接重编统计。

从新复核区运行以下顺序，保持与本任务相同的目录层级并复用只读制作冻结包；src、build、scan、old-control 等须为新输出。Python 使用 3.12，PowerShell 使用 7.6.9。脚本内列全路径和命令，机器回执列输入输出指纹。

1. python -B -X utf8 review_inputs.py
2. ./run.ps1
3. ./inspect_ui.ps1
4. python -B -X utf8 ildasm_review.py
5. python -B -X utf8 raw_crosscheck.py
6. python -B -X utf8 deps_history.py

本件的实测工具缺口是旧 IL直编遗漏 7 个 InitLocals 标志并改变 16 个 COM 占位方法标志。相关已知问题为 [#517](https://github.com/DenseFLoe/Aspen-for-mac/issues/517) 与 [#534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534)。冻结源码覆盖上述差异。独立复核无未解释的实现、资源或 COM ABI 缺口，建议总控按静态通过登记。Windows 阶段验证 WPF 加载、区域回退、主题优先级及 COM 激活，原厂证书的签署身份不由本轮构建生成。
