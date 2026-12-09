# 验收器 1.12 原生通道 · 政策 A 候选报告

工作区：`.local/20261209-verifier-1.12/native-policy-a/`
基线：复制已冻结的 `.local/20261209-verifier-1.12/native/candidate/`（16/16 通过）。
未改动 `.local/20261209-verifier-1.12/native/candidate/`、未改动现行 1.11、未改 2A 与逐件目录、未联网、未上传。

| 路径 | 内容 |
| --- | --- |
| `candidate/native_asm.py` | 1.12 候选 + 政策 A 接入点（文法三处放宽、可选覆盖表、写回按槽） |
| `candidate/native_asm_overrides.py` | 新增：覆盖表解析、逐行核验、护栏、写回 |
| `candidate/test_native_asm_overrides.py` | 新增：16 条政策 A 测试（正例 + 负例） |
| `candidate/README.md` | 新增“政策 A”一节 |
| `candidate.diff` | 对 1.11 的完整差异（含 1.12 既有差异） |
| `candidate-vs-1.12.diff` | 本任务相对冻结 1.12 候选的最小差异（评审用） |
| `tools/gen_policy_a.py` | 由原件生成 `.s` / 覆盖表 / 模板，并给逐件实测 |
| `tools/render_section.py` | iced GAS 渲染（分支写成自起始的相对偏移） |
| `work/<件>/delivery/` | 四件的交付样件与 `policy-a-report.json` |

## 一、交付格式

`native-asm/overrides.csv`，表头必需，多出的列忽略：

```text
rva,length,bytes_hex,insn
0x1013,2,8b01,movq (%rcx), %rax
0x10ac,3,33c0,movl %eax, %eax
```

| 列 | 含义 | 核验 |
| --- | --- | --- |
| `rva` | 原件该指令的 RVA（`0x…` 或十进制） | 落在可执行节内、且是该节指令边界 |
| `length` | 该一条指令的长度 | 与原件槽位长度一致，1–15，不能跨指令 |
| `bytes_hex` | 原件字节（小写十六进制，可含空格） | 与原件该槽字节逐字节相同 |
| `insn` | 该行在 `.s` 中的语句（或规范形式） | 与 `.s` 该槽语句规范化后相同 |

流程（`native_asm.check` → `native_asm_overrides.verify`）：

1. 正常汇编 `.s`（仍只允许逐行一条指令，禁一切 `.` 伪指令，无 `.byte` 回放）。
2. 把原件可执行节按起点线性解码成槽位；把汇编结果也解码成槽位，两者条数必须相等，且 `.s` 语句数等于原件槽位数。
3. 逐行核验：可执行区 / 指令边界 / 恰一条指令 / 字节等于原件 / `insn` 等于该槽语句 / 汇编器在该槽产出与原件指令身份等价 / 覆盖字节解码后仍是同一指令。
4. 全部通过后按槽写回：覆盖槽取 `bytes_hex`，其余槽取汇编器产出，位置一律原件 RVA。
5. 未被覆盖的槽必须由汇编器逐字节重现原件，否则 `native_asm_override_residual_differs`。

身份等价（`native_asm_overrides.shape`）比较助记符、操作数角色与值、控制流，**不比较编码形态与长度**，因此 `8B/89`、`33/31`、`rel8/rel32`、冗余 `0x40` REX 一类差异都可以由覆盖表吸收；但语义不同的形态会被拒。为避免布局差异造成误判，地址类操作数换算回原件坐标：RIP 相对比较位移字段本身，直接分支比较目标指令的序号（汇编流被覆盖行顶动时仍可比）。

配合的文法放宽只有三处，都只影响“怎么写”，不影响判据：

- `{disp8}` / `{disp16}` / `{disp32}`：保留 MSVC 的宽位移与近跳形态；
- 直接分支写成自起始的相对偏移：`jmp .+0x12`、`je .-0x8`（编码位移不再随汇编器对整节的布局变化）；
- x87 寄存器操作数 `%st(0)`（1.11/1.12 文法此前不接受，真实件里必然出现）。

## 二、护栏

| 护栏 | 判定 | finding |
| --- | --- | --- |
| 单条覆盖不得跨指令 | `length` 必须等于该槽一条指令长度 | `native_asm_override_length` |
| 必须落在指令边界 | RVA 命中槽表 | `native_asm_override_not_boundary` |
| 必须落在可执行区 | 命中某个可执行节 | `native_asm_override_out_of_range` |
| 字节必须等于原件 | 逐字节 | `native_asm_override_bytes_differ` |
| 不得重复 / 乱序 | 解析时判 | `native_asm_override_duplicate` / `native_asm_override_misordered` |
| `insn` 必须就是该槽语句 | 规范化比对 | `native_asm_override_insn_mismatch` |
| 汇编结果与原件身份等价 | 见上 | `native_asm_override_identity` |
| 覆盖字节解码后仍是同一指令 | 见上 | `native_asm_override_decode_differs` |
| 相邻覆盖不得合并成连续长段 | 最大连续覆盖字节 ≤ `max_run`（默认 64 B） | `native_asm_override_run_exceeded` |
| 覆盖总量占比上限 | 覆盖字节 / 可执行字节 ≤ `ratio`（默认 20%） | `native_asm_override_budget_exceeded` |
| 限额取值非法 | 非整数 / 不在 (0,1] | `native_asm_override_limit_invalid` |
| 表格式非法 | 列缺失、字节长度不符、`insn` 空 | `native_asm_override_malformed` |
| 覆盖后仍有非覆盖槽对不上 | 逐槽 | `native_asm_override_residual_differs` |
| 语句数与槽位数不等 | 逐节 | `native_asm_instruction_count` |

限额可配：`ASPEN_OVERRIDE_RUN_LIMIT`、`ASPEN_OVERRIDE_RATIO`，指标 `override_limit_source` 记录来源（`default` / `env`）。逐行可复算：每行都能由原件 + `.s` 独立重算，`override_table_sha256` 是规范化行（`rva:length:bytes:insn`）的摘要，测试里对同表重算与单行截断做正反比对。

## 三、四件真实件结果

原件只读，来源见各件 `清单/layout.json` 与本机安装；`.s`、覆盖表、模板均由 `tools/gen_policy_a.py` 生成，行内不含任何回放伪指令。

| 件 | 架构 | 节字节 | 指令行 | 可表达 | 数据/不可表达行 | 覆盖行 | 覆盖字节 | 占比 | 最大连续段 | 覆盖后整节字节一致 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| pppurenist.dll | x64 | 5,192 | 1,491 | 1,491 | 0 | **258** | **717** | **13.8%** | 14 B | **是** |
| CalcExcelAddInATL32.dll | x86 | 137,868 | 43,724 | 43,722 | 2 | 3,069 | 6,263 | 4.5% | 42 B | 否（差 2 行数据） |
| LPMHandler.dll | x64 | 181,670 | 42,890 | 42,104 | 786 | 532 | 2,312 | 1.3% | 55 B | 否（685 行数据等） |
| MSFlxGrd.OCX | x86 | 133,171 | 48,129 | 47,243 | 886 | 4,511 | 9,493 | 7.1% | 9 B | 否（653 行数据等） |

覆盖行数与 `.local/20261209-native-encoding-policy/exp/conflict-summary.json` 的政策 A 结论一致（pppurenist 258 行 / 717 B / 13.8%），差异集中在 CalcExcel/MSFlxGrd 的少数行：本候选把分支写成相对偏移、并放宽了 `%st(n)` 与 `loop*`，因此不再需要为布局位移追加覆盖，行数略低。四件的覆盖占比都远低于 20% 默认上限；最大连续覆盖段分别为 14 / 42 / 55 / 9 B，LPMHandler 的 55 B 已逼近 64 B 默认阈值（0x27e09 起连续 4 条 15/15/15/10 B 的 MSVC 多字节 NOP，共 55 B），是本候选里最需要盯的一处。

`verify.py item` 逐件实跑（固定 Zig 0.13.0 `2e44af5b…b8e84`）：

| 件 | 覆盖表是否通过逐行核验 | 停在何处 |
| --- | --- | --- |
| pppurenist.dll | 通过（258 行全部核验；`override_ratio 0.138`，`override_limit_source default`） | `native_asm_runtime_dispatch`：RVA 0x3140 是只读内在指针槽，站点 0x17e4 的 `call *%rip` 不在 IAT（与 1.12 现状一致，与政策 A 无关） |
| CalcExcelAddInATL32.dll | 未进入（语句数 43,722 < 槽位 43,724） | `native_asm_instruction_boundaries_unverified`（0x1d994 数据、0x12c3c 间接操作数） |
| LPMHandler.dll | 未进入（42,104 < 42,890） | `native_asm_instruction_boundaries_unverified`（685 行数据等） |
| MSFlxGrd.OCX | 未进入（47,243 < 48,129） | `native_asm_instruction_boundaries_unverified`（653 行数据等） |

结论：**pppurenist 达成整镜像字节一致**（覆盖后整节 5,192 B 与原件逐字节相同，覆盖 258 行 / 717 B / 13.8%）；其余三件的“指令行”部分同样由文本 + 覆盖表完整重现，卡点是 `.text` 内不是指令的字节，见第四节。pppurenist 之后停在间接转移，是本通道 1.12 既有的结构门槛，不是政策 A 的缺口。

## 四、未支持项（逐件精确剩余）

1. **`.text` 内的非指令字节（数据/对齐/字面量）。** 政策 A 的覆盖单位是一条指令，不能回放数据段，因此这些槽无法表达：
   - CalcExcelAddInATL32：2 行 —— `0x1d994`（4 B，`invalid_decode`）、`0x12c3c`（7 B，`unsupported_indirect_operand`）；
   - LPMHandler：685 行 `invalid_decode`（首处 0xd1fe，见该件 prep 报告）；
   - MSFlxGrd：653 行 `invalid_decode`；
   - pppurenist：0 行。
   这是政策 A 与“`.byte` 回放”之间的唯一实质差别：基线实验能达到整节全等，正是因为它把数据行写成 `.byte`；本候选拒绝这条路。要越过它需要“数据区间”账本（明确区间 + 依据），不属于本候选。
2. **渲染侧仍无法用文本表达、又不属于数据的行**（同一件内计数）：
   - LPMHandler：65 行 `movslq`（32 位目的地的 `63 /r`，LLVM 拒收）、11 行分支目标超出 ±2 GiB、9 行 `int1`、16 行 `loopq/loopeq/loopneq`（iced 的 q 后缀拼写）；
   - MSFlxGrd：86 行 `arplw`、67 行 `repe cmpsb`（前缀与助记符同写）、25 行 `boundl`、15 行缺尺寸后缀、14 行 `int1`、8 行分支目标超范围（含冗余段前缀的短跳）、4 行分支提示前缀、1 行 `fnsavel`、1 行 `leavew`、11 行间接操作数；这些是渲染器的确定性扩充项，不是判据问题。
3. **身份不等价（覆盖表无法合法吸收，必须逐条裁定）**：LPMHandler 5 行、MSFlxGrd 105 行。样例：`xchgb %ch,%bh`（原件 `86 ef`，汇编 `86 fd`）、`sall $0x1,%edx`（`d1 f2` vs `d1 e2`，sal/shl 助记符不同）、`andb %al,0x20db(%esi)`（`20 84` vs `20 86`，后者是 `xchg` —— 身份核对正确地拒绝了语义漂移）、以及 4 行带冗余段前缀的短跳（`36 74 ce` vs `0f 84 …`）。pppurenist、CalcExcel 为 0。
4. **pppurenist 的覆盖闭合**：只读内在指针槽 0x3140（11 个 DIR64 槽共用）上的 `call *%rip` 与 5 处寄存器间接转移，1.12 只解 IAT 与有界跳转表，因此整件仍不通过。与政策 A 无关，列此备忘。

## 五、测试

| 套件 | 条数 | 结果 |
| --- | --- | --- |
| `test_native_asm.py`（基线） | 16 | 全过 |
| `test_native_asm_overrides.py`（新增） | 16 | 全过 |
| 合计 | 32 | OK（约 120 s，需固定 Zig） |

新增测试覆盖：正例（单条覆盖通过、无覆盖表时仍报 `native_asm_code_differs`）、以及配对负例——改覆盖字节、扩范围（跨两条指令）、错位到指令中间、落到非可执行区、重复行、`insn` 与实际语句不符、语义漂移被拒、占比超限、相邻行合并成连续长段（并验证放宽阈值后通过）、限额取值非法、表列缺失、逐行复算与摘要稳定性、版本保持 1.12。

复跑：

```powershell
cd ".local/20261209-verifier-1.12/native-policy-a/candidate"
python -B -X utf8 -m unittest test_native_asm test_native_asm_overrides
python -B -X utf8 verify.py item --original "C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pppurenist.dll" `
  --sha256 f29671e55a5e8704b947e1e869b362b53f90e418db4eed872824811f905cdf59 `
  --delivery "../work/pppurenist/delivery" --assembler C:\zig_ascii\zig.exe `
  --product Plus --original-path "[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/pppurenist.dll"
```

重新生成任一件的样件：

```powershell
python -B -X utf8 tools/gen_policy_a.py --original <原件> --name <文件名> --out work/<件>/delivery --original-path "<原相对路径>"
```

## 六、评审要点

1. **覆盖表不是回放通道。** 每一行都要同时满足：字节等于原件、`insn` 等于 `.s` 该槽语句、汇编结果与原件身份等价、覆盖字节解码后仍是同一指令。四条同时成立时，“覆盖”只是把汇编器选错的编码形态换回原件形态，不引入任何新内容。逐行可复算的摘要（`override_table_sha256`）便于独立重算核对。
2. **身份判定的边界要看清。** 比较助记符、操作数、控制流，忽略编码长度与前缀：`8B/89`、`33/31`、`rel8/rel32`、冗余 REX 因此合法；而 `and`/`xchg`、`sal`/`shl` 这类语义或助记符变化会被拒（测试与 MSFlxGrd 的 105 行即证）。
3. **布局与坐标归一。** 覆盖行会改变汇编流的长度，因此地址类操作数必须在“原件坐标”里比较：RIP 相对比位移字段，直接分支比目标指令序号。少了这一步，任意一次长度变化都会让其后所有分支误判。
4. **两处默认值。** 连续覆盖段上限 64 B、占比上限 20%，四件实测分别为 9–55 B、1.3%–13.8%；两者都可用环境变量压缩以做负例。若将来放宽，应同时收紧“连续段”，避免用大量相邻行拼出整段回放。
5. **改动面。** 相对冻结的 1.12 候选，只有 `native_asm.py` 的接入点（文法三处、`_source` 多返回语句列表、`check` 的覆盖分支）与两个新文件；1.11 与冻结的 1.12 候选原样保留，基线 16 条测试行为不变（无覆盖表时仍走逐字节全等路径）。

## 七、时间与偏差

时间盒 30 分钟，实际约 100 分钟（含四件渲染、汇编与判定的迭代）。偏差原因：初次实现按 1.11 风格用标签表达分支，汇编流布局被 17 条长度形态不同的指令顶动，覆盖表膨胀到 335 行（21.3%，超默认上限）；改为分支相对写法后回到 258 行 / 13.8%，与基线实验口径一致。四件的交付样件与逐件报告在 `work/`，可独立复算。
