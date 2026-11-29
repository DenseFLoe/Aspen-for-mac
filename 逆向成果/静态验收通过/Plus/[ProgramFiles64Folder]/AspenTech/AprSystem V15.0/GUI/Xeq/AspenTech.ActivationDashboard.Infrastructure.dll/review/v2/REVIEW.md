# p21 冻结包 v2 独立复核

**建议通过本件静态验收。** 在新空目录独立重编后，已确认 v1 遗漏的程序集属性恢复。v2 比较器接受新出件，并在同一原件下拒绝 v1 出件。原件与交付归属、代码、程序集引用与资源证据均指向同一对象。正式登记由总控裁定。

原件为 Plus APR System V15.0 的 AspenTech.ActivationDashboard.Infrastructure.dll，实装文件版本及产品版本 41.0.0.19，182312 字节，SHA-256 47f1a96ecbf6c5e3107c6b155425ff3afe93e66165faab20a836aeee53c83dc6。适用主干 e6ed1e29f8cd4489a1102bb5aa70906577c338a4 的静态验收规则。上次冻结报告与固定证据见上一层 v1-REVIEW.md 和 v1-REVIEW-BINDING.json。

## 收包与来源

现场重算 producer/v2/candidate-v2.zip 为 145423 字节、16 成员，SHA-256 4dba7fcd3b6498adaefac77dac85f8c0e236ab373e3eec70a8da899cd0c4f63f。ZIP 内无重编 DLL、工具二进制或 PDB。逐成员校验见 intake.json。与已核的 v1 源相比，三个资源不变。IL 只把原件已有的 DebuggableAttribute 注释恢复为实际声明，并删去相邻工具提示。v1 与历史 IL 包四个可编辑输入相同，三份资源与历史 C# 包也逐字节相同。v2 的有效 IL 差异见 source-delta.txt。已审读建包入口、比较脚本和新增的 PowerShell 与 C# 静态读回入口。

## 从空目录复现

独立执行 ILAsm 4.8.4161.0。输出 178688 字节，SHA-256 8b751e646ae0fae4596b64e65557dfd594924d1a833d3c1a5085699ad62a096d。ILDasm 9.0.23 与包内验证结果见 c/compare.json，退出 0。完整规范化投影 18350 行，原件及出件相同，指纹 8f75e4cfb1ddc8fbf542ee5e7c3cef2e9676a81bfc8533d21bc16a82e7131d1a。以同一程序与同一原件复跑 v1 独立重编件 9371b64c5031b4b3a34fddc31d88f7a7979ebd55ba99ed5f13c8cedcfd5bb2ba，退出 1，标识缺少 DebuggableAttribute。见 n/compare.json 与 replays.json。

| 检查 | 独立实测 |
| --- | --- |
| CLR 程序实现 | 128 TypeDef、1058 MethodDef，其中 738 有体、320 无体声明、0 P/Invoke，19 个异常区、286 条属性、48 条事件。完整外层及嵌套身份将两个同名嵌套类型的构造器分开，共 1058 个逐方法键。方法体、声明、指令、引用、异常及局部签名按原件投影核对。 |
| 自定义属性 | 542 项的类型和数目相等。独立 PE 元数据读取证实唯一 DebuggableAttribute 附着在同一 AssemblyDefinition，构造器和参数均解析至 mscorlib 4.0.0.0 同一令牌，实例 .ctor 返回 void，参数为值类型 DebuggingModes，blob 两边均为 0100020000000000。v1 对照该项为 1/0 及总量 542/541。 |
| 顺序与绑定 | 两侧完整投影只有 4 组同归属特性排列、110 组属性访问器排列、33 组事件访问器排列，发生重排的组中没有同类特性或角色重复。独立逐方法原始比对 1056/1058 无差，余下两处只有 WPF 初始化和显式 IComponentConnector.Connect 上的特性排序差异，15/40 条操作与 0/1 条显式覆盖相同。合成正反例保留同归属重排，拒绝属性值、角色或归属改变。 |
| 普通组件依赖 | 17 项 AssemblyRef 名称、版本、区域、标志、公钥令牌及引用哈希对应。IATVApp 仍解析至 ATVInterfacesVB 41.0.0.327 的 AssemblyRef，两侧均无该名称的本地 TypeDef，也无 TypeIdentifierAttribute 标记的本地类型。仅静态确认原件依赖边界。 |
| CLR / Win32 数据 | 两项清单资源的标志、长度、内容相同。WPF 资源内两项 BAML 的原始数据指纹对应。Win32 版本资源树只有 16/1/0，1200 字节有效数据、代码页与保留字段对应。三项原始可编辑资源同时与两边读回对照。 |
| PE 及已解释差异 | 原生导入和 CLR 装入字段一致。汇编器原始出件和最终本地出件只在偏移 150、151、222 改变，落在取自原件的两个 PE 标志字上。除 StandAloneSig 外，两边全部非空元数据表行数相同。StandAloneSig 56 对 55 来自实装 RID 35 的原件孤立行，blob 060e，无局部签名使用，两侧完整 IL 均无 calli。55 组实际有引用的局部签名覆盖同一组方法。 |

具体独立证据见 metadata-final.json 和 independent.json。共享工具 Issue 草案所述的 IL 注释盲点已用 v1 负对照与 v2 正对照复现。归档内的测试事实为本件静态读回证据。 [共享工具 Issue 草案](../../producer/v2/shared-tool-issue.md)

## 复现与边界

命令在项目根目录执行，先设 TMP、TEMP 为本轮新复核目录 W，PYTHONPATH 为项目 .local/aspen-acceptance-work/deps。W 应与 review/v2 同层，复制其中四个独立复核入口 intake.py、Inspect.cs、Read-Metadata.ps1 和 independent.py 到 W。ORIGINAL 为本机卡片路径，ILASM 为 C:/Windows/Microsoft.NET/Framework64/v4.0.30319/ilasm.exe，ILDASM 为工作区 .local/batch-roundtrip-20261125/tooling/il/ildasm/ildasm.exe。使用此前独立产生且已核指纹的 v1 DLL 作为负对照。

~~~powershell
py -3 -B -X utf8 "$W/intake.py" "$ORIGINAL"
py -3 -B -X utf8 "$W/p/build.py" --ilasm "$ILASM" --out "$W/b"
$DLL = "$W/b/AspenTech.ActivationDashboard.Infrastructure.dll"
py -3 -B -X utf8 "$W/p/compare.py" --ildasm "$ILDASM" --original "$ORIGINAL" --candidate "$DLL" --out "$W/c"
py -3 -B -X utf8 "$W/p/compare.py" --ildasm "$ILDASM" --original "$ORIGINAL" --candidate "$V1_DLL" --out "$W/n"
pwsh -NoProfile -File "$W/Read-Metadata.ps1" -Original "$ORIGINAL" -Candidate "$DLL" -Output "$W/metadata-final.json"
py -3 -B -X utf8 "$W/independent.py" "$ORIGINAL"
~~~

生成件 MVID、时间戳和链接布局与实装原件不同。原件 10280 字节 Authenticode 目录及 28 字节调试目录均不进入生成件。C# 候选的历史缺失引用需取得正确宿主绑定的组件后再验证。后续 Windows 阶段使用实装原件作为对照，依原厂配置验证签名策略、宿主装入、真实连接与数据绑定。当前样本、生成 DLL 和日志仅留工作目录。
