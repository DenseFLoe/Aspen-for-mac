# BSPCycleManager.dll 静态复验

产品为 Aspen Plus，安装组件为 AMSystem V15.0。原始路径为 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\BSPCycleManager.dll`，文件版本及产品版本均为 `41.0.0.613`。主干待验目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AMSystem V15.0/Bin/BSPCycleManager.dll`，取件基线为 `27eab076942352ad057db9afadc3af8ee78120dc`。

| 对象 | 字节 | SHA-256 |
|---|---:|---|
| 安装原件 | 337448 | `1d925033cb55b342bd215a84d32c637930b2a6ad12dac76f463ff43910bfa331` |
| 两次冷构建的输出 | 327168 | `1949f70bf2120bac882a5162b2ea7cd44b837e3aa7effdc8f27cd2244c0686f8` |

本件通过组内静态复验，提交主控复核。本机搁置表与主干读取记录均为 84 行，文件 SHA-256 为 `d5c0e8e9d61f0f8153f54df440ac8d890768208a2c9ece8cd42785d9b966c906`，原件完整指纹在两表均为零匹配。范围复核见组目录的 `scope-identity.json`、`scope-pe.json` 及 `scope-metadata.json`。

## 修正的声明

- 原件 COM 方法 `_VtblGap*` 保有 `public specialname rtspecialname instance void () runtime managed` 声明。ILAsm 对接口实例方法自动设置 `Virtual|Abstract`，诊断与八个方法的源码行逐一对应。原件 MethodDef 令牌为 `06000152`、`06000155`、`06000158`、`0600015A`、`06000161`、`06000164`、`06000167`、`06000169`。构建从 `source/com-methods.json` 读取完整方法签名和声明，核对接口、runtime 类型、无方法体和 ILAsm 所加标志后，按源声明生成标志。双侧读取的八个 MethodAttributes 均为 `0x1806`、ImplAttributes 均为 `0x0003`、RVA 均为 0。
- 两个 COM 接口共八项 setter 的入参只在原件签名中占位，Param 表中无对应行。ILDasm 显示 `A_1`，交给 ILAsm 后会写入额外的命名参数。可编辑 IL 使用保留的占位符标出这八个位置。构建在检查参数没有特性、封送、常量和标志后恢复其空名。最终 415 条 Param 行的所属方法、序号、名称、标志逐项一致。
- `source/type-references.json` 保留原件两条 TypeRef，即 `[mscorlib]System.Reflection.Assembly` 和 `[System]System.Diagnostics.FileVersionInfo`，原件令牌分别为 `01000028` 和 `01000029`。其余 110 条由常规程序集写入器发出。构建按完整 AssemblyRef 身份写入两条显式引用；这里只恢复原件的 TypeRef 行，对是否为特定编译器生成的标志不作归因。SRM 和 Cecil 分别读回作用域、类型名和命名空间。9 项绑定投影全部一致。

## 双侧结果

| 范围 | 结果 |
|---|---|
| 声明与方法 | 679 条声明一致。415 个定义中有 330 个 CIL、37 个 P/Invoke、40 个抽象方法、8 个 runtime 方法。逐方法核对声明或代码、局部变量、头部及异常区域。无缺失、多出或差异。共 221 个异常处理区。 |
| 互操作 | SRM 读回全部 37 条 ImplMap 的方法归属、模块、入口名和标志。attpsr.dll 占 35 条，gdi32 与 msvcrt.dll 各一条。FieldMarshal 共 24 条，涉及 4 个字段、2 个返回值和 18 个形参，逐项核对所属声明、位置、标志和原始封送描述字节。 |
| COM 接口顺序 | IAspenModeler、IAspenModelerDocument、IAspenModelerEvents 分别有 15、14、19 个方法。SRM 按 TypeDef 中方法列表顺序对照签名及两类标志。 |
| 资源与引用 | 托管嵌入资源 1 项，3022 字节，原件及候选 SHA-256 均为 `f9bac93f3b51b43b4a175989a4e6f578c4fcde45cef2ddcd185249e08f425e50`。8 项 Win32 资源的键、语言、代码页、长度和内容指纹一致。112 条 TypeRef 与 208 条 MemberRef 的绑定一致。25 个非空元数据表的行数分别一致。 |
| 映像与签名 | 双侧为 AMD64 PE32+ DLL，COFF Characteristics 为 `0x2022`，DllCharacteristics 为 `0x8560`，CLI Flags 为 1，强名槽为 0 字节。原生入口、PE 导入目录、重定位、导出、VTableFixups、托管原生头和托管入口为空。节权限和装载字段核对见 `final-pe.json`。P/Invoke 由 CLR 元数据声明。 |
| 文件级差异 | 原件 Authenticode 证书目录 10280 字节，候选为 0。元数据行/堆排列、MVID、时间戳、布局及校验和可因构建而异。整件结论为静态源码和资源对照；候选为独立重建且无厂商签名。 |

## 本机复现

在项目根目录使用 PowerShell 执行。输出目录应取尚未存在的路径。构建只读取交付的可编辑 IL、资源、源声明和指纹已锁定的工具。比对程序以 PEReader/SRM 及 Cecil 分别读取两个文件，未运行其代码。

```powershell
$p = '.local/codex-router/round-20261201-overnight/parallel-10/07/bsp-com'
$cecil = '.local/codex-router/work/5903477b75089d76e189deae2a9447a8b267f98a6c9225eff759c2e12489bca3/20261130-fx025-a01/reviewer/baml-tools/Mono.Cecil.dll'
python -B "$p/delivery/build.py" --cecil $cecil --out "$p/reproduction"
python -B "$p/recheck.py" --candidate "$p/reproduction/BSPCycleManager.dll" --out "$p/reproduction-evidence"
```

组内两次实际构建路径为 `cold-3/` 和 `cold-4/`。第二次从新目录复验的读回位于 `recheck-cold-4/`。必要的对照摘要为 `compare-final-summary.json`、`final-binding.json`、`final-pe.json`、`final-method-differences.json`、`interop-srm.json`。后续 Windows 阶段按项目范围验证调用外部 COM/PInvoke、UI 及运行时行为。发布及主干回读由发布组负责。
