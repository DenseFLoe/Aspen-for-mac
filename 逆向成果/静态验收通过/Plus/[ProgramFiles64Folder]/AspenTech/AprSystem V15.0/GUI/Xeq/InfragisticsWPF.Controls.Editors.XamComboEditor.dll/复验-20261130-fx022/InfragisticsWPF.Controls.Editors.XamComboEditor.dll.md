# InfragisticsWPF.Controls.Editors.XamComboEditor.dll

本地独立复核通过，建议总控归入「静态验收通过」。固定主干 `a3a7c884a0ec3f2e8e5449f77c405af52e8e107c` 逐件总表的本件状态为「待静态验收」。

Aspen Plus 实装版本 `21.2.20212.9`，原件 221,736 字节。安装路径为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\InfragisticsWPF.Controls.Editors.XamComboEditor.dll`，SHA-256 为 `e25225bf0510160d19f07155c45b96070358fb1bbafb213dfd13a9db2a3edd1d`。冻结 ZIP 有 18 项，SHA-256 为 `bdaa09200d6ac4c30648570b9babd9610f4f1c9795d2c27f829fa112385fca02`。历史 ZIP 和报告用于核对可编辑输入的来源，本次从 IL 及四项资源直接重编。

## 复核范围

- 恢复一项程序集 `DebuggableAttribute`、41 处空局部 `InitLocals` 标志和原始类型声明顺序。1,093 个方法定义全部对齐，包括 1,085 个 CIL 方法体的 23,905 条指令、100 条异常子句，以及 5 个抽象和 3 个 P/Invoke 声明。独立 ILDasm 导出的 23,905 条指令逐行一致。单字节字符串负对照只定位 `06000003 SR.AddResource IL_0009`。
- 三项 CLR 资源和 Win32 `RT_VERSION/1/0` 载荷逐字节一致，含 10 个 BAML 主题和 11 个字符串键。原件 CLR 资源目录多出的 12 字节皆为零填充。WPF 模板查找、事件注册、数据绑定和自带主题均有静态证据。
- 12 项 AssemblyRef 均找到本机同完整身份提供方，3 项 `user32.dll` 声明在 x86 和 x64 均有对应导出。`ToUnicode` 的 `StringBuilder` TypeRef 行号变化，两边仍解析到同一 `mscorlib` 类型且封送相符。7 条额外 TypeSpec 均为已有类型的重复编码。 [绑定核对](../../../../../../../../controller/bindings-summary.json) · [ToUnicode 定位](../../../../../../../../controller/tounicode-signature.json)
- 配套构建设置将直编 COFF Characteristics 从 `0x2102` 调至原件的 `0x2022`，只改变偏移 `0x96`、`0x97`。制作与独立候选各 217,600 字节，彼此差异只落在 COFF 时间戳和模块 MVID。在比较副本清零这两个字段所得 SHA-256 同为 `97c4a568aa22eb2efeeb0f1934d8e746a69e67b09e88c387169667dc114b33d2`。 [跨目录回编对照](../../../../../../../../controller/rebuild-comparison.json)

制作候选 SHA-256 为 `60738219d48901be061d0b047b8b139d02d235392f91e9935a3dc6499c82f9be`。独立候选 SHA-256 为 `37089cbfef73591e06c596de4e57fc420443d6114123bc240482253682c38e49`。独立复核 JSON SHA-256 为 `e8936f0a20ba8b9241680774c7679358e581e5e6872b955734acf698236c9214`，67 项复核证据指纹表 SHA-256 为 `8a59dd2e07aa479aeb2d5ce9ad244f31879f90d796980672c579e8f2b5e2ac28`。

## 签名边界与下一步

候选保留程序集公钥身份，强名称槽为空，CLI Flags 从原件 `0x09` 变为 `0x01`。原件的 Authenticode 证书表为 10,280 字节，并带一项 CodeView 记录。候选的这两项目录为空，时间、MVID、链接器、RVA、布局及校验和也有变化。Windows 阶段复验适用签名条件下的装载及实际界面行为。 [PE 字段定义](https://learn.microsoft.com/en-us/windows/win32/debug/pe-format) · [.NET 强名称签名说明](https://learn.microsoft.com/en-us/dotnet/standard/assembly/delay-sign)

固定共享工具 `stable-main-31bd43a1-r1` 逐件入口返回 `2`，报告有 783 项原始方法投影差异，以及元数据、签名位和目录填充差异。独立符号解析、ILDasm 复读、逐资源比较和负对照支持本件静态结论。 [固定验收器实测](../../../../../../../../production/stable-item-frozen.json) · [Issue #594](https://github.com/DenseFLoe/Aspen-for-mac/issues/594)

[冻结源码包](InfragisticsWPF.Controls.Editors.XamComboEditor.dll.editable-direct-v1.zip) · [独立复核报告](../../../../../../../../review/REVIEW.md) · [复现命令](../../../../../../../../review/COMMANDS.md) · [复核指纹](../../../../../../../../review/SHA256SUMS.txt) · [逐件回执](../../../../../../../../RESULT.json)
