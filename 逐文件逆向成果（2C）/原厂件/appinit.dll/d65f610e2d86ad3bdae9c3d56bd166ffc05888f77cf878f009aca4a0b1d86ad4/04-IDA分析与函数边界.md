# appinit.dll x64 IDA / Hex-Rays 通用静态分析摘要

> 在经 SHA-256 核验的隔离副本上运行 `idat.exe -A -R -o<work>/ida/appinit_x64_ida.i64 -L<log> -S<ida_export.py> <copy>`；被分析 DLL 从未由 Windows 加载执行。

## 1. 工具与输入

- IDA Professional `9.5`，text-mode `idat.exe`；Hex-Rays `9.5.0.261026`，`init_hexrays_plugin()`=True；许可证日志显示 Hex-Rays 已加载。
- 输入为工作区短路径别名 `C:\Users\ADMINI~1\Desktop\ASPEN~1\work\2C-REV~1\REV-AP~2\appinit.x64.analysis-copy.dll`，对应 `work/2c-reverse-20261222/rev-appinit-x64/appinit.x64.analysis-copy.dll`，SHA-256 `d65f610e2d86ad3bdae9c3d56bd166ffc05888f77cf878f009aca4a0b1d86ad4`，非安装目录原件直接写入。
- Processor `metapc`，bitness=64，filetype=11，ImageBase=0x180000000，EA 范围 `0x180001000`–`0x18067a000`。

## 2. 输出与数量

| 产物 | 内容/数量 |
| --- | --- |
| `ida_functions.csv` | IDA 函数 10,263 个；含起止 VA/RVA、大小、名称、flags、是否 thunk/library、反汇编指令数、反编译状态/行数 |
| `ida_disassembly.asm` | 全 10,263 个 IDA 函数的带地址 IDA 注解反汇编，共 888,284 条指令/行；没有执行或重建编译 |
| `ida_pseudocode.c` | Hex-Rays 伪代码归档；成功 10,260、失败 3、跳过 0；仅供阅读/分析，不是可编译冻结源码 |
| `ida_decompile_status.csv` | 每函数 decompile 状态/耗时/错误，共 10,263 行 |
| `ida_segments.csv` | 8 个 IDA 段 |
| `ida_exports.csv` | 91 个 loader entry/导出入口记录，含名称→VA→对应 IDA 函数 |
| `ida_strings.tsv` | IDA 静态 Strings 窗口索引 15,375 条，含 EA/RVA/段/长度/类型/内容 |
| `ida_chunks.csv` / `ida_extra_chunks.csv` | 从保存库重新打开后枚举的 fchunk 总数 10,308（含 14 个 tail chunk）；以及相对首轮 CSV 的覆盖对照 |
| `pdata_ida_boundary_reconciliation.csv` / `boundary_reconciliation.json` | 原始 12,064 条 RUNTIME_FUNCTION 逐条与 IDA 首轮函数对象/保存库范围对账 |
| `ida_disassembly_uncovered_pdata.asm` | 118 条首轮函数范围外的零 unwind 叶记录补充分解，11,587 字节、1,775 行 IDA 注解 |
| `ida_disassembly_extra_chunks.asm` | 保存库重开后相对首轮 CSV 新增/外部的 chunk 补充分解，818 行；含重开分布差异说明 |
| `ida_runtime.json` | 工具版本、阶段计数、完成状态 |

### IDA 段表
| # | 段 | 起始 VA | 结束 VA（不含） | 大小 | R/W/X | bitness |
| --- | --- | --- | --- | ---: | --- | --- |
| 0 | `.text` | `0x180001000` | `0x180359000` | 3,506,176 | R-X | 2 |
| 1 | `.orpc` | `0x180359000` | `0x18035a000` | 4,096 | R-X | 2 |
| 2 | `.idata` | `0x18035a000` | `0x18035ad28` | 3,368 | R-- | 2 |
| 3 | `.rdata` | `0x18035ad28` | `0x1804c1000` | 1,467,096 | R-- | 2 |
| 4 | `.data` | `0x1804c1000` | `0x180653000` | 1,646,592 | RW- | 2 |
| 5 | `.pdata` | `0x180653000` | `0x180677000` | 147,456 | R-- | 2 |
| 6 | `_RDATA` | `0x180677000` | `0x180678000` | 4,096 | R-- | 2 |
| 7 | `.rsrc` | `0x180678000` | `0x18067a000` | 8,192 | R-- | 2 |

说明：PE 的 `.rdata` 被 IDA 拆成合成 `.idata` 与 `.rdata`；IDA `-R` 额外映射了 PE `.rsrc`（`0x180678000`–`0x18067a000`）。`.reloc` 未列为 IDA 段（重定位通常由加载器/工具另行处理）；完整 PE 节视图以 `02-PE结构摘要.md` 为准。

## 3. 函数边界与 `.pdata` 对账

- PE `.pdata` 原始 `RUNTIME_FUNCTION` 12,064 条；IDA 加载日志明确 `Parsing .pdata and creating 12064 functions`。首轮 Hex-Rays 导出脚本在 `auto_wait()` 后枚举到 **10,263** 个 IDA 函数对象并据此生成 `ida_functions.csv`/`ida_disassembly.asm`/`ida_pseudocode.c`。数量不同是 IDA 函数/chunk 归并和后续分析补建的结果，不能与原始异常记录数混为同一口径。
- **保存库重开差异**：为核对边界从 work 的已保存 `.i64` 重新打开数据库，IDA API 又枚举到 10,294 个函数入口、10,308 个 fchunk（含 14 个 tail）。相对首轮 10,263 个主函数范围，重开后的 fchunk 中有 10,263 个落在首轮范围内，45 个不在首轮 CSV 范围（其中非 tail 31、tail 14）。这些范围全部记录于 `ida_chunks.csv`、`ida_extra_chunks.csv`，并在 `ida_disassembly_extra_chunks.asm` 补充 IDA 注解 818 行；未把这 31 个后补函数伪称已进入首轮 Hex-Rays 成功数。
- **逐条对账**（以重开库的 IDA API 对原始 12,064 条 pdata 起点分类，结果见 CSV）：与 IDA 函数起始完全相等 **8,316**；落在某个 IDA 函数对象范围内 **3,630**；落在 tail chunk 内 **0**；未被 IDA 函数或 chunk 范围覆盖 **118**（均 UnwindData=0）。
- 对上述 118 条未覆盖记录，全部在 IDB 中逐条生成补充注解反汇编：`ida_disassembly_uncovered_pdata.asm`（11,587 字节，1,775 行）；逐条分类见 `pdata_ida_boundary_reconciliation.csv`，首 10 条 RVA 为 `0x28e770–0x28e7a3`、`0x28e7b0–0x28e7c3`、`0x28e7c3–0x28e7de`、`0x28e7de–0x28e82d`、`0x28e82d–0x28e849`、`0x28e849–0x28e84a`、`0x28e850–0x28e887`、`0x2900a0–0x2900ea`、`0x2900ea–0x290110`、`0x290110–0x290148`。这些是零 unwind 的短叶段，首轮未成为独立 IDA 函数对象，不能描述为“已获 Hex-Rays 伪代码”。
- **结论**：`.pdata` 是 PE 异常/unwind 的原始逐记录边界；`ida_functions.csv` 是首轮 Hex-Rays 导出的函数对象快照；`ida_chunks.csv`/补充分解覆盖保存库重开后的额外 chunk 与首轮函数外叶段。后续任何函数粒度引用必须注明数据源，不应把首轮函数数、重开 chunk 数、原始 pdata 数简单等同。

### 名称/特性计数

- IDA thunk 函数 165 个；library 标记 1499 个；`DllMain` 被 IDA 识别于 `0x18025c4b0`（见 `idat_export.log`）。
- 导出名映射与 IDA entry：`DllCanUnloadNow`→`0x18025bd80`、`DllGetClassObject`→`0x18025bdb0`、`DllRegisterServer`→`0x18025bf10`、`DllUnregisterServer`→`0x18025c030`、`RunMyself`→`0x18025c4f0`；完整 91 条 loader entry 见 `ida_exports.csv`，原始导出 90 项见 `exports.json`。

## 4. Hex-Rays 结果与失败/缺口

| 状态 | 函数数 |
| --- | ---: |
| `failed` | 3 |
| `ok` | 10,260 |

失败/跳过函数（前 40 条；完整列表过滤 `ida_functions.csv` 中非 ok 行或看 `ida_decompile_status.csv`）：

| IDA 名称 | 起始 VA | 大小 | 状态 | 错误摘要 |
| --- | --- | ---: | --- | --- |
| `sub_1800DC860` | `0x1800dc860` | 286705 | failed | DecompileReturnedNone: Hex-Rays returned no cfunc |
| `sub_1801321A0` | `0x1801321a0` | 125308 | failed | DecompileReturnedNone: Hex-Rays returned no cfunc |
| `sub_180150C74` | `0x180150c74` | 124863 | failed | DecompileReturnedNone: Hex-Rays returned no cfunc |

- 伪代码与汇编均是工具注解输出，不是厂商原始源码；更不是冻结源码包。大型函数/间接调用/虚拟表及字符串 xref 的函数级语义归类留作下一阶段。
- 关键导出的伪代码交叉证据：`DllRegisterServer@0x18025bf10` 内直接构造宽串 `APPID` 与 `{E9559030-E8B0-46E1-9447-6EA8CC1B0294}`，再以资源 ID 101 调用内部注册例程；`DllGetClassObject@0x18025bdb0` 对 `rclsid` 逐字段匹配内部类表并检查/初始化工厂；`VLSinitMachineID` 等 7 个 VLS 导出均解析为小到中型函数。摘录见 `05-关键导出伪代码摘录.txt`，完整上下文仍以 `ida_pseudocode.c` 与汇编为准。

