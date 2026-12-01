# Aspentech.EnergyAnalysis.Integration.dll 静态复验

本件为 APrSystem V15.0 GUI 安装适配器。主干待验目录的产品标签为 Plus，本机安装归属记录为 Plus / Properties。安装原路径为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\Aspentech.EnergyAnalysis.Integration.dll`，文件版本及产品版本为 `41.0.0`。范围记录见本轮 `followup-01/queue-scope.json`。主干基线 `d2a7638e613fcb2c661326818fbbf07c05f6f358` 的搁置表与本机表的 SHA-256 均为 `d5c0e8e9d61f0f8153f54df440ac8d890768208a2c9ece8cd42785d9b966c906`，完整原件指纹匹配数为零。

| 对象 | 字节 | SHA-256 |
|---|---:|---|
| 安装原件 | 202280 | `5ae8f18a8b04437d070e3ca56cb1619d09ddee0fd4c77348cd982756a961f0c6` |
| 两次净目录构建的候选 | 195072 | `205650fbb8a7d8b84129651cc268214613ee07b694c5e8b820851cc0a68facc3` |

组内已完成静态复验，交主控归类。取证、构建与读回使用本件、可编辑 IL、Win32 版本资源及通用工具。Energy Analyzer 依赖文件未被读取或执行。验收范围内也未运行适配器。

## 四项外部类型的默认参数

原件中四个参数的签名均绑定到 `Aspentech.EnergyAnalysis.UserInterface, Version=41.0.0.0, Culture=neutral, PublicKeyToken=null` 下的 `OperationEnum`。Param 名称均为 `operation`，标志为 `0x1010`（Optional、HasDefault）。各 Constant 表行的类型为 `0x08`（Int32），原始载荷为 `FFFFFFFF`，对应有符号值 −1。

| 所属方法 | 原件 MethodDef | 参数序号 | 原件 Param | 原件 Constant |
|---|---|---:|---|---|
| ProceedWithStream | 06000160 | 1 | 080001B8 | 0B000028 |
| ModifyXchyangerDataExtractionProcess | 06000166 | 2 | 080001C2 | 0B00002B |
| SummaryDataExtractionProcess | 06000169 | 2 | 080001C8 | 0B00002F |
| SavingPotentailsDataExtractionProcess | 0600016A | 1 | 080001CB | 0B000032 |

旧的 Cecil 写入器在推导默认值类型时尝试解析外部程序集。新的 Core ILAsm 直接从各参数的 `.param … = int32(0xFFFFFFFF)` 编译。全部 58 项 Constant 的父成员身份、形参位置、标志、类型标记和载荷均经 SRM 双侧读取。四项默认值的结论只涉及适配器中的签名、常量及外部引用，未据此推断外部枚举的定义。

## 编译器对照

Framework ILAsm 在同一可编辑源上产生 32 次接口告警，涉及 22 个 COM 接口。对照件的这 32 个占位方法均从原版 `0x1806` 变成 `0x1C46`，新增 Virtual、Abstract，ImplAttributes 在两侧均为 Runtime（3）。Core ILAsm 输出的 32 个方法全部保留原版标志及零 RVA。逐方法对照还核对了 22 个 COM 导入接口的成员次序。首次 Core ILAsm 读回发现 40 个无局部变量的方法遗漏 InitLocals。可编辑 IL 已按原件 MethodDef 对应位置补入 `.locals init ()`。

资源使用 CVTRES 转换为 AMD64 COFF 资源对象，Core ILAsm 使用 `/NOCORSTUB /HIGHENTROPYVA /SSVER=6.0` 直接生成映像。原生入口、导入目录、IAT、重定位、导出、TLS 及托管原生头均为空；唯一 P/Invoke 为 CLR 元数据声明的 `shell32.dll!ShellExecute`。PE32+ AMD64、COFF `0x2022`、DllCharacteristics `0x8560`、CLR Flags 1、强名槽 0 字节与原件一致。构建脚本仅规范化新输出的 COFF 时间戳和 MVID，两个独立目录得到相同文件。原件的 Authenticode 证书目录为 10280 字节、调试目录为 28 字节，候选均为零。

## 完整性读回

- 123 个类型、758 个方法定义（646 个 CIL、75 个 abstract、36 个 runtime、1 个 P/Invoke）、150 个异常处理区。1452 条声明两侧一致，方法投影无缺失、多出或差异。
- 270 条 TypeRef、935 条 MemberRef 及其余绑定投影全部一致。761 行 Param、65 行 FieldMarshal、1 行 ImplMap 两侧一致。全部非空元数据表的行数也分别一致。
- 两个 FieldRVA 数据块均为 168 字节，分别为 `3569ec54239836a4bf4da08a032afe8090d5ffbb7bcbccc5eaf3dadc9aa78d4d`、`636772992d3f68faf33ea60d6cd1c36b485f01b1fe4862d52c42315833b74d56`。原件与候选各有一项 1110 字节 Win32 版本资源，内容指纹为 `e80c4c7c8f2e9e21d5f8ddd3a9ddd682b50a1c833401d4f31a589d34709d740b`。两侧托管资源均为空。
- 来源及产物字节、双侧指纹及证据索引见 `handoff.json`。方法、资源与 PE 对照见 `final-summary.json`、`final-binding.json` 及 `final-pe.json`。完整 Constant 和接口告警对照见 `constants-and-gaps.json`，封送等读回见 `interop-srm.json`。

## 冷构建复现

从项目根目录执行，输出参数使用尚未存在的新目录。ILAsm 版本为 9.0.23，CVTRES 版本为 14.10.25028.0，准确工具指纹由 `delivery/build.json` 锁定。

```powershell
$p = '.local/codex-router/round-20261201-overnight/parallel-10/07/followup-01/energy-adapter'
$ilasm = '.local/batch-roundtrip-20261125/tooling/il/ilasm/ilasm.exe'
python -B "$p/delivery/build.py" --ilasm $ilasm --out "$p/reproduction"
```

Windows 对照阶段仍需验证实际 GUI 接入及外部服务行为。此处未作运行时等价或文件逐字节一致结论。
