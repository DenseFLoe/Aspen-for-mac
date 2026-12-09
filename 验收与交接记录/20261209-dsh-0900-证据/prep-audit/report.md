# 20261209-dsh-0900 逐件素材完整性审计（只读）

- 审计对象：`逐文件逆向成果（2A）/<件>/逆向成果/阶段成果/` 下 `20261209-dsh-0900-managed-il-prep/` 与 `20261209-dsh-0900-native-asm-prep/`
- 快照时刻：**2026-12-09 10:11:19**（枚举与哈希均在此刻完成；`10:11:19` 之后仍有写入，见第 7 节漂移记录）
- 工作区：`work/20261209-dsh-0900/prep-audit/`（`audit.py`、`check_il.py`、`check_native.py`、`inventory.csv`、`enumeration.json`）
- 方式：全程只读。对素材目录未做任何写入、改名、删除；产物只落在本工作区。
- 长路径：全部走 `\\?\` 前缀（`DevExpress.Xpf.Core.v23.2.dll` 有 3 个资源名 + 4 个 `.md` 超过 260 字符）。

## 1 结论摘要

| 项 | 数 |
| --- | ---: |
| 素材目录（件×阶段类型） | **14** |
| 文件总数 | 876 |
| 总字节 | 429,273,364（≈409 MiB） |
| 通过（清单/指纹自洽、必需件齐全、本轮报告在位） | **13** |
| 不完整（轮次进行中，未成稿） | **1**（`apvcom.dll`） |
| 清单声明指纹项 | 790 |
| 实测指纹不一致 | **0** |
| 声明存在但缺失的文件 | **0** |

14 个目录全部通过了「清单内逐文件 SHA-256 复算」与「必需件在位」两项；唯一未成稿的是本轮 10:09 才开工、审计时仍在写入的 `apvcom.dll` 原生素材。

## 2 枚举与清单核验

`inventory.csv` 为机器可读全表（件、类型、文件数、字节、清单文件、核验结果、目录指纹、必需件探针、报告）。核验一律以清单所在根为 cwd；CRLF 清单先规范化行尾再交给 `sha256sum -c` 等价流程。

| 件 | 类型 | 文件 | 字节 | 顶层清单 | 核验 | 清单外文件 | 本轮报告 |
| --- | --- | ---: | ---: | --- | ---: | ---: | --- |
| CalcExcelAddInATL32.dll | native | 17 | 1,863,812 | README 表 + 同名 `.md` | 13/13 | 4（文档） | 有 |
| DevExpress.RichEdit.v23.2.Core.dll | managed | 45 | 140,177,022 | `MANIFEST.json` | 44/44 | 1（清单自身） | 有 |
| DevExpress.Xpf.Core.v23.2.dll | managed | 300 | 118,081,950 | `fingerprints.sha256` | 299/299 | 1（清单自身） | 有 |
| Infragistics4.Documents.Excel.v15.1.dll | managed | 28 | 29,401,491 | `facts/SHA256SUMS.txt` | 25/25 | 3（自指文档） | 有 |
| Infragistics4.Win.v15.1.Design.dll | managed | 326 | 27,534,550 | `inventory/fingerprints.sha256` | 324/324 | 2（指纹表自身） | 有 |
| InfragisticsWPF.Documents.Excel.dll | managed | 39 | 70,694,291 | `evidence/manifest.sha256.json` | 38/38 | 1（清单自身） | 有 |
| LPMHandler.dll | native | 13 | 3,827,779 | 00-说明 表 + 同名 `.md` | 10/10 | 3（文档） | 有 |
| MSFlxGrd.OCX | native | 12 | 2,235,177 | 同名 `.md` | 2/2 | 10（文档+证据） | 有 |
| ModelEquations.dll | managed | 22 | 8,623,481 | `fingerprints.sha256` | 21/21 | 1（清单自身） | 有 |
| WebExchangeClient.dll | managed | 16 | 6,037,175 | `assets/delivery-fingerprint.json` | 6/6 | 10（文档+来源凭证） | 有 |
| WebSearchObjects.dll | managed | 14 | 5,861,131 | 同名 `.md` + README 表 | 4/4 | 10（文档+证据） | 有 |
| apvcom.dll | native | 11 | 7,510,085 | **无** | 0/0 | 11（全部） | **无** |
| ogc7050r.dll | native | 18 | 4,003,641 | 同名 `.md` + 交付候选整体指纹 | 2/2 | 16（工具/清单/文档） | 有 |
| pppurenist.dll | native | 15 | 3,421,779 | 同名 `.md` | 2/2 | 13（工具/清单/文档） | 有 |

「清单外文件」不等于缺项：多数是说明文档、`.md` 自指件、`工具/`、`清单/` 等辅助材料。需注意的是 `MSFlxGrd.OCX/证据/` 6 个文件、`WebExchangeClient/assets/` 9 个文件、`WebSearchObjects/evidence/` 4 个文件在任何指纹表里都没有登记（见 6.4）。

补充：`DevExpress.Xpf.Core`、`ModelEquations`、`Infragistics4.Documents.Excel` 除上表清单外还各有 `manifest.json` / `facts/fingerprints.json` 机器可读汇总（只记元数据与计数，不含逐文件哈希），本表按「含逐文件哈希的清单」列一项。

## 3 声明的目录指纹复算

凡在说明里给出整目录指纹的，均按其自述定义复算并比对，**5/5 一致**：

| 件 | 声明值 | 定义（自述） | 结果 |
| --- | --- | --- | --- |
| DevExpress.RichEdit | `0c835e25…9711` | 键排序、UTF-8 紧凑 JSON（相对路径→SHA-256），排除 `MANIFEST.json` | 一致 |
| Infragistics4.Documents.Excel | `677498ca…3493` | 同上，覆盖 25 个已登记文件 | 一致 |
| InfragisticsWPF.Documents.Excel | `258d3b82…bdae` | 排序行 `<rel>\0<sha>\n`，排除 `evidence/manifest.sha256.json` | 一致 |
| WebExchangeClient | `e90c0517…9ac7` | 同上（JSON 口径），范围 `delivery/` 6 文件 | 一致 |
| ogc7050r | `676f63a9…eb97` | 键排序紧凑 JSON，范围 `交付候选/` 5 文件 | 一致 |

本审计同时为每个目录给出两种统一口径的指纹（`inventory.csv` 的 `目录指纹(null行)` / `目录指纹(JSON)`），供下一轮复核。

## 4 内容完整性抽核（防截断/空档）

**托管 8 件（source.il）**：字节数、行数与各自说明完全一致，且全部以 ildasm `// *********** DISASSEMBLY COMPLETE ***********` 收尾，无截断；BOM 状态与说明相符（RichEdit/InfraDocs/InfraWin/ModelEquations/WebSearch 带 BOM，Xpf/InfraWPF 无 BOM）。

| 件 | source.il 字节 | 行数（实测/声明） | 尾标 |
| --- | ---: | --- | --- |
| DevExpress.RichEdit | 130,530,744 | 2,024,617 / 2,024,617 | 一致 |
| DevExpress.Xpf.Core | 114,908,093 | 1,837,371 / 1,837,371 | 一致 |
| Infragistics4.Documents.Excel | 28,816,545 | 482,776 / 482,776 | 一致 |
| Infragistics4.Win.v15.1.Design | 22,839,991 | 314,817 / 314,817 | 一致 |
| InfragisticsWPF.Documents.Excel | 65,938,976 | 1,030,357 / 1,030,357 | 一致 |
| ModelEquations | 1,430,622 | 25,384 / 25,384 | 一致 |
| WebExchangeClient | 175,667 | 3,069 / 3,069 | 一致 |
| WebSearchObjects | 217,549 | 4,570 / 4,570 | 一致 |

**托管资源数**：5 / 146 / 6 / 156 / 7 / 3（另 win32 2 件）/ 2 / 2，与各说明一致。

**原生 6 件（section-1.s + image）**：指令条数（剔除 `.L` 标签行与注释行后）与各说明一致；`image-without-code.bin` 长度与原件一致，无零长度、无缺件。

| 件 | 指令（实测/声明） | 占位注释 | image 字节 |
| --- | --- | --- | ---: |
| CalcExcelAddInATL32 | 36,041 / 36,041 | 7,682 `# U` | 244,264 |
| LPMHandler | 38,293 / 38,293 | 4,597 | 238,024 |
| MSFlxGrd.OCX | 42,817 / 42,817 | 0（数据段以 `# ---` 标出） | 258,880 |
| ogc7050r | 40,646 / 40,646 | 4,313 | 363,520 |
| pppurenist | 1,375 实写 / 1,491 含 116 blocked | 116 | 3,138,600 |
| apvcom（在写） | 50,868（无说明可比） | 2,872 | 326,184 |

**其它**：全部 14 个目录 0 个零字节文件、0 个符号链接/联接；`清单/unsupported.csv` 等 CSV 行数与说明中的条数一致（例：CalcExcel 7,683 行 = 表头 + 7,682 项）。

## 5 逐件必需件核对

| 件 | source.il | 资源 | 公钥 | 说明 | 交付根 `<件名>.md` | 自测产物 | 报告 |
| --- | :-: | :-: | :-: | :-: | :-: | :-: | :-: |
| CalcExcelAddInATL32 | — | — | — | README | 有 | `自测/` 5 件 | 有 |
| DevExpress.RichEdit | 有 | 5 | `evidence/clr/` | 00-README | 无（留待整件） | `rebuilt-typelist-res.dll` | 有 |
| DevExpress.Xpf.Core | 有 | 146 | `publickey.bin` | README | 无 | 仅 JSON 记录 | 有 |
| Infragistics4.Documents.Excel | 有 | 6 | `facts/` | 说明 | 无 | 仅 JSON 记录 | 有 |
| Infragistics4.Win.v15.1.Design | 有（根级） | 156 | `strongname/` | README | 无 | 仅 JSON 记录 | 有 |
| InfragisticsWPF.Documents.Excel | 有 | 7 | `evidence/` | 说明 | 无 | `evidence/rebuild/*.dll` | 有 |
| LPMHandler | — | — | — | 00-说明 | **无** | `清单/runs.csv`+`summary.json` | 有 |
| MSFlxGrd.OCX | — | — | — | 00-说明 | 有 | `证据/stats.json` | 有 |
| ModelEquations | 有（+修订版） | 3+2 | `strongname-*` | README | 无 | `selftest/` 2 dll + 2 log | 有 |
| WebExchangeClient | `delivery/` 内 | 2 | 未单列 | 00-README | `delivery/` 内有 | 仅 JSON 记录 | 有 |
| WebSearchObjects | 有 | 2 | 未单列 | README | 有 | 仅 JSON 记录 | 有 |
| apvcom | — | — | — | **无** | **无** | **无** | **无** |
| ogc7050r | — | — | — | 说明 | `交付候选/` 内有 | `清单/runs.csv` | 有 |
| pppurenist | — | — | — | README | 无（说明写明是有意不做） | `清单/self-test.json` | 有 |

## 6 缺口清单（按影响排序，附证据）

### 6.1 `apvcom.dll` 轮次未完成（唯一不完整件）

- 快照 10:11:19 时 11 个文件：`native-asm/{section-1.s, image-without-code.bin}`、`工具/{gen_native_asm.py, render_v2.py}`、`清单/` 7 份（`layout.json`、`instructions.csv`、`blocked.csv`、`indirect-transfers.csv`、`non-instruction-bytes.csv`、`unwind-functions.csv`、`summary.json`）。
- 缺：`00-说明`/`README`、交付根 `apvcom.dll.md`、`native-asm/*.md`、任何指纹表、`报告/2026-12-09_…`（`报告/` 下只有旧的 `apvcom.dll.md`）。
- 证据：10:11 之后仍在写入 —— `工具/policy_check.py`（10:12:0x）、`清单/policy-v2.json`（10:12）、`清单/policy-v2.sites.csv`（10:12）在快照后出现；`.monitor-state.json` 中 `prep-apvcom` 为最后登记的在跑轨道。
- 处置：只记录，不补做。

### 6.2 `LPMHandler.dll` 交付根具名说明缺位、自测证据形态偏弱

- 13 个文件里没有 `LPMHandler.dll.md`；同轮 `CalcExcelAddInATL32.dll.md`、`MSFlxGrd.OCX.md`、`交付候选/ogc7050r.dll.md` 都有，`00-说明.md` 也没有写具名字段（`Product:`/`Original path:`/`Original SHA-256:`/`Verification profile:`/`Static gaps:`）。
- 无 `自测/` 目录与 zig 日志；汇编自测证据只体现在 `清单/runs.csv`（2,000 段）+ `清单/summary.json`，复跑者拿不到返回值/版本行原文。
- 正面：`00-说明.md` 给出 8 份清单 + 2 个原生输入的逐件 SHA-256，实测 10/10 全对；报告 `2026-12-09_…_原生汇编准备.md`（7,719 B）在位；指令数 38,293 与说明一致；`image` 与原件同长 238,024。

### 6.3 5 个托管件的 ilasm 自测产物未落盘（仅 JSON 记指纹）

- Xpf（说明称两次自测产物各 11,944,448 B，只留 SHA）、Infragistics4.Documents.Excel（`facts/ilasm-selftest.json` 只有 2,191,360 B 产物的指纹）、Infragistics4.Win.v15.1.Design（`inventory/ilasm-selftest.json` 只有 6,275,072 B 产物指纹）、WebExchangeClient（`assets/ilasm-selftest.json`）、WebSearchObjects（`evidence/roundtrip.json`）。
- 对照：RichEdit、InfragisticsWPF、ModelEquations 都把回编件落了盘，可直接复跑 `managed.check`。
- 影响：素材本身不受损，但这 5 件的「可回编」只能靠自述 + 哈希，下一轮若要复核需重跑 ilasm。任一份说明都**没有**声称产物已随目录交付，故不算失实，只算证据强度差异。

### 6.4 目录内材料无指纹登记

- `MSFlxGrd.OCX/证据/` 6 个文件（`pe-facts.json`、`stats.json`、`grammar-1.11.json`、`emit-summary.json`、`unsupported-instructions.csv`、`encoding-conflicts.csv`），说明只把它们列为「交付目录外的辅助材料」，未给 SHA-256。
- `WebExchangeClient/assets/` 9 个文件：`WebExchangeClient.ildasm.il` 与说明一致（实测 `5a5a9e73…7854` ✅），其余 7 个 JSON/`.res` 无登记。
- `WebSearchObjects/evidence/` 4 个文件、`ogc7050r` 与 `pppurenist` 的 `清单/`+`工具/` 全部无独立指纹表（ogc7050r 靠 `交付候选/` 整体指纹兜住，pppurenist 无整体指纹）。

### 6.5 说明与实际不符（文字级，不影响字节）

1. `DevExpress.Xpf.Core…/README.md`：「本目录 298 个文件的逐文件 SHA-256」——实际 300 个文件，`fingerprints.sha256` 覆盖 299 个（仅未覆盖自身）。
2. `CalcExcelAddInATL32…/native-asm/section-1.s.md`：「7,682 条 `# UNSUPPORTED` 注释行」——实际占位符是 `# U <rva> <reason>`，`# UNSUPPORTED` 出现 0 次（README 正文写法正确）。
3. `Infragistics4.Win.v15.1.Design` 的交付根 `source.il` 直接放在阶段根（未来需移到 `managed-il/`），README 已把它写成「未来 `managed-il/source.il`」，属预期映射，不算缺项。

### 6.6 范围外的相邻件

`DevExpress.Pdf.v23.2.Core.dll/逆向成果/阶段成果/20261209-dsh-0900-managed-il/`（**无 `-prep` 后缀**）不在本任务范围。顺手核到：11 个文件，`managed-il/source.il` 36,279,548 B（与说明一致）、4 个资源 + `.md`、具名说明在位、`报告/2026-12-09_…_逐件报告.md` 在位；无指纹表。建议主控统一此目录命名，避免与 `-prep` 混淆。

## 7 快照漂移

本轮仍在并发写盘。审计期间观察到两次变化：`LPMHandler`（10:08–10:09 补 `00-说明`/`.md`/报告）、`apvcom`（10:09 建目录，10:11 后继续补 `policy_check.py`/`policy-v2.*`）。因此：

- `inventory.csv` 的「文件数/字节/指纹」固定为 **2026-12-09 10:11:19** 快照，可复算；
- `apvcom.dll` 的数字在复读时会增长，其「未完成」结论以快照为准；
- 除 `LPMHandler`（最新 mtime 10:09:30）与 `apvcom` 外，其余 12 件最新 mtime 均早于 10:05（最晚为 RichEdit 的 10:04:51），快照后未再变化。

## 8 复跑

```powershell
cd 'C:\Users\Administrator\Desktop\Aspen 逆向\work\20261209-dsh-0900\prep-audit'
& 'C:\Users\Administrator\AppData\Local\Programs\Python\Python312\python.exe' -B -X utf8 audit.py         # 重建 inventory.csv / enumeration.json
& 'C:\Users\Administrator\AppData\Local\Programs\Python\Python312\python.exe' -B -X utf8 check_il.py      # source.il 行数/BOM/尾标
& 'C:\Users\Administrator\AppData\Local\Programs\Python\Python312\python.exe' -B -X utf8 check_native.py  # section-1.s 指令数/image 长度
```

三个脚本只读素材目录，只写本工作区。
