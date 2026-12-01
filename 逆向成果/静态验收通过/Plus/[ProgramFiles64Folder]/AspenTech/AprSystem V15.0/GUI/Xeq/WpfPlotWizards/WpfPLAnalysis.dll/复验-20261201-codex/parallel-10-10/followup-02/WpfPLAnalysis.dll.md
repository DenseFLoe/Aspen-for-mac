# WpfPLAnalysis.dll 静态复验

**通过整件静态验收。** 本件属于 Aspen Plus 与独立 Aspen Properties 共用的 AprSystem V15.0。安装原路径为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLAnalysis.dll`，文件及程序集版本为 `41.0.0.614`，大小为 230,440 字节，SHA-256 为 `02d2245cc40aa4a028d16cc1d3aac6954e7738f9636d32ab49b3af477cca4f81`。主干基线为 `7c2a87abb4a51770547cc41983e6cc6a06863cc9`。该基线原对象、主干失败报告与历史 W2 导出的路径和指纹见 `evidence/pinned.json` 与 `evidence/csharp-origin.json`。

## 原报告的四项缺口

| 原报告判据 | 本次实测 |
| --- | --- |
| C# 第 7984、7985 行有 ILSpy 提示 | 从 Git blob 回读 235,971 字节的原始 C# 诊断文本并核对两行。正式构建输入是可编辑的 `source/orig.il`，其中无这两行。历史文本保留于 `evidence/historical/`。 |
| 16 处未知类型 | 按历史 C# 行号、原件方法令牌和 IL 偏移逐点映射。1 处是 `PWRParser::.ctor()`，其余 15 处是到 `AesComboEdit`、`AesLabel`、`AesTextEdit` 的强制类型转换，分别为 1、6、8 次。原件与冷建候选的操作码和带程序集身份的操作数逐点相等，见 `evidence/unknown-markers.json`。 |
| 20 个图标与一份文本缺少构建输入 | 21 个原始载荷在 `source/` 随 ILAsm 编入主程序集。按逻辑名、访问标志、长度和 SHA-256 两侧回读。命名的 `Analysispwr.txt` 读取点见 `evidence/proof.json`。 |
| 11 个 XAML URI 来源不明 | 原程序集声明中性语言为 `en-US`，回退位置为卫星程序集。11 个 URI 均由对应的 `InitializeComponent` 交给 `Application.LoadComponent`。安装卫星容器为 `WpfPLAnalysis.g.en-US.resources`，其中 11 个 BAML 共 1,026 条记录、30 个连接 ID。已对照控件连接方法和事件操作。安装卫星、正式资源输入和冷建卫星载体三侧的记录相等，见 `evidence/layout-binding.json`、`evidence/baml-original.json`。 |

## 方法、签名、字段及资源

共核对 58 个类型、553 个 MethodDef、497 个字段、179 个属性、437 行 Param，以及 121 个 TypeRef 和 359 个 MemberRef。459 个有体方法共 23,705 条指令，历史 IL 的 72,372 个指令字节与原件相符。94 项无体声明按名称、签名、实现及参数核验。7 个方法含 10 个异常子句。逐方法比较操作码、分支、操作数、局部变量、方法头及异常。冷建过程保留 19 个空 locals 列表的初始化标志、29 个 COM 虚表间隙声明的原始标志，以及两个设置器第四参数的空名字堆索引。参数的 `In` 标志和封送描述符 `1B` 均吻合。

24 个所有者的自定义属性顺序按原件恢复，245 行属性已用系统元数据 API 查询校对。全部字段声明及唯一的 20 字节 FieldRVA 见 `evidence/fields.json`。Win32 版本资源为类型 16、ID 1、语言 0、942 字节。原件的 Authenticode 证书目录为 10,280 字节，冷建候选为 0 字节；原件与候选均无强名称签名。原件指纹用于锁定比较对象。每次冷建的 PE 指纹以该次回执为准。

## 来源和范围

安装卫星为主程序集同目录的 `en-US\WpfPLAnalysis.resources.dll`，SHA-256 为 `50e25a6a41599a5dc09f59b183427a3d0d3961c022f60048d0de7431e0653c62`。交付附原始资源容器及可编辑的 `dependencies/en-US/layout-satellite.il`，构建时在输出目录下生成同名同文化同版本的资源载体。本件计数只计主程序集。卫星的 ILAsm 区域性输入显式保留 UTF-16 终止符。独立交替复验中，未终止输入的 128 次编译有 15 次写出尾随字符。修复后的 128 次均准确读取为 en-US。主组在相同工具中再重复 6 次并核对最终 ZIP。配对记录见 evidence/locale-reproducibility.json。

两份许可证搁置表各 84 项，核对结果见 `evidence/scope.json`。`PWRParser` 调用方的 AssemblyRef 版本为 `41.0.0.614`。其安装提供方 `AspenTech.AspenPlus.Infrastructure.dll` 的完整指纹命中搁置表，仅登记身份。此处证据限于本件 MethodDef、MemberRef 和操作数。Windows 宿主加载、签名策略、外部运行绑定及界面交互留待 Windows 重建对照。

## 重现

在 Windows 上从 ZIP 解压到空目录。构建需要 Python、PowerShell 7 与 `.NET Framework 4.x` 的 64 位 ILAsm，固定工具指纹见 `build.json`、`evidence/tools.json`。静态复验另需固定版本的 Mono.Cecil。以下示例从解包目录运行，环境变量 `ASPEN_CECIL` 指向该 Mono.Cecil.dll。所有输出目录均使用新路径。

```powershell
$installed = 'C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards'
$original = Join-Path $installed 'WpfPLAnalysis.dll'
$satellite = Join-Path $installed 'en-US\WpfPLAnalysis.resources.dll'
python -B build.py --out cold
python -B verify.py --original $original --satellite $satellite --cecil $env:ASPEN_CECIL --candidate cold/WpfPLAnalysis.dll --out check
python -B negative-controls.py --original $original --satellite $satellite --cecil $env:ASPEN_CECIL --out controls
```

四个负例各自更改一个构建输入，用同一套读取器对照原件。改动图标的一个字节、二元页 URI、历史未知类型位点的操作码、FieldRVA 的一个字节，四项均编译成功并分别被对应判据拒绝。两侧指纹、错误条件及退出码见 `evidence/negative-results.json`。
