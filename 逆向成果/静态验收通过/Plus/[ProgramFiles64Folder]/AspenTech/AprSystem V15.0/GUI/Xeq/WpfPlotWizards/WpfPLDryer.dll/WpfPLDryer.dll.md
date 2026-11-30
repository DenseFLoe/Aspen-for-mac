# WpfPLDryer.dll

**20261130-g06 本地静态等效验收通过，独立复核 confirmed。** GitHub 固定提交 `47b4bb8dfc9152b7993590b0024b5d4f37af55be` 的正式状态为「待静态验收」。本地归档已就绪，由总控审核登记和发布。以下证据路径均相对于本轮工作目录。 [主干验收标准](https://github.com/DenseFLoe/Aspen-for-mac/blob/47b4bb8dfc9152b7993590b0024b5d4f37af55be/docs/static-acceptance.md)

| 交付 | SHA-256 |
| --- | --- |
| Aspen Plus 41.0.0.614 实装原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLDryer.dll` | `388fe54288373355e2216f3dc410b984e16dd09c4c4003b204968dfbe0954674` |
| 冻结源码 ZIP，44 成员，186,846 字节 | `72d300b4f2cff75aff561e4480861622f2e6966d7169f9320c22fb74792b23a1` |
| 无签名直接重建 DLL，88,576 字节 | `260c28211177a90b8377725a084b8fb2e30e9e1f92424920881ffcbb1a2edc8a` |
| 逐成员制作指纹 `production/frozen-members.json` | `c2b076e459f73e2200c03c4cad6fdf5ebdeac897f78eecccfd0137862309ab77` |
| 独立成员指纹及来源 `review/independent-inputs.json` | `f6169c09dc0f1ef32d56225875cce4556984823f4acc44309ff8f64d633a1f79` |
| 独立复核说明 `review/REVIEW.md` | `8875f7feca6b9e85823534febc702ad777187df11573e232fd8186ba2e6522e1` |
| 独立复核机器回执 `review/review-receipt.json` | `fe65906b1b4b26000648eda03e7a9f50b5a874d9a0811341b09a285ad3cb4a65` |

## 本轮重建

Framework64 ILAsm 4.8.4161.0 从可编辑 IL、五项托管资源和 Win32 .res 组装修复后的程序集。构建入口按可编辑声明恢复 16 个 COM 槽标志与 22 个归属对象的属性声明顺序。制作与独立复核分别从新目录复现出同一无签名候选。五项托管资源含 11 份原件 BAML、两个图标、文本和空资源集。随附的 XAML 可供编辑和逐页核验，当前构建嵌入保留的 BAML。

- 比对涵盖 421 个方法体、36 个原件无体声明、7 个已恢复的 `InitLocals` 标志、2,506 个符号解析操作数、5 个异常区域、COM 槽及相关元数据。独立 ILDasm 逐项核对了 457 个方法块的正文和顺序。
- 独立读回 214 个 `MethodSemantics` 行，确认 25 个属性的 getter/setter 关联行顺序互换。每个属性两项角色各唯一，所指 MethodDef 与 COM 槽次序一致，零 `Other` 项受影响。按角色解析的属性映射一致。配对证据见 `review/method-order-crosscheck.json`。 [ECMA-335 II.22.28](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf) · [.NET 属性访问器读取实现](https://source.dot.net/System.Reflection.Metadata/System/Reflection/Metadata/TypeSystem/PropertyDefinition.cs.html)
- 938 字节的 Win32 VERSIONINFO、五个托管资源和 11 个 BAML 页面逐项一致。11 组 WPF URI、6 个命名控件、10 项 XAML 命令引用及程序中的命令绑定已核对。PE 加载属性、导入目标和入口跳板已比较。构建布局、调试目录与签名边界见独立报告。

## 实装依赖与历史回放

- 实装本地化来自 `AspenTech.AspenPlus.Localization` 和 ja-JP、ru-RU、zh-Hans 卫星。41 个 IL 资源键均可在四套资源读取。XAML 的三个静态键中，日语卫星缺 `CommonResource.OK`，中性集有该键。安装树内无本件专属同名卫星。证据见 `coordinator/installed-evidence.json`。
- 五页引用三个 WPF 间距键共 11 次。`AspenTech.Visualisation.Controls.Support.Wpf.dll` 的 `aspencommonproperties.baml` 定义三个 `Thickness`，分别为 `11`、`0,0,7,0`、`0,0,0,7`，同件 `aspencommonstyles.baml` 合并该字典。主题供给程序集指纹、字典指纹和静态合并证据见 `coordinator/theme-link/theme-evidence.json`。实际宿主父级资源树的合并和优先级留 Windows 对照。
- COM 激活入口为 `RibbonPlotWizardMgr::.ctor`，CLSID `9E14C11F-6706-4067-8112-35CE9468F3A5` 的实装 64 位 `InprocServer32` 指向 `happ.dll` 41.0 Build 614。32 位注册视图无此 CLSID。供给 DLL 指纹和原件调用位置已记录，实际 COM 激活留 Windows 对照。
- 历史 v2 归档 SHA-256 为 `c99a72fc0ea41a5fd42b6559c546bd78f9a4e132beec6c3ca9efb1a71565f358`。核对 46 个成员后，本轮在新目录实跑历史入口，复现了实装原件的完整 SHA-256。旧路线复用原版元数据、布局、资源、调试记录与证书字节。实装原件与历史回放的 Authenticode 均为 Valid。直接重编候选为 NotSigned，双方托管身份相同且强名称数据长度均为零。证据见冻结 ZIP 的 `evidence/historical-replay.json` 与 `coordinator/signature-boundary.json`。

## 复现及交接

解开冻结 ZIP 后，用 PowerShell 7.6.9 执行 `build.ps1 -OutputDirectory <未创建的目录>`。用包内 `evidence/check.ps1 -Original <实装原件> -Candidate <新 DLL> -OutputDirectory <未创建的核验目录>` 读回 IL 与元数据。布局、导入、本机卫星和历史回放的完整命令见包内同名说明及独立复核报告。冻结 ZIP 保留制作时的原始说明，复核结论与补证见本说明和 `RESULT.json`。

工具负对照复现了 7 个空局部签名的 `InitLocals` 丢失、16 个无体 COM 槽标志变化，以及 ILDasm 注释中的 `DebuggableAttribute` 遗漏。可公开补充稿为 `coordinator/TOOL-ISSUE.md`。 [Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534) · [Issue #517](https://github.com/DenseFLoe/Aspen-for-mac/issues/517)

独立复核没有发现待补的静态实现、必要资源或 COM ABI 缺口。总控可按归档指纹办理正式状态。WPF 控件加载、文化回退、主题优先级、COM 激活和宿主签名策略列入 Windows 行为对照。
