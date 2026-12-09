# 20261209-dsh-0900 pppurenist.dll 原生汇编素材准备

范围：只准备 1.11 `native-asm/` 交付格式所需的素材与清单，供 1.12 原生通道使用。
本轮**不做整件裁定**、不写 2A 状态、不改验收器、不跑 `verify.py item`、不上传。

## 原件与产品身份

| 项 | 值 |
| --- | --- |
| 产品 | Plus（Aspen Plus / Aspen Properties，独立 Properties 共用） |
| 原路径 | `[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/pppurenist.dll` |
| 本机路径 | `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pppurenist.dll` |
| 大小 | 3,138,600 B |
| 实测 SHA-256 | `f29671e55a5e8704b947e1e869b362b53f90e418db4eed872824811f905cdf59`（与 2A 台账一致） |

## PE 结构（关键结论）

- PE32+ x64（`0x8664`），6 节，`SizeOfImage` 0x300000，入口 RVA `0x147C`。
- 可执行节只有第 1 项 `.text`：RVA 0x1000，VirtualSize 0x1448（5,192 B），原始 0x1600；节末 440 B 全 0。
- 数据目录：导出（1 个导出 `PUREN_NISTPARAMS` @ RVA 0x1000）、导入 34 项（KERNEL32 15、VCRUNTIME140 6、api-ms-win-crt-runtime 12、atdms 1；IAT 0x3000–0x3130）、x64 异常目录 46 条（`.pdata` 0x228 B）、资源、重定位（16 条，`.rdata` 6 + `.data` 10）、延迟导入、调试、加载配置。
- **无 TLS 目录、无 CLR 目录**，Authenticode 覆盖层 10,280 B。因此 1.11 的布局门（`native_asm._layout`）对 TLS/CLR/节尾填充的条件全部满足。
- 46 条 unwind 记录的起止点全部落在指令边界上（`清单/self-test.json` 的 `F_coverage.unwind_boundaries_on_instruction_ends = true`）。

## 本节指令账（.text，1,491 条 / 5,192 B）

| 分类 | 条数 | 字节 | 占比（字节） |
| --- | --- | --- | --- |
| 已表达且用固定 Zig 汇编后逐字节一致 | 1,123 | 3,908 | 75.3% |
| 已表达、可汇编，但汇编器选码与原件不同（外观等价） | 252 | 656 | 12.6% |
| 1.11 文法/覆盖规则**无法表达**（未回放，只登记） | 116 | 628 | 12.1% |
| 合计 | 1,491 | 5,192 | 100% |

- 直控转移 251 条（74 call / 135 条件跳 / 42 jmp），落在 170 个不同目标。
- 间接转移 70 条：31 条间接 CALL、39 条间接 JMP；其中 65 条经 RIP 相对槽（54 条槽位可解析为具名导入，11 条槽位是带 DIR64 重定位的内部函数指针，全部为槽 0x3140 → RVA 0x2390），5 条为寄存器间接（0x127A `callq *%r9`；0x1DCC、0x1DE4、0x1F25 `callq *%rax`；0x2390 `jmpq *%rax`）。

## 交付内容

| 文件 | 说明 |
| --- | --- |
| `native-asm/section-1.s` | `.text` 的 AT&T 单指令汇编，`.L<RVA>` 本地标签，行尾 `# 0x<RVA>` 注释；无法表达的指令写成 `# BLOCKED` 注释行。无 `.byte` 等回放。 |
| `native-asm/section-1.s.md` | 该源的登记（相对路径 + SHA-256）。 |
| `native-asm/image-without-code.bin` | 与原件同大小，仅把 `0x400..0x1848` 清零。 |
| `native-asm/image-without-code.bin.md` | 该镜像的登记。 |
| `清单/instructions.csv` | 1,491 条逐条：RVA、文件偏移、长度、原始字节、流控、助记符、交付文本、分类、阻塞原因。 |
| `清单/blocked.csv` | 116 条无法表达项，逐条原因。 |
| `清单/encoding-divergence.csv` | 252 条“可表达但选码不同”逐条：原始字节 vs 实测汇编字节。 |
| `清单/indirect-transfers.csv` | 70 条间接转移：RVA、类型、槽位 RVA、目标身份（具名导入 / 内部指针 / 寄存器）。 |
| `清单/unwind-functions.csv` | 46 条运行时函数区间。 |
| `清单/layout.json` | 节表、数据目录、根集、覆盖层等布局事实。 |
| `清单/summary.json` | 上述计数的机器可读汇总。 |
| `清单/self-test.json` | A–F 自测结果（见下）。 |
| `工具/gen_native_asm.py` | 素材生成器（只读原件；可复跑）。 |
| `工具/selftest.py` | 自测脚本（并行调用固定 Zig，逐条比对）。 |

`工具/` 仅为本阶段复跑用；若下游把本目录当作正式交付，`工具/` 与 `清单/` 必须移到交付目录之外。

## 自测（固定 Zig 0.13.0 `C:\zig_ascii\zig.exe`，SHA-256 `2e44af5b…b8e84`，与 `coff.ZIG_SHA256` 一致）

| 项 | 结果 |
| --- | --- |
| A 文法 | 验收器自带 `native_asm._source()` 接受 1,375 行，无回放伪指令，170 个标签，116 条 `# BLOCKED` 注释 |
| B 非分支逐条 | 874 / 1,124 逐字节一致，250 条不一致，0 条汇编报错 |
| C 分支逐条（`.zero` 垫片复现原始相对位移） | 249 / 251 逐字节一致，2 条不一致（原件 `E9 rel32`，汇编器选 `EB rel8`），0 条报错 |
| D 整份 `.s` 单独汇编 | 4,548 B，比已表达字节数 4,564 B 少 16 B（2 条 jmp 各 −3，10 条冗余 `0x40` REX 各 −1） |
| E 镜像 | 大小相同、可执行范围全零、前后字节完全一致 |
| F 覆盖 | 46 个根；只走直接边可达 1,049 条，442 条（50 段）不可达；`native_asm._coverage` 会在首个间接转移处报 `unsupported control transfer` |

复跑：

```powershell
python -B -X utf8 <本目录>/工具/gen_native_asm.py
python -B -X utf8 <本目录>/工具/selftest.py     # 约 50 s，重写 清单/self-test.json
```

## 缺口（供 1.12）

1. **间接转移 70 条（404 B）**：文法 `BRANCH` 要求分支操作数是本地标签，`callq/jmpq *0x…(%rip)` 与 `*%reg` 一律被拒；`_coverage` 也拒绝任何非直接转移，并在首个间接转移处终止。65 条有静态依据（54 条 IAT 具名导入、11 条带 DIR64 的只读内部指针，正好对应验收器已有的 `iat` / `readonly_slot` 依据类），5 条寄存器间接无静态依据。
2. **指令形式 46 条（224 B）**：助记符表缺 `leal(8) btl(7) nopw(5) cpuid(5) int(3) cmoveq(2) seteb(2) xchgq(2) btq(2) btrq(2) sbbl(1) cmovnew(1) setbeb(1) setab(1) xgetbv(1)`；`lock cmpxchgq` 1 条需前缀支持；`%gs:0x30` 段覆盖 2 条需操作数文法支持。均为确定性扩充。
3. **选码差异 252 条（656 B）**：AT&T 文本无法选定 MSVC 的“load form”操作码，也无法要求长跳。分类：
   `MOV r,r/m → MOV r/m,r` 99 条 / 269 B；`XOR` 56 / 117 B；`CMP` 31 / 90 B；`SUB` 29 / 87 B；`MOV r8` 9 / 20 B；`ADD` 7 / 19 B；`AND` 6 / 15 B；`OR` 3 / 9 B；原件 push 上的冗余 `0x40` REX 10 / 20 B；`JMP rel32 → rel8` 2 / 10 B。
   这一类**不是文法放宽就能解决**：固定 Zig（LLVM as）对同一 AT&T 语句只有一种选码，无法表达 8B/89、31/33、E9/EB 的选择。
4. **可达性**：即使接受间接转移，仍有 442 条指令只能经间接边到达，`_coverage` 的“从根出发密铺”判据需要允许间接边作为遍历边并附依据。

## 1.12 可行性判断

- 本件在 `native-pe-zig-att-v1` 下**整件通过不可行**：第 3 类（656 B，12.6%）是字节相等判据与文本汇编器能力之间的硬冲突，与 1、2、4 类不同，不是登记或扩充文法能消除的。
- 若要为本件找出路，1.12 需在下列三种里择一并形成负例：
  1. 增加“选码指定”能力（例如受控的助记符变体或汇编包装层），使 load/store 形式可选；
  2. 对原生节改判“指令身份等价 + 允许差异类表”，而不是整节逐字节相等；
  3. 为这类 MSVC x64 件指定其它整件依据（本件是纯原生 DLL，无托管/COFF 备用依据）。
- 第 1、2、4 类的工程量确定且不大（文法 + 覆盖遍历 + 依据绑定），可在 1.12 内完成；第 3 类需要先定判据政策。

## 具名字段草案（**不要**当成交付根 `<原文件名>.md` 使用）

本阶段目录不是正式交付，下列字段仅记录当前事实，其中 `Static gaps` 不为 `none`，因此**不可**作为通过依据：

```text
Product: Plus
Original path: [ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/pppurenist.dll
Original SHA-256: f29671e55a5e8704b947e1e869b362b53f90e418db4eed872824811f905cdf59
Verification profile: native-pe-zig-att-v1
Scope: whole-pe-static
Evidence: native_pe_instruction_reassembly_and_coverage
Static gaps: 70 indirect transfers, 46 unsupported instruction forms, 252 encoding-selection
  divergences (656 B), 442 instructions reachable only through indirect edges
```

## 约束遵守

- 未回写 2A，未改验收器，未动他件，未上传，未删除既有材料。
- 既有 6 个阶段成果目录未改动；本目录为新增。
- 资产目录（`.local/property-database/` 等）未触碰。
