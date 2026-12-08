# Office/VBA 内层成员赛道 SOP（office-lane, 2026-11-25）

对象：台账 `.local/high-level-rebuild-20261125/per-file.jsonl` 中 `kind=office-member` 的 156 件
（`_VBA_PROJECT_CUR/VBA/*`、`xl/vbaProject.bin!/VBA/*` 模块流 155 件 + BIFF 宏表 1 件）。

配套文件：`inventory.md` / `inventory.json`（分布）、`probe.json`（3 件实测记录及全量汇总）、
`_one.py`、`_mydec.py`、`_exact.py`、`probe.py`（可复现工具）。

---

## 0. 结论摘要

| 判定等级 | 含义 | 本批实测 |
|---|---|---|
| **L1 成员流逐字节** | 用重建配方产出的成员流与原件成员流 **SHA-256 相同** | **98 / 155** VBA 模块流 |
| **L2 源码载荷逐字节** | 成员流尾部（压缩容器）解码出的源码字节与归档源码 **完全相同** | **155 / 155** |
| **L3 逻辑等效** | 源码相同、语义相同，压缩容器字节串不同 | 57 件处于 L2+L3、未达 L1 |
| 另册 | BIFF 宏表 XML 打包 | 1 件，单独按 XML 判定 |

- 既有证据 `source_stream_roundtrip` 只覆盖 **L2**：旧脚本断言的是「自写编码器能被解码器解回源码」，
  **没有**断言「编码结果等于原件尾部字节」。这是 156 件 `whole_file_evidence=incomplete` 的真实原因之一。
- 本次补齐的正是 L1：**98 件现在就能做到成员流级逐字节，不需要 Excel/VBA 编译器**。
- 行为级对照（Excel 打开→保存→回读）仍然缺失，且本机**无法**补：无 `EXCEL.EXE`、
  无 App Paths 注册、无 `VBE7.DLL`（见 `probe.json.environment`）。

---

## 1. 判定粒度：成员流，不是宿主文件

**问题：对 CFB 成员流，「整件逐字节一致」到底指什么？**

CFB 容器由 FAT/DIFAT/目录项/扇区分配组成，成员流只是被切片存放的**独立字节串**。任何容器重写
（换分配器、改扇区顺序、重算时间戳、回收自由扇区）都会让宿主文件整体字节变化，但成员流内容不变。
因此：

- **正确判据**：用独立 CFB 读取器从重建结果中读出该成员流，其字节串的 SHA-256 == 原件成员流 SHA-256。
- **无效判据**：宿主文件整体 SHA-256 相同。这要求复现 Excel 的扇区分配策略，超出成员流语义，
  且与源码正确性无关；本赛道不采用，也不得据此宣称通过。

**实测证据（容器无关性）**：8 件被台账登记在两个**不同宿主**下（`userxltemplate.xls` 与
`MemCalc_Custom_PreRun.xls`，宿主 SHA-256 不同）。逐件从两个容器读出成员流：

```
py -3 router/office-lane/_grain.py
→ items with >1 location: 8
→ all locations of the same item yield identical member-stream bytes: 8 / 8
   （Sheet1..Sheet8、ThisWorkbook.cls，1184 / 1192 字节，两容器内字节完全相同）
```

即：成员流字节串确实是容器的独立不变量，逐字节判定在该粒度上可判定、可复核。

---

## 2. 成员流内部结构（决定「哪些字节需要重建」）

```
[ 0 .. original_text_offset )   性能缓存 / pcode（实现定义，不是源码的函数）→ 原样保留
[ original_text_offset .. end ) MS-OVBA 压缩容器：0x01 签名 + 若干 chunk     → 必须重建
```

本批实测：前缀 813–155243 字节；压缩容器 137–54155 字节；单 chunk 123 件、多 chunk 32 件
（最多 35 个 chunk）；容器内 copy token 每件 13–13686 个（**没有一件是纯字面量**，所以每件都要
匹配压缩器的取舍规则）。

**必须声明的边界**：前缀是原样复制而非重建。重建流与原件在前缀区间相等是构造使然，
不构成对 pcode 的证明。验收记录须写明「逐字节结论仅覆盖压缩容器区间」。

---

## 3. 重建配方（当前实现，可复现）

1. 宿主只读：校验 `host sha256 == locations.host`。
2. 定位容器：`.xls/.xla/.xlt` → CFB 根；`.xlsm` → 先解 OOXML 包取 `xl/vbaProject.bin`。
3. olefile 读出成员流，校验 `stream sha256 == 台账 sha256`。
4. 从既有归档 `.local/batch-roundtrip-20261125/office/artifacts/<sha20>-<module>.zip` 取源码，
   校验 `source_sha256`；验证原件尾部可独立解码为该源码。
5. 源码 **cp1252** 解码再编码（显式、可断言；156 件全为 cp1252/纯 ASCII 可逆）。
6. 每 4096 源字节一块，编码为 MS-OVBA chunk：贪心最长匹配、**同长取最近距离**、
   **仅在 token 起点登记哈希表**、**链深 2**；块长 > 4096 则改用 raw chunk（本批未触发）。
7. `rebuilt = raw[:offset] + encode(source)`；输出 `_work/<sha>.rebuilt.bin`。
8. 双向解码复核（oletools 0.60.2 `decompress_stream` + 自写 `_mydec.py`）。

命令与退出码约定：

```
py -3 router/office-lane/_one.py  <content-sha256>   # 0 = L1 达成；3 = 仅 L2；1 = 错误
py -3 router/office-lane/_mydec.py <content-sha256>  # 0 = 双解码器与源码三方一致
py -3 router/office-lane/_exact.py                   # 全量 156 件重算 L1/L2 判定
py -3 router/office-lane/probe.py                    # 3 件实测，写 probe.json
py -3 router/office-lane/_mk_inventory.py            # 重建 inventory.json / inventory.md
```

---

## 4. L1 判定标准（六条全满足才可写 `whole_file_evidence=complete`）

1. `sha256(host_bytes) == locations[].host`（原件未被改动、未被重签）。
2. 独立 CFB 读取器（olefile 0.47）读出的成员流 `sha256 == 台账 content sha256`。
3. 归档源码 `sha256 == older_format_evidence.source_sha256`。
4. `decode(原始流[offset:]) == 归档源码`（原件尾部确为该源码）。
5. `sha256(raw[:offset] + encode(source)) == 台账 content sha256` —— 按**整串哈希**比较，
   不接受「差异像素很少」「长度差 1 字节」「只差一个 token」之类的近似。
6. 自写解码器与第三方解码器对原件尾部、重建尾部的解码结果全部等于归档源码。

**禁止**作为 L1 证据：
- `reencoded-source.bin` 与本次输出相等（同源同算法，非独立）；
- 归档里同时装着源码与再编码字节（自证）；
- 「长度相同」或「首个差异之前相同」；
- 编码器自身的 round-trip 断言（只能证明解码正确，不能证明编码与 Excel 一致）。

---

## 5. 现状（全量实测，`_exact.py`）

| 宿主 | 成员 | L1 逐字节 | 仅 L2 |
|---|---|---|---|
| Aspen Properties.xla | 43 | 20 | 23 |
| corn_stover_to_ethanol.xlsm | 19 | 17 | 2 |
| VBEXAMP.xlsm | 19 | 11 | 8（含 1 件宏表）|
| Calculation.xlsm | 17 | 7 | 10 |
| MemCalc.xls | 9 | 8 | 1 |
| MemCalc_Custom.xls | 9 | 8 | 1 |
| MemCalc_Custom_PreRun.xls | 9 | 7 | 2 |
| MemCalc_PreRun.xls | 9 | 8 | 1 |
| dryer.xls | 9 | 7 | 2 |
| Regression.xlsm | 7 | 3 | 4 |
| vba_caller.xlsm | 5 | 2 | 3 |
| userxltemplate.xls | 1 | 0 | 1 |
| **合计** | **156** | **98** | **57 + 1 宏表** |

（本表按内容 SHA-256 去重计数，与 `inventory.md` 完全一致；早前按模块名去重会重复计数跨宿主的
同名 SheetN/ThisWorkbook，不得引用那种口径。）

3 件实测（`probe.json`，均为真实子进程、记录退出码与哈希）：

| 成员 | 宿主 | 结果 | 退出码 | rebuilt sha256 |
|---|---|---|---|---|
| `_VBA_PROJECT_CUR/VBA/VBACaller` | Aspen Properties.xla (.xla/CFB) | **L1** | 0,0 | `011356bc…2b4f30` = 原件 |
| `xl/vbaProject.bin!/VBA/frmHTE` | Calculation.xlsm (OOXML+CFB) | **L1** | 0,0 | `1c80164f…a6251e69` = 原件 |
| `xl/vbaProject.bin!/VBA/ReacCoeff` | VBEXAMP.xlsm (OOXML+CFB) | 仅 L2 | 3,0 | 首个差异 @2613，双解码器仍一致 |

---

## 6. 剩余 57 件的差异分类（首个分歧 token）

| 类 | 现象 | 件数 | 判断 |
|---|---|---|---|
| A | 原件用**字面量**，我们用 copy token | 28 | Excel 的匹配表在该位置没有候选：登记/覆盖规则不同 |
| B | 两边都是 copy token，但**距离不同**（同长度） | 7 | 回溯位置选择规则不同（非「最近优先」） |
| C | 我们用字面量，原件用 copy token | 1 | 反向情形，说明不是单纯「表更弱」 |
| D | token 序列相同，**chunk 头/分块**不同 | 5 | 4096 块压缩 vs 原样存储的取舍不同 |
| E | 其他/多 chunk 边界 | 16 | 未归类，需逐件定位 |

含义：差距不在解码侧（L2 已全量成立），而在**Excel 压缩器的编码取舍**。MS-OVBA 只规定
**解码**，压缩容器不是规范唯一形式——同一源码有多种合法编码。所以「语义正确」不能推出
「字节相同」，L1 必须逐件实测，不能按格式推导。

---

## 7. 推进路径

**P1（推荐，纯静态、无需 Excel）**：以 98 件通过样本为 ground truth 语料，反推精确编码规则。
现状已把「全历史最优匹配」的假设否证（73/155），并证明「仅 token 起点登记 + 链深 2」显著更好
（98/155）。下一步应在 A/B 类样本上枚举：桶容量与覆盖策略、是否只在字面量处登记、
最短匹配是否为 3（minlen=4 实测 0/155，可排除）、距离上界与 `bits` 计算的耦合。
判据：只有 155/155 全通过或每件都能给出「差异已消除且哈希相同」的独立复核，才可整体升级。

**P2（可接受终点）**：把 L2 + L3 明确作为该赛道的合格线之一，但必须在逐件说明里写清
「成员流字节串与原件不同、源码载荷一致」，并附双解码器证据；不得写作「通过」。

**P3（行为级，当前受阻）**：需要真实 Excel/VBE——本机缺失（`EXCEL.EXE`/App Paths/`VBE7.DLL`
均不存在）。补法只有两条：装 Excel 后做「打开重建宿主→保存→回读成员流→比哈希」，
或留到 Windows 重建对照阶段。**在此之前，任何「方法级行为对照」结论都不能写。**

**P4（工程元数据）**：台账没有 `VBA/dir`、`PROJECT`、`PROJECTwm`、`VBA/_VBA_PROJECT`。
整宿主可重建还需这些流单独立项；它们不是模块流，不能用本 SOP 判定。

---

## 8. 每件验收记录的必填项

- 成员名、宿主绝对路径、宿主 SHA-256、成员流 SHA-256、成员流字节数；
- `original_text_offset`、容器字节数、chunk 数、copy token 数；
- 归档名、归档 SHA-256、源码 SHA-256，编码（cp1252）；
- 重建流 SHA-256 与判定（L1 / L2+L3），**首个差异偏移**（若不等）；
- 双解码器结果、命令与退出码、运行时间；
- 缺口声明：前缀原样保留、无 Excel、无行为对照（若适用）。

---

## 9. 复现清单（本次实际执行）

```
py -3 router/office-lane/_sweep.py         # 全量 156 件：首版编码器，0/155 逐字节（否证「全历史最优」假设）
py -3 router/office-lane/_scan.py          # 链深 1..12 扫描：2 → 98/155 最优，minlen=4 → 0/155
py -3 router/office-lane/_exact.py         # 定稿编码器全量判定：98 byte_exact / 57 equivalent / 1 n/a
py -3 router/office-lane/probe.py          # 3 件实测 → probe.json
py -3 router/office-lane/_mydec.py <sha>   # 独立解码器三方一致
py -3 router/office-lane/_grain.py         # 8 件跨容器成员流一致性（判定粒度证据）
py -3 router/office-lane/_mk_inventory.py  # inventory.json / inventory.md
py -3 router/office-lane/_readonly.py      # 只读复核：12/12 宿主 SHA-256 仍等于台账原件身份
```

全部只读宿主 `.xla/.xls/.xlsm`；不修改台账；新增文件仅在 `router/office-lane/` 下，
重建产物在 `router/office-lane/_work/`。
