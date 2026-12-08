# AspenTech.AspenPlus.ExcelVarDefWizard64.dll 独立复核

**结论为 confirmed。** 按固定主干 47b4bb8dfc9152b7993590b0024b5d4f37af55be 的整件静态标准，v4 已具备归入静态验收通过的证据，交总控裁定与发布。复核员未参与制作。复核前的预期在 PLAN.md、PLAN-v4.md；本机实测的逐项指纹在 REVIEW.json，SHA-256 为 3e54631d18e98bcdcF604e55823f360be8cf4851fa90711cc4dd9b6275508802（大小写等价）。本件未运行 Aspen、Excel 或目标业务代码。

| 输入或产物 | 独立实测 |
| --- | --- |
| 安装原件 | Plus 41.0.0.614，C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\AspenTech.AspenPlus.ExcelVarDefWizard64.dll，109096 字节，d132352c86a8561f4f660d62a901544c6d4735138caf42b7d5a16c9b7e937914 |
| v2 历史包 | 6604277870132e1cd0a2724065fb09c1fec78db22da76702d6ca27ab99f27d5a。查看过 ZIP 中 680 字节 debug 资产清单和旧 mc-verify 记录。本次未另解包旧成果。 |
| 冻结 v4 ZIP | 463ff2c6d623601deb2dbc2c880b083898ba22509a2c73ac661d8792f7763901，306438 字节，33 个成员。maker/v4/candidate-members.json 为 9b9898b5e60ae0fc70ffdc9bb495a94b3db08e0620da2582a1f4330ad2fbfbd6。逐个读回，无重复路径、遗漏或附加成员。 |
| 纯源码产物 | 100864 字节，8481a17ba5db46cc138d51aa554ec443ea22a1933d8691a6e9ef7915194cd21f。独立隔离读入与两个空目录的结果相同。 |
| 可选历史布局 | 109096 字节，与安装原件逐字节相同。原件与同一历史布局的 Authenticode 均为 Valid，源码产物为 NotSigned，字段单字节改变后的历史布局为 HashMismatch。证据 v4-signature.json。 |

## 源码和布局边界

源码阶段单独在 i4/ 暂存 build.py、tools/、一份 IL、三份 .resources、一份 orig.res 和 pe-loader.json。审查了 build.py、tools 导入和 ILASM 完整参数。入口从声明恢复 COM 属性，另确定化时间戳和 MVID，无原 DLL、历史元数据、证书、layout.py 或比较器输入。实际工具和命令在 f4/build.json，9 条保留槽为 IHNode 4 条、IHNodeCol 5 条。冻结说明的“九个 COM 接口的保留槽声明”应理解为两个接口的九条声明。四份资源属于交付的原始有效载荷。

v3 源产物缺 HIGH_ENTROPY_VA，最低子系统版本为 4.0，复核退修。独立解析 v4 原件与直接源码产物均为 AMD64/PE32+、ILOnly、0x8560、最低子系统版本 6.0，PE 和 CLR 入口均为 0。导出、导入、重定位、强名称、VTableFixups 和原生托管头均为空。PE 解析在 independent-audit.py 中独立实现，结果在 i4a/independent.json。包内全量装载字段和节权限另见 v4r/01/compare.json。原件 CodeView 目录 [96568,96596)，RSDS [96596,96880)，紧接其后的 [96880,97248) 才是字段和对齐字节。历史证书位于 [98816,109096)。源码产物中没有历史调试和证书记录。

layout.py 使用历史 PE/CLR 头、CLR 元数据、CodeView 和证书；方法、字段和资源从直接重编件读取。更改 assembly-level CompilationRelaxationsAttribute 参数 8→7 后源码比较单独报告 metadata 0xc，历史布局仍逐字节等于原件。这项实测限定了精确回放所能证明的范围。

## 实现、资源和通用校验器结果

- 冻结对照逐方法核对身份、声明标志、指令、操作数、方法头、局部签名、异常区和令牌重定位。231 条 MethodDef 中 195 个方法有体，36 条声明无体。26 张占用表共 1706 行，其成员、声明次序关系、属性、签名等规范化比较均同，原始 CLR 元数据表串的字节顺序有差异。
- 独立用 Microsoft ILDASM 9.0.23 对原件及纯源产物重新反汇编，保留所有符号指令和声明。228 个方法的逐行方法文本相同，余下三个是 VariableDefinitionWindow.InitializeComponent 与 IComponentConnector/IStyleConnector.Connect，区别均为不同类型 custom attribute 的先后次序，完整构造器及其 blob 均相同。按各自方法保留属性多重集后 231/231 相同。管理员通用脚本报告的 192 处原始方法指纹差异，经上述独立路径解释。例如 IComponentConnector.Connect 从 0x060000A2 移到 0x0600001A，789 个方法字节中有 87 处令牌替换，分支、处理区和已解析目标均同。生成的证据 i4a/independent.json 和 v4r/01/compare.json 可定位到方法。
- 独立按每个 IL 字段的 at 标签读取声明字节，按重新反汇编的字段 RVA 映射两边原始文件并求指纹。20/20 项匹配，共 336 字节，8 处四字节零填充，所有字段 8 字节对齐。末项原令牌 0x04000088 对新令牌 0x040000A5。FieldRVA 行号的变化没有改变内容。
- 三个嵌入流从两侧 ILDASM 分别导出，与源码输入三方逐字节相同。BAML 为 11676 字节，键 variabledefinitionwindow.baml；窗体图标流为 15652 字节，键 $this.Icon；字符串流为 1979 字节，16 个键。3 个长度前缀加内容共 29319 字节；原件 CLR 资源目录另含 1 个结尾填充字节，直接产物的目录长度为 29319。Win32 VERSIONINFO (16,1,0) 有效载荷共 1130 字节，独立反汇编导出的整个 .res 与交付 orig.res 也相同。独立键表在 independent-satellite.json。
- 11 项 AssemblyRef 的完整 IL 声明原/新相同。三个 ManifestResource 均为内嵌，实装 Plus 树及 .NET v4 GAC 按精确卫星文件名递归搜索无匹配。可核证范围内没有外部卫星输入。运行时文化回退、宿主 Excel/COM 和 UI 行为留到 Windows 对照阶段。

## 复核员自选配对

| 变动 | 预期与实测 |
| --- | --- |
| 交换最后两段同宽 .data 的物理声明次序 | 两符号地址交换，0x21a0 与 0x21b0，按符号对照仍通过。 |
| 最后一个字段初始化器的最后一字节异或 0x80 | 只报字段 F0EC89F1…9D8ED69，原令牌 0x04000088。 |
| ContainerForm 的嵌入图标流末字节异或 0x80 | 只报该资源。 |
| ContainerForm.set_IsClosed 的 ldarg.1 换为 ldc.i4.0 | 只报方法 0x06000002。 |
| 子系统配置单独由 6.0 改为 6.1 | 只报 loader MinorSubsystemVersion。 |
| CompilationRelaxationsAttribute 整数 8 改为 7 | 只报 metadata 0xc，历史 CLR 元数据回放仍等于原件。 |

输入、输出及对应反例报告见 i4a/paired-review.json、minor/compare.json、meta/compare.json 和 REVIEW.json。冻结包自带八次构建也已独立执行，得到相同的 v4r/controls.json 和 clean-a 全量报告。旧工具快照 200613Z 以 CodeView 必须位于末尾为由拒绝基准和一字节变体。新快照 220851Z 在两种输入上均 ready 并可回放到原件，变体 SHA 为 a3293fd79d706f7a5f7112cc919571d10f91a6b8bdb46c2f7c8515c0a9dc0212。与包内 Issue 草案一致，复核输出为 v4-stock-20261128T200613Z.json 和 v4-stock-20261128T220851Z.json；共享验收器和 Issue 均未更改。

## 复现入口

在全新的复核目录准备冻结 ZIP 的已校验解包、Microsoft ILDASM 与内置 ILASM。下列入口用本次目录命名，r 指 review/，orig 指安装原件绝对路径。重做时应在新的目录运行，输出路径必须尚不存在。

```powershell
py -3 -I -B -X utf8 "$r/unpacked-v4/reproduce.py" $orig "$r/v4r"
py -3 -I -B -X utf8 "$r/i4/build.py" "$r/f4"
# i4 只放 build.py、tools 和 editable；ildasm 是 REVIEW.json 所绑定的微软工具。
# 在新建的 $r/il-original 中运行
& $ildasm '/utf8' '/out=item.il' $orig
py -3 -I -B -X utf8 "$r/independent-audit.py" "$r/unpacked-v4" "$r/f4/AspenTech.AspenPlus.ExcelVarDefWizard64.dll" "$r/i4a" $ildasm
py -3 -I -B -X utf8 "$r/unpacked-v4/compare.py" $orig "$r/minor/build/AspenTech.AspenPlus.ExcelVarDefWizard64.dll" "$r/minor-check.json"
```

按表内单项变动后，以 build.py 新输出目录 --source 变体源码目录 重建。compare.py 对不等输入返回 1。老、新 stock 快照复现命令及参数见包内 ISSUE-DRAFT.md、evidence/probe-stock-layout.py，输入取 f4/ 中未签名产物。工具、输入、输出与主要逐项证据指纹均在 REVIEW.json。本结论限该冻结包和安装原件，正式主干状态由总控回读确认。

