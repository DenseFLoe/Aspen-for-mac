# 20261209-dsh-0900 apvcom.dll 原生汇编素材准备

范围：只为 1.11 `native-asm/`（profile `native-pe-zig-att-v1`）交付格式准备素材与清单，供 1.12 原生通道（含逐指令覆盖的选码政策 A）使用。
本轮**不做整件裁定**、不写 2A 台账、不改验收器、未跑 `verify.py item`、不上传、未动他件。

## 原件与产品身份

| 项 | 值 |
| --- | --- |
| 产品 | Plus（Aspen Plus / Aspen Properties，`Engine\Xeq` 下的 COM 自动化代理） |
| 原路径 | `[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/apvcom.dll` |
| 本机路径 | `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\apvcom.dll` |
| 大小 | 326,184 B |
| 实测 SHA-256 | `85640548e6d11c29f727af9799e8b5d7a8806626d5f0d01377f8bdbc9998b8b9`（与 2A 第 111 行逐字一致） |
| 2A 状态（只读核对） | `静态验收未通过`，交付目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/apvcom.dll` |

## PE 结构（本机实测）

- PE32+ / AMD64（`0x8664`），6 节，ImageBase `0x180000000`，SizeOfImage 0x50000，入口 RVA `0x25754`。
- 可执行节只有第 1 项 `.text`：RVA 0x1000，VirtualSize 0x27CC4（163,012 B），文件偏移 0x400，SizeOfRawData 0x27E00，节末 316 B 全 0。
- 数据目录：导出（0x38F20/324，2 个代码导出）、导入（0x39064/300）、资源（0x40000/58,104）、x64 异常目录（0x3D000/11,904 = 992 条运行时函数）、**安全目录 0x4D200/10,280（Authenticode 覆盖层）**、重定位（0x4F000/1,680）、调试（0x2F0D0/84）、加载配置（0x2EF90/320）、**延迟导入（0x367E0/64）**。
- **无 TLS 目录（第 9 项空）、无 CLR 目录（第 14 项空）**，因此 1.11 `native_asm._layout` 的 TLS/CLR 门通过；节末填充全 0，代码节 VirtualSize ≤ SizeOfRawData，门也通过。`_layout` 实测返回：1 个可执行节、994 个根（入口 1 + 代码导出 2 + 992 条 unwind 起点，去重 1 处）、992 条 unwind 区间。

## 本节指令账（`.text`，163,012 B）

整节线性解码 53,740 个位置：可解码指令 53,724 条，另 16 段（39 B）被 iced 判为非法/非指令字节（`清单/non-instruction-bytes.csv`，集中在 0x5540、0x108EC–0x10915、0x10FC0–0x10FDD、0x2307C/0x2308C，属节内嵌数据）。

| 分类（1.11 文法） | 条数 | 字节 | 占代码字节 |
| --- | ---: | ---: | ---: |
| 已表达为单条 AT&T 指令（进入 `section-1.s`） | 50,866 | 148,712 | 91.24% |
| 1.11 文法无法表达（`# BLOCKED` 注释行，逐条登记） | 2,858 | 14,261 | 8.75% |
| 非指令字节（不可解码，登记为 `non_instruction_bytes`） | 16 | 39 | 0.02% |
| 合计 | 53,740 | 163,012 | 100% |

无法表达的 2,858 条按原因分：间接转移 2,148 条 / 11,309 B；缺助记符 690 条 / 2,832 B（52 个不同助记符，前几名 `nopw` 97、`xorps` 75、`leal` 70、`seteb` 59、`cmovbq` 40、`movsbl` 40）；`lock` 前缀助记符 14 条 / 86 B（`lock xaddl` 8、`lock cmpxchgq` 5、`lock orl` 1）；段覆盖操作数 4 条 / 30 B；**分支目标不在指令边界 2 条 / 4 B**（0x108A4→0x108AE、0x10FAC→0x10FBB）。

## 直控与间接转移

- 直接分支 6,410 条（call / jcc / jmp），落在 3,883 个不同目标，全部写成 `.L<RVA>` 本地标签。
- 间接转移 2,148 条，逐条见 `清单/indirect-transfers.csv`：

| 形式 | 条数 | 说明 |
| --- | ---: | --- |
| `call/jmp *disp(%rip)` | 1,621 | 其中 1,246 条槽位是具名导入（IAT），375 条槽位值是镜像内代码指针（内部跳板/函数指针） |
| `call/jmp *disp(%reg)` | 456 | C++ 成员/虚表式调用，操作数只有对象基址寄存器，静态无唯一目标 |
| `call/jmp *%reg` | 71 | 纯寄存器间接（分派器或尾调用） |
| 带索引的跳转表 | 6 | `mov r32, [table+idx*4]` + `jmp *%reg`（0x540C、0x6FFD、0x1026E、0x10A83、0x22DE2、0x23A44 的装载点） |

与上一轮 `calls.csv` 的 1,811 条同源：上一轮只统计“可执行区内被登记为间接转移”的站点，本轮按整节线性解码统计 2,148 条（差 337 条落在不可达/数据区）。

## 覆盖账（逐指令可达性）

| 口径 | 条数 | 字节 | 占代码字节 |
| --- | ---: | ---: | ---: |
| 994 个根 + 直接边（1.11 `_coverage` 的走法，间接 CALL 视作返回） | 36,781 | 133,990 | **82.20%** |
| 再加可解析槽位边（375 条内部指针槽 + 具名导入槽，实际用上 238 条边） | 37,037 | 135,526 | 83.14% |
| 仍不可达 | 16,703 | 27,486 | 16.86% |

- 不可达 27,486 B 的构成：填充（`nop`/`int3`）12,287 B、`jmp *slot` 桩 1,902 B、其它代码或数据 13,297 B（后者主要是 `callq *disp(%rax)` 之后的 switch/分派分支块与节内嵌数据）。
- **36,781 与上一轮 `native-functions.csv` 的 `root_connected = 36,781` 完全一致**，可作为两端独立实现互证；同样 `original_reachable_unlisted_sites = 0` 与本轮“直接边全部落在指令边界”的观察一致。
- 992 条 unwind 起点全部落在指令边界；**2 条 unwind 终点不在线性解码边界**（0x557B、0x2309C）。1.11 `native_asm.check` 的 `native_asm_unwind_boundary_unverified` 门会因此拒绝本件，这与选码政策无关。

## 选码账（政策 A：文本 + 单条字节覆写）

两套文法各做一次“整节汇编→逐条对位→钉住差异→再汇编”，直到整节逐字节相等（`清单/policy-*.json`、`清单/policy-*.sites.csv`，复跑命令见下）。

| 口径 | 文本可汇编 | 需单条字节 | 文法不可表达 | `{disp}` 令牌 | 整节字节相等 |
| --- | ---: | ---: | ---: | --- | --- |
| 1.11 文法（= 交付的 `section-1.s`） | 43,690 条 / 128,181 B（78.63%） | **7,176 条 / 20,531 B（12.60%）** | 2,874 条 / 14,300 B | 无 | 是（钉 7,176 点后） |
| 1.12 候选文法（`render_v2`，含 `{disp8}/{disp32}`、前缀词、段覆盖、绝对内存、间接 `*`） | 46,703 条 / 143,276 B（87.89%） | **7,019 条 / 19,693 B（12.08%）** | 18 条 / 43 B | 已用 | 是（钉 7,019 点后） |

政策 A 的覆写点分桶（1.12 候选文法，即 1.12 实际要用的数）：

| 桶 | 条数 | 字节 | 机制 |
| --- | ---: | ---: | --- |
| opcode-form | 6,672 | 18,408 | MSVC 的 load 形式：`8B→89`、`33→31`、`3B→39`、`2B→29`、`03→01` 等，文本不可指定 |
| prefix | 347 | 1,285 | 冗余 REX（`40`/`41`/`49`）、`66`/`F2`/`F3` 前缀保留与顺序，文本不可指定 |
| displacement | 0 | 0 | 全部由 `{disp8}/{disp32}` 消掉 |
| length | 0 | 0 | 同上（含多字节 nop 填充与 rel32 分支） |

同一分桶在 1.11 文法下：opcode-form 6,669 条 / 18,401 B、displacement 238 条 / 1,471 B、prefix 231 条 / 466 B、length 38 条 / 193 B。**`{disp8}/{disp32}` 令牌对本件只值 1,664 B（1.0% 代码字节），远低于 LPMHandler（约 6.4 KB）** —— 本件是 MSVC 已经尽量用最小位移的构建；本件成本几乎全在 load 形式的 opcode 选择（占覆写字节 93.5%）。

覆写点的空间分布（用可达性口径切）：可达代码内 17,362 B（占覆写字节 88.2%，占可达 133,990 B 的 13.0%），不可达区/嵌数据内 2,331 B（11.8%）。即**本件的政策 A 覆写密度落在研究里 pppurenist（13.8%）一档，而不是 LPMHandler（2.1%）一档**。

`清单/policy-v2.json` 另记录 1 条汇编器拒绝行（0x10F94，`invalid operand for instruction`，3 B）：这是文法/渲染器缺陷，不是选码问题，1.12 需按助记符逐个修。

## 自测（固定 Zig 0.13.0 `C:\zig_ascii\zig.exe`，SHA-256 `2e44af5b…b8e84`，`x86_64-windows-gnu`）

`清单/self-test.json`：

| 项 | 结果 |
| --- | --- |
| A 文法 | `native_asm._source()` 接受 50,866 行、3,883 标签、2,874 条 `# BLOCKED` 注释；无任何回放伪指令。行数 57,631 ≤ 65,536（过）；源字节 2,972,103 > `coff.MAX_SOURCE` 1,048,576（**不过**，2.83 倍） |
| B 交付 `.s` 整汇编 | 一次通过、0 报错：50,866 条 → 147,480 B；比可表达字节 148,712 B 少 1,232 B（分支放宽、冗余 REX 归零） |
| C 镜像 | 大小 326,184 B 相同、`0x400..0x280C4` 全零、前后字节一致；`cbd976a5…` |
| D 覆盖 | 见上“覆盖账”；994 根，直接边 36,781 条 / 82.20% 字节 |
| E 选码 | 见上“选码账”；两套文法均收敛到整节逐字节相等 |

复跑（每项 < 6 min）：

```powershell
$py = "C:\Users\Administrator\AppData\Local\Programs\Python\Python312\python.exe"
Set-Location "C:\Users\Administrator\Desktop\Aspen 逆向"
& $py -B -X utf8 "逐文件逆向成果（2A）\apvcom.dll\逆向成果\阶段成果\20261209-dsh-0900-native-asm-prep\工具\gen_native_asm.py"
& $py -B -X utf8 "逐文件逆向成果（2A）\apvcom.dll\逆向成果\阶段成果\20261209-dsh-0900-native-asm-prep\工具\policy_check.py" --grammar v11 --out "逐文件逆向成果（2A）\apvcom.dll\逆向成果\阶段成果\20261209-dsh-0900-native-asm-prep\清单\policy-v11.json"
& $py -B -X utf8 "逐文件逆向成果（2A）\apvcom.dll\逆向成果\阶段成果\20261209-dsh-0900-native-asm-prep\工具\policy_check.py" --grammar v2  --out "逐文件逆向成果（2A）\apvcom.dll\逆向成果\阶段成果\20261209-dsh-0900-native-asm-prep\清单\policy-v2.json"
& $py -B -X utf8 "逐文件逆向成果（2A）\apvcom.dll\逆向成果\阶段成果\20261209-dsh-0900-native-asm-prep\工具\selftest.py"
```

## 交付内容

| 文件 | 说明 |
| --- | --- |
| `native-asm/section-1.s` | `.text` 的 AT&T 单指令汇编，`.L<RVA>` 本地标签，行尾 `# 0x<RVA>`；无法表达项写 `# BLOCKED` 注释行；无回放。2,972,103 B |
| `native-asm/section-1.s.md` | 该源的登记（相对路径 + SHA-256） |
| `native-asm/image-without-code.bin` | 与原件同大小，仅把 `0x400..0x280C4` 清零 |
| `native-asm/image-without-code.bin.md` | 该镜像的登记 |
| `清单/instructions.csv` | 53,740 个位置逐条：RVA、文件偏移、长度、原始字节、流控、助记符、交付文本、分类、原因 |
| `清单/blocked.csv` | 2,858 条无法表达项，逐条原因 |
| `清单/non-instruction-bytes.csv` | 16 段 / 39 B 非指令字节 |
| `清单/indirect-transfers.csv` | 2,148 条间接转移：RVA、类型、操作数形式、槽位 RVA、目标身份 |
| `清单/unwind-functions.csv` | 992 条运行时函数区间 |
| `清单/layout.json` | 节表、数据目录、导出、根集、覆盖层等布局事实 |
| `清单/summary.json` | 计数的机器可读汇总 |
| `清单/self-test.json` | A–E 自测结果 |
| `清单/policy-v11.json` / `.sites.csv` | 1.11 文法的整节往返与逐点覆写清单 |
| `清单/policy-v2.json` / `.sites.csv` | 1.12 候选文法的整节往返与逐点覆写清单 |
| `工具/gen_native_asm.py` | 素材生成器（只读原件，可复跑） |
| `工具/policy_check.py` | 两套文法的整节往返与政策 A 覆写点测量 |
| `工具/selftest.py` | A–E 自测脚本 |
| `工具/render_v2.py` | 1.12 候选文法 renderer（取自本轮 `native-encoding-policy/exp/`，未改动） |

`工具/` 只为本阶段复跑；若下游把本目录升格为正式交付，`工具/` 与 `清单/` 必须移到交付目录之外，交付根只留 `apvcom.dll.md` 与 `native-asm/`。

本阶段证据集指纹（`native-asm/` + `清单/` 全部 16 个文件，相对 POSIX 名→SHA-256 排序紧凑 JSON 的 SHA-256，`json.dumps(sort_keys=True, ensure_ascii=False, separators=(",",":"))` + UTF-8，与 `verify.py:140` 同法）：`241f7b566c1f7a96e3d9778ad7b0ff370b4dfed518c61a9502e9983e7aaee74b`；若只算 4 个 `native-asm/` 输入（升格为正式交付时的输入集）：`e431a953f2d68516b48a652d3e0e9ed37a6a5ef1e13b3b9fe16821acc0856dc6`。

## 缺口（供 1.12）

1. **源码读取上限**：`section-1.s` 2,972,103 B 是 `coff.MAX_SOURCE`（1 MiB）的 2.83 倍。1.11 在 `native_asm.check` 的 `read(f"{FOLDER}/section-{index}.s", coff.MAX_SOURCE)` 处会直接判超限。1.12 需放大上限或允许按函数/地址区间分片（分片后仍需在整节层面拼回 163,012 B 比对）。
2. **间接转移 2,148 条 / 11,309 B**：文法 `BRANCH` 要求分支操作数是本地标签，`callq/jmpq *0x…(%rip)` 与 `*%reg` 一律被拒；`_coverage` 也在首个非直接转移处终止。其中 1,621 条有静态槽位（1,246 具名导入 + 375 镜像内指针），456 条成员/虚表式、71 条纯寄存器间接无静态唯一目标。可行性已由 `policy-v2` 证明：`*disp(%rip)`、`*disp(%reg)`、`*%reg` 三种写法固定 Zig 逐字节复现（该 2,148 条在 v2 模式下**全部是文本**，不占覆写点）。
3. **助记符/前缀白名单**：690 条缺助记符（52 种）+ 14 条 `lock` 前缀 + 4 条段覆盖 = 2,948 B。纯确定性扩充；`policy-v2` 已实测这些写法汇编器全部接受且多数与原件同码。
4. **选码冲突 7,019 条 / 19,693 B（12.08% 代码字节）**：这是字节相等判据与文本汇编器能力之间的硬冲突。opcode-form 6,672 条 / 18,408 B 与 prefix 347 条 / 1,285 B 只能走政策 A 的单条字节覆写（每点 ≤15 B、须解码为恰好一条同身份指令），或政策 B 的指令身份等价。本件的覆写密度在池内属偏高档（pppurenist 13.8%、MSFlxGrd 9.3%、CalcExcel 4.6%、LPMHandler 2.1%），若 1.12 为覆写密度设阈值，本件会落在 20% 阈值之内但不在 10% 阈值之内。
5. **分支目标落在指令中间 2 条**（0x108A4→0x108AE、0x10FAC→0x10FBB，4 B）：任何选码政策都不解决，需要“重叠代码/节内数据”的独立裁定（本阶段按“不可表达”登记，不伪装成标签）。
6. **unwind 终点不在指令边界 2 条**（0x557B、0x2309C）：1.11 的 `native_asm_unwind_boundary_unverified` 门会拒本件，与选码无关；需要同一份“重叠代码”裁定或改为按区间端点容忍。
7. **非指令字节 16 段 / 39 B**：只能走覆写口或 `exec_residual`，1.11 下无表达方式。
8. **可达性**：`_coverage` 的“从根密铺”在本件只能到 82.20%（36,781/163,012 B 口径 82.20%，条数 68.44%）。剩余 16.86% 中 51.6% 是填充与 `jmp *slot` 桩，其余是 `callq *disp(%rax)` 之后的分派块与嵌数据。1.12 若要整件过，需允许“填充/桩/无静态依据的间接边”作为已解释的残余，或允许该函数区间标为不可达。
9. **汇编器拒绝 1 条**（0x10F94，`invalid operand for instruction`，3 B）：渲染器对该助记符的操作数形式有缺陷，需逐条修。
10. **`.pdata` 覆盖 136,706 B（83.9%）**，函数之间 26,306 B 无 unwind 覆盖（填充、桩、嵌数据、跳板），这部分只能靠线性解码 + 政策 A 覆写来解释，不能靠函数边界。

## 具名字段草案（**不要**当成交付根 `<原文件名>.md` 使用）

本阶段目录不是正式交付，下列字段只记录当前事实；`Static gaps` 不为 `none`，因此不可作为通过依据：

```text
Product: Plus
Original path: [ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/apvcom.dll
Original SHA-256: 85640548e6d11c29f727af9799e8b5d7a8806626d5f0d01377f8bdbc9998b8b9
Verification profile: native-pe-zig-att-v1
Scope: whole-pe-static
Evidence: native_pe_instruction_reassembly_and_coverage
Static gaps: 2,148 indirect transfers, 690 unsupported mnemonics + 14 lock prefixes +
  4 segment operands, 7,019 encoding-selection sites (19,693 B) needing policy A,
  2 branches into the middle of an instruction, 2 unwind ends off instruction
  boundaries, 16 non-instruction spans (39 B), source 2.83x over coff.MAX_SOURCE
```

## 与既有材料的关系

- 既有 8 个阶段成果目录与既有报告 `报告/apvcom.dll.md` 未改动；本目录为新增。
- 上一轮的 `code/native.asm`（36,781 条闭包清单）、`calls.csv`（1,811 条）、`code/whole-item-claims.csv`（`.byte` 单元账本）仍然是有效的过程证据，但它们都不是 `native-asm/` 通道的输入；本阶段的 `section-1.s` 按 1.11 通道要求重做，且与上一轮的闭包数 36,781 互证。
- 上一轮 `whole-item-claims` 的整件依据 `native_basis_v2` 与本阶段的 `native-asm` 通道互不替代：前者证明“盘上的源能在钉住的汇编器下重排同样字节”，后者要求每条指令都来自可编辑文本。

## 约束遵守

- 未回写 2A 台账（`工程台账/current/2A-需要逆向.csv` 只读核对），未改验收器（`逐文件逆向重建工具/静态验收/` 只读引用），未动他件目录，未上传，未删除既有材料。
- 资产目录（`.local/property-database/` 等）未触碰；本阶段未产生 `.local/` 临时副本，一次性工作日志在 `work/20261209-dsh-0900/item-apvcom-dll/`。
