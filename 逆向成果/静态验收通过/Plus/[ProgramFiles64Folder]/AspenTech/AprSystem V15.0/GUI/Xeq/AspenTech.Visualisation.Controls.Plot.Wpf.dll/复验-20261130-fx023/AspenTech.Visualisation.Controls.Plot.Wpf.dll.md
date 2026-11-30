# AspenTech.Visualisation.Controls.Plot.Wpf.dll

任务 `20261130-fx023-a01` 的本地独立静态复核通过，建议总控归档。固定主干 `a3a7c884a0ec3f2e8e5449f77c405af52e8e107c` 的逐件总表中，本件唯一匹配记录为「待静态验收」。[固定判据](https://github.com/DenseFLoe/Aspen-for-mac/blob/a3a7c884a0ec3f2e8e5449f77c405af52e8e107c/docs/static-acceptance.md) · [基线和原件指纹](BASELINE.json)

## 原件和交付

Plus 实装原件位于 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\AspenTech.Visualisation.Controls.Plot.Wpf.dll`，大小 417,320 字节。PE 文件版本和 CLR 程序集版本均为 `31.0.0.5`，PE 产品版本字段为 `V14.0`。完整 SHA-256 为 `f0d4362fc83fd7badcb218ad72ae7c8c8f785209df4d755436f424219ee3fedd`。

v2 冻结包包含可编辑 IL、Win32 `.res`、托管 `.g.resources`、构建入口、静态比较入口和同名说明。冻结 ZIP 的 SHA-256 为 `e3954fb28c40d00184eeca31cc98c9a61d76c2e72bb8eb8846671a171d006347`，6 个成员均经制作方、复核方与本任务独立核指纹。[冻结包](maker/AspenTech.Visualisation.Controls.Plot.Wpf.dll.v2.zip) · [成员指纹](maker/candidate-fingerprints.json)

## 直接回编

本轮在可编辑 IL 中显式补回历史 ildasm 输出注释里的程序集级 `DebuggableAttribute`。Framework64 ILASM 直接读取 IL 和资源，使用 `/SSVER=6.0` 和 `/HIGHENTROPYVA`。构建入口另存原始输出，并在候选的两个 COFF 字节中将特征字段由 `0x2102` 调整至 `0x2022`。构建输入限于已核指纹的 IL、资源和本机 ILASM。回编的活动证据来自 v2。v1 的位置令牌回填、元数据、布局与签名回放另有本轮复现记录，产物与原件同哈希。[制作回执与两次回编日志](maker/MAKER-RESULT.json)

## 逐项核验

- 2,191 个方法定义覆盖 1,660 个 CIL 方法体、527 个抽象声明及 4 个运行时实现声明。逐体比较了指令、分支、局部签名和 232 个异常区域。21,998 个操作数的字符串、方法、字段、类型或签名目标逐点对应。86 项 `InitLocals` 差异均出现在零局部变量方法中，且全件无 `localloc`。
- 对照了元数据各表行数及结构投影、12 条程序集引用的身份、各调用点的外部成员签名和 4 份字段初始化数据。制作方另记录了本机静态同身份引用路径及文件指纹。实际宿主解析、重定向和动态绑定留待 Windows 对照。
- Win32 资源叶和 14 项托管资源均匹配。托管资源映射大小的 5 字节差异为原件尾部零填充。独立复核读取 3 个 BAML 流的 4,660 条记录，将 225 个连接 ID 与两份 `Connect` 控制流对应。静态范围覆盖入口、字段和事件连接，运行时绑定求值留待 Windows 对照。
- PE 架构、子系统、入口、加载特征和资源映射已核对。本地候选为无发行签名构建，发行强名验证、Authenticode、调试信息与实际宿主装载留待 Windows 对照。两次新目录构建的生成差异限于时间戳和 MVID。
- 独立反例只把 `StretchAxes`（`0x06000019`）方法内 `IL_00eb` 的调用从 `Math.Min` 改为 `Math.Max`，实测唯一变化的绑定点被定位。固定 `verify.py item` 返回 2 和 `whole_item_proof_outstanding`，其 CLR 子报告共有 811 项方法差异及元数据、资源目录和执行头差异。符号解析、资源叶与必要字段的专项证据支持本地判定。[固定验收器结果](PINNED-ITEM.json) · [独立复核报告](review/REVIEW.md)

## 复现和后续

校验 ZIP 指纹后解包到新目录。在包根执行 `py -3 -B -X utf8 build.py <新输出目录>`，保留 `build.json`、`raw.dll` 和同名候选。逐方法、PE、资源和 WPF 的复现入口及证据指纹见 [RESULT.json](RESULT.json)。总控可据此核对绑定关系并登记发布，随后在 Windows 对照阶段验证实际装载、发行签名和 WPF 行为。共享工具的配对实测与修复建议见 [Issue 草案](TOOL-ISSUE.md)。
