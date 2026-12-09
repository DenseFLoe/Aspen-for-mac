# Aspen 静态验收器 1.12 候选：原生 PE 指令汇编整件通道

候选树：`.local/20261209-verifier-1.12/native/candidate/`（1.11 树的逐字节副本，仅在 4 个文件上改动）
对照基线：`.local/20261209-verifier-1.12/native/baseline-1.11/`（同一副本，用于复现 `candidate.diff`）
固定验收器：`逐文件逆向重建工具/静态验收/` 未改动（只读执行一次用于交付前后对照）

## 1. 结论

1.11 列出的五条政策门槛（TLS、间接转移、限额、走查预算、异常结尾）在候选里全部按需求实现，并由正例/配对负例覆盖；三件真实原件不再因为这几条被拒，而是推进到通道自身的结构门槛。

真实件仍然拿不到整件通过，原因已不是政策，而是三条可观测的结构事实（见第 5 节实测）：代码节不是连续可解码的指令流、MSVC 的多字节对齐填充无法用助记符表达、可达闭合需要运行期数据流。报告如实把这三条逐址写清，不把待核包装成通过。

## 2. 交付物

| 项 | 路径 |
| --- | --- |
| 候选树 | `.local/20261209-verifier-1.12/native/candidate/` |
| 对 1.11 的 `diff -ruN` | `.local/20261209-verifier-1.12/native/candidate.diff`（2,870 行，4 个文件） |
| 本报告 | `.local/20261209-verifier-1.12/native/report.md` |
| 复跑脚本 | `.local/20261209-verifier-1.12/native/run_all.py`（单测、可选全量对照、真实件回执） |
| 真实件回执脚本 | `.local/20261209-verifier-1.12/native/real_receipts.py` |
| 真实件回执数据 | `.local/20261209-verifier-1.12/native/receipts/<件名>/{preflight,encoding-sample,accounting,item,item-1.11}.json` |

改动文件仅 `README.md`、`native_asm.py`、`test_native_asm.py`、`verify.py`；其余 158 个条目与 1.11 完全一致（`candidate.diff` 只出现这 4 个文件）。

## 3. 改动

版本：`verify.IMPLEMENTATION` 1.11 → `1.12`；原生汇编 profile `native-pe-zig-att-v1` → `native-pe-zig-att-v2`（交付说明里的 `Verification profile` 随之改变，1.11 交付仍按旧值判）。

### 3.1 TLS（需求 1）

`native_asm._tls` 解析 `IMAGE_TLS_DIRECTORY`（x86 24 字节 / x64 40 字节）：

- 目录 VA/Size 全零 → 无 TLS；
- 目录不完整或落在映射数据之外 → `native_asm_unsupported_layout`；
- `AddressOfCallBacks` 为零 → 放行；
- 非零时读取指针数组（上限 1,024 项，遇 0 结束）：数组为空（首项 0）→ 放行，记录 `tls_directory=True, tls_callbacks=0`；数组非空 → `native_asm_tls_callbacks`，finding 带回调数量与首个回调 VA/RVA。

`DIRECTORY_ENTRY_CLR`（索引 14）仍单独拒绝：`native_asm_clr_payload`。

### 3.2 分支与间接转移（需求 2）

控制流模型改为按 iced 的 operands 分类，`_successors`/`_indirect`/`_table_targets`：

| 形态 | 处理 |
| --- | --- |
| 直接 `call`/`jcc`/`jmp rel` | 目标入队，`call`/`jcc` 另有顺序边（同 1.11） |
| x64 `call *disp(%rip)`、x86 `call *disp` | 计算目标 RVA，命中导入表给出的 IAT 槽集合才放行；记录 `import_calls` 与 `dll!symbol`（上限 64 个名） |
| `jmp *disp(%rip)` / `jmp *disp` 指向 IAT 槽 | 视为导入跳板，终止本块（`import_jumps`） |
| `jmp *table(,%寄存器,4\|8)`，基址静态（RIP 相对或绝对） | 有界枚举跳转表：条目为镜像地址（VA 或 RVA，取落在代码内的解释），遇 0 或非代码条目结束，上限 512 项；命中入队（`jump_tables`/`jump_table_targets`） |
| `call`/`jmp *%寄存器` | 拒绝 `native_asm_runtime_dispatch`，reason 写明寄存器名 |
| 基址来自寄存器的内存间接（`call *8(%rax)`） | 拒绝 `native_asm_runtime_dispatch`，写明 "computed from a register" |
| 内存间接但不在 IAT（可变指针槽） | 拒绝 `native_asm_runtime_dispatch`，写明槽 RVA 与站点 RVA |
| 表项无可达代码 / 超过 512 项 | 拒绝 `native_asm_unresolved_table` / `native_asm_unbounded_table` |

IAT 集合由 `_imports` 自行解析导入目录（每个描述符的 `FirstThunk + i*指针宽`），同时解析 `OriginalFirstThunk`（或 `FirstThunk`）的 hint/name 得到 `dll!symbol`；表被截断时记 `import_table_truncated`。

### 3.3 上限与走查预算（需求 3）

`MAX_IMAGE` 64 → 128 MiB，`MAX_CODE` 2 → 16 MiB，`MAX_LINES` 65,536 → 1,048,576，新增并改用 `MAX_SOURCE` 64 MiB（1.11 实际读限是 `coff.MAX_SOURCE` 1 MiB，真实件的 `.s` 远超此值），汇编超时 90 → 300 秒。

预算来源 `walk_budget_v1`：`--walk-limit` → `ASPEN_WALK_LIMIT` → 本通道默认 `DEFAULT_WALK = 2_000_000`。`verify.py item/project` 新增 `--walk-limit`（`walk_budget_v1.cli_value` 校验，非法值直接停止运行），`item()` 新增末位参数 `walk_limit=None`（位置兼容 1.11 调用），CLI 顶层输出新增 `walk_limit` 审计段（与 `verify_v9.py` 的键名一致），`walk_budget_v1.py` 纳入 `verifier_identity()` 指纹。

预算用尽记 `native_asm_walk_budget_exhausted`（inconclusive），metrics 带 `original_walk_limit`、`_source`、`_examined_starts`、`_budget_exhausted=True`；预算非法记 `native_asm_walk_budget_invalid`。任何情况下预算都不会把整件判成 pass。

### 3.4 异常结束后的顺序落入（需求 4）

`int3`/`ud2` 等 `FlowControl.INTERRUPT/EXCEPTION` 视为终止指令，其 `next_ip` 作为**普通顺序边**入队（计入 `exception_end_fallthrough`），不再触发 1.11 的 "unsupported control transfer"。顺序边只在本件代码节范围内生效（走出最后一个代码节即停止），避免把节尾填充误判成越界转移。

同时把 1.11 的"填充"判定从"字节 ∈ {0x90, 0xCC}"放宽为"指令助记符为 NOP 或 INT3"，因为 MSVC 的对齐填充是 `0F 1F …` 多字节 NOP。这条只影响"未可达但可识别为填充"的排除，不放宽任何可达性或字节比对。

### 3.5 覆盖根（需求 5）

保持 1.11：入口点、导出目录中落在代码节的函数、x64 `.pdata` 运行时函数入口（并继续要求函数区间是重建代码的子区间、区间结束落在指令边界上）。未归属代码仍记 `native_asm_code_coverage_incomplete`（带 `first_rva`、`count`），不判通过。

### 3.6 汇编语法（附带，必要）

真实件的指令文本超出 1.11 的白名单与操作数语法（实测被拒的例子：`retl`、`nopw (%rax,%rax)`、`movups 0x…,%xmm0`、`movl %fs:0,%eax`、`lock xaddl %eax,0xc(%rcx)`）。候选改为：

- 助记符：`[a-z][a-z0-9]{0,15}` 的裸词，可选 `lock/rep/repe/repne/repz/repnz/bnd/notrack/data16/addr32/xacquire/xrelease` 前缀；任何以 `.` 开头的伪指令仍被拒绝（1.11 的 `.byte` 负例保持通过）；
- 操作数：允许段覆盖 `%cs:/%ds:/%es:/%fs:/%gs:/%ss:`，其余仍走 `coff.OPERAND`；
- 分支行：本地 `.L` 标签，或静态间接目标（`*disp(%rip)`、`*disp`、`*表(,%reg,scale)`）。

语法放宽不改变证明强度：指令边界数必须与解码数相同、逐条字节必须与原件相同、全文件要求 `rebuilt == original` 且无剩余重定位。

## 4. 测试

### 4.1 单元测试

```text
cd .local/20261209-verifier-1.12/native/candidate
"C:/Users/Administrator/AppData/Local/Programs/Python/Python312/python.exe" -B -X utf8 -m unittest -v test_native_asm
```

结果：**16 个测试全部通过，0 失败**（20.1 s）。其中 1.11 的两个用例原样保留（`NativeProofTest`），新增 14 个：

| 用例 | 覆盖 |
| --- | --- |
| `test_limits_are_raised_for_real_images` | 需求 3 的四个上限值 |
| `test_tls_directory_with_empty_callback_array_is_accepted` | 正例：ASCGrid 形状（VA 非零、数组为空）→ pass，`tls_callbacks=0` |
| `test_tls_callbacks_are_still_rejected` | 配对负例：数组非空 → `native_asm_tls_callbacks`，`tls_callbacks=1` |
| `test_x64_import_call_is_resolved_against_the_iat` | 正例：`call *disp(%rip)` 指向自建 IAT 槽 → pass，`import_calls=1`，`imports=["KERNEL32.dll!ExitProcess"]` |
| `test_x86_import_call_is_resolved_against_the_iat` | 正例：x86 `call *0x…` 绝对 IAT 槽 → pass |
| `test_indirect_call_through_a_register_is_rejected_by_name` | 配对负例：`call *%rax` → `native_asm_runtime_dispatch`，reason 含 `rax` |
| `test_indirect_call_outside_the_iat_is_rejected` | 配对负例：去掉导入目录后同一调用 → 拒绝 |
| `test_x86_jump_table_is_enumerated` | 正例：`jmp *table(,%eax,4)` 两项表 → pass，`jump_table_targets=2` |
| `test_x86_jump_table_outside_code_is_rejected` | 配对负例：表项不是镜像地址 → `native_asm_unresolved_table` |
| `test_exception_end_continues_into_the_next_instruction` | 正例：`int3` 后的 MOV 经顺序边可达 → pass，`exception_end_fallthrough=1` |
| `test_exception_end_does_not_launder_a_runtime_dispatch` | 配对负例：`int3` 后是 `jmp *%rax` → 仍拒绝 |
| `test_walk_budget_is_configurable_and_its_exhaustion_is_reported` | 默认通过；`walk_limit=3` → 预算用尽（source=cli）；`ASPEN_WALK_LIMIT=2` → source=env；`ASPEN_WALK_LIMIT=0` → `native_asm_walk_budget_invalid` |
| `test_cli_walk_limit_reaches_the_item_command` | 子进程跑 `verify.py item --walk-limit 4`：退出码 2、`walk_limit.instruction_limit=4`、`instruction_limit_source=cli`、`verifier.version=1.12` |
| `test_instruction_prefixes_and_segment_overrides_are_accepted` | 语法：`movl %fs:0,%eax`、`lock xaddl`、`rep movsb` 可交付并通过 |

夹具全部用固定 Zig 0.13.0（`2e44af5b…`）现建：`zig cc -c` + `zig lld-link /dll /nodefaultlib`，TLS 目录、导入目录与跳转表由测试在 PE 里精确落位（新增 `.tlsdir`/`.iatdir`/`.table` 节 + 数据目录指针 + 占位 displacement 回填），不使用任何历史样本名或哈希特调。

### 4.2 全量回归对照

同一命令在两棵树各跑一遍（`-B`，1.11 树只在原地执行测试，不改其源码）：

```text
python -B -X utf8 -m unittest discover -p "test_*.py"
```

| 树 | 用例数 | 失败+错误 |
| --- | --- | --- |
| 1.11（fixed） | 413 | 24（17 failures + 7 errors，环境/依赖相关） |
| 1.12 候选 | 427 | 24（同一组） |

候选未引入任何新的失败用例，两侧失败集合完全一致（`run_all.py --full` 会打印 `introduced_by_candidate: []`）。24 个既有失败与本次改动无关：它们同样在未改动的 1.11 树上失败。

## 5. 真实件回执

原件只读（`sha256sum` 与 2A 主账一致，运行前后各校验一次），交付与回执全部写在 `.local/20261209-verifier-1.12/native/receipts/`。

| 件 | 字节 | 位数 | `verify.py item` 退出码 | finding | 1.11 对同一交付 |
| --- | --- | --- | --- | --- | --- |
| `LPMHandler.dll`（Hydraulics V15.0） | 238,024 | x64 | 2 | `native_asm_code_differs`（rva 0x1000，offset 18，源 49,504 B / 节 181,670 B） | 2 `native_asm_evidence_unverified`：line 18 `nopw` 不在白名单 |
| `CalcExcelAddInATL32.dll` | 244,264 | x86 | 2 | `native_asm_code_differs`（rva 0x1000，offset 33，源 117,006 B / 节 137,868 B） | 2 `native_asm_evidence_unverified`：line 3 `retl` 不在白名单 |
| `ASCGrid.dll` | 1,733,672 | x64 | 2 | `native_asm_code_differs`（rva 0x1000，offset 5，源 21,369 B / 节 1,142,556 B） | 2 `native_asm_unsupported_layout`：TLS 目录非零即拒 |

三件的候选侧关键指标（`receipts/<件>/preflight.json`、`encoding-sample.json`）：

| 指标 | LPMHandler | CalcExcelAddInATL32 | ASCGrid |
| --- | --- | --- | --- |
| 代码节 / 代码字节 | 1 / 181,670 | 1 / 137,868 | 1 / 1,142,556 |
| 覆盖根（入口+导出+运行时函数） | 136（pdata 127） | 6（无 pdata） | 4,154（pdata 4,154） |
| TLS 判定 | 无目录 | 无目录 | **目录存在、数组为空 → 放行**（`callbacks_va=0x18011a8d8`，`callbacks=0`） |
| 导入槽 / 已解析导入符号 | 104 / 100 | 179 / — | 1,182 / — |
| 走查站点（预算 2,000,000） | 25,235 | 2,283 | 192,093 |
| IAT 间接调用 / 导入跳板 | 57 / 77 | 45 / 15 | 6,302 / 502 |
| 有界跳转表 / 命中目标 | 0 / 0 | 1 / 4 | 0 / 0 |
| 异常结尾顺序边 | 0 | 0 | 0 |
| 可达字节 / 覆盖比 | 126,751 / 69.8% | 6,728 / 4.9% | 719,043 / 62.9% |
| 未决站点 / 无效解码站点 | 146 / 0 | 19 / 0 | 2,726 / 2（首处 0x63f4） |
| 编码一致率（64 KiB 窗口，非分支指令） | **100%**（8,882/8,882） | 91.96%（15,341/16,682） | 81.06%（3,432/4,234） |

三件的退出码都是 2（inconclusive），findings 只有一条 `native_asm_code_differs`：交付源能写出的部分与原件逐条一致到第一个不一致字节为止，而那一个字节是三件事之一（见下）。`ASCGrid` 的 TLS 门槛已被跨过——1.11 在这里直接拒绝，候选继续走完布局、导入、汇编与字节比对。

首个不一致字节的性质：

- LPMHandler offset 18 = RVA 0x1012，落在入口函数之后 15 字节对齐 NOP（`66 66 66 66 66 66 2e 0f 1f 84 00 …`）内；
- CalcExcelAddInATL32 offset 33 = RVA 0x1021 的 `movl %esp,%ebp`：MSVC 用 `8B EC`，LLVM 用 `89 E5`；
- ASCGrid offset 5 = RVA 0x1005 的 `xorl %r8d,%r8d`：MSVC 用 `45 33 C0`，LLVM 用 `45 31 C0`。

## 6. 仍未支持项

1. **代码节必须是连续可解码的指令流。** 线性解码在 `.text` 内遇到跳转表/字面量即 `native_asm_instruction_boundaries_unverified`；实测无效指令 LPMHandler 0 处（分段解码）/1 处（整节线性扫查含数据）、CalcExcelAddInATL32 1 处（0x1d994）、ASCGrid 72 处（0x63f4 起）。因此三件的交付源都只能覆盖到首个无效字节：49,662 / 117,140 / 21,492 字节。
2. **多字节对齐填充无法用助记符表达。** MSVC 的 15/13/9 字节 NOP 带冗余前缀（`66 66 66 2E 0F 1F 84 00 …`），GAS/LLVM 只按自己的形态编码；`pushq %rbx` 的冗余 `40` 前缀同理。这是 LPMHandler 的唯一差异来源（该件 8,882 条非分支指令编码 100% 一致）。
3. **寄存器-寄存器形态不同。** MSVC 的 `8B/89`、`33/31`、`3B/39`、`03/01` 选型与 LLVM 相反，反映在 CalcExcelAddInATL32（8.0%）与 ASCGrid（18.9%）上，助记符层面无法指定。
4. **可达闭合仍缺运行期数据流。** MSVC 的 switch 派发是 `movsxd` + `jmp *%rax`，静态不可枚举（ASCGrid 2,726 处未决站点多数属此类）；x86 件没有 `.pdata`，函数入口只能靠调用边发现（CalcExcelAddInATL32 从 6 个根只到 4.9% 代码）。
5. **`calls.csv` 路线的 `fallthrough_at_exception_end`（1.11 实测 20 处）不在本候选范围。** 该诊断属 `native_sites.py`，候选未改动它；本次只在原生汇编整件通道里把异常结尾的顺序边建模正确。

要越过第 1–4 条，需要另一套账本口径（逐单元记账 + 明确的数据区间 + 可复核的填充区间），即 `native_basis_v3.py` 的 L1/L2 两层协议路线，而不是继续放宽本条通道的"连续指令流 + 逐字节相同"。

## 7. 风险

- **判定口径变化需要复评。** 候选放宽了 TLS 空目录、静态间接转移、异常结尾顺序边、NOP/INT3 填充识别与助记符白名单。前四条都有正例/配对负例，但"放宽"本身应由独立评审确认，尤其是 NOP/INT3 填充排除与"未归属代码"的边界（只有判定为 NOP/INT3 且不可达时才排除）。
- **预算与上限提高会放大单件耗时。** 默认 200 万站点、128 MiB 镜像、64 MiB 源码；ASCGrid 的 `preflight` 约 40 s，`item` 的前置（模板/语法/汇编）在真实件上因为源被截断而更快。上限提高后恶意构造的超大件仍受 `MAX_LIMIT=20,000,000` 与各 MAX_* 约束，不会无界运行。
- **指纹随位置变化。** `verifier_identity()` 里 `handoff/assignments/check-native-coverage.py` 通过 `HERE.parents[1]` 解析，候选放在 `.local/.../candidate` 时该文件不可得（`unavailable_files` 有 1 项），因此候选就位后的 `source_tree_sha256` 是 `c175a356…`；用主干的同一 helper 折算后为 `c7a7a3b3…`（1.11 就地为 `c9dc34ef…`）。正式提升到 `逐文件逆向重建工具/静态验收` 时以落地位置的值为准。
- **真实件回执不是通过结论。** 三件都是 inconclusive，只证明"政策门槛已跨过、结构门槛已定位"，不得作为任何一件的验收依据。

## 8. 复跑

```powershell
$root = '.local/20261209-verifier-1.12/native'
$py = 'C:\Users\Administrator\AppData\Local\Programs\Python\Python312\python.exe'
& $py -B -X utf8 "$root/run_all.py"              # 单测 16 项 + 三件真实件回执
& $py -B -X utf8 "$root/run_all.py" --full       # 追加两棵树的 413/427 全量对照
& $py -B -X utf8 "$root/run_all.py" --no-real    # 只跑单测
```

单件手工复跑：

```powershell
& $py -B -X utf8 "$root/candidate/verify.py" item `
  --original 'C:\Program Files\AspenTech\OOMF V15.0\xeq\ASCGrid.dll' `
  --sha256 fc0282a49ae0b213cad4baa8eaa5677d6b9cb8adc3568d1e4b56465914 `
  --delivery "$root/receipts/ASCGrid/delivery" --assembler C:/zig_ascii/zig.exe `
  --product Plus --original-path '[ProgramFiles64Folder]/AspenTech/OOMF V15.0/xeq/ASCGrid.dll'
```

诊断（只报账、不判件，退出码固定 2）：

```powershell
& $py -B -X utf8 "$root/candidate/native_asm.py" preflight --original <原件>
```

## 9. 指纹

| 项 | 值 |
| --- | --- |
| 候选 `IMPLEMENTATION` | `1.12` |
| 候选 `source_tree_sha256`（就位） | `c175a356125138ee5afe67afbb7be1cc4ce308872d0a144d4674424b1e61c827` |
| 候选 `source_tree_sha256`（用主干 helper 折算） | `c7a7a3b3b67ba2c830f462cd6d83b52d7b56d3630cba72d7face8f5e78880811` |
| 1.11 `source_tree_sha256`（就位） | `c9dc34ef05fb3f156d186b33ca5d6690933b1ca6422fc07a6156b91dfeafa9f8` |
| 固定 Zig | `2e44af5bbf7a72ef8cbdae370284687c95d65a19affa469d2ad0364d905b8e84`（0.13.0） |
| 原件 SHA-256 | LPMHandler `a83b662593b5759aba400a5a19b9752a9363325b0057e042260f2629ea14a411`；CalcExcelAddInATL32 `0e34c185b913f409991ad2da2df05edd29cf2b5c50344fc4459cecfc3af238cb`；ASCGrid `fc0282a49ae0b213cad4baa8eaa5677d6b9cb8adc3568d1e4b56465914` |
