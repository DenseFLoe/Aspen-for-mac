# InfragisticsWPF.DataManager.dll

可编辑 IL 候选通过逐件静态对照及独立复核，供总控审核归档。固定主干 `52f954d8fbc1af1b02d6262123915f3b37201b92` 的逐件总表登记为「待静态验收」。[该提交的静态验收要求](https://github.com/DenseFLoe/Aspen-for-mac/blob/52f954d8fbc1af1b02d6262123915f3b37201b92/docs/static-acceptance.md)

| 项目 | 记录 |
| --- | --- |
| 来源 | Aspen Plus 实装，文件和程序集版本均为 `21.1.20211.27` |
| 实装路径 | `C:\Program Files (x86)\Common Files\AspenTech Shared\Aspen CXS V15.0\SummaryGrid\InfragisticsWPF.DataManager.dll` |
| 主干原相对路径 | `[CommonFilesFolder]/AspenTech Shared/Aspen CXS V15.0/SummaryGrid/InfragisticsWPF.DataManager.dll` |
| 原件 | 146,472 字节，SHA-256 `d5c0f2372aaf2b21fcc8aec43f2bda66c8fb93c9fb49015495e813a5f36ffdf5` |
| 冻结候选 | [可编辑源码 ZIP](InfragisticsWPF.DataManager.dll.source.v3.zip)，292,466 字节，22 项，SHA-256 `c1ec710d03b5f5a8432a5c2ca2be514fbd2c2525286c8566d198e6bca1352b7b` |
| 直接回编工具 | Windows .NET Framework x86 ILASM `4.8.4161.0`，SHA-256 `8187cb164a61cf4fc4a4f68955f4d3c55c322f7509fc1dbc9b02b2b9feeecd57` |

包内 `source/` 提供可编辑 IL、三个 CLR 资源和一份 Win32 版本资源。制作与复核各在两个空目录使用包内输入编译。历史 v2 包提供 IL 与三个 CLR 资源，旧布局回放记录用于定位和对照。Win32 版本资源由实装原件导出为标准 `.res`，经 ILASM 直接组装。[制作回执](../../../../../../../maker/MAKER.json) · [独立复核](../../../../../../../reviewer/REVIEW.md)

- 107 个类型定义、747 个 CIL 方法体、66 个抽象声明、4 个运行时声明全部匹配。独立读取 17,541 条指令、6,276 个令牌或字符串操作数及 55 个异常处理子句。462 个方法的原始指令差异均落在四字节令牌操作数内。
- 三组自定义属性通过调整 IL 源声明顺序恢复。独立复核确认 393 个所有者的 422 项属性顺序和载荷一致。WPF 对照覆盖 4 处 `SetBinding` 调用和 755 字节的 BAML，BAML 只含空资源字典和命名空间等声明。
- 三项 CLR 资源的名称、可见性及载荷匹配。两份 CLI 资源目录只差 6 个零填充字节。Win32 `RT_VERSION/1/0` 的代码页及 1,124 字节载荷匹配。[资源目录读回](../../../../../../../readback/resource-packing.json)
- 通用验收器退出码为 2，列出 464 项原始指令、局部签名或异常区差异，以及原始元数据、资源目录和 CLR 标志差异。独立复核解析目标和签名后完成逐项归因。两个仅有局部签名令牌差异的方法 `06000163`、`06000166` 均解析到 `mscorlib System.Type`。[通用验收器报告](../../../../../../../readback/item.json) · [独立逐项归因](../../../../../../../reviewer/supplement.json)

回编件保留程序集公钥并采用延迟签名。原件强名称强制验证通过，两份独立回编件均返回 `0x8013141A`。原件含 Authenticode 证书表，回编件证书目录为空。Windows 重建阶段验证宿主加载、签名策略、外部依赖解析及运行行为。[签名实测](../../../../../../../reviewer/strong-name.json)

从解包目录执行 `python -I -B -X utf8 .\build.py --out $newDirectory`，输出目录应尚未创建。包内同名制作说明保存比较命令及工具参数。总控可按回执核对冻结包、逐成员指纹和独立复现产物。[任务回执](../../../../../../../RESULT.json) · [工具改进 Issue 草案](../../../../../../../maker/TOOL-ISSUE.md)
