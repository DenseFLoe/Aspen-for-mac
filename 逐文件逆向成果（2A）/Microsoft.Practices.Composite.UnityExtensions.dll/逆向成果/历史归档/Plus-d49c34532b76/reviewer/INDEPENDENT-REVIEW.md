# Microsoft.Practices.Composite.UnityExtensions.dll 独立静态复核

20261130-g02，Plus，实装 2.0.1.0。按固定主干 `47b4bb8dfc9152b7993590b0024b5d4f37af55be` 的 `docs/static-acceptance.md`（Git blob `c96bbb63b42f9233b9915e473086b3e36d1fc49f`）和 `docs/reverse-execution-reference.md` §3.1 判定。复核员未参与制作。`PRECHECK.md` 在读入冻结包、构建或对照前独立登记。

**建议总控认可整件静态源码、结构及必要资源的恢复。** 独立源码构建、方法覆盖和资源均已实测。原厂认证与未经厂商签署的研究构件存在经实测的差异。若另行要求候选可通过原厂强名称及 Authenticode 验证，当前候选未通过该要求。生产加载和策略兼容性需要在指定 Windows 阶段以授权环境另验。正式状态和归档由总控决定。

## 冻结身份与复现

| 对象 | 字节 | SHA-256 |
|---|---:|---|
| 实装 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\Microsoft.Practices.Composite.UnityExtensions.dll` | 28712 | `521985e1ce686c23112745ef0fd371c96cb3c98cfa176e2038c0d07f507acab9` |
| 制作冻结源码 ZIP | 15990 | `cb6a03ddc9869ea5d5afe42e6e3fed5eb88d1fac7a3f4f0e3955b260165b901a` |
| 制作 DLL | 18432 | `4a5d7b1ab69bde7ac16b7468c8545a223626c462a8193f5358532f0eee6ecee4` |
| 独立空目录 DLL | 18432 | `a6a48e6e7fa81ad63b5d3590ed172fd8ca03492cf7af69a01f3dd2485d4dad9a` |

`run/reproduce.json` 列出全部 5 项冻结成员、来源、历史文件和构建命令。构建入口调用桌面 .NET Framework ILAsm 4.8.4161.0，从可编辑 CIL、1223 字节中性资源和 1188 字节 Win32 RES 编译输入直接生成 DLL。包内没有预编译 DLL 或旧版布局重放输入。两个源生成产物之间仅 COFF 时间戳字段的文件偏移 136–137 和 MVID 的 12624–12639 有字节变化。已从 PE 字段与唯一 GUID 堆核对相应位置。

## 实现、表和装载

- `run/cil.json` 保留每个完整方法的符号化 IL、声明及签名文本指纹和原件/复现件覆盖数量。6 个用户类型（包含 1 个嵌套类）和隐式模块、12 个字段、13 个属性、7 个显式 MethodImpl、49 个实际 CustomAttribute 对齐。54 个方法的完整文本逐项一致，涵盖 692 条显示的 IL 指令、局部变量、分支/调用符号及异常区。`UnityBootstrapper.CreateShell` 是唯一无体抽象声明。6 个 .try 相同。全文件差异保存在 `run/raw-il.diff`，按所属程序集及类型比较属性多重集，另列 MVID、工具分配的显示基址与签名位后，完整符号化 IL 相同。
- 物理元数据可枚举差异保留。TypeRef 98→96，MemberRef 90→88。原件 `0x01000018 / 0x0a000009` 和 `0x0100001b / 0x0a00000c` 指向 AssemblyCultureAttribute 和 AssemblyVersionAttribute 的构造器。原始 CustomAttribute 行对这两个构造器的引用均为零，完整符号化 IL 都无调用/声明用途。实际 Assembly 的 neutral Culture、2.0.1.0 版本、公开密钥与 49 个已应用属性已保留。原始令牌集合、物理布局及元数据枚举不能声称逐项相同。
- PE32/I386，两边 COFF 特征 0x2102、DLL 特征 0x8560、子系统 CUI 6.0、CLI 2.5、元数据 v4.0.30319、.NET Framework 4.5 目标相符。唯一原生入口指令 `ff2500200010` 经 IAT 跳至 `mscoree.dll!_CorDllMain`，唯一有效 HIGHLOW 重定位在入口 +2；RVA 0x5dae→0x5c4e。两者均 ILONLY，无 CLI 托管入口，ImplMap、ModuleRef、原生 CLI 头/VTable 修补和托管原生头均为空。无本件原生业务方法或混合边界。原厂 PE 有 CodeView/RSDS 调试记录（284 B），候选无此记录，校验和值也从 94026 变为 0。这些构建元数据不承载已比较的 IL 逻辑。证据见 `run/pe.json`。
- 原件与候选的完整程序集名、public key token `8af453880695a9b8`、公开程序集密钥的 SHA-256 `9b62e87241ec6b74515453dbb2acf7b5c69fbd235db7a4626f5e529333db86e8` 一致。原件的 CLI flags 为 0x9，128 B 签名槽有非零字节，强制 `StrongNameSignatureVerificationEx` 成功且实际验证标志为真。源码构建件 flags 为 0x1，签名槽 128 B 全零且强制验证失败。Windows Authenticode 对原件报告 Valid，WIN_CERTIFICATE 表 10280 B，签发对象为 Aspentech Corporation，签名证书 DER SHA-256 为 `da512d288eee9f741e622304ff922cbc8873eaaf4d142bd6f76ca3cce16d3b2c`。候选证书表为空，Windows 报告 NotSigned。两次检查都未启动目标程序集，未修改信任设置。证书链与时间戳证书公开身份见 `run/installation.json`。

## 资源及依赖

- 原件和复现件均为 1 个内嵌 ManifestResource。1223 B 的 `Microsoft.Practices.Composite.UnityExtensions.Properties.Resources.resources` 载荷 SHA-256 为 `a87ae9c3a71409546ac590c7ff414375cff4468085bbd9605f1889513822fdcf`；ResourceReader 读取的全部 7 组键值为字符串，两边完全一致。另一项是 Win32 RT_VERSION/1/0，1124 B 版本块 SHA-256 为 `bfd92c287ae7aa67cfd119f442ae82d6f76665fbdfa920e5d8ee5f266a57e758`。两边反汇编导出的 RES 均与冻结的 `src/original.res` 指纹一致。
- 两件的 9 条 AssemblyRef 声明、版本、标记和 token 均匹配。4 个直接私有依赖来自实装 Xeq，分别是 Unity 3.5.0.0、ServiceLocation 1.2.0.0、Composite 与 Composite.Presentation 2.0.1.0；桌面框架中的 mscorlib、System、WPF/WindowsBase、WPF/PresentationFramework 均为 4.0.0.0。`run/installation.json` 列出 8 个已定位实体的绝对路径、程序集身份和每件完整 SHA-256；仅说明对应标识的物理实体存在。
- 第九条 retargetable mscorlib 2.0.5.0，token `7cec85d7bea7798e`，在两个 `ServiceLocation.ActivationException::.ctor(string, System.Exception)` 调用签名的 System.Exception 参数中实际出现。在对应的实装 ServiceLocation 也可见这条 retargetable 引用及被调构造器的声明（`run/service-location-*.txt`）。这给出静态引用和实际被调方的对应关系；生产桌面 CLR 选用的具体映射未运行核验。
- 程序集声明中性语言 en，ResourceManager 根据本件资源基名和自身 Assembly 解析，支持指定 CultureInfo。递归搜实装 AprSystem V15.0、Aspen Plus V15.0、Aspen Properties V15.0，以及 Windows 当代/旧版 GAC 五个根，未发现准确配名的 `Microsoft.Practices.Composite.UnityExtensions.resources.dll`。元数据没有 File 行或外部 ManifestResource 实现。无可归属于本件的本地卫星交付证据。自定义探测路径、其他部署与运行时回退未作断言。

## 历史、共享工具与复查

旧 v4 ZIP 哈希复算 `b85d668c2219550bc674f5dae81c4a025f3b001a69d00b36c4c3fa7a0f003a57`，旧复核 JSON 为 `a8a6bd2abf0fbc07bb5d5e733c0c8d48be54544c6f78e496dac41c255f896d54`。旧记录是 IL 重组方法体、原始令牌与布局回放并复原原厂签名和证书字节，由当时复核员独立复核。此次仅核对归档与旧记录指纹，未重解包或重新执行，不将回放得出原件 SHA 的结果计为本轮独立源码构建。

制作方的共享检测记录 `../maker/evidence/shared-item-modern.json` 属于另一条证据，报告 42 项方法差异、一次元数据摘要差异及一次 CLI flags 变化，状态 inconclusive。实测文件级区别和未签名的信任结果如上；符号解析后的 54 方法及具体元数据结构另有独立证据。共享工具环境缺口及 Issue 由任务负责人归集。

以下 PowerShell 从 reviewer 目录执行，第一条选择此前不存在的子目录。例如将 `run-new` 替换为下一次的唯一目录名。复现工具将新输出保存在指定目录，原件和冻结包以只读方式访问。

```powershell
python -B -X utf8 .\reproduce.py .\run-new
python -B -X utf8 .\inspect_pe.py .\run-new
python -B -X utf8 .\inspect_il.py .\run-new
.\inspect-install.ps1 .\run-new
```

Python 为 3.12.10，pefile 2024.8.26，ILDASM 9.0.23（SHA-256 `79509cec19209578a6b8a7e6aff3e5ae5e75d3a21c59107021f7e99ad4888541`），ILAsm 路径和指纹见独立 `run/output/build.json`。服务定位器的补充摘录用同一 ILDASM 读取 Xeq 下的 Microsoft.Practices.ServiceLocation.dll，以 `/item=Microsoft.Practices.ServiceLocation.ActivationException` 核构造器，再从常规反汇编输出核 `.assembly extern`、`.publickeytoken` 和 `.ver`。独立复核关键证据、脚本及清单 SHA-256 见同目录 `REVIEW-RESULT.json`。

