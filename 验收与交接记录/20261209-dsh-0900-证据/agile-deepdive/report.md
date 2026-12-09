# 三件 Agile.NET 保护程序集：保护形态、内嵌载荷与可证据化范围

工作区：`work/20261209-dsh-0900/agile-deepdive/`
对象与原件（只读）：`ModelEquations.dll`、`WebExchangeClient.dll`、`WebSearchObjects.dll`
上游扫描：`work/20261209-dsh-0900/protected-scan/report.md`（本报告在其"Agile 保护"分类上做深挖，并修正其中一处口径）

**本报告不是验收结论，也不声明任何一件通过。** 结论上限是"三件的保护形态与结构证据可复核；实现面（方法体语义）不可恢复"。

---

## 0. 结论摘要

| 项 | ModelEquations.dll | WebExchangeClient.dll | WebSearchObjects.dll |
| --- | --- | --- | --- |
| 原件 SHA-256 | `0a48d0cf…8ae2` | `5e2235e3…5be01` | `f82fd74a…08f04` |
| 字节数 | 326,224 | 5,436,456 | 5,452,840 |
| 保护器 | Agile.NET 6.6.0.**23/24**（trial 构建） | Agile.NET 6.6.0.**43** | Agile.NET 6.6.0.**43** |
| 内嵌原生运行时 | x86 90,520 B + x64 77,720 B，**未加壳** | x86 2,385,704 B + x64 3,049,256 B，**Themida/WinLicense 形态** | 与 WebExchange **逐字节相同** |
| 可见 CIL | 1,286/1,828 个方法有体，8,643 B（`.text` 的 2.76%） | 53/196 个方法有体，1,903 B（0.035%） | 199/329 个方法有体，2,438 B（0.045%） |
| 有体方法中"承载声明实现"的 | **0** | **0** | **0** |
| 保护形态 | 加密 IL（资源内 7,697 B 密文 + `.text` 内 108,844 B 密文块）+ 原生 JIT 运行时 | 加密 IL（`.text` 内 5,416 B 密文块）+ **二次加壳（Themida）** 的原生运行时 | 同左（9,020 B 密文块 + 同一 Themida 载荷） |
| 可证据化 | 结构/元数据层 100%，实现语义 0% | 结构层 100%，实现语义 0% | 结构层 100%，实现语义 0% |
| 建议通道 | 保护件结构证据包（claim+cover 仅限原生运行时的**字节与指令覆盖**，不涉 Aspen 实现） | 同左，且必须写明"载荷本身不可静态重构" | 同左，证据与 WebExchange 合并（同一载荷哈希） |

三件都**不能**走 `managed-il` 等价重建：可见 IL 是保护器自身的引导代码，业务方法体已被整体搬走。

---

## 1. 方法与口径

- 只读原件；不加载、不 JIT、不调试、不运行任何样本；不联网；不装第三方组件（`iced_x86` 1.21.0 取用仓内 `tool/原生分析依赖/PE与指令解析/`）。
- 复算实现全部在本工作区：`pe.py`（PE + CLR 元数据表自写解析）、`extract.py`（资源/载荷/字符串）、`textmap.py`（`.text` 账目）、`stubs.py`（IL 逐指令解码与分类）、`disasm.py`（iced-x86 反汇编）、`crosscheck.py`（交叉核对）。第三方 `pefile 2024.8.26` 仅用于导出表/导入表互证。
- 判据只用可复算字段：哈希、PE 头/节表/数据目录、CLR 头与元数据表、`.text` 字节账目、IL 指令序列、原生镜像的节熵与反汇编结果。不看文件名、不引用既有验收状态。

---

## 2. 保护形态判定

### 2.1 外层：托管壳 + 引导 CIL

三件外层均为 PE32 / `0x14c`、`CorFlags=0x00000009`（ILONLY + STRONGNAMESIGNED）、入口 6 字节 `FF 25 20 20 40 00` → IAT 槽 `0x402000` → **`mscoree.dll!_CorDllMain`**（本工作区独立复算，与上游扫描一致）。ModuleRef 三条：`AgileDotNetRT.dll`、`AgileDotNetRT64.dll`、`kernel32.dll`；ImplMap 6 条：`LoadLibraryA`、`GetProcAddress`（kernel32），`_Initialize`/`_Initialize64`/`_AtExit`/`_AtExit64`（Agile 运行时）。

可见 CIL 的骨架是保护器引导，逐条可读（`stubs.json`）：

1. `<Module>::.cctor` → `call <AgileDotNetRT>::Initialize` + `PostInitialize`；
2. `Load`（371 B，三件同构）：按位数 `GetManifestResourceStream(<资源名>)` → `new GZipStream(...)` 解压 → 写临时文件 → `LoadLibraryA`（另有 `WindowsIdentity::Impersonate(IntPtr.Zero)` 的降权调用）。资源名就是 §3/§4 里的 ManifestResource 名，即 x86/x64 载荷选择器：ModelEquations 用 `69bfbd1f-…` / `05ba51b1-…`（对应 `AgileDotNetRT` / `AgileDotNetRT64`），WebExchange/WebSearch 用 `98ebcfd4-…` / `1738d4c2-…`；
3. `InitializeThroughDelegate`/`ExitThroughDelegate`（各 59–60 B）：`GetProcAddress("_Initialize" / "_Initialize64" / "_AtExit" / "_AtExit64")`；
4. `dau(int32)`（476 B）：`ldc.i4 0x02000001 + id` → `ModuleHandle.ResolveTypeHandle` → `Type::GetTypeFromHandle`；
5. `oRM=`（182–197 B）：`StringBuilder` + 逐字符 `xor` 静态字节数组的字符串解码（GZipStream 只用于 `Load`，不在这里）；
6. 每个混淆类型一个 `.cctor`：`ldc.i4 <id>; call '{FE3C441D-DF9D-407b-917D-0B4471A8296C}'::dau(id); ret`。

`<AgileDotNetRT>` 与 `{FE3C441D-…-0B4471A8296C}` 是 **ResolutionScope 为空** 的 TypeRef（不是 `[.module …]` 作用域），只有在运行时经 `ResolveTypeHandle(TypeDef token)` 才落地——这是保护器按 TypeDef RID 调度自己注入类型的常规手法。

### 2.2 内嵌原生运行时：两代构建，两种命运

| | ModelEquations 的载荷 | WebExchange/WebSearch 的载荷 |
| --- | --- | --- |
| 版本资源 `FileVersion` | x86 `6,6,0,24`；x64 `6,6,0,23` | 两者均 `6,6,0,43` |
| 时间戳 | 2019-09-28 / 2019-10-01 | 2022-11-16 |
| 节名 | `.text .rdata .data [.pdata] .idata .rsrc .reloc` | 前 6 节**名字被抹空**，其余 `.edata .idata .rsrc .themida .boot` |
| 代码节熵 | `.text` 5.17（x86）/ 5.45（x64） | 首节 7.967 / 7.975；`.boot` 7.944 / 7.958 |
| 导入 | 6 个 DLL / 79 个函数（含 67 个 kernel32） | 7 个 DLL / **每个仅 1 个函数**（真实 IAT 被剥离，运行时重建） |
| 入口 | 真实函数序幕：`mov [rsp+…], r8; sub rsp, 0x38`（x64）/ `jmp` thunk（x86） | `call $+…; push r10; mov r10, rsp`（x64）/ `call …; push ebx`（x86）＝ 加壳引导 |
| 导出目标反汇编 | `jmp 0x10003cc0` 等干净 thunk | `int 1` / `(bad)` / `jmp far 0xf7d439ef` / `arpl` 之类垃圾 |
| 结论 | **可直接反汇编**（iced 线性扫描 invalid 0.00%） | **不可直接反汇编**（`.boot` invalid 12.25%/2.44%，导出代码区熵 7.97＝密文） |

`.themida` 节虚拟大小 0x384000/0x4b0000、`SizeOfRawData=0`、属性 `E0000060`（RWX），入口落在 `.boot+0x58`，`.boot` 2.3/3.0 MB 全密文，另有 `@.themida` 字面量——这是 Themida/WinLicense 的典型形态，而**不是**巧合命名的节。含义：WebExchange/WebSearch 的原生运行时是"保护器里再套一层保护器"，静态恢复其代码不在本任务可达范围；ModelEquations 用的是同一厂商较早、未加壳的运行时，可读可覆盖。

### 2.3 逐件密文块（真实 IL 的去处）

三件的 `.text` 账目（`textmap.json`）在"元数据 / CIL 方法体"之后、"托管资源"之前都有一块既不属于元数据、也不属于资源的区域，且三块共享同一 16 字节前缀：

```
08 44 65 e1 8c 82 13 4c 9c 85 b4 17 da 51 ad 25   <- 三件相同
+0x10 .. +0x1F  每件不同（疑 IV/指纹）
+0x20 u32 = 0x136BC / 0x008B8 / 0x0E7C
+0x24 u32 = 1828 / 196 / 329          <- 恰等于 MethodDef 行数（决定性别名）
+0x28 u32 = 0x23F8 / 0x0626 / 0x0A5E
+0x2C u32 = 14（三件相同）
```

| 件 | 位置（文件偏移）/ VA | 长度 | 熵 | 占 `.text` | 尾部 |
| --- | --- | --- | --- | --- | --- |
| ModelEquations | 138,940 / `0x23CBC` | 108,844 | 6.57 | 34.7% | 零填充 |
| WebExchangeClient | 15,076 / `0x58E4` | 5,416 | 3.99 | 0.10% | 零填充 |
| WebSearchObjects | 28,028 / `0x8B7C` | 9,020 | 4.15 | 0.17% | 零填充 |

它既不是 gzip/deflate、也不是 PE/zip/7z 或任何可识别容器；ModelEquations 另有一个**托管资源**成员 `{FEA94A50-E5C8-4edd-BE62-F738BC8C043E}`（7,697 B，熵 7.97，头部 `08 31 3F 3D …`）性质更接近密文/压缩流。两者是"保护后的真实实现"唯一可能的落点，但**静态都解不开**（见 §6）。

### 2.4 "可见 CIL 是否可信"——判定为桩，且有反例支撑

判据不是"方法体短"，而是"体内容与声明语义矛盾"：

| 件 | 有体方法 | 其中只为桩（`ret` / `ldnull;ret` / `ldc.i4 0;ret` / `ldloca.s;initobj;ldloc.s;ret` / `ldarg.0;call Object::.ctor;ret` / 仅调桩） | 保护器引导（`Load`/`Initialize`/`oRM=`/`dau` 等） | 声明类型里 >6 条指令的体 | 结论 |
| --- | --- | --- | --- | --- | --- |
| ModelEquations | 1,286 | 1,181 | 102 | **3**：`EquationModel::.cctor`（`oRM=` 解串建表）、`MaterialPort::.cctor`（把 `Resources::get_*` 桩的返回值装进静态数组）、`XlpWriter.XlpFileWriter::.cctor`（委托封装建表） | 桩 |
| WebExchangeClient | 53 | 11 | 42 | **0** | 桩 |
| WebSearchObjects | 199 | 156 | 42 | **1**：`RegisterResult::.cctor`（`oRM=` 解串两次赋静态字段） | 桩 |

决定性反例（原件字节，可逐字节复核）：`WebSearchObjects.Attachment` 5 个属性共 10 个访问器，取值为 `ldnull; ret` / `ret`；`Item::get_ItemType` 为 `ldloca.s; initobj; ldloc.s; ret`；`Attachment::.ctor` 为 `ldarg.0; call Object::.ctor; ret`。一个真正可用的 `[DataContract]` 不会把全部属性读写改成空操作。可见 IL 的**全部**语义价值只有"保护器如何装配"，不含一行业务实现。

同时要纠正上游扫描的一处读法：`WebExchangeClient` 的 53 个"有体"里 124 个方法 `CodeType=Runtime`（委托），19 个完全无体；"53"只说明保护器留下了多少个引导/桩，**不是**方法总体的 53/196 被保住。

---

## 3. 内嵌原生 PE 清单（字节、哈希、节、导出、导入、字符串）

全部由 `extract.py` 从托管资源流按 `4 字节长度 + gzip 成员` 解出，落盘于 `payload/`（仅字节，供哈希与反汇编；从不加载）。

### 3.1 ModelEquations.dll（资源 blob 65,228 B，`sha256 9f2695fb…3b853`，3 个成员）

| 成员 | 压缩 | 解出 | 内层镜像 SHA-256 | 机/节 | 导出 | 导入（DLL/函数数） | 版本 |
| --- | --- | --- | --- | --- | --- | --- | --- |
| #1 | 28,616 gzip | 90,524（4 B 长度 + 90,520 镜像） | `a09ed0d5…2e101` | 0x14c / 6 节 | `_Initialize`(ord1,`0x14E7`)、`_1`(ord2,`0x12E4`)、`_AtExit`(ord3,`0x14D8`) | VERSION 3、IPHLPAPI 1、KERNEL32 67、USER32 1、CRYPT32 6、dbghelp 1＝**79** | 6,6,0,24 |
| #2 | 28,902 gzip | 77,724（+77,720） | `8b8280f4…e7b602` | 0x8664 / 6 节 | `_Initialize64`(`0x3150`)、`_1`(`0x3060`)、`_AtExit64`(`0x3220`) | 同上 79 | 6,6,0,23 |
| #0 | 7,697 非 gzip | — | `f32c5947…` | — | — | — | 熵 7.97，未解 |

节表（x86）：`.text` 0x11000/熵 5.17、`.rdata` 0x1600/4.67、`.data` 0x200/0.48、`.idata` 0xE00/3.99、`.rsrc` 0x800/2.58、`.reloc` 0x800/5.79。x64 多一节 `.pdata` 0xC00/4.40。

三个 ManifestResource：`{FEA94A50-E5C8-4edd-BE62-F738BC8C043E}`（offset 0，即 #0 密文）、`69bfbd1f-c8f8-4f26-bae7-9486f054fda3`（offset 7,701，x86 载荷）、`05ba51b1-50b5-4637-893d-7077b9ba7d92`（offset 36,321，x64 载荷）；后两者正是 `Load` 里按位数选择的资源名。

字符串（逐条可 grep）：`Agile.NET runtime internal error occurred.`、`AgileDotNetRT.dll`、`C:\Users\erand\Dropbox\Dev\ag.v66\Libraries\MSILJitter\bin\Release\Win32\AgileDotNetRT.pdb`（＝构建路径，`ag.v66` 指 Agile.NET v6.6）、`GetCORVersion`、`The secured image was created using a trial version of AgileDotNet …`（UTF‑16，**trial 构建证据**）、示例串 `ninjatrader.exe`。导出目录名 `AgileDotNetRT.dll`。

### 3.2 WebExchangeClient.dll / WebSearchObjects.dll（资源 blob 各 5,403,000 B，`sha256 995244ca…8e0df5c`，2 个成员）

| 成员 | 压缩 | 解出 | 内层镜像 SHA-256 | 机/节 | 导出 | 导入 | 版本 |
| --- | --- | --- | --- | --- | --- | --- | --- |
| #0 | 2,369,735 gzip | 2,385,708 | `7036d3f0…9fd28e` | 0x14c / 11 节 | `_Initialize`(`0x126C`)、`_1`(`0x1186`)、`_AtExit`(`0x150F`) | 7 DLL × 1 条＝**7** | 6,6,0,43 |
| #1 | 3,033,255 gzip | 3,049,260 | `a9835cc1…3881b` | 0x8664 / 12 节 | `_Initialize64`(`0x110E`)、`_1`(`0x14FB`)、`_AtExit64`(`0x13A2`) | 同上 7 | 6,6,0,43 |

导入的 7 条完整可见：`kernel32!GetModuleHandleA`、`WINTRUST!WinVerifyTrust`、`CRYPT32!CertGetNameStringW`、`VERSION!GetFileVersionInfoSizeW`(x86)/`VerQueryValueA`(x64)、`IPHLPAPI!GetAdaptersAddresses`、`USER32!MessageBoxW`、`dbghelp!MiniDumpWriteDump`。导入描述符的 `OriginalFirstThunk=0`，只有 `FirstThunk`，且 IAT 是"1 个真项 + 0 + 垃圾"的毒化表（x86 按 8 字节步长取样时可见 `0x1C00D, 0, 0x1C02D, 0, …` 之后落入 `MZ`/`Rich` 字节），因此静态只能确认这 7 条；与 ModelEquations 的 79 条真实导入对照，即"真实 IAT 在运行时重建"的直接证据。两种独立实现（自写解析 / pefile 2024.8.26）对这 7 条的结论一致。

节表（x86，前 6 节名称为空）：`0x5C00/7.967`、`0xC00/7.823`、`0x200/4.459`、`0x200/3.983`、`0x400/6.69`、`0x800/7.703`、`.edata 0x200`、`.idata 0x200`、`.rsrc 0x600`、`.themida`（虚拟 `0x384000`、raw 0）、`.boot 0x23C000/7.944`。x64 同类，`.themida 0x4B0000`、`.boot 0x2DCC00`。

字符串：`@.themida`、`AgileDotNetRT.dll`、`SecureTeam Software`、`erand@secureteam.net`（后两者位于文件尾 overlay 内的 PKCS#7 证书表）。两个镜像的 overlay（8,488 B）是 `WIN_CERTIFICATE` + PKCS#7，签给 SecureTeam Software（含 Sectigo 时间戳与 `erand@secureteam.net`）；ModelEquations 的两个镜像为 6,040 B，签给 `SecureTeam Software Ltd.`（Thawte 时间戳）。**只做了结构解析，未做证书链/签名有效性验证（不联网、不调 WinVerifyTrust）**——它只能证明"载荷由 Agile 厂商签名"，不能证明其内容完整到可还原 IL。

---

## 4. WebExchange 与 WebSearch 的交叉核对

| 核对项 | 结果 |
| --- | --- |
| 托管资源 blob 长度/SHA-256 | 5,403,000 / `995244cac6ebc22763743c1165ccb2ac1818333617a631af99d9357968e0df5c` — **相同** |
| 成员 0（2,369,735 B）SHA-256 | `d9a4d8f5…` — 相同 |
| 成员 1（3,033,255 B）SHA-256 | `f0c1ca83…` — 相同 |
| 解出的 x86 / x64 镜像 SHA-256 | `7036d3f0…` / `a9835cc1…` — **均相同** |
| 两个 ManifestResource 名 | `98ebcfd4-dc7d-4846-82ae-a9d487201da8` / `1738d4c2-9a4d-45e5-800d-4ac9906cbbf2` — 相同 |
| 导出/导入/版本/签名 | 逐字段相同（`_Initialize`/`_1`/`_AtExit` 及 `…64` 变体；7 DLL×1；6,6,0,43；Sectigo 证书表） |
| 逐件密文块 | 5,416 B（熵 3.99）vs 9,020 B（熵 4.15）— **不同**，说明它是按程序集单独生成的 |

结论：**外层共用同一份保护器载荷（byte-identical），各程序集的真实 IL 独占**。可复用范围明确：

- 可复用：载荷哈希、节表、导出/导入清单、Themida 形态判定、`payload/` 里的镜像字节、`disasm.json` 中的反汇编切片——**一份证据同时覆盖两件**，在证据包里用同一组哈希引用即可（须在证据中注明"两件共用"）。
- 不可复用：密文块、可见 CIL 清单、元数据表（各件不同），必须逐件出。

---

## 5. 可证据化范围

分三档。**A 可独立复核**、**B 可核验但语义不可得**、**C 不可恢复（不得当作证据）**。

| 面 | 档 | 三件通用性 | 证据形式 |
| --- | --- | --- | --- |
| 外层 PE/CLR 头、入口 `FF 25`→`_CorDllMain`、CorFlags、ModuleRef、ImplMap | A | 逐件 | 字节区间 + 复算字段 + 哈希 |
| 元数据表计数与名称：TypeDef 270/38/56、MethodDef 1828/196/329、Field 620/39/178、Property 328/2/64、Param 1066/33/65、TypeRef 243/97/96、AssemblyRef 10/5/3、CustomAttribute 681/54/384、user string 161/13/15 | A | 逐件 | 表行区间 + 名称清单 + 类型→方法归属（`MethodList` 为游标列表，已按 `[n, n+1)` 正确切分） |
| 业务类型/成员名（`ModelEquations.EquationModel*`、`WebSearchObjects.Item`、`WebExchangeService.IWebExchangeContract` 等）；方法名 100% ASCII | A | 逐件 | 名称清单 + 归属表 |
| 程序集级依赖（ME→`HMManagedXLP 23.1.23.0`；WEC→`WebSearchObjects 15.0.0.0`） | A | 逐件 | AssemblyRef 行 |
| 每个 MethodDef 的 IL 逐指令清单（含 token 解析） | A（作为"桩"的证据） | 逐件 | `stubs.json`：1,286/53/199 个体，逐条 opcode+操作数 |
| 内嵌载荷：gzip 成员边界、解压字节、SHA-256、节表、熵、导出、导入、版本资源、证书表、字符串 | A | ME 逐件；WEC/WSO 共用 | `extract.json` + `payload/*.dll` 字节 |
| 载荷入口/导出的反汇编与线性扫描覆盖率 | A（仅 ME 可用；WEC/WSO 只能反证"不可反汇编"） | ME 逐件 | `disasm.json`（iced-x86 1.21.0） |
| ModelEquations 的 7,697 B 密文资源、三件的 `.text` 密文块（偏移/长度/熵/头部字段） | B | 逐件 | 字节区间 + 熵 + 未解标注 |
| Themida 载荷的真实代码（`.boot`、首节） | B | 两件共用 | 熵 + 无效指令比例 + 形态判据 |
| 真实方法体（业务实现）、原始未混淆 IL、加密串明文 | **C** | 逐件 | —— 禁止以任何形式"重建"并声称为实现 |

**比例口径（明确写死，避免被读成"部分可恢复"）**：

- 结构层（可哈希、可解析、可复算的字节与表）：`ModelEquations` 100%（`.text` 中 34.7% 的密文块也"可定位、可哈希"，只是不可解）；`WebExchangeClient`/`WebSearchObjects` 100%（含 99.6% 的 gzip 载荷）。
- 语义层（能说明 Aspen 业务逻辑的方法体占比）：**三件均为 0%**。可见 IL 的 1,286/53/199 个体，按 §2.4 的判据全部不入实现面。

**必须写进任何下游交付的一句话**：可见 CIL 是保护器引导，不是实现；残缺 IL 与加密块都不得作为实现面证据，也不得据此声明"部分等价重建"。

---

## 6. 不可恢复边界（为什么没有公开可复现的解包路径）

1. **IL 不在文件里**：可见方法体是无操作/常量返回的占位，真实体在 §2.3 的密文块（或 ModelEquations 的密文资源）里，而该块的编码不是任何公开容器格式；块头的 `+0x24` 等于 MethodDef 行数，说明它是**按元数据表定制的私有布局**，没有公开格式可对照。
2. **密钥在原生运行时内**：`_Initialize`/`_AtExit` 由 `GetProcAddress` 取址后调用，解密与 JIT 发生在 `AgileDotNetRT.dll` 内部；该 DLL 只在运行时从自身资源释放（`Load`→写临时文件→`LoadLibraryA`）。要拿到密钥必须执行或动态调试样本——本任务明令禁止，且不是"静态可复核"证据。
3. **两件连运行时都读不了**：6.6.0.43 载荷被 Themida/WinLicense 虚拟化（`.themida`/`.boot`、空节名、IAT 剥离、导出指向密文），即使拿到 Agile 专用脱壳器也要先过 Themida。
4. **不存在可离线复现的公开工具链**：没有公开资料给出 6.6 系列密文块的解密算法与密钥派生；不使用样本执行、不使用私有/来路不明工具的前提下，`ModelEquations` 的 7,697 B 与三件的密文块都停在"已定位、已哈希、未解"。
5. **反例说明**：ModelEquations 的原生运行时能被 iced 100% 线性解码、导出是干净 `jmp` thunk，说明"能反汇编"与"能拿到实现"是两件事——能反汇编的是**保护器**，不是 Aspen 的方程/检索逻辑。

因此本任务的可证据化上限是：**保护形态 + 结构/元数据 + 载荷字节与（可用处的）指令覆盖**；**实现面不可恢复**，且这一点应以否定式结论入账，而不是以"部分恢复"入账。

---

## 7. 逐件可证明清单（可直接转成证据条目）

### 7.1 三件共同（逐件各出一条）

| 断言 | 证据字段（`extract.json` / `crosscheck.json`） |
| --- | --- |
| 入口是 CLR 跳板，不是原生入口 | `entry.rva`、`entry.bytes=ff2520204000`、`entry.target=mscoree.dll!_CorDllMain` |
| 托管壳标记 | `clr.flags=0x00000009`、`modulerefs=[AgileDotNetRT.dll, AgileDotNetRT64.dll, kernel32.dll]`、`implmap` 6 条 |
| 方法体被整体搬走 | `stubs.bodies.cls`（`protector-*` 与 `declared-ret-only`/`const+ret`/`short<=6`）、`cil_bytes` |
| 真实 IL 落点 | `textmap.gaps`（密文块偏移/长度/熵）+ §2.3 头部表 |
| 载荷身份 | `resources.sha256`、每个 `members[].sha256`、`images[].sha256`（字节存 `payload/`） |

### 7.2 ModelEquations 独有

- 载荷未加壳、可全量反汇编：`disasm.json`（`.text` invalid 0.00%，导出为 `jmp` thunk）。
- 载荷版本 `6,6,0,23/24` 与 trial 字符串（"…created using a trial version of AgileDotNet…"）：`version_info` + `marker_strings`。
- 7,697 B 密文资源 `{FEA94A50-…}`：`resources.members[0]`（熵 7.97，未解）。
- 第三方依赖 `HMManagedXLP 23.1.23.0`：`assemblyrefs`。

### 7.3 WebExchange / WebSearch 独有（共用载荷证据）

- 载荷 `6,6,0,43`、Themida 形态（`.themida`/`.boot`、空节名、IAT 剥离、导出区熵 7.97、`.boot` invalid 12.25%/2.44%）：`extract.json` 节表 + `disasm.json`。
- 两件载荷逐字节相同（blob/成员/镜像/资源名四重哈希一致）：`crosscheck.json.payload_identity`。
- 各自密文块不同（5,416 B / 9,020 B）：`textmap.gaps`。
- WEC 依赖 `WebSearchObjects 15.0.0.0`：`assemblyrefs`。

---

## 8. 建议证据包

不新增台账、不动 2A、不动验收器；只作为"保护件结构证据"的归档形态，供后续派工时引用。

```
<item>/protected-evidence/
  00-manifest.json      # 原件 sha256/大小/路径；工具版本（iced_x86 1.21.0、pefile 2024.8.26、Python 3.12.10）；复现命令；本包自述"不含实现面证据"
  01-outer.json         # PE/CLR 头、入口 thunk→_CorDllMain、CorFlags、ModuleRef/ImplMap、强名与 Authenticode 槽大小
  02-metadata.json      # 表行数、类型/成员名清单、TypeDef→MethodDef 归属、AssemblyRef
  03-il-census/         # 每个 MethodDef 的分类 + 逐指令清单（仅作"桩"证据，文件名标注 NOT-IMPLEMENTATION）
  04-payload/           # 解出的内嵌镜像字节 + 每层哈希（gzip 成员→镜像→节），节表/熵/导出/导入/版本/证书表
  05-textmap.json       # .text 账目与密文块（偏移、长度、熵、头部字段），标注 UNRESOLVED
  06-disasm/            # 仅对可反汇编载荷：入口+导出的指令清单、线性扫描覆盖率、无效指令比例
  07-limits.md          # §6 的否定式结论 + "严禁把 53/199/1286 个可见体当实现"
```

要点：

- 一律 `claim → 字节区间/RVA 区间 → 覆盖哈希 → 反汇编清单` 四件套；覆盖不到的区间必须显式列为 `UNRESOLVED`（ModelEquations 34.7%、另两件 0.1%–0.2%）。
- 两件共用载荷的证据只出一份，`00-manifest.json` 里写明 `shared_payload_with`，避免重复归档与口径漂移。
- 若将来要挂到现有 `claim+cover` 流程（`逐文件逆向重建工具/原生覆盖核对/check-native-coverage.py`），只允许用于 `ModelEquations` 的原生运行时；WEC/WSO 载荷不满足"可覆盖"前提。

---

## 9. 工作量与风险

工作量（估算，1 人）：

| 工作 | 估时 | 说明 |
| --- | --- | --- |
| 三件结构证据包（本工作区已产出 80% 数据） | 0.5 天 | 主要是把 `extract/stubs/textmap/disasm/crosscheck.json` 整理成 §8 形态并逐条写断言 |
| ModelEquations 原生运行时指令清单 + 覆盖表 | 0.5–1 天 | 90,520 B / 77,720 B，iced 线性扫描无 invalid；需按函数切分并标注"保护器代码，非 Aspen 逻辑" |
| WEC/WSO 载荷证据（哈希+节图+形态反证） | 0.5 天 | 不含任何"脱壳" |
| 尝试静态脱 Themida / 破 Agile 密文块 | **不给估算** | 无公开路径，不承诺；若立项须单独立项并明确"不保证产出" |

风险：

1. **把桩当实现**（最高风险）。任何按"53 个方法"或"1,286 个方法"去写等价重建的做法，产出必然与原件行为不符。本报告建议在派工侧加硬闸门：`ILONLY=1 且 CIL 占比 < 3% 且 ModuleRef 含 AgileDotNetRT` → 禁止 `managed-il`。
2. **签名误读**。三件外层都有 128 B 强名槽与 PKCS#7 Authenticode；这是 Aspen 构建期就跑过保护器的结果，签名只证明"受保护文件未被改动"，**不能**证明 IL 完整或等同原始实现。同理内嵌载荷的 SecureTeam 证书只证明厂商来源。
3. **版本漂移**。载荷版本 6.6.0.23/24 与 6.6.0.43 是两代构建，节布局、密文块结构可能不同；把 ModelEquations 的结论外推到另两件不成立（反之亦然）。
4. **同载荷误当同实现**。WEC/WSO 共用载荷只说明"同一个保护器实例"，不说明两者接口/语义相同（两者 AssemblyRef、类型集、密文块都不同）。
5. **证据重复/不一致**。两件共用载荷若各存一份，后续哈希更新会漂移；建议按 §8 的 `shared_payload_with` 处理。
6. **可复核性依赖本工作区脚本**。全部数字来自 `agile-deepdive/` 五个脚本 + 原件；若脚本与原件任一变化，须重跑并替换整包，不允许只改结论。

---

## 10. 复现

```bash
cd "C:/Users/Administrator/Desktop/Aspen 逆向/work/20261209-dsh-0900/agile-deepdive"
PY="/c/Users/Administrator/AppData/Local/Programs/Python/Python312/python.exe"
PYTHONIOENCODING=utf-8 "$PY" extract.py --emit-payload   # → extract.json + payload/*.dll
PYTHONIOENCODING=utf-8 "$PY" textmap.py                  # → textmap.json  (.text 账目/密文块)
PYTHONIOENCODING=utf-8 "$PY" stubs.py                    # → stubs.json    (逐方法 IL 分类)
PYTHONIOENCODING=utf-8 "$PY" disasm.py                   # → disasm.json   (iced-x86，需仓内 iced_x86)
PYTHONIOENCODING=utf-8 "$PY" crosscheck.py               # → crosscheck.json (载荷同一性/元数据面)
```

产物：`pe.py`、`extract.py`、`textmap.py`、`stubs.py`、`disasm.py`、`crosscheck.py`、`extract.json`、`textmap.json`、`stubs.json`、`disasm.json`、`crosscheck.json`、`payload/`（6 个解出镜像，仅字节）。

---

## 11. 声明

- 本轮为静态分析：未运行、未调试、未加载任何样本；未联网；未修改 2A 台账、验收器、候选与逐件目录；未上传。
- 本报告不构成验收通过，也不建议对三件给出"部分等价重建"。三件的正确入账口径是：**保护件结构证据可复核，实现面不可恢复**。
- 与上游扫描的唯一口径修正：`WebExchangeClient` 的 53 个"有体方法"是保护器引导/桩的数量，不是被保住的实现方法数；`.text` 中 99.6% 是 gzip 原生载荷而非"未解释数据"（差异来自资源区与节对齐的记账方式）。
