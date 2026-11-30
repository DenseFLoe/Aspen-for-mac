# AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll

任务 `20261130-fx014-a01` 的 v5 冻结交付已按固定主干标准完成本地静态复核。结论适用于可编辑 IL、必要资源及由其构建的未签名候选。固定主干 `1e986ea42e3cda225a380d0caa31373767f7d02f` 将原件列为待静态验收，正式归档与发布交总控办理。 [固定主干静态验收要求](https://github.com/DenseFLoe/Aspen-for-mac/blob/1e986ea42e3cda225a380d0caa31373767f7d02f/docs/static-acceptance.md)

## 原件与来源

- 产品 Aspen Plus。本机路径 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll`。
- 文件版本 `31.0.0.5`。Win32 版本资源的 `ProductVersion` 为 `V14.0`，安装目录为 `V15.0`。文件长 143,912 字节，SHA-256 `94c08d556738edf81e300d4861102ba65a6ff059993a01097fed3438cd146d20`。
- 旧 v3 包和独立历史报告已核对指纹。本轮沿用其可编辑 IL 与资源；旧流程的原件布局、元数据流及签名回放只作为历史记录。来源和固定工具 `stable-main-52f954d8-r1` 的指纹见任务根的 `BASELINE.json`。

## 构建与证据

冻结 ZIP 为 `AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll.direct-il.v5.zip`，SHA-256 `56f3b5642e36fbe73f65399f1dff8b699529647c62dbb872b0c62e9351c21332`。包内有可编辑 IL、两份托管资源、一份 Win32 资源、构建入口、修订依据及 10 项成员指纹。任务根的 `RESULT.json` 记录全部交付和独立证据的路径、指纹及复现命令。

- ILAsm 4.8 在空目录以 `/SSVER=6.0` 构建，保留直接产物 `raw/AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll`。源码恢复了 17 项空局部变量初始化声明及程序集的 `DebuggableAttribute`，均在独立回编中复验。
- 构建第二步仅将 COFF 特征改为 `0x2022`、DLL 特征改为 `0x8560`。制作和复核两套产物各自只有文件偏移 `0x96`、`0x97`、`0xde` 三字节变化。最终产物的 COFF 位宽标志与 CLR 声明一致。 [ECMA-335 6th edition II.25.2.2.1](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)
- 857 条方法声明、797 个 CIL 方法体、8,315 条指令及 34 个异常子句逐项吻合。其余 60 条声明为抽象方法。17 项修订同时保持 `InitLocals` ，且局部签名令牌仍为零。外部引用目标、必要元数据及 20 字节 FieldRVA 数据已核实。4 个元数据所有者的自定义特性行顺序变化，各所有者的特性、构造签名和值均相同。
- 14 条 AssemblyRef 均有本机身份匹配的提供者，共核对 32 个文件路径与指纹。另核对 BAML 中的 Ribbon 程序集身份和本机提供者。两份托管资源共 159 个条目，包含两份 BAML。Win32 版本资源、WPF 静态连接和 PE 入口桩、导入、重定位关系均已核对。

| 产物 | SHA-256 |
| --- | --- |
| 制作直接回编 | `fda47c44ace00ecaae3e712e3b938582715aa9a99d560f09cf2616c1a4e1f9ec` |
| 制作最终候选 | `c8b8937912a44ba260badba69b27b10f6ab31780a7a2ce03fcc70d24ee7a6ee7` |
| 独立直接回编 | `88f38baed899219cad887432249d549f8d9ba86f87307bf5dee58e709ef1411b` |
| 独立最终候选 | `87b686e99d9c365b34e92ff1689a22d81e16d1a7c8d5c279489bca6d9988cc3d` |

## 差异与后续

- v4 独立复核发现的调试特性漏项和 COFF/CLR 位宽冲突已在 v5 解决。布局、调试目录、发行签名、COFF 时间戳和 MVID 仍是可定位的构建或发行差异。候选保留程序集公钥，强名槽为空，证书表为空。
- 固定验收器对 v5 返回 `inconclusive`（退出码 2），报告 498 项原始方法比较差异。逐方法、绑定、元数据和实际资源的独立语义对照支持本地静态结论。逐成员解释原始差异的工具改进已在 Issue 中跟踪。 [GitHub Issue #594](https://github.com/DenseFLoe/Aspen-for-mac/issues/594)
- 总控可从 `RESULT.json` 核对并接收冻结包。Windows 对照阶段使用授权签名及宿主配置复验程序集加载、依赖选择和 WPF 运行行为。
