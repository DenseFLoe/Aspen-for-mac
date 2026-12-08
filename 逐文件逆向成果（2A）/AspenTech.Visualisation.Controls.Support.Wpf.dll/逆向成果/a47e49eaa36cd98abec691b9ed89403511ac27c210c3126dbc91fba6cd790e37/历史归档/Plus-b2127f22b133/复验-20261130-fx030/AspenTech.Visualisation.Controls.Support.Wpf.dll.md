# AspenTech.Visualisation.Controls.Support.Wpf.dll

**本地整件静态复核通过，交总控裁定、登记及发布。** 固定主干 `ddaad7974160eb1cdafd164283a451a76843f18e` 中本件为「待静态验收」。本轮归档位于 `01-completed/`。

Plus 实装文件和程序集版本均为 31.0.0.5，安装目录版本为 V15.0，Win32 产品版本字符串为 V14.0。原件共 371,656 字节，位于 `C:\Program Files\Common Files\AspenTech Shared\PSV Legacy Recall Server\V15.0\AspenTech.Visualisation.Controls.Support.Wpf.dll`，SHA-256 为 `a47e49eaa36cd98abec691b9ed89403511ac27c210c3126dbc91fba6cd790e37`。 [固定主干总表取数](reference/main-row.json) · [适用验收标准](reference/static-acceptance.md)

冻结交付含 10 个成员，共 304,011 字节。ZIP SHA-256 为 `802e4683069c5170932d3093fa9a3104a841db33be9a86fa2a99cd80011d5b32`，交付树 SHA-256 为 `d8d47c7b1d3a89330c156746f28ab2d40be04b00507a928033769f9a4a4681db`。 [已归档源码包](01-completed/Plus/%5BCommonFiles64Folder%5D/AspenTech%20Shared/PSV%20Legacy%20Recall%20Server/V15.0/AspenTech.Visualisation.Controls.Support.Wpf.dll/AspenTech.Visualisation.Controls.Support.Wpf.dll.source-v1.zip) · [同指纹的短路径副本](production/AspenTech.Visualisation.Controls.Support.Wpf.dll.source-v1.zip) · [逐成员指纹](reference/frozen-candidate-verification.json)

## 构建和静态对照

以历史 v6 归档中的可编辑 IL、托管资源和 Win32 资源为输入，按实装原件恢复 81 处空局部签名的 InitLocals 标志及一条 DebuggableAttribute，再由 ILAsm 从空目录直接组装。构建脚本在独立输出中显式设置 PE32 AnyCPU 大地址支持，只改原始 ILAsm 输出偏移 150、151 的 COFF 特征字节。两次独立空目录回编的差异均落在 COFF 时间戳和 MVID，比较时屏蔽这两处得到同一指纹 `28c6a2a9f1206226b4150a58dc56f17731ad5b789050ad599b844a5fdfbc1c12`。历史 v6 包及复核报告作为本轮的来源记录。 [制作记录](production/PRODUCTION-RESULT.json) · [独立复核](review/REVIEW.md)

- 1,820 个方法定义逐项对应，含 1,736 个有体方法和 84 个声明。30,272 条 CIL 指令、11,177 处符号或字符串操作数、165 个异常区域及局部变量、栈深和分支目标均对应。独立 ILDasm 导出复核了全部方法体和声明。
- 27 张非空元数据表计数及解码投影一致。11 条外部程序集引用的限定标识一致。10 个 FieldRVA 数据块共 301 字节，核对原始载荷一致。
- WPF 托管资源含 16 个 BAML、11 个 PNG，逐项名称、类型、长度和 SHA-256 一致。Win32 版本资源载荷相同。15 个组件装载方法和 15 个连接方法对应，已抽查 ProgressBoxCtrl 的组件 URI、连接分支及控件字段。
- 配置件的 PE32/I386 加载字段、节保护、CLR 入口、`mscoree.dll!_CorDllMain` 导入及入口重定位与原件对应。单点负例仅改变方法 `06000075` 的布尔常量，比较器准确报告这一个方法。 [实测范围与负例](review/independent.json)

## 工具结果与后续

固定快照的 CLR 专项和整件入口均返回 2（待核）。专项列出 1,330 个原始方法差异，并提示元数据摘要、签名标志和资源目录差异。逐指令语义对照及独立 ILDasm 解释了方法差异。候选的托管资源目录比原件少一个尾部对齐字节，资源载荷相同。整件结论采用本轮独立复核。 [固定验收器整件输出](review/stable-item.json) · [共享工具问题 #594](https://github.com/DenseFLoe/Aspen-for-mac/issues/594) · [本件补充复现草案](production/TOOL-ISSUE-594.md)

候选保留程序集公钥和引用标识，强名签名槽为空且无 Authenticode 证书表。签名信任、宿主加载及 WPF 运行行为留到 Windows 重建对照阶段核实。总控审核本地归档后按主干工作流登记和发布。

复现脚本须使用一个新的子目录名。本轮已从冻结 ZIP 完整执行该入口并读回结果。 [复现脚本](review/reproduce.ps1) · [实际复跑日志](review/replay-check/audit.log) · [独立证据指纹](review/evidence-fingerprints.json)
