# WpfPLRadFrac.dll 独立静态复核

独立复核结论为 **confirmed，通过**。冻结 ZIP、实装原件和本次空目录回编件均已核对。未发现需要退回制作的整件静态差异。主干固定提交 `bce42e7c38f22e9d4c6554656f4a3ac0030d0099` 的正式状态为待静态验收，登记由总控处理。

| 对象 | SHA-256 |
| --- | --- |
| Plus 41.0.0.614 实装原件（154664 B） | `7844e176b752ce1c38766849c1eab2af22c8d0b6027ae2938f12441d97fd983e` |
| 制作方冻结 ZIP（218205 B、37 个成员） | `d8b73dbfeb4131e76f2f73c1217f5346c31b0419915212d014b1bd82c2f7e486` |
| 复核区独立候选 `build/WpfPLRadFrac.dll` | `d0c01c34bf4a55c70fae8252f3b4c238065430cdeff977f6a7eeb8eeae695586` |
| 独立实跑全件报告 `compare/comparison.json` | `a8d9ec0c3085dd296332f9b53a31dbe58b5c9eda09fd2370ba86ef66595a575e` |
| 复核摘要及证据指纹清单 `REVIEW.json` | `012904d5b697d75afd04cc1fea54cda97009b8168e07f6555745c97ef308dba0` |

## 输入与直接回编

计划及预期先写入 `PLAN.md`。实装原件位于 `C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/WpfPlotWizards/WpfPLRadFrac.dll`。独立重算冻结 ZIP、固定共享工具清单、全部 37 个成员指纹，包括 `SHA256.json` 本身。其余 36 个成员的长度和哈希同时与包内清单相符。历史包和报告仅核对来源。实际构建和核验入口、冻结包和本机依赖均以机器可读记录为准，见 `input-hashes.json`、`dependency-hashes.json`、`build/build.json`、`wpf/inputs.json` 及 `references.json`。

检查 `build.ps1`、`RadFracBuildMetadata.cs`、`make_version_res.py` 和源声明后，从独立解包的 IL、13 个嵌入资源、可编辑的 Win32 版本信息和两条显式元数据修正声明组装。Core ILAsm 9.0.23 生成方法与元数据。安装原件、其 CLR 元数据、原签名及其他二进制布局均未进入构建。独立检查原始汇编到最终候选的全文件差异只有 4 字节，对应 COFF 特性及一个 COM 参数名的堆索引。位置、前值和后值见 `probe-summary.json`。

## 全量方法、外部绑定、元数据和资源

- 564 个定义逐项匹配。513 个方法体的 15,654 条指令（42,992 字节指令范围）、分支/切换目标、方法/字段/类型引用、用户字符串、局部签名、最大栈、初始化位和 6 个异常处理分句相同。51 个原本无体的声明与候选一致。21 个非空元数据表按行数及适用声明比较，涵盖 26 个类型、365 个字段、174 个属性、437 个参数、303 个 MethodImpl。
- 全部 13 个 AssemblyRef、107 个 TypeRef、294 个 MemberRef、18 个 TypeSpec、4 个 MethodSpec 等以作用域、名称及解码签名比较。按指令重新解析各自程序集本地令牌。另用本机 `AssemblyName.GetAssemblyName` 读取 13 个依赖文件并逐一核对名称、版本、文化、公钥标记和文件 SHA-256。宿主绑定策略和运行结果留 Windows 阶段。
- 复核自写的 `MetadataProbe.cs` 从 PEReader 原始方法头重读 513 个有体定义，双方均为 373 个 tiny，90 个 fat 且启用初始化、有局部签名，50 个 fat 启用初始化而局部签名令牌为零。每对方法的头格式、初始化位及局部签名有无都相符。COM setter `IHPlotVal.set_YData` 的第 4 参数两侧名称堆索引均为 0，签名 `2004010808061C`，封送 `1B`，参数标志 8193；本次原始 ILAsm 的名称则是 `A_4`，堆索引 9383。
- 13 个嵌入资源逐一核对原件、候选及源文件的名称、内容指纹和适用属性。954 字节 Win32 VERSIONINFO 以类型 16 / ID 1 / 语言 0 / CodePage 0 的叶路径和载荷指纹相符。I386 PE32、ILONLY、DLL 特性、子系统、资源、闭包内的唯一 `mscoree!_CorDllMain` 导入跳转、对应 HIGHLOW 重定位及栈堆值符合原件。
- `pe-delta.json` 另列全部 COFF 和 PE 可选头标量差异及所有数据目录。链接器主版本 48 → 11、代码节 141824 → 142848、导入目录长度 79 → 87、入口 RVA 和节位置均随新组装布局变化。语义对照确认单个相同导入/入口及等效重定位。MVID、时间戳、校验和变化，候选无原件 10280 字节证书表和 28 字节调试目录。这些差异已披露，主机签名策略需后续实际对照。

## 界面静态绑定与独立反例

实装 `en-US/WpfPLRadFrac.resources.dll` 的 SHA-256 为 `52fabb65f5b6d8cea24c6095c9fc5bfd3f7a65003f24895d3ea1225e904705f0`。该卫星是固定的外部证据输入。9 页 BAML 的资源名、数据指纹、页面类、初始化 URI 及完整 Connect 方法一致，覆盖 55 个具名控件、11 处 Click 和 4 个绑定表达式。

包内检查按集合核对控件、注册方法和处理程序。复核另外编译 `RawBaml.cs` 直读 BAML 记录树，按同一元素的原始 ConnectionIdRecord 和名称记录定位控件，再按连接 ID 从两个 Connect 方法中分别取 switch 分支，核对类型转换、目标字段、回读字段、委托构造、方法和事件注册。9 页全部 55 个 ID、11 个事件都吻合。涉及多个按钮的 Flowrate 分支 5/6/7 分别绑定 `radBtnMole`、`radBtnMass`、`radBtnStdVol` 到 `radBtnBasis_Click`。在 SFactor 中，ID 1 和 2 分别关联 `radBtnComponent_Click` 与 `radBtnCompGroup_Click`。完整逐 ID 表在 `binding-map.json`。事件枚举采用包内已支持的事件投影；本件各个分支均逐指令检查了注册序列。4 个数据绑定来自 Exergy 和 KVRatio 的 `IsEnabled ← IsChecked`，未渲染界面。

独立单变量反例仅修改新候选 SFactor.Connect 的第一个 ldftn 操作数，使其指向第二个有效方法。原件及卫星保持同一输入，重新生成本反例的 BAML 和 CIL 对照。反例 SHA-256 为 `f6bf303aaa6c008474018f05bf632207e3511b3e06b1179093349989b9769e62`。比较器退出 1，准确定位 SFactor.Connect 及对应 WPF 投影，其余 512 个方法体和 51 个声明仍相同，程序集、元数据、资源和 PE 均无新增差异。负对照报告 `negative/compare/comparison.json` 的 SHA-256 为 `0f644c7016023b4283bcde7e794e3292b31eefee98eebad31af7596c672a568f`。

## 复现与后续

从仓库根运行，`$r` 指向本次 reviewer 文件夹。独立重跑时复制复核脚本及 PLAN.md 至任务目录下另一空复核子目录，保持其父级的冻结包相对位置。原始的 `intake.py`、`pair.py` 及三个输出入口采用新建目录策略，以保留每次证据。

```powershell
python -B -X utf8 "$r/intake.py"
pwsh -NoProfile -NonInteractive -File "$r/reproduce.ps1"
pwsh -NoProfile -NonInteractive -File "$r/probe.ps1"
pwsh -NoProfile -NonInteractive -File "$r/raw-baml.ps1"
python -B -X utf8 "$r/pair.py"
pwsh -NoProfile -NonInteractive -File "$r/negative.ps1"
python -B -X utf8 "$r/validate.py"
python -B -X utf8 "$r/pe-delta.py"
python -B -X utf8 "$r/finalize.py"
```

本结论绑定冻结包及本次独立候选。包内专用比较器有目标原件 SHA-256 限定，判定依据是两端解析出的内容。它分别比较逻辑、结构、资源与加载入口，无签名候选的全文件 SHA-256 随组装而变。下一步由总控核对冻结指纹、复核摘要和归档范围，提交正式裁定。实际装载、原厂签名策略、交互和数值同输入测试留在 Windows 对照阶段。
