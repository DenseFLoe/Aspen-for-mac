# AspenTech.AspenPlus.ExcelVarDefWizard64.dll

本地结论为整件静态等效通过，交总控复核、归档。GitHub 主干逐件总表仍列「待静态验收」。

| 身份 | 已核值 |
| --- | --- |
| 产品与实装版本 | Aspen Plus V15.0，41.0.0.614，AMD64 |
| 实装原件 | `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\AspenTech.AspenPlus.ExcelVarDefWizard64.dll`，109096 字节 |
| 原件 SHA-256 | `d132352c86a8561f4f660d62a901544c6d4735138caf42b7d5a16c9b7e937914` |
| GitHub 固定取数 | `47b4bb8dfc9152b7993590b0024b5d4f37af55be` |
| 冻结源码包 | `463ff2c6d623601deb2dbc2c880b083898ba22509a2c73ac661d8792f7763901`，306438 字节，33 个成员 |
| 逐成员清单 SHA-256 | `9b9898b5e60ae0fc70ffdc9bb495a94b3db08e0620da2582a1f4330ad2fbfbd6` |
| 无签名源码构建 SHA-256 | `8481a17ba5db46cc138d51aa554ec443ea22a1933d8691a6e9ef7915194cd21f` |

固定提交和当前主干的规则文件与逐件总表 Git blob 各自匹配。原件产品、原路径和完整哈希用该行核对。公开对象的早期交付另有 C# 与 IL 导出。历史 v2 归档 SHA-256 为 `6604277870132e1cd0a2724065fb09c1fec78db22da76702d6ca27ab99f27d5a`，既有逐字节复核单列为历史证据。 [取数与历史指纹](prep/intake-provenance.json) · [主干规则快照](prep/static-acceptance.md)

## 本轮核验

- **代码与元数据。** 231 个 MethodDef 包括 195 个 CIL 方法体和 36 个原件无体声明。按声明、可解析的指令操作数、局部签名与异常区进行比较。专项比较对照了 26 张表的 1706 行元数据。独立复核另用 Microsoft ILDasm 按符号对照全部 231 行，查实三处可交换的不同类型自定义属性排列。共享验收器对直接产物保留了 192 项原始方法字节诊断，以及局部签名、异常表示、FieldRVA 令牌和资源容器差异。逐项归属与实质内容由专项证据和独立读回裁定。 [共享验收器报告](prep/shared-verify-v4-fresh.json) · [独立复核](review/REVIEW.md)
- **FieldRVA 与资源。** 20 个初始化器由可编辑 IL 的标签、数据声明和字段引用生成。336 字节字段有效载荷和 8 处共 32 字节的零对齐在原范围占 368 字节，字段起点为 8 字节对齐。等价移动或重新排列字段区仍匹配。改变单个字段位、方法指令或资源字节时，专项报告可定位相应项。三项 CLR 资源合计 29307 字节，Win32 版本资源 1130 字节。源码包保留必要 BAML、图标、字符串以及 VERSIONINFO 资源数据。
- **x64 入口与加载参数。** 原件与 v4 的 PE 入口和 CLR 入口均为空，CLR 标志为 `ILOnly`，托管代码之外无另需恢复的原生入口。v3 直编缺失 `HIGH_ENTROPY_VA`，子系统版本为 4.0。v4 从可编辑 `pe-loader.json` 把对应参数交给 ILAsm，读回 DLL 加载标志 `0x8560`、子系统版本 6.0。两个制作反例和独立选取的 6.1 反例均报告各自的参数差异。 [v3 PE 读回](prep/pe-headers-v3.json) · [v4 PE 读回](prep/pe-headers-v4.json)
- **资源依赖。** 原件的三条 ManifestResource 都是内嵌资源。程序集没有 `*.resources` 的显式 AssemblyRef。在 Aspen Plus V15.0 安装树和 .NET Framework v4 GAC 容器查无精确匹配的 `AspenTech.AspenPlus.ExcelVarDefWizard64.resources.dll`。查得的 x86 同族组件为 DLL 和 TLB。宿主环境中资源管理器的文化选择留待 Windows 对照。 [程序集与本机部署边界](prep/source-boundaries.json)
- **历史布局、CodeView 和签名。** 独立的源码构建只读包内可编辑输入，输出无签名文件。另行使用历史 PE/CLR 头、元数据、CodeView、对齐布局及原 Authenticode 证书表重组后，SHA-256 等于安装原件。历史布局入口使用新产物的方法体、FieldRVA 和资源。原调试目录与 RSDS 共 312 字节，文件范围 `[0x17938,0x17A70)`，20 条 FieldRVA 对应区间从 `0x17A70` 开始。原证书表为文件偏移 98816 处的 10280 字节，原文件及精确布局重组经系统检测均 Valid。只改一个字段的布局反例仍保留相同证书字节，检测为 HashMismatch。 [边界复测](prep/authenticode-v4.json)

独立元数据反例只改变程序集级 `CompilationRelaxationsAttribute` 的参数。直接源码比较发现该项差异，历史布局重组仍因使用原元数据而得到原件指纹。整件证据据此采用直接源码比较结果，并用原件指纹核对历史布局。冻结包中 COM 槽的表述以实际覆盖为准，`IHNode` 有 4 条、`IHNodeCol` 有 5 条，共 2 个接口和 9 条保留槽声明。 [独立复核](review/REVIEW.md)

## 复现与交接

将 [v4 冻结候选](maker/v4/AspenTech.AspenPlus.ExcelVarDefWizard64.dll.v4.zip) 解到任务的新目录，核对 [33 项指纹](maker/v4/candidate-members.json)。在该解包目录运行以下命令，使用事先不存在的输出目录。制作、独立复核使用各自目录。使用的 ILAsm 版本为 4.8.4161.0，工具及完整用例记录随包。

```powershell
$original = 'C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\AspenTech.AspenPlus.ExcelVarDefWizard64.dll'
python -I -B -X utf8 reproduce.py $original (Join-Path (Get-Location) 'repro-next')
```

已复现共享 `20261128T220851Z` 的具体缺口。它给原产物和仅变更一个 FieldRVA 字节的 v4 变体都返回 `ready`，并从历史尾部资料生成同一份原件。该行为可用于明确标记的历史回放，作为源码一致性证据仍需对照候选的实际字段字节。 [共享工具 Issue 草案](TOOL-ISSUE.md) · [v4 配对实测](prep/stock-replay-v4-20261128T220851Z.json)

请总控按冻结包及独立复核两个指纹核对后决定归档。Windows 宿主加载、文化选择及交互行为留待重建对照阶段。
