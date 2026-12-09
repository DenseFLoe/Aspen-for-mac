# 10 件"非纯 IL"托管件的整件静态证据路线研究（只研究，不裁定）

- 日期：2026-12-09（本机快照）
- 工作区：`work/20261209-dsh-0900/protected-channel/`
- 上游依据：`work/20261209-dsh-0900/protected-scan/report.md` 与 `protected-scan.csv`（本机 2A 台账 2026-12-09 快照）
- 范围：3 件 Agile.NET 保护（`ModelEquations`、`WebExchangeClient`、`WebSearchObjects`）+ 7 件 C++/CLI 混合（`AMOSNLP`、`ApedIntegration64`、`FimmtopForManaged`、`TDEdll`、`CefSharp.BrowserSubprocess.Core`、`CefSharp.Core.Runtime`、`Stingray.GridControl71`）。17 件纯 IL 不在本文范围。
- 本任务**不**给出通过/失败结论，**不**联网、不上传，**不**改验收器（`逐文件逆向重建工具/静态验收/`）、不改 1.12 候选（`.local/20261209-verifier-1.12/`）、不写 2A 台账、不动逐件目录。所有写操作只发生在本工作区。

---

## 1. 结论摘要

1. **没有一件能走"纯托管"路线。** 受信回放（`accepted_archives.json` 只有 2 条，均非本 10 件）、`fresh-cs`（只收 C#、要求整 PE 逐字节相等）、`managed-il`（只认 PE32 0x10b、`cli.Size=72`、ILONLY=1、无 VTableFixups、且 `_signing_fields` 对任何 Authenticode 原件直接 `Unsupported`）三条，对 10 件中的任意一件都不可用。3 件 Agile 的 `ILONLY=1` 不能改变这一点：它们的 `IL` 只是保护壳的调用壳（§4）。
2. **3 件 Agile 在现行 1.11 口径下不存在"可给出整件通过"的路线。** 现有六类证据都比对"原件本身的字节/IL"：原件里的 IL 已经被保护器换成壳，真正的实现只以加密负载存在。即使静态脱壳成功，交付物的 IL 也**不等于**原件 IL，任何通道都会判不等。这是一条**口径缺口**，不是工作量问题；处理办法只有"暂存 + 立项口径决策（改验收器，须独立评审）"。
3. **7 件混合的唯一可行形状是双轨**（CLR 结构层 + 原生 L1/L2）。但实测有 4 个硬约束，全部可复核：
   - `mixed_basis_v3` 在**固定 1.11 树与 1.12 候选树上都**报 `dependency_version_mismatch(native_sites)` → CLR 层 `available=false`，整件在证据之前就被依赖闸挡住；
   - CIL 方法体与 `.nep` 跳板都落在**可执行节**内，`native_basis_v3` 的账本把它们算进 `exec_residual`，于是"原生层"要求用汇编把 **CIL 字节**重排出来（AMOSNLP：`exec_residual` 16,357 B 中 9,803 B 是 CIL、1,422 B 是跳板，只剩 5,132 B 是真正的原生残余）；
   - 固定 keystone 后端只能表达约 **2/3** 的原生指令字节（AMOSNLP 62.2%、ApedIntegration64 60.5%；按字节 66.8%/64.7%），其余是 MSVC 的冗余 REX/多字节 NOP/`8B`↔`89` 选型/短跳 vs 近跳，助记符层面不可指定；
   - 混合通道里**没有逐方法 IL 比对**：CLR 层只做 VTableFixups/跳板/newobj 的**结构对应**，托管方法体既不是交付工件也不被比对。整件通过的含义因此是"结构对应 + 原生字节可复现"，不是"托管实现被重建"。
4. **Stingray 额外两层阻塞**：x86 IJW、无 `.pdata` → 账本退化成 **1 个 1,085,440 B 的 `exec_residual` 单元**；且本机**没有可用的 x86 汇编后端**：`keystone_asm_v2` 固定 `KS_MODE_64`（32 位内存操作数会被加 `67` 前缀、`push ecx` 之类直接拒绝），`zig.exe` 不存在。用 64 位后端测 x86 件得到的数字（§5.4）是**后端模式伪影**，不能当可行性估计。
5. **推荐先做 2 件**：`AMOSNLP`（最小、x64、有 `.pdata`、237 槽、52 代码单元）与 `TDEdll`（112 槽最少、69 代码单元、原生代码仅 5,878 B）。理由见 §9。

---

## 2. 口径：现行 1.11 与整件 V2 允许的六类证据

来源：`逐文件逆向重建工具/静态验收/README.md`（"整件通过的依据"四条）、`verify.py:22-25` 的四个 BASIS 常量、`WHOLE-ITEM-BASIS-V2.md`（L1/L2 与 mixed 双层）、`verify_v9.py:68-73`（`NATIVE_WHOLE_ITEM_BASIS`）。

| # | 证据类型 | 常量 / 入口 | 通过条件（硬门槛） | 对本 10 件 |
| --- | --- | --- | --- | --- |
| 1 | 受信回放 | `ARCHIVE_REPLAY_BASIS` = `previous_whole_item_static_acceptance_replayed`；`accepted_archives.json` | 原件 SHA-256 + 全目录逐文件 SHA 与受信档案全等；复用既有结论 | **不可用**：2 条档案为 `apdelayload.lib` 等，均非本 10 件；回放只能复用既有结论，不能首次建立 |
| 2 | fresh-cs | `FRESH_BUILD_BASIS`；`fresh_cs.py`，`PROFILE=roslyn-5.0-netfx48-csharp12-release-anycpu-v1` | 只收 `fresh-cs/` 第一层 C#；固定 Roslyn 5.0/.NET Framework；**整份 PE 每个字节相等** | **不可用**：C++/CLI 的机器码来自 MSVC `/clr`，Roslyn 无法生成同字节 PE；Agile 的加密资源也无法由 C# 重现 |
| 3 | managed-il | `MANAGED_IL_BASIS`；`managed_il.py`，`PROFILE=framework48-ilasm-pe32-managed-dll-same-layout-v1` | PE32(`0x10b`)、`cli.Size==72`、`ILONLY=1`；`managed.check` 发现 `mixed_or_native_payload`（`native_header`/`vtable_fixups`/`code_manager`/`export_jumps` 任一非零或 `cli_flags&1==0`）即 inconclusive；强名件走延迟签名，且 `_signing_fields` 要求**无 Authenticode** | **不可用**：7 件 mixed 是 PE32+ 且带 VTableFixups，双重排除；3 件 Agile 形式可行但 `_signing_fields` 对 Authenticode 直接 `Unsupported`，且比对的是"壳"（§4.4） |
| 4 | native-asm | `NATIVE_ASM_BASIS`；`native_asm.py`，profile `native-pe-zig-att-v1`（1.12 候选为 v2） | 每个可执行节一份 `native-asm/section-<i>.s` + `image-without-code.bin`；需受信 `zig.exe`；**代码节必须连续可解码**；全文件逐字节相等；禁 `.byte` | **不可用**：mixed 的 `.text` 混有 CIL 体（不是指令流）；Agile 的 `.text` 是加密负载；本机无 `zig.exe`（1.12 报告 §5 实测三件真实件均停在 `native_asm_code_differs`） |
| 5 | claim+cover | `NATIVE_WHOLE_ITEM_BASIS` = `native_whole_item_basis_v3_claim_cover_and_reassembly`；`native_basis_v3.py`，schema `native-account-book-v2/1` | L1 覆盖闭合：交付 `code/whole-item-claims.csv` 与账本逐单元 `kind/offset/length/sha256` 全等、合计覆盖 100% 文件字节；L2 可复现性闭合：每个 `code`/`exec_residual` 单元有工件，pin 汇编器重排后同址逐字节相等，且至少真跑过 1 个单元 | **7 件 mixed 的"原生面"唯一可用形状**（本机 keystone 可用，仅 x64）；Agile 3 件无原生可执行面（`.text` 是负载）→ 不适用 |
| 6 | 混合双轨 | `mixed_basis_v3.py`，`scope=mixed_whole_item` | CLR 层：`code/vtable-fixups.csv`、`calls.csv`、`code/native.asm`、连带 `code/newobj.csv` 与逐方法 IL 清单；参考清单由 `clr_thunks_gen_v2 gen` 按件派生并 pin；原生层 = #5。**CLR 层或原生层单层 pass 都不是整件 pass** | **7 件 mixed 应走这条**；当前被 `dependency_version_mismatch(native_sites)` 挡在门外（§5.1） |

补充读数（1.11 实现细节，决定上表判定）：

- `managed.py:237-244`：`(cli_flags & 1) == 0 or cli_flags & 16 or any(native_header, vtable_fixups, code_manager, export_jumps)` → `mixed_or_native_payload`（inconclusive）。这就是 7 件 mixed 无法走 managed-il 的代码依据。
- `managed_il.py:169-176`：`Magic != 0x10b` 或 `DATA_DIRECTORY[4]`（安全目录）非零 → `Unsupported("unsupported signed PE or Authenticode directory")`。10 件全部带 Authenticode（10,280–11,720 B），所以连纯 IL 件也会卡在这里——与 `protected-scan` §3.5 的结论一致。

---

## 3. 十件通用事实（本工作区实测，可复算）

口径字段来自 `probe.py`（PE/CLR/MethodDef/VTableFixups/.nep/.pdata/导入）、`native_basis_v3.py plan`（账本）、`probe_reasm.py`（重编）、`probe_agile.py` / `probe_il.py`（Agile 结构）。CIL 字节 = MethodDef 方法体实测字节；"原生方法"= `ImplFlags & 3 == 1`。

| 件 | 字节 | 机 | CorFlags | 可执行节 | CIL 方法/有体/字节 | 原生方法 | VTableFixups 槽 | `.nep` 跳板 | `.pdata` 函数/字节 | 导入 dll/函数 | 账本（单元/代码/残余） |
| --- | ---: | --- | --- | --- | --- | ---: | ---: | ---: | --- | --- | --- |
| AMOSNLP | 118,720 | x64 | 0x18 | .text .nep | 192/190/9,803 | 16 | 237 | 237 | 52/4,123 | 7/51 | 96 / 52 / 16,357 |
| ApedIntegration64 | 237,096 | x64 | 0x00 | .text .nep | 474/472/53,645 | 34 | 583 | 583 | 42/3,312 | 8/55 | 82 / 42 / 75,536 |
| FimmtopForManaged | 283,176 | x64 | 0x10 | .text .nep | 438/435/12,772 | 49 | 689 | 689 | 116/10,848 | 8/86 | 214 / 116 / 29,088 |
| TDEdll | 355,880 | x64 | 0x10 | .text .nep | 326/324/101,904 | 169 | 112 | 112 | 69/5,878 | 19/587 | 121 / 69 / 117,002 |
| CefSharp.BrowserSubprocess.Core | 1,167,000 | x64 | 0x18 | .text .nep | 1,480/1,478/107,908 | 93 | 2,255 | 2,255 | 2,521/259,891 | 9/259 | 4,852 / 2,521 / 247,501 |
| CefSharp.Core.Runtime | 1,806,488 | x64 | 0x18 | .text .nep | 3,625/3,623/201,500 | 102 | 4,575 | 4,575 | 2,541/262,901 | 10/235 | 4,888 / 2,541 / 409,867 |
| Stingray.GridControl71 | 1,837,128 | **x86** | 0x08 | .text | 2,235/2,235/118,063 | 462 | 480 | 0 | **无** | 13/457 | 7 / **0** / **1,085,440** |
| ModelEquations（Agile） | 326,224 | x86 | 0x09 | .text | 1,464/1,286/8,643 | 0 | 0 | 0 | — | 1/1 | 不适用 |
| WebExchangeClient（Agile） | 5,436,456 | x86 | 0x09 | .text | 72/53/1,903 | 0 | 0 | 0 | — | 1/1 | 不适用 |
| WebSearchObjects（Agile） | 5,452,840 | x86 | 0x09 | .text | 205/199/2,438 | 0 | 0 | 0 | — | 1/1 | 不适用 |

共性：入口全部是 6 字节 `FF 25` → `mscoree.dll!_CorDllMain`（`ApedIntegration64` 入口 RVA 77,451 亦然），**入口 RVA 非零不代表原生入口**；10 件全部带 Authenticode。

---

## 4. 3 件 Agile.NET 保护

### 4.1 保护结构（本机实测，全部只读）

| 层 | ModelEquations | WebExchangeClient | WebSearchObjects |
| --- | --- | --- | --- |
| 壳入口 | `CorFlags=0x9`（ILONLY+强名）、入口 `FF 25` → `_CorDllMain` | 同 | 同 |
| 运行库引用 | `ModuleRef`：`AgileDotNetRT.dll`、`AgileDotNetRT64.dll`、`kernel32.dll` | 同 | 同 |
| P/Invoke 契约（ImplMap 6 条，`probe_il.py` 解出） | 类型名 `<AgileDotNetRT>`：`LoadLibraryA`、`GetProcAddress`、`_Initialize`(AgileDotNetRT.dll)、`_Initialize64`(AgileDotNetRT64.dll)、`_AtExit`、`_AtExit64` | 同 | 同 |
| 存活 IL 形态（1,286 / 53 / 199 个方法体） | 8,643 B，中位数 **2 B**，≥64 B 的只有 6 个（最大 476 B）；`ret` 单独 300、`ldnull/ldc+ret` 410、`call+ret` 151、`other+ret` 425；另有 178 个 CIL 方法**完全没有方法体** | 1,903 B，`call+ret` 11、`other+ret` 38、`ldnull+ret` 2、`ret` 2；另有 19 个 CIL 方法无方法体 | 2,438 B，`ret` 64、`ldnull+ret` 46、`call+ret` 22、`other+ret` 67；另有 6 个无方法体 |
| 存活 IL 打成什么（调用点解析） | 711 个调用点：`<AgileDotNetRT>::Initialize` 146、`PostInitialize` 146、`System::.ctor` 103、`{FE3C441D-…}::dau` 89、`睺::Invoke` 16、`?::Add` 13… | 160 点：`{FE3C441D-…}::dau` 29、`System.Reflection.Emit::Emit` 7、`Initialize/PostInitialize` 各 6、`矊::Invoke` 5… | 195 点：`dau` 29、`Initialize/PostInitialize` 各 17、`System::.ctor` 14、`Emit` 7… |
| 非 ASCII 类型名 | 89/270 | 29/38 | 29/56 |
| 委托（`Runtime` CodeType） | 364 = 91×(`.ctor`,`BeginInvoke`,`EndInvoke`,`Invoke`)，**属正常委托成员，不是被抽空的方法** | 124 = 31×4 | 124 = 31×4 |
| CLR 资源 | 65,228 B，3 段：7,697 B 高熵非 gzip（未解）；28,616 B gzip → 90,524 B 容器内的 **x86 PE(0x14c)**，6 节（`.text/.rdata/.data/.idata/.rsrc/.reloc`），无 CLR 目录，entry 0x136B，含 `AgileDotNet`/`Agile.NET` 串；28,902 B gzip → 77,724 B 内的 **x64 PE(0x8664)**，6 节含 `.pdata`，entry 0xE030 | 5,403,000 B，2 段 gzip → 2,385,708 B **x86 PE(0x14c)**，11 节，其中 6 节名字为空 + `.edata/.idata/.rsrc/**/.themida/.boot**`；3,049,260 B **x64 PE(0x8664)**，12 节同构 | 资源区 **逐字节与 WebExchangeClient 相同**（5,403,000 B 同一负载，同两段 gzip） |
| `.text` 账目 | 313,344 = 元数据 114,336 + CIL 8,643 + 资源 65,228 + **未解释 125,137**；4 KB 窗高熵 15/76（7.90–7.96），集中在尾部 249,856–313,344 | 5,423,616 ≈ 资源 5,403,000 + 元数据 12,060 + CIL 1,903 + 未解释 6,653；高熵窗 **1,319/1,324**（整个 `.text` 就是加密负载容器） | 5,440,000 ≈ 资源 5,403,000 + 元数据 24,032 + CIL 2,438 + 未解释 10,530；高熵窗 1,319/1,328 |

**结构判读**：Agile.NET 把真实方法体移走（保留的 IL 只是"先 Initialize/PostInitialize，再经代理类型 `Invoke`/`dau` 派发"的壳 + 少量未混淆的 `.cctor`），运行库以一对原生镜像（x86/x64）随资源下发，由 `_Initialize/_Initialize64` 挂接。ModelEquations 的两个内层镜像是干净的 Agile 运行库；Web 两件的内层镜像再套了一层 VM 保护（`.themida`/`.boot`，入口落在无名节内）。

### 4.2 能静态证明的部分（可复核，且已在本工作区复算）

1. **元数据面**：类型/方法/字段/签名/自定义特性表完整存在（ModelEquations 元数据 114,336 B、270 个 TypeDef、1828 个 MethodDef），可用 `probe.py` / `probe_il.py` 逐行复算。
2. **加载契约**：6 条 ImplMap 精确给出 `AgileDotNetRT.dll!_Initialize/_AtExit` 与 `AgileDotNetRT64.dll!_Initialize64/_AtExit64`，以及 `LoadLibraryA/GetProcAddress`。这是唯一"原件明写的原生契约"。
3. **资源负载**：3 段的界、大小、gzip 头、解压后长度、内层 PE 的 machine/节表/入口/无 CLR 目录，均可复算到字节级（`probe_agile.py`）。
4. **壳 IL 的形态**：方法体长度分布、`ret`/`ldnull` 桩比例、调用点指向 `<AgileDotNetRT>` 与代理类型——可证"存活的 IL 不是实现"。
5. **文件身份**：SHA-256、Authenticode `WIN_CERTIFICATE` 类型、强名槽 128 B。

### 4.3 不能静态证明的部分

- 被移走的实现（1,286/53/199 个方法体的**真实语义**）：原件里不存在对应字节；`ret`/`ldnull` 桩是保护器产物，不是原逻辑。
- 7,697 B 高熵段（疑似加密的 IL/元数据清单）：未解，不能声明其内容；即使解出，也没有通道能把手里的 IL 与"原件 IL"对上（原件 IL 已是壳）。
- Web 两件的内层运行时（`.themida`/`.boot`）：VM 化入口，指令级复现与语义还原都不可行。
- ModelEquations 内层 x86/x64 运行库的**语义**：可反汇编，但它是 Agile 运行库（第三方保护器），不是 Aspen 的业务实现；对整件验收没有实现面价值。

### 4.4 证据包方案（若立项，只做"结构还原 + 缺口声明"）

建议的最小可复核包（全部来自只读探针，字段可复算）：

```
agile-<件名>/
  identity.json        原文件 SHA-256、大小、Authenticode 偏移/长度、强名槽
  metadata.json        CorFlags、CLR 头、流表、TypeDef/MethodDef/ImplMap/MemberRef 计数
  loader-contract.csv  ImplMap 6 条（member, import name, module）
  shell-il.csv         逐方法：token、RVA、body 字节、长度、归型（ret/ldnull/call/…）
  shell-calls.csv      逐调用点：站点方法、目标（<AgileDotNetRT>::Initialize 等）
  resources.csv        逐段：偏移、长度、gzip 头、解压长度、内层 PE machine/节表/入口/CLR 目录
  text-ledger.csv      .text = 元数据 + CIL + 资源 + 未解释（逐区间，含高熵窗）
  gaps.md              明确写：实现不在原件内；哪些字节无法解释
```

### 4.5 边界：「不得用残缺 IL 冒充实现」

- **禁止**把 1,286 / 53 / 199 个壳方法体当作"已恢复的实现"送验。它们的调用点落在 `<AgileDotNetRT>` 引导、GUID 形状的代理类型 `{FE3C441D-…}::dau` 与非 ASCII 代理类型的 `Invoke` 上（ModelEquations 711 个调用点中 146+146 次落在 `Initialize/PostInitialize`、89 次落在 `dau`、50 次直接命中非 ASCII 代理类型；270 个 TypeDef 里 89 个名字非 ASCII），方法体中位数 2 B。
- **禁止**用 `managed-il` 复刻"壳"来取得整件通过：`managed.check` 比对的是方法 IL/元数据/资源，复刻成功只证明"你能复制保护壳"，与 Aspen 的业务逻辑无关；这属于把缺口洗成通过。
- **禁止**把 `Ret`/`ldnull` 桩按"原件如此"记为"实现等价"：原件如此只说明保护器抹掉了实现，`reverse-execution-reference.md` §3.1 要求"没有未解释的缺失方法体"，此处恰恰是**可解释的缺失**——应登记为缺口，不是通过条件。
- 允许的表述只有一种：「本件实现以加密负载形式存在，静态不可达；以下 N 项结构事实已证明，M 项不可证明（逐条列 locator）」。

---

## 5. 7 件 C++/CLI 混合

### 5.1 双轨工件与当前阻塞

- **CLR 层**（`mixed_basis_v3._clr_layer`）：`code/vtable-fixups.csv`（逐槽 `site_rva,fixup_slot_rva,flags,method_token,method_name,method_rva`）+ `calls.csv` + `code/native.asm` + `code/newobj.csv` 与逐方法 IL 清单（`IL_xxxx: newobj 0x…`）；参考清单用 `clr_thunks_gen_v2 gen` 按件派生并 pin。
  - **本工作区已验证参考可生成**：`AMOSNLP` → `fixup_descriptors=237, fixup_slots=237, nep_thunks=237, thunk_section=".nep"`，`manifest_sha256=9522ae4486a58f3e74df4f4b5d93b3aee97e0a065cb1272adc104c1c63935e59`（`ref-amosnlp/`）。
  - **但判定不可运行**：`mixed_basis_v3 check`（1.11 固定树与 1.12 候选树各跑一次，结果一致）返回
    `status=inconclusive`、`dependencies.state=dependency_version_mismatch`、`mismatched=["native_sites"]`，
    `native_sites` 期望 `c1ac90cd…3e9ee`、实测 `6e6b3fe8…b489a`；`metrics.clr_layer_judged=false`。
    结论：**7 件在依赖闸修复前无法得到 CLR 层结论**，而修 pin 属验收器改动（须独立评审），本任务不碰。
- **原生层**（`native_basis_v3`）：L1 账本 + L2 逐单元工件重排。账本可由原件机械生成（本工作区已生成 7 份 `book-*.json`），交付侧的 claim 表与 `.s` 工件是工作量主体。

### 5.2 层与字节归属的结构冲突（关键）

`native_basis_v3` 的单元按"字节区间"切（`.pdata` 函数 + 可执行节残余），不区分"这段字节是机器码还是 CIL"。而 mixed 件的 CIL 方法体与 `.nep` 跳板都在可执行节里：

| 件 | 可执行节合计 | `.pdata` 代码单元 | CIL 体字节（在可执行节内） | `.nep` 跳板字节 | 扣掉后真正的原生残余 |
| --- | ---: | ---: | ---: | ---: | ---: |
| AMOSNLP | 20,480 | 4,123 | 9,803 | 1,422 | **5,132** |
| ApedIntegration64 | 78,848 | 3,312 | 53,645 | 3,498 | **18,393** |
| FimmtopForManaged | 39,936 | 10,848 | 12,772 | 4,134 | **12,182** |
| TDEdll | 122,880 | 5,878 | 101,904 | 672 | **14,426** |
| CefSharp.BrowserSubprocess.Core | 507,392 | 259,891 | 107,908 | 13,530 | **126,063** |
| CefSharp.Core.Runtime | 672,768 | 262,901 | 201,500 | 27,450 | **180,917** |
| Stingray.GridControl71 | 1,085,440 | **0** | 118,063 | 0 | **967,377** |

后果：按现口径，原生 L2 会要求交付方"用汇编把 CIL 字节重排出来"（keystone 不可能），只能靠 `.byte` 兜底——而 `.byte` 兜底在 1.11 的 native-asm 通道是**明文禁止**，在 L2 里目前**允许**但被 `WHOLE-ITEM-BASIS-V2.md` §9 记为未收口缺陷（"整段 `.byte` 转储同样能过 L2"）。这是 7 件共同的口径缺口，需在派工前决定（见 §8 风险 2）。

### 5.3 样例 A：AMOSNLP（推荐试点）

- 结构：118,720 B；x64；`CorFlags=0x18`（NATIVE_ENTRYPOINT，强名 128 B）；节 `.text` 18,432 / `.nep` 2,048 / `.rdata` 77,824 / `.data` 3,072 / `.pdata` 1,024 / `.rsrc` 3,072 / `.reloc` 512；导入 7 个 DLL 共 **51** 个函数（`KERNEL32` 19、`VCRUNTIME140` 10、`api-ms-win-crt-runtime` 13、`api-ms-win-crt-heap` 3、`api-ms-win-crt-stdio` 2、`aos_services` 3、`mscoree` 1），ImplMap 12；AssemblyRef 4。
- 托管面：192 个 CIL 方法（190 有体，9,803 B），16 个原生方法，237 个 VTableFixups 槽 / 237 个 `.nep` 跳板（账本 96 单元 = 52 代码 + 37 残余 + 7 结构单元）。
- 原生面实测（`probe_reasm.py`，pin 过的 keystone，逐单元定点汇编）：
  - 单元级逐字节相等 **5/52**（135 B，占代码字节 **3.27%**）；
  - 指令级（逐条在自身地址汇编比对）**712/1,145 条 = 62.2%**，按字节 **66.8%**；
  - 失败 47 个单元：keystone 直接拒绝（函数体夹数据/语法）23、字节不等 17（首个差异多为 `40 53` vs `53` 的冗余 REX、`74 39` vs `74 36` 的位移、`8B`↔`89` 选型）。
- 因此本件"可证明比例"的诚实表述：**原生代码字节里约 2/3 能被助记符表达并逐字节复现，约 1/3 只能靠 `.byte` 或人工改写形态；把 CIL/跳板区扣除后，真正需要"原生实现"的字节只有 5,132 B。**

### 5.4 样例 B：Stingray（对照，最不利）

- 1,837,128 B，**x86**，`CorFlags=0x08`（无 ILONLY、无 NATIVE_ENTRYPOINT），无 `.nep`、无 `.pdata`；2,937 个 MethodDef（2,235 CIL、462 原生、240 Runtime；449 个唯一原生 RVA），CIL 118,063 B；导入 13 个 DLL **457** 个函数（`USER32` 179、`KERNEL32` 141、`GDI32` 76、`OLEAUT32` 16、`ole32` 13…，MFC/IJW 风格），`ImplMap=0`（不走 P/Invoke）。
- 账本：**7 个单元，0 个代码单元，1 个 `exec_residual` = 1,085,440 B**（`boundary_source="section"`）。
- 阻塞（三条，全部实测）：
  1. 单单元 1 MB —— 要一次性给出 1 MB 的汇编工件才能过 L2，且没有函数边界可切分；
  2. **没有可用的 x86 汇编后端**：`keystone_asm_v2` 硬编码 `KS_MODE_64`，实测 32 位内存操作数被加上多余 `67` 前缀（`lea eax,[esp+0Ch]` → `67 8d 44 24 0c`，原件是 `8d 44 24 0c`），`push ecx`/`pop es` 之类直接拒绝（返回 None），`zig.exe` 本机不存在；
  3. `.text` 不是连续指令流：前 1,870 B 内 iced 已报 7 条非法编码（首处 0x1ED5F），与 1.11 native-asm 的"连续可解码"门槛冲突。
- 用 64 位后端对 17 个窗口 / 700 条指令的实测（191 条逐字节相等，27.3%；584/1,870 B，31.2%；16/17 个窗口低于 50%）**只能作为"后端模式不对"的证据**，不能读成该件的可重编比例。
- 结论：Stingray 现阶段不是工作量问题，是**能力缺口**（x86 边界来源 + x86 汇编器 + 连续指令流）。

### 5.5 双轨工件清单（每个混合作通用）

```
<件>/
  code/vtable-fixups.csv      逐槽（可先用 clr_thunks_gen_v2 生成的参考校验）
  code/newobj.csv             逐 newobj 站点 + 逐方法 IL 清单行
  calls.csv                   逐调用点（直接/间接/IAT）
  code/native.asm             原生反汇编清单（覆盖原生代码）
  code/whole-item-claims.csv  与 book-<件>.json 逐单元对齐（kind/offset/length/sha256/artifact）
  code/<unit>.s               每个 code / exec_residual 单元一份工件（地址已定）
  <原文件名>.md               Product / Original path / Original SHA-256 / Evidence / Verification profile / Scope / Static gaps
```

---

## 6. 逐件路线与可证明/不可证明清单

| 件 | 路线分类（本研究报告用） | 可静态证明 | 不可证明 / 缺口 | 前置阻塞 |
| --- | --- | --- | --- | --- |
| AMOSNLP | **R-Mixed-x64 双轨** | 元数据 + 190 个 CIL 体 + 16 原生方法 + 237 槽/跳板对应 + 原生 52 单元（其中约 2/3 字节可由助记符复现） | CIL 体语义未被逐条比对（通道不要求）；残余 5,132 B 需人工工；约 1/3 原生字节需 `.byte` | deps pin、`.byte` 政策、CIL 字节归属 |
| TDEdll | R-Mixed-x64 双轨 | 同上；槽仅 112；原生代码 5,878 B | CIL 101,904 B 只有结构对应；残余 14,426 B | 同上 |
| FimmtopForManaged | R-Mixed-x64 双轨 | 116 代码单元 / 10,848 B；689 槽 | 残余 12,182 B；槽多→`calls.csv` 工作量大 | 同上 |
| ApedIntegration64 | R-Mixed-x64 双轨（弱） | 42 代码单元 / 3,312 B | 无 ILONLY、无强名、无 NATIVE_ENTRYPOINT，`CorFlags=0x00`；残余 18,393 B；CIL 53,645 B | 同上 + 身份口径（`CorFlags=0` 的件在 `managed.check` 里同样记 mixed） |
| CefSharp.BrowserSubprocess.Core | R-Mixed-x64 双轨（大） | 2,521 代码单元 / 259,891 B；2,255 槽 | 残余 126,063 B；CIL 107,908 B；第三方 Chromium 绑定，体量大 | 同上 + 工作量 |
| CefSharp.Core.Runtime | R-Mixed-x64 双轨（大） | 2,541 代码单元 / 262,901 B；4,575 槽 | 残余 180,917 B；CIL 201,500 B | 同上 + 工作量 |
| Stingray.GridControl71 | **R-Mixed-x86 双轨（当前不可行）** | 462 原生方法 RVA、480 槽、CIL 2,235 体、导入表 | 无函数边界（单 967 KB 单元）；无受信 x86 汇编器；CIL 118,063 B | 口径（x86 边界）+ 工具（x86 后端） |
| ModelEquations | **R-Agile（无整件通道）** | 见 §4.2（元数据/加载契约/资源负载/壳形态/文件身份） | 1,286 方法体真实语义；7,697 B 加密段；125,137 B 未解释区 | 需口径决策（新增"脱壳件"通道），否则只能暂存 |
| WebExchangeClient | R-Agile（同上） | 同上 + 内层 VM 保护结构可描述 | 53 个壳方法体语义；5.4 MB 负载内容；`.themida/.boot` 语义 | 同上 |
| WebSearchObjects | R-Agile（同上） | 同上；资源区与 WebExchangeClient 逐字节相同（可互证） | 199 个壳方法体语义 | 同上 |

---

## 7. 工作量估计（人日，假设工具与口径就绪）

估算口径：`code` 单元按 10–20 分钟/单元（写 `.s` + 定点汇编 + 逐字节对比 + 形态修正）；`exec_residual` 段按 30–60 分钟/KB；`calls.csv`/`newobj` 清单按站点数 0.5–1 分钟/站点；`vtable-fixups.csv` 可由 `clr_thunks_gen_v2` 派生后人工复核，按 100 槽/小时。

| 件 | L1 账本单位 | 参考工作量 | 备注 |
| --- | --- | --- | --- |
| AMOSNLP | 52 代码 + 37 残余 | **4–8 人日** | 试点：体量最小、结构最干净 |
| TDEdll | 69 + 45 | **5–10 人日** | 槽最少（112）、原生代码最短（5,878 B）；但导入 587 个函数（`TDE.dll` 415），IAT/导入路由站点会更多 |
| FimmtopForManaged | 116 + 91 | **7–12 人日** | 689 槽使清单工作量偏大 |
| ApedIntegration64 | 42 + 33 | **6–12 人日** | 残余 75 KB 偏大（CIL 占 53.6 KB） |
| CefSharp.BrowserSubprocess.Core | 2,521 + 2,324 | **25–45 人日** | 残余 247 KB 与代码区 260 KB 同一量级；导入 259 个函数 |
| CefSharp.Core.Runtime | 2,541 + 2,340 | **30–55 人日** | 残余 410 KB 大于代码区；槽 4,575；导入 235 个函数（`libcef.dll` 123） |
| Stingray.GridControl71 | 0 + 1（1 MB） | **不可估（阻塞）** | 需先补 x86 边界与 x86 汇编器 |
| Agile 3 件 | — | 结构证据包 **1–2 人日/件**；"脱壳 + 重建"**不可估** | 现行口径下无法转化为整件通过 |

合计（不含 Agile 与 Stingray）：约 **77–142 人日**；其中两个 CefSharp 占 55–100 人日。

---

## 8. 评审风险（按严重度）

1. **名义强度风险（mixed）**：整件通过 = "CLR 结构对应 + 原生字节可复现"。`WHOLE-ITEM-BASIS-V2.md` 自己写明 L2 只证明"随档源在 pin 汇编器下能重排出同样字节"，**不是语义等价**；`.byte` 铺字节也能过。评审必须事先确认这三件事，否则"通过"会被读成"实现已还原"。
2. **`.byte` 兜底未收口**：实测约 1/3 原生字节无法用助记符表达（§5.3）。如果评审拒绝 `.byte`，7 件全部卡在 L2；如果接受，则 L2 与 1.11 的 native-asm 禁 `.byte` 相冲突。两者不能同时成立，必须选一个并留档。
3. **CIL/跳板字节被原生层重复计入**（§5.2）：现行账本没有"托管字节"这种 kind。若不改口径，交付方要么用 `.byte` 覆盖 9.8–201 KB 的 CIL，要么永远 inconclusive。建议（不改工具，只作建议）：新增由 MethodDef 派生的 `managed_cil` 单元 kind，并与 CLR 层结果交叉。
4. **依赖闸失效**：`native_sites` 与 `deps/whole_item_deps_v1.json` 的 pin 不符，导致 `mixed_basis_v3` 的 CLR 层在两棵树里都不可判。修 pin 属验收器改动，须独立评审；在此之前 7 件"跑了也白跑"。
5. **Agile 无通道**（口径缺口）：任何"脱壳后 IL"都无法与原件 IL 对上。若不新增"保护壳件"口径，3 件只能长期暂存；若新增，须同时定义"脱壳产物"的信任来源（否则等于允许自证）。
6. **签名环节**：`managed_il._signing_fields` 对 Authenticode 一律 `Unsupported`，且要求 `Magic=0x10b`。即便将来把混合作改派 managed-il，也会在这里失败（10 件全部带 Authenticode）。
7. **x86 能力缺口**：`keystone_asm_v2` 固定 64 位；`zig.exe` 本机不存在。Stingray 之外，Agile 3 件也是 x86（虽然不走原生通道）。
8. **重复计入文件**：`CefSharp.*` 与 `Stingray` 各有两个同 SHA 路径，工作量按 1 件算但台账 2 行；`WebSearchObjects` 与 `WebExchangeClient` 资源区相同，证据可互引但仍是 2 个独立件。

---

## 9. 建议优先级

1. **先做 AMOSNLP**。理由：最小（118,720 B / 可执行区 20,480 B）；x64 且有 `.pdata`（52 个真实函数边界，L1 账本最细）；237 槽与 237 跳板一一对应（参考可 pin，已实测生成）；导入总量仅 51 个、唯一业务原生依赖是 `aos_services.dll`（3 个导入）、原生残余仅 5,132 B。它能把"双轨 + 口径"的所有问题在最小面积上暴露一次。
2. **再做 TDEdll**。理由：槽最少（112），原生代码最短（5,878 B，69 个单元），残余 14,426 B；与 AMOSNLP 形成"小槽 + 大 CIL"的第二种形状（CIL 101,904 B 占可执行区 83%），用来验证 §5.2 的 CIL 归属口径是否成立。若不选 TDEdll，退而选 `FimmtopForManaged`（116 单元、689 槽）。
3. 其后：`ApedIntegration64`（注意 `CorFlags=0x00` 的身份口径）→ 两个 CefSharp（体量大、优先度低）。
4. `Stingray` 暂缓：先补 x86 边界与 x86 汇编器，否则任何交付都无法被判定。
5. Agile 3 件：**不要派工施工**。先做口径决策；期间只维护结构证据包（§4.4），并在台账写明"实现静态不可达"。

---

## 10. 复算与产物

```bash
cd "C:/Users/Administrator/Desktop/Aspen 逆向/work/20261209-dsh-0900/protected-channel"
PY="/c/Users/Administrator/AppData/Local/Programs/Python/Python312/python.exe"

# 1) 逐件结构（PE/CLR/MethodDef/VTableFixups/.nep/.pdata/导入）
PYTHONIOENCODING=utf-8 "$PY" probe.py --original "<原件>" --out probes/<件>.json

# 2) Agile 结构（壳 IL 形态 / ImplMap / 资源 gzip 内层 PE / 高熵窗）
PYTHONIOENCODING=utf-8 "$PY" probe_agile.py --original "<原件>" --out agile-<件>.json

# 3) Agile 的 IL 人口普查（调用点解析到 <AgileDotNetRT> / 代理类型）
PYTHONIOENCODING=utf-8 "$PY" probe_il.py --original "<原件>" --out il-<件>.json

# 4) 原生账本（只读原件，账本落在本工作区）
cd "C:/Users/Administrator/Desktop/Aspen 逆向/.local/20261209-verifier-1.12/native/candidate"
PYTHONIOENCODING=utf-8 "$PY" -B native_basis_v3.py plan --original "<原件>" --out "<W>/book-<件>.json"

# 5) x86 件（Stingray）的边界探针；结论只用于判断后端可用性
PYTHONIOENCODING=utf-8 "$PY" probe_stingray.py --original "<原件>" --out stingray-native.json --max-windows 60 --window-cap 128 --max-instructions 700

# 6) 重编探针（pin 过的 keystone；unit 级 + 可选 instr 级）
cd "<W>"
PYTHONIOENCODING=utf-8 "$PY" probe_reasm.py --original "<原件>" --book book-<件>.json \
    --out reasm-<件>.json [--instr-level]

# 7) CLR 层参考（pin 出 manifest_sha256）
cd "C:/Users/Administrator/Desktop/Aspen 逆向/.local/20261209-verifier-1.12/native/candidate"
PYTHONIOENCODING=utf-8 "$PY" -B clr_thunks_gen_v2.py gen --original "<原件>" --out "<W>/ref-<件>"

# 8) 双轨判定现状（只读跑，不改树；用 PYTHONPYCACHEPREFIX 避免写 tools 目录）
cd "C:/Users/Administrator/Desktop/Aspen 逆向/逐文件逆向重建工具/静态验收"
PYTHONDONTWRITEBYTECODE=1 PYTHONPYCACHEPREFIX="<W>/pycache" PYTHONIOENCODING=utf-8 \
  "$PY" -B mixed_basis_v3.py check --original "<原件>" --delivery "<W>/empty-delivery" \
  --reference-evidence "<W>/ref-amosnlp/manifest.json" \
  --reference-evidence-sha256 9522ae4486a58f3e74df4f4b5d93b3aee97e0a065cb1272adc104c1c63935e59
```

产物（本工作区）：

| 文件 | 内容 |
| --- | --- |
| `probe.py` / `probes/*.json` | 10 件 PE/CLR/MethodDef/VTableFixups/.nep/.pdata/导入结构 |
| `probe_agile.py` / `agile-*.json` | 3 件 Agile：壳 IL 形态、ImplMap、资源 gzip 内层 PE、高熵窗、`.text` 账目 |
| `probe_il.py` / `il-*.json` | 3 件 Agile：逐方法体解码、调用点解析、非 ASCII 类型统计 |
| `book-*.json` | 7 件混合的 `native-account-book-v2/1` 账本 |
| `probe_reasm.py` / `reasm-*.json` | 6 件 x64 混合的单元级（及两件的指令级）重编实测 |
| `probe_stingray.py` / `stingray-native.json` | x86 探测脚本与回执：17 窗口/700 条指令，实测 27.3% 指令逐字节相等；该数值只证明"64 位后端不适用于 x86"，不作可行性估计 |
| `imports.json` | 10 件的导入表（pefile 口径：DLL 数 / 函数数 / 明细） |
| `overlap.json` | CIL/跳板与可执行节的字节重叠账（§5.2） |
| `ref-amosnlp/` | `AMOSNLP` 的 `clr_thunks.csv` + `manifest.json`（pin `9522ae44…`） |
| `mixed-amosnlp.json` | `mixed_basis_v3 check` 的现状回执（依赖 `native_sites` 不符） |

## 11. 本任务没有做什么

- 未声称任何一件通过或可判定；未写 2A 台账、未动逐件目录、未改 `accepted_archives.json`。
- 未改验收器（`逐文件逆向重建工具/静态验收/`）与 1.12 候选（`.local/20261209-verifier-1.12/`）：只以 `-B` + `PYTHONPYCACHEPREFIX` 只读执行 `native_basis_v3 plan`、`clr_thunks_gen_v2 gen`、`mixed_basis_v3 check`。
- 未联网、未上传、未把任何原件字节落盘到交付目录（解压只在内存中进行）。
- 未修 `deps/whole_item_deps_v1.json` 的 pin 偏差（属验收器改动，须独立评审）。
