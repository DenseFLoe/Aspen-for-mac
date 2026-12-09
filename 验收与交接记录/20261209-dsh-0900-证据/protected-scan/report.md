# 2A 托管件"保护壳"甄别报告（20261209-dsh-0900）

范围：2A 台账中**未完成**且 PE 带 CLR 目录的件。只读 2A 台账与原件；未改验收器、未写 2A、未动逐件目录、未上传。
工作区：`work/20261209-dsh-0900/protected-scan/`。台账口径：`工程台账/current/2A-需要逆向.csv`（2026-12-09 本机快照）。

## 1. 结论摘要

台账 1,337 行 → 1,227 个唯一路径；未完成 256 行 / 254 个唯一路径，其中带 CLR 目录的 **30 条路径、27 个唯一原件**（CefSharp 2 件与 Stingray 各占 2 条同 SHA 路径；`InfragisticsWPF.DataPresenter.dll` 3 条路径是 3 个不同 SHA 的构建）。

| 分类 | 件数（唯一原件） | 建议通道 |
| --- | --- | --- |
| 纯 IL 未保护（PE32） | 16 | `managed-il`（managed_il_equivalent_rebuild） |
| PE32+ 纯 IL（x64 AnyCPU 托管） | 1 | `managed-il` |
| Agile.NET 保护 | 3 | 保护专项还原 + `claim+cover`/native reassembly |
| C++/CLI 混合 | 7 | 混合双轨：托管面 managed-il + 原生面 claim+cover+reassembly |
| 其他 | 0 | — |

**真正可走整件 `managed-il` 的：17 件**（16 纯 IL + 1 PE32+ 纯 IL）。
**不能走 `managed-il` 的：10 件**（3 Agile 保护 + 7 C++/CLI 混合）。

- 纯 IL 未保护 / PE32+ 纯 IL（17）：`Aspentech.EnergyAnalysis.UserInterface.dll`、`Aspentech.HYSYS.Interop.dll`、`DevExpress.Data.v23.2.dll`、`DevExpress.Docs.v23.2.dll`、`DevExpress.Pdf.v23.2.Core.dll`、`DevExpress.Printing.v23.2.Core.dll`、`DevExpress.RichEdit.v23.2.Core.dll`、`DevExpress.Spreadsheet.v23.2.Core.dll`、`DevExpress.Xpf.Core.v23.2.dll`、`EntityFramework.dll`、`Infragistics4.Documents.Excel.v15.1.dll`、`Infragistics4.Win.v15.1.Design.dll`、`InfragisticsWPF.DataPresenter.dll`（3 构建）、`InfragisticsWPF.Documents.Excel.dll`、`HYSYSHelper.dll`（PE32+）。
- Agile.NET 保护（3）：`ModelEquations.dll`、`WebExchangeClient.dll`、`WebSearchObjects.dll`。
- C++/CLI 混合（7）：`AMOSNLP.dll`、`ApedIntegration64.dll`、`FimmtopForManaged.dll`、`TDEdll.dll`、`CefSharp.BrowserSubprocess.Core.dll`、`CefSharp.Core.Runtime.dll`、`Stingray.GridControl71.dll`。

## 2. 逐件结论

入口 RVA 一列：全部 29 件（`HYSYSHelper` 无入口）的入口经反汇编为 `FF 25 …` 跳转，落在 IAT 槽并解析为 **`mscoree.dll!_CorDllMain`**——即标准 CLR 载入跳板，**没有一件存在"原生入口 thunk"**。CIL 占比 = CIL 方法体字节 / `.text` 原始字节（混合件此项不可当作"原生代码占比"读，原因见 §3.3）。

| # | 件 | 台账状态 | PE/机 | 入口RVA | CorFlags | 方法 CIL/有体/RT/Native | CIL字节(.text占比) | ModuleRef | 分类 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 1 | AMOSNLP.dll | 未通过 | PE32+/0x8664 | 22310 | 0x18 | 192/190/0/16 | 9803 (53.18%) | KERNEL32.dll | 混合 |
| 2 | ApedIntegration64.dll | 未通过 | PE32+/0x8664 | 77451 | 0x00 | 474/472/0/34 | 53645 (72.76%) | KERNEL32.dll | 混合 |
| 3 | Aspentech.EnergyAnalysis.UserInterface.dll | 待验收 | PE32/0x14c | 945494 | 0x01 | 2805/2787/422/0 | 188273 (20.08%) | user32.dll 等 | 纯 IL |
| 4 | Aspentech.HYSYS.Interop.dll | 待验收 | PE32/0x14c | 3132302 | 0x09 | 0/0/45483/0 | 0 | — | 纯 IL（声明件） |
| 5 | CefSharp.BrowserSubprocess.Core.dll | 未通过 | PE32+/0x8664 | 468685 | 0x18 | 1480/1478/0/93 | 107908 (22.09%) | KERNEL32.dll | 混合 |
| 6 | CefSharp.Core.Runtime.dll | 未通过 | PE32+/0x8664 | 613765 | 0x18 | 3625/3623/0/102 | 201500 (31.74%) | KERNEL32.dll | 混合 |
| 7 | DevExpress.Data.v23.2.dll | 待验收 | PE32/0x14c | 5530766 | 0x09 | 41943/37733/356/0 | 1572062 (28.40%) | user32/gdi32 等 | 纯 IL |
| 8 | DevExpress.Docs.v23.2.dll | 待验收 | PE32/0x14c | 4194434 | 0x09 | 3845/3792/16/0 | 108404 (2.59%) | — | 纯 IL |
| 9 | DevExpress.Pdf.v23.2.Core.dll | 待验收 | PE32/0x14c | 5139370 | 0x09 | 20157/19174/52/0 | 1041725 (20.29%) | kernel32/usp10 等 | 纯 IL |
| 10 | DevExpress.Printing.v23.2.Core.dll | 待验收 | PE32/0x14c | 4574894 | 0x09 | 30166/27660/144/0 | 1120662 (24.39%) | gdi32/kernel32 等 | 纯 IL |
| 11 | DevExpress.RichEdit.v23.2.Core.dll | 未通过 | PE32/0x14c | 9024534 | 0x09 | 80334/74460/472/0 | 2749200 (30.47%) | kernel32/ole32 等 | 纯 IL |
| 12 | DevExpress.Spreadsheet.v23.2.Core.dll | 待验收 | PE32/0x14c | 15966766 | 0x09 | 127320/118688/856/0 | 4885798 (30.57%) | gdi32.dll | 纯 IL |
| 13 | DevExpress.Xpf.Core.v23.2.dll | 未通过 | PE32/0x14c | 11625342 | 0x09 | 76727/73247/708/0 | 2522629 (21.71%) | user32/gdi32/wpfgfx 等 | 纯 IL |
| 14 | EntityFramework.dll | 待验收 | PE32/0x14c | 4947982 | 0x09 | 28785/27829/64/0 | 1410510 (28.33%) | — | 纯 IL |
| 15 | FimmtopForManaged.dll | 未通过 | PE32+/0x8664 | 36993 | 0x10 | 438/435/0/49 | 12772 (37.80%) | KERNEL32.dll | 混合 |
| 16 | HYSYSHelper.dll | 待验收 | **PE32+/0x8664** | **0** | 0x01 | 531/531/0/0 | 241947 (61.21%) | — | **PE32+ 纯 IL** |
| 17 | Infragistics4.Documents.Excel.v15.1.dll | 待验收 | PE32/0x14c | 2187790 | 0x09 | 13522/13101/44/0 | 692475 (31.72%) | gdi32.dll | 纯 IL |
| 18 | Infragistics4.Win.v15.1.Design.dll | 待验收 | PE32/0x14c | 6269006 | 0x09 | 5103/5089/76/0 | 680629 (10.87%) | user32/kernel32/wininet | 纯 IL |
| 19 | InfragisticsWPF.DataPresenter.dll | 待验收 | PE32/0x14c | 4388174 | 0x09 | 12931/12739/40/0 | 827375 (18.89%) | — | 纯 IL |
| 20 | InfragisticsWPF.DataPresenter.dll | 未通过 | PE32/0x14c | 4388094 | 0x09 | 12931/12739/40/0 | 827505 (18.89%) | — | 纯 IL |
| 21 | InfragisticsWPF.DataPresenter.dll | 未通过 | PE32/0x14c | 4388174 | 0x09 | 12931/12739/40/0 | 827375 (18.89%) | — | 纯 IL |
| 22 | InfragisticsWPF.Documents.Excel.dll | 待验收 | PE32/0x14c | 4360278 | 0x09 | 29858/29270/44/0 | 1461328 (33.53%) | kernel32/gdi32 等 | 纯 IL |
| 23 | ModelEquations.dll | 待验收 | PE32/0x14c | 320782 | 0x09 | 1464/1286/364/0 | 8643 (2.76%) | **AgileDotNetRT.dll; AgileDotNetRT64.dll** | **Agile 保护** |
| 24 | Stingray.GridControl71.dll | 待验收 | PE32/0x14c | 488136 | 0x08 | 2235/2235/240/462 | 118063 (10.88%) | — | 混合（旧式 IJW） |
| 25 | TDEdll.dll | 未通过 | PE32+/0x8664 | 125079 | 0x10 | 326/324/0/169 | 101904 (83.63%) | KERNEL32.dll | 混合 |
| 26 | WebExchangeClient.dll | 未通过 | PE32/0x14c | 5431262 | 0x09 | 72/**53**/124/0 | 1903 (0.04%) | **AgileDotNetRT.dll; AgileDotNetRT64.dll** | **Agile 保护** |
| 27 | WebSearchObjects.dll | 未通过 | PE32/0x14c | 5447818 | 0x09 | 205/199/124/0 | 2438 (0.04%) | **AgileDotNetRT.dll; AgileDotNetRT64.dll** | **Agile 保护** |

完整字段（含 SHA-256、节表、元数据字节、CLR 资源字节、AssemblyRef/ImplMap 计数、Authenticode 与强名签名槽）见 `protected-scan.csv`。

## 3. 判据与证据字段

判定只看以下五组可复算字段，不看文件名、不看既有验收状态：

1. `CorFlags`（CLR 头 +0x10）：ILONLY(0x1)、STRONGNAMESIGNED(0x8)、NATIVE_ENTRYPOINT(0x10)。
2. 入口：`AddressOfEntryPoint`、入口字节、`FF 25` 跳板解出的 IAT 槽与导入名。
3. MethodDef：`ImplFlags & 3` 的 CodeType 分布（0=IL、1=Native、3=Runtime）与带 RVA 的原生方法数；CIL 方法体按 tiny/fat 头实测字节。
4. 模块引用：ModuleRef（P/Invoke 与保护壳运行库都在这里）——只有 `AgileDotNetRT.dll / AgileDotNetRT64.dll` 才算保护壳；`kernel32/user32/gdi32` 等是正常 P/Invoke。
5. 布局账目：`.text` 原始字节 vs 元数据字节 vs CIL 字节 vs CLR 资源字节；以及 `.nep/.pdata` 这类只在 C++/CLI 出现的节。

### 3.1 通用字段（27 件全量）

- **ILONLY=1**：20 个唯一原件；**ILONLY=0**：7 件（即全部 7 个混合件；其中 `ApedIntegration64` CorFlags=0x0，既非 ILONLY 也无强名）。
- **STRONGNAMESIGNED=1 且签名槽 128 B**：22 个唯一原件；**无强名 5 件**：`Aspentech.EnergyAnalysis.UserInterface.dll`、`HYSYSHelper.dll`（二者为纯 IL）、`ApedIntegration64.dll`、`TDEdll.dll`、`FimmtopForManaged.dll`（三者混合）。
- **Authenticode**：30 条路径全部带证书表，9,080–11,720 B，逐件核对 `WIN_CERTIFICATE` 头均为 `wRevision=0x0200 / wCertificateType=0x0002`（PKCS_SIGNED_DATA），30/30 通过（`DevExpress` 10,344–10,352、`CefSharp` 11,416、`AMOSNLP/Aspentech.HYSYS.Interop` 11,712–11,720、其余 10,280–10,320）。
- **入口 RVA 均为非 0**（除 `HYSYSHelper`），但 27 件的入口都是 6 字节 `FF 25` → `mscoree!_CorDllMain` 跳板；**入口 RVA 非 0 不能作为"原生入口"证据**。
- 文件大小 118,720 B – 15,996,528 B。

### 3.2 Agile.NET 保护（3 件，决定性证据）

| 件 | ModuleRef | CIL 有体/总数 | CIL 字节 | `.text` 账目 | CLR 资源区 |
| --- | --- | --- | --- | --- | --- |
| ModelEquations.dll | AgileDotNetRT.dll; AgileDotNetRT64.dll | 1286/1828（其中 959 个体 ≤10 B 桩） | 8,643 B = 2.76% | 313,344 = 元数据 114,336 + CIL 8,643 + 资源 65,228 + **未解释 125,137**；高熵窗口 15/77（4 KB 窗，熵 7.90–7.96），集中在 `.text` 尾部 249,856–313,344 | 65,228 B，3 段：7,697 B 高熵非 gzip/deflate（未能在不落盘前提解出，疑似加密清单）+ 2 段 gzip(1f 8b 08) → 分别解出 **x86/PE32(0x14c)** 与 **x64/PE32+(0x8664)** 原生镜像，均无 CLR 目录且含 `AgileDotNet` 串 |
| WebExchangeClient.dll | 同上 | **53**/196（Runtime 124、无体 19） | 1,903 B = 0.035% | 5,423,616 = 元数据 12,060 + CIL 1,903 + 资源 5,403,000 + 未解释 6,653 | 5,403,000 B，2 段 gzip → 同样一对 **x86/PE32(0x14c)** 与 **x64/PE32+(0x8664)** 原生镜像（无 CLR 目录） |
| WebSearchObjects.dll | 同上 | 199/329 | 2,438 B = 0.045% | 5,440,000 = 元数据 24,032 + CIL 2,438 + 资源 5,403,000 + 未解释 10,530 | 与 WebExchangeClient **逐字节相同**（5,403,000 B 同一负载） |

补充证据：3 件的 `#Strings` 堆中非 ASCII 标识符占 4.2% / 9.0% / 4.8%（如 `ç\x9d·`、`ç\x9f\x83`），即 Agile 混淆类名；同批纯 IL 件（如 `DevExpress.Data`）非 ASCII 标识符为 0。三件都只导入 `mscoree.dll`，无 CRT/原生依赖——保护壳代码藏在资源区与高熵区，不在 `.text` 可读代码段。资源区里那一对 PE32/PE32+ 原生镜像正对应 ModuleRef 里的 `AgileDotNetRT.dll` 与 `AgileDotNetRT64.dll`。

方法学上的更正：`WebExchangeClient` 早前 IL 准备报告写的"入口 RVA 0x52dfde（原生代码，非 COR 存根）"与实际不符——该入口是 `FF 25` + 绝对 IAT 槽（`ds:[0x00400020]`）→ `mscoree!_CorDllMain`，仍是 COR 存根；本件的保护特征应落在"MethodDef 只剩 53 个 CIL 体 + AgileDotNetRT ModuleRef + 5.4 MB gzip 原生负载"，而不是入口形态。

### 3.3 C++/CLI 混合（7 件）

共性证据：`ILONLY=0`；MethodDef 存在 **CodeType=Native 且带 RVA** 的方法（16–462 个）；额外可执行节 `.nep`（0x60000020）与 `.pdata`（x64 unwind）；导入 `msvcp140/vcruntime140/api-ms-win-crt-*` 等 CRT，部分件直接导入业务原生库（`aos_services.dll`、`TDE.dll`、`libcef.dll`、`mfc140.dll`）；元数据落在 `.rdata`（非 `.text`），故"元数据字节 > `.text` 字节"是正常现象。

- x64 现代化 `/clr`：`AMOSNLP`(0x8664, 16 原生方法, CorFlags 0x18 含 NATIVE_ENTRYPOINT)、`ApedIntegration64`(34, 0x00)、`FimmtopForManaged`(49, 0x10)、`TDEdll`(169, 0x10)、`CefSharp.BrowserSubprocess.Core`(93, 0x18)、`CefSharp.Core.Runtime`(102, 0x18)。
- 旧式 IJW（VC7.1 时代，x86，无 `.nep/.pdata`）：`Stingray.GridControl71`，CorFlags 0x08（无 ILONLY、无 NATIVE_ENTRYPOINT），CIL 入口 token 0x060004A5，原生方法 462 个，`.text` 1,085,440 B 中 CIL 仅 118,063 B，另有 13 个导入 DLL（user32 179 项、gdi32 76 项等 MFC 风格导入）。

### 3.4 纯 IL 17 件

`ILONLY=1`（PE32+ 的 `HYSYSHelper` 同样 ILONLY=1 且入口 0），Native 方法 = 0，CIL 方法体全部可解析（bad=0），只导入 `mscoree.dll`；ModuleRef 只有 `user32/gdi32/kernel32/...` 这类 P/Invoke（ImplMap 0–189 条），**不是保护壳**。`.text` 账目闭合：`元数据 + CIL + CLR 资源` 与 `.text` 的差额仅 0.01%–4.15%（节对齐与未被三类覆盖的私有数据）；无一出现 Agile 那种 40% 无法解释的高熵区（`ModelEquations` 是唯一例外）。

两个需要另眼看待的纯 IL 件：

- `Aspentech.HYSYS.Interop.dll`：45,483 个方法**全部 CodeType=Runtime、CIL 字节为 0**，`.text` 3,124,224 B 中元数据占 3,123,816 B——是 tlbimp 式声明件。走 `managed-il` 只能得到元数据/接口证据，不存在方法体可还原。
- `HYSYSHelper.dll`：**PE32+ (0x8664)**、ILONLY=1、无强名、入口 RVA=0、无导入表、节表仅 `.text/.rsrc`，531/531 方法体为 CIL（241,947 B，占 `.text` 61.2%）。这是唯一"PE32+ 纯 IL"件，`managed-il` 可用。

### 3.5 签名状态对通道的影响

27 件全部带 Authenticode 安全目录。按 `验收与交接记录/20261208-整件依据独立评审` 与 `WebExchangeClient` 的 IL 准备实测，现有 1.11 验收器的 `_signing_fields` 对带 Authenticode 的原件直接返回 `Unsupported`。因此 17 件纯 IL 虽是真托管件，**仍可能卡在签名比较环节**——这是工具侧缺口，不是保护壳，不能据此把它们改派原生通道（见 §6）。

## 4. 复算（至少 5 件，实为 8 件，三路独立）

同一批字段用三条互不共享代码的实现复算：① 本工作区 Python 实现（`scan_pe.py` + `analyze2.py`）；② 第三方库 `pefile 2024.8.26`（`verify_pefile.py`，只读 COR20 头、节表、导入表与元数据 blob 内字面量）；③ 另写的 Node.js 实现（`verify_node.js`，独立解析 PE + `#~` 表行走 MethodDef）。

| 件 | 入口 RVA（①/③） | CorFlags（①/②/③） | MethodDef（①/③） | CIL 有体（①/③） | ModuleRef（①/③） |
| --- | --- | --- | --- | --- | --- |
| ModelEquations.dll | 0x4E50E / 0x4E50E | 0x9 / 0x00000009 / 0x9 | 1828 / 1828 | 1286 / 1286 | AgileDotNetRT.dll;AgileDotNetRT64.dll;kernel32.dll（三路一致） |
| WebExchangeClient.dll | 0x52DFDE / 0x52DFDE | 0x9 / 0x00000009 / 0x9 | 196 / 196 | 53 / 53 | 同上（三路一致） |
| WebSearchObjects.dll | 0x53208A / 0x53208A | 0x9 / 0x00000009 / 0x9 | 329 / 329 | 199 / 199 | 同上（三路一致） |
| HYSYSHelper.dll | 0x0 / 0x0 | 0x1 / 0x00000001 / 0x1 | 531 / 531 | 531 / 531 | 空（三路一致） |
| TDEdll.dll | 0x1E897 / 0x1E897 | 0x10 / 0x00000010 / 0x10 | 495 / 495 | 324 / 324 | KERNEL32.dll（三路一致） |
| Stingray.GridControl71.dll | 0x772C8 / 0x772C8 | 0x8 / 0x00000008 / 0x8 | 2937 / 2937 | 2235 / 2235 | 空（三路一致） |
| DevExpress.Data.v23.2.dll | 0x54648E / 0x54648E | 0x9 / 0x00000009 / 0x9 | 42299 / 42299 | 37733 / 37733 | 16 条（两路逐条一致） |
| Aspentech.HYSYS.Interop.dll | 0x2FCB8E / 0x2FCB8E | 0x9 / 0x00000009 / 0x9 | 45483 / 45483 | 0 / 0 | 空（三路一致） |

另用 `pefile` 在元数据 blob 内做字面量定位（不依赖表行走）：`AgileDotNetRT.dll` 在 ModelEquations / WebExchangeClient / WebSearchObjects 分别位于 blob 偏移 90,680 / 9,834 / 20,784，`AgileDotNetRT64.dll` 紧随其后（+18 B），其余 27 条路径（含同 SHA 副本）均无命中。复算命令见 §7。

## 5. 漏判/误判风险（池外观察）

1. **误把纯 IL 件推原生通道**：`DevExpress.RichEdit.v23.2.Core.dll`（`21fa904d…`）的 `receipt.json` 里 `original_anchor_profile_unavailable: Expected AMD64 PE` 与 `coverage_reference_invalid: native` 说明它被当成原生件处理；本件实为 PE32/i386 纯 IL（0x09，CIL 80,334/80,806），应回 `managed-il`。
2. **保护壳标记误报**：全池 514 个带 CLR 的文件做过保护壳字面量扫描，命中 4 条，其中 `Microsoft.ServiceBus.dll`（已通过）的 `Babel` 是 `Babel.ParserGenerator` 类型名，非保护壳；仅 `AgileDotNet` 3 条为真。
3. **非 PE 的未完成件**：`OC25.DLL`（`MZ` 开头但无 `PE\0\0` 签名，属旧式/16 位映像）、`aos_base.lib`（ar 归档）、两个 `.xls`（OLE 复合文档），均不带 CLR，不属本表范围。

## 6. 通道建议

1. **17 件纯 IL / PE32+ 纯 IL 继续走 `managed-il`**（`managed_il_equivalent_rebuild`）。前置条件是验收器对 Authenticode 原件与无强名件的签名比较放宽——建议按 20261208 独立评审的结论单独立项，而不是把件改派原生通道。`Aspentech.HYSYS.Interop` 走同通道但只产出元数据级证据（无方法体），需在交付说明里写清"无可还原方法体"。
2. **7 件 C++/CLI 混合走双轨**：托管面 `managed-il`（CIL 方法体与元数据）+ 原生面 `native_pe_instruction_reassembly_and_coverage`（硬化后 claim+cover：指令级来源、禁 `.byte/.quad` 转储、差异逐条解释）。整件依据须两轨合判；只有单轨不足以立项。
3. **3 件 Agile 保护走保护专项**：先做保护壳还原（Agile 资源区 gzip 原生 PE 与高熵块），能还原出可汇编托管 IL 才转 `managed-il`；否则按 `claim+cover` 硬化通道，明确"原件 IL 非实现本体"这一事实，禁止用 196/53 这类残缺 IL 冒充实现面证据。
4. 派工侧建议：新件在立项前先跑 `protected-scan` 同类检查（CorFlags + MethodDef CodeType + ModuleRef + `.text` 账目），把 `ILONLY=1 且 CIL 占比 < 3% 且 ModuleRef 含 AgileDotNetRT` 作为"禁止派 managed-il"的硬闸门。

## 7. 产物

| 文件 | 内容 |
| --- | --- |
| `protected-scan.csv` | 30 条路径逐件结论与全部证据字段（UTF-8-SIG，37 列） |
| `scan_pe.py` / `analyze2.py` / `build_outputs.py` | 采集与分析实现 |
| `verify_pefile.py` / `verify_node.js` | 第三方与跨语言复算 |
| `probe_payload.py` | Agile 资源区（gzip 内层 PE / 高熵段）与证书表类型的探针 |
| `raw_scan.json` / `deep_scan.json` / `deep2.json` / `verify_pefile.json` / `verify_node.json.txt` | 中间结果，可复算 |

复现：

```bash
cd "C:/Users/Administrator/Desktop/Aspen 逆向/work/20261209-dsh-0900/protected-scan"
PY="/c/Users/Administrator/AppData/Local/Programs/Python/Python312/python.exe"
PYTHONIOENCODING=utf-8 "$PY" scan_pe.py        # 台账全量 PE/CLR 头 → raw_scan.json
PYTHONIOENCODING=utf-8 "$PY" deep_scan.py      # 元数据表 → deep_scan.json
PYTHONIOENCODING=utf-8 "$PY" analyze2.py       # 入口跳板/方法体分类/导入 → deep2.json
PYTHONIOENCODING=utf-8 "$PY" build_outputs.py  # 合并台账与证据 → protected-scan.csv
PYTHONIOENCODING=utf-8 "$PY" verify_pefile.py  # 第三方 pefile 复算 → verify_pefile.json
PYTHONIOENCODING=utf-8 "$PY" probe_payload.py  # 资源区负载与证书表类型
"/c/Program Files/nodejs/node" verify_node.js "<原件绝对路径>" ...   # 跨语言复算
```
