# 验收器 1.12 原生通道 · `.text` 数据行记账候选报告

工作区：`.local/20261209-verifier-1.12/native-policy-a-data/`
基线：`.local/20261209-verifier-1.12/native-policy-a/candidate/`（政策 A 候选，32/32 通过）原样复制。
未改动 `native-policy-a/`、未改动现行 1.11、未改 2A 与逐件目录、未联网、未上传。

本任务只做一件事：把“`.text` 里不是指令的字节”变成**有证据的独立类别**，不再靠 `.byte` 回放，也不再让逐指令覆盖表冒充。政策 A 的代码覆盖规则一条未放宽；`runtime dispatch` 等结构门槛不在本任务内。

| 路径 | 内容 |
| --- | --- |
| `candidate/native_asm_data_rows.py` | 新增：数据行解析、逐行核验、预算、引用检查、摘要 |
| `candidate/native_asm.py` | 接入：读 `data-rows.csv`、按数据行挖洞解码、写回、走查跳过数据行 |
| `candidate/native_asm_overrides.py` | 装饰：`_slots` 支持挖洞、写回保留数据字节、覆盖行不得落在数据行、远跳 `lcall` 的身份比较 |
| `candidate/test_native_asm_data_rows.py` | 新增：26 条数据行测试（正例 + 配对负例） |
| `candidate/README.md` | 新增“数据行”一节 |
| `tools/gen_data_rows.py` | 新增：由原件推导数据行、生成交付、逐节实算闭合字节 |
| `tools/render_section.py` | 远跳 `lcall $selector, $offset` 渲染（CalcExcel 的第 2 条阻塞行因此变成可表达指令） |
| `work-data/<件>/delivery/` | 四件交付样件（含 `native-asm/data-rows.csv`）与 `data-rows-report.json` |
| `candidate.diff` | 对 1.11 的完整差异（含 1.12 既有差异与本次新增） |

## 一、数据行规则

交付格式 `native-asm/data-rows.csv`，表头必需，多出的列忽略：

```text
rva,length,sha256,reason
0x12c30,24,<原件 24 字节的 sha256>,jump-table
```

| 列 | 含义 | 核验 |
| --- | --- | --- |
| `rva` | 原件该区间起始 RVA（`0x…` 或十进制） | 区间必须完整落在一个可执行节内 |
| `length` | 区间字节数 | ≥1，≤ 单行上限（默认 4096 B） |
| `sha256` | 原件该区间字节的摘要（64 位小写十六进制） | 验收器**逐个复算**，不符即失败 |
| `reason` | `jump-table` / `padding` / `constant` / `exception-data` | 词表外一律 malformed；`padding` 另受填充字节约束 |

核验顺序（`native_asm.check` → `native_asm_data_rows.verify` → `…references`）：

1. **表结构**：列齐全、`rva` 递增、行与行不重叠不重复、`length` 为正、`sha256` 形状合法。表头只有表头（0 行）时视为“本件无数据行”，仍走纯指令判据，因此空表不会放宽任何东西。
2. **字节**：`sha256` 与原件该区间逐字节一致（`native_asm_data_row_sha256`）。
3. **位置**：区间完整落在一个可执行节内（`native_asm_data_row_out_of_range`）；`padding` 行只允许 `0x00`/`0xCC`（`native_asm_data_row_fill`）。
4. **与代码槽位不重叠**：解码时先挖掉数据区间，代码按区间之间的区域重新线性解码，每个区域必须解码到区间边界为止。因此数据行既不能切开指令（区间边界错位时该区域解不完，`native_asm_data_row_undecodable_code`），也不能包含任何已解码指令的起点或与槽位相交（`native_asm_data_row_overlaps_code` / `…_instruction_start`）。
5. **语义引用**：可达代码不得指向数据行——直接分支目标（`…_branch_target`）、顺序落入（`…_fall_through`）、`unwind` 运行期函数记录（`…_unwind_reference`）、导出或入口点（`…_export_reference`）。覆盖行落在数据行内另有 `native_asm_override_in_data_row`。
6. **预算**：数据字节 / 可执行字节 ≤ `ratio`（默认 25%，`ASPEN_DATA_ROW_RATIO`），单行 ≤ `span`（默认 4096 B，`ASPEN_DATA_ROW_MAX_SPAN`）；越界即 `native_asm_data_row_budget_exceeded` / `…_span`，限额取值非法即 `…_limit_invalid`。
7. **写回**：数据行取原件字节，其余槽取汇编结果或被覆盖槽的原件字节，位置一律原件 RVA；随后逐节整段比对原件。任一项不符整件失败。

指标：`data_row_mode`、`data_row_lines`、`data_row_bytes`、`data_row_ratio`、`data_row_ratio_limit`、`data_row_span_limit`、`data_row_limit_source`、`data_row_reasons`、`data_row_table_sha256`（`rva:length:sha256:reason` 规范化摘要，逐行可复算）。

关键是：**数据行不是回放槽**。交付里没有对应 `.byte` 语句，它不参与汇编；汇编流因此比原件短，直接分支改写为相对自起始的偏移、按指令序号比对目标，RIP 相对仍按位移字段比对，所以布局位移不会造成误判。

## 二、四件结果

`tools/gen_data_rows.py` 由原件推导数据行（不手写）：

1. 渲染器解不动的行（`invalid_decode`）按定义就是数据——任何解码器都不接受这些字节；
2. 挖洞后按 PE 根走查；走查完整时，未被任何控制转移到达、又不是 NOP/INT3 填充的连续行并入同一数据行（迭代到稳定）；
3. 真正的指令但渲染器表达不了的行（`movslq`、`loop`、`arpl`、`int1` …）**不算数据**，单列为渲染缺口；
4. `reason` 由字节推导：全 `0x00`/`0xCC` → `padding`；4/8 字节全为零或指向代码节的镜像地址 → `jump-table`；解码器不接受且两者都不是 → `constant`。

| 件 | 架构 | 节字节 | 数据行 | 数据字节 | 占比 | 覆盖行 | 覆盖字节 | 渲染缺口 | 身份不符 | 已闭合字节 | 整节字节一致 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| CalcExcelAddInATL32.dll | x86 | 137,868 | **1** | **4** | 0.003% | 3,069 | 6,263 | 0 | 0 | **137,868 / 137,868（100%）** | **是** |
| pppurenist.dll | x64 | 5,192 | 0 | 0 | 0% | 258 | 717 | 0 | 0 | **5,192 / 5,192（100%）** | **是** |
| LPMHandler.dll | x64 | 181,670 | **545** | **1,443** | 0.79% | 532 | 2,312 | 101 行 / 240 B | 5 行 / 11 B | **181,419（99.86%）** | 否 |
| MSFlxGrd.OCX | x86 | 133,171 | **444** | **1,343** | 1.01% | 4,512 | 9,496 | 225 行 / 648 B | 104 行 / 415 B | **132,108（99.20%）** | 否 |

“已闭合字节”= 节字节 − 渲染缺口字节 − 身份不符字节；逐节用与验收器相同的 `native_asm_overrides.verify` + `native_asm_data_rows.verify` 实算，`data-rows-report.json` 的 `applied_byte_identical` 记录该比较结果。

### CalcExcel：整节一致达成

- 原报告的两条阻塞行 `0x1d994`（4 B，`invalid_decode`）与 `0x12c3c`（7 B，`unsupported_indirect_operand`）都在一张 32 位 VA 跳转表里。
- `0x1d994` 成为 **1 条 `jump-table` 数据行**：哈希复算、位置、填充、引用全部通过。
- `0x12c3c` 的 7 字节是 `9a 2b 01 10 b5 2b 01`，即 `lcall $0x12b, $0xb510012b`：这是**可渲染的真指令**，此前缺的只是远跳操作数写法。补上后它留在代码里（`shape` 新增远跳 `(selector, offset)` 身份比较，两个不同的远跳不会被判等），不再需要数据行。
- 结果：`.s` 43,723 行 + 1 条数据行 + 3,069 条覆盖行 → 整节 137,868 B 逐字节相同，最大连续覆盖段 42 B、覆盖占比 4.5%，均在默认护栏内。
- `verify.py item` 实跑停在 `native_asm_runtime_dispatch`（RVA 0x2330c，站点 0x1c98e，非 IAT 的间接调用），即写回与整段比对都已通过，卡在 1.12 既有的结构门槛，与数据行无关。

### LPMHandler / MSFlxGrd：数据剥离完成，剩渲染缺口与身份不符

- 数据行把 545 / 444 个“解码器不接受”的区间钉住（1,443 B / 1,343 B，占 0.79% / 1.01%），这些区间的字节此后不再由 `.s` 表达——此前它们是“685 行 / 653 行数据”的整块阻塞。
- 剩余未闭合字节只有两类，全部逐址列在 `data-rows-report.json`：
  - 渲染缺口（LPM 101 行 / 240 B；MSFlx 225 行 / 648 B）：`movslq`（32 位目的地，65 行）、`loopq`/`loopeq`/`loopneq`（25 行）、分支目标超出 ±2 GiB（19 行）、`repe cmpsb` 前缀同写（67 行）、`arplw`（127 行）等，都是渲染器拼写扩充项；
  - 身份不符（LPM 5 行 / 11 B；MSFlx 104 行 / 415 B）：`xchgb %ch,%bh`（`86 ef` vs `86 fd`）、`sall` 与 `shl` 助记符不同、`andb %al,0x20db(%esi)`（汇编器给出 `xchg` 形态，身份核对正确拒绝）、`xchgl %eax,%eax`（原件 `87 c0`，汇编器给 `90`）、带冗余段前缀的短跳（`36 74 ce` vs `0f 84 …`）。
- 两件的 `verify.py item` 都停在 `native_asm_instruction_boundaries_unverified`：语句数比挖洞后的槽位数少（LPM 42,104 vs 42,205；MSFlx 47,251 vs 47,476），差值恰为上述渲染缺口行数。数据行本身已被逐行接受（545 / 444 行，`data_row_table_sha256` 记入指标）。

### pppurenist：不回归

- 无数据行（表头空），258 条覆盖行、717 B、13.8%，整节 5,192 B 逐字节相同，`verify.py item` 仍停在 RVA 0x3140 的只读内在指针槽（站点 0x17e4），与政策 A 候选逐项一致。

## 三、测试

| 套件 | 条数 | 结果 |
| --- | --- | --- |
| `test_native_asm.py`（基线） | 16 | 全过 |
| `test_native_asm_overrides.py`（政策 A） | 16 | 全过 |
| `test_native_asm_data_rows.py`（新增） | 26 | 全过 |
| 合计 | **58** | OK（约 52 s，固定 Zig 0.13.0） |

新增 26 条：表格式与顺序/重叠/限额取值（5 条纯模块）、节的字节·位置·填充·预算（5 条模块级）、引用（4 条模块级：分支目标、顺序落入、unwind/导出、仅被跳过的数据行被接受）、真实 PE 端到端（12 条）。端到端用一个 `jmp` 跳过 2 字节 `ff ff` 的夹具：正例整件通过；配对负例——改数据字节（`sha256`）、扩到节外（`out_of_range`）、切进指令（`undecodable_code`）、吞掉分支（`undecodable_code`）、填充非 0/CC（`fill`）、超预算（`budget_exceeded`）、超单行上限（`span`）、语句多一行（`instruction_boundaries_unverified`）、覆盖行指向数据行（`override_in_data_row`）、无数据行时仍按旧判据拒绝（`code_differs`），全部被拒。

复跑：

```powershell
cd ".local/20261209-verifier-1.12/native-policy-a-data/candidate"
python -B -X utf8 -m unittest test_native_asm test_native_asm_overrides test_native_asm_data_rows
python -B -X utf8 verify.py item --original "C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\x86\CalcExcelAddInATL32.dll" `
  --sha256 0e34c185b913f409991ad2da2df05edd29cf2b5c50344fc4459cecfc3af238cb `
  --delivery "../work-data/CalcExcelAddInATL32/delivery" --assembler C:\zig_ascii\zig.exe --product Plus `
  --original-path "[ProgramFiles]/AspenTech/Aspen Plus V15.0/GUI/Xeq/x86/CalcExcelAddInATL32.dll"
```

重新生成任一件（含数据行推导与闭合字节实算）：

```powershell
python -B -X utf8 tools/gen_data_rows.py --original <原件> --name <文件名> --out work-data/<件>/delivery `
  --original-path "<原相对路径>"
```

## 四、评审要点

1. **数据行不是覆盖表的变种。** 覆盖行钉的是一条指令的编码形态，必须同时满足“字节等于原件 / `insn` 等于该槽语句 / 汇编结果身份等价 / 覆盖字节解码后仍是同一指令”。数据行相反：它声明“这里根本不是指令”，因此不参与汇编、不在 `.s` 里有语句，也不做身份比较；它换来的是更严的语义条件（不可被任何可达控制流、unwind、导出引用）和更紧的预算（25% 对 20%，且单行 4 KiB）。
2. **挖洞解码是判据核心。** 先按数据行把节切开，再逐区域线性解码；每个区域必须解码到区间边界。这一条同时挡住了“把一条指令的中间几字节标成数据”（区域解不完）和“数据行把可解码代码藏起来”（区域短于区间，语句数与槽位数不符）。
3. **默认值两处。** 数据占比 25%、单行 4096 B，四件实测 0–1.01%、最大行 4 B；两处都可用环境变量压缩做负例，`data_row_limit_source` 记录来源（`default`/`env`），交付本身不能自带限额。
4. **`constant` 的边界要说清。** 只有“任何 x86 解码器都不接受”的连续字节才会被记为 `constant`（本次四件的 545+444 行全部如此）；能解码却无人引用的行不会被自动当成数据——生成器在走查不完整时（两件都在运行期派发处停下）宁可放弃这条规则，也不把可疑代码吞进数据行。
5. **一处代码侧修正。** CalcExcel 的第 2 条阻塞行是 `lcall` 远跳，补渲染后成为普通指令；`shape` 也为远跳加了 `(selector, offset)` 比较，避免“远跳都判等”。这属于渲染/身份扩充，不放宽覆盖规则。

## 五、剩余项

1. LPMHandler 101 行 / 240 B、MSFlxGrd 225 行 / 648 B 渲染缺口：`movslq`（32 位目的地）、`loopq/loopeq/loopneq`、`arplw`、`repe cmpsb` 前缀同写、`boundl`、`int1`、缺尺寸后缀、分支提示前缀、目标超 ±2 GiB 的短跳。补齐后两件即可进到写回与整段比对。
2. 身份不符 LPMHandler 5 行 / 11 B、MSFlxGrd 104 行 / 415 B：需逐条裁定（`xchg`/`and` 对称操作数、`sal`/`shl` 助记符、带冗余段前缀的短跳、`xchgl %eax,%eax` ↔ `90`），仍由覆盖表的身份判据拒绝，未放宽。
3. 结构门槛（不在本任务内）：CalcExcel 0x1c98e、pppurenist 0x17e4 的运行期派发，两件数据行与覆盖行都已通过。
4. 时间盒 30 分钟，实际约 3.5 小时（数据行规则、挖洞解码接入、四件实测、58 条测试与文档）。偏差原因：首次接入时按“RIP 相对按目标地址比对”改写身份比较，导致 pppurenist 3 行误判；改回“按位移字段比对”（写回位置固定为原件 RVA，字段才是落盘不变量）后一致。
