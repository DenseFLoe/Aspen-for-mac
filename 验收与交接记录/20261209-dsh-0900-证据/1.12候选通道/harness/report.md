# 静态验收器 1.12 独立回归/评审工装 — 建工装、固基线与扩展报告

本报告覆盖两轮工作：（A）建立工装、固化 1.11 基线、纳入 15 件首版夹具；（B）本轮**只扩展**：新增 32 件夹具覆盖 1.12 的七项能力要求，把预登记升级为「双修订版预期」（每例同时写死预期 1.11 与预期 1.12），运行器增加按修订版判定与能力增量/回归分级，重跑一次 1.11 基线并记录偏离。

## 1. 目标与边界

- 不修改现行验收器 `逐文件逆向重建工具/静态验收/`。
- 不修改 `.local/20261209-verifier-1.12/{managed,native,coff}/` 下的候选（本轮对三个候选只读跑了一遍，用 marker + `find -newer` 复核，零文件改动）。
- 只在 `.local/20261209-verifier-1.12/harness/` 内产出；不写交付目录、不改 2A 主账、不上传、全程离线。
- 原有 15 件夹具与 1.11 基线**行为不变**：逐件对拍原基线，`status/basis/findings/checks` 全等（只有 `observed_sha256` 因下述 MVID 修正而变），5 件真实件的回执与结构探针摘要全等。

## 2. 本轮变更摘要

| 文件 | 变化 |
| --- | --- |
| `fixtures.py` | 新增 8 个构建器 / 32 件夹具；新增托管 IL 合成器（`_managed_source`）、PE 合成/改写器（`append_authenticode`、`add_inert_section`、`clear_ilonly`、`pe_loader_fields`）、`zero_module_mvid`；`_fixture`/`_materialize` 支持 `expect`（1.12）+ `expect_1_11` + `volatile`。 |
| `run_harness.py` | 新增 `--expect {auto,1.11,1.12}`、`--theme`；`match_expect` 支持 `status_in`/`status_not`（顶层与单项）；新增 `expectation_for()`、`drift_severity()`；报告新增 `capability_gaps` 与基线漂移分级（`regression`/`expected`）；预登记输出升级为 v2（双预期 + `changes_between_revisions` + 更精确的 volatile 钉子）；`HARNESS_VERSION` 1.1。 |
| `preregistered_cases.json` | 15 → 47 例，schema `aspen-static-verifier-preregistered-v2`。 |
| `baseline_1_11.json` | 15 → 47 个夹具回执（原 15 项行为不变），真实件 5 项不变。 |
| `README.md` / `report.md` | 更新用法、双预期规则、夹具矩阵与结论。 |

## 3. 1.11 基线（现行验收器，只读）

解释器 `C:\Users\Administrator\AppData\Local\Programs\Python\Python312\python.exe`。

| 项目 | 值 |
| --- | --- |
| `verifier_identity().version` | `1.11` |
| `source_tree_sha256` | `c9dc34ef05fb3f156d186b33ca5d6690933b1ca6422fc07a6156b91dfeafa9f8` |
| `verify.py` SHA-256 | `be4ccb57041a274426f1686840949c7cf39fd79e498f60003def9ecec6e84a11` |
| Python / 依赖 | 3.12.10；iced-x86 1.21.0 / pefile 2024.8.26 / olefile 0.47 / oletools 0.60.2 |
| Zig / ILAsm | `2e44af5b…8e84` / `486be223…fb3f` |
| unittest | `test_managed_il` 8 例 OK，`test_native_asm` 2 例 OK |

**本轮 1.11 基线运行结果**（`reports/20261209T022814Z/`，`--expect 1.11 --record-baseline --emit-preregistered`）：

```
identity  : version=1.11 tree=c9dc34ef05fb3f15 python=3.12.10
expecting : 1.11  (the 1.12 expectations are reported as capability deltas)
-- unittest --  test_managed_il: ran=8 OK   test_native_asm: ran=2 OK
-- verdict --
prereg deviations: 0  capability deltas: 13  baseline drift: 0 (0 regressions)  failures: 0
baseline captured.
```

- **对 1.11 预期的偏离 = 0**（47/47 命中）。
- **能力增量 = 13**：1.11 尚不具备、1.12 要求具备的 13 件（见 §6）。按设计，不要求 1.11 通过新能力。
- 冷缓存重建夹具后复跑（`reports/20261209T023740Z/`）：`prereg deviations: 0  capability deltas: 13  baseline drift: 0`，退出码 0，确定性成立。

## 4. 夹具矩阵（47 件 / 16 主题，新增 32 件）

| # | 主题（任务项） | 夹具 | 1.11 | 1.12 | 要点 |
| --- | --- | --- | --- | --- | --- |
| 1 | 文件名文法 | `name-dotdigit-pass`、`name-hyphen-pass` | 拒 | pass | `v23.2` 点号数字段、连字符；ILAsm 只能以引号名书写 `.module`，与 ILDasm 输出同形 |
| 1 | 同上（负例） | `name-traversal-reject`、`name-absolute-reject` | **pass（缺陷）** | 拒 | 1.11 只取 basename，`GUI/Xeq/../../../Widget.dll` 与 `C:\Windows\System32\Widget.dll` 都被整件判 pass |
| 2 | 资源后缀 | `res-suffix-set-pass` | 拒 | pass | `.xml/.xml.gz/.png/.cur/.bmp/.jpg/.licenses` 七种同时出现 |
| 2 | 资源后缀（负例） | `res-name-traversal-reject` | 拒 | 拒 | `.mresource private ..\evil.bin`：成员名即路径 |
| 2 | 资源数量 | `res-count-64-ok` / `res-count-65-over` | pass / 拒 | pass / pass | 1.11 的 64 件上限是策略而非 ABI；边界两件成对 |
| 3 | UTF-8 BOM | `managed-utf8-bom-pass` / `managed-utf16-source-reject` | 拒 / 拒 | pass / 拒 | BOM 必须容忍，UTF-16 源必须拒（不是"任意编码都收"） |
| 3 | 非 ASCII 标识符 | `managed-nonascii-identifier-pass` / `managed-invalid-utf8-reject` | 拒 / 拒 | pass / 拒 | ILAsm 只接受引号内的非 ASCII 名，故正例同时是引号名 |
| 3 | 引号名 | `managed-quoteallnames-pass` / `managed-unterminated-quote-reject` | 拒 / 拒 | pass / 拒 | ILDasm `/quoteallnames` 形态 |
| 3 | 多行 `.publickey` | `managed-publickey-multiline-pass`（重新签名，volatile）/ `managed-publickey-malformed-reject` | 拒 / 拒 | pass / 拒 | 折行公钥必须被折成一条声明；20 字节假公钥必须拒 |
| 4 | Authenticode 覆盖层 | `managed-authenticode-overlay-pass` / `managed-authenticode-body-changed` | 拒 / 拒 | pass / 拒 | 原件带 WIN_CERTIFICATE 覆盖 + 安全目录项 + 校验和，回编没有；改常量仍必须报 `managed_il_definition_check` |
| 5 | PE32+ 纯 IL | `managed-pe32plus-2section-pass` / `managed-pe32plus-not-ilonly-reject` | 拒 / 拒 | pass / 拒 | 原件 PE32+、2 节（`.text`+`.rsrc`）、无导入表、ILONLY，即 HYSYSHelper 形态；ILONLY 被清则为混合模式 |
| 6 | IL 指令面 | `managed-module-extern-modern-pass`（`.module extern` + P/Invoke + `[netstandard]` + `.locals init`） | 拒 | pass | 真实反汇编的开头形态 |
| 6 | 同上（负例） | `managed-module-extern-traversal-reject`、`managed-typelist-source-reject` | 拒 / 拒 | 拒 / 拒 | 模块引用的名字是路径即拒；`.typelist` 见 §9 |
| 7 | 原生选码冲突 | `native-opcode-mov-pass` / `-mov-conflict` | pass / `code_differs` | 同 | `89`/`8B` 两编码，交换操作数必须报字节差异 |
| 7 | 同上 | `native-opcode-xor-pass` / `-xor-conflict` | pass / `code_differs` | 同 | `31`/`33` |
| 7 | 同上 | `native-opcode-cmp-pass` / `-cmp-conflict` | pass / `code_differs` | 同 | `39`/`3B` |
| 7 | 不支持项负例 | `native-fs-segment-negative`、`native-star-indirect-jmp-negative`、`native-leal-negative` | 拒（`evidence_unverified`） | 拒（码不限） | 三件都在**交付源**里把操作数写错，因此无论 1.12 是否收编该形式，都只能"拒"或"报字节差异" |

合计 **47 件 / 16 主题**，新增 **32 件**（其中 15 件正例、17 件配对负例）。

## 5. 预登记（`preregistered_cases.json`，47 例 / v2）

每例登记：`id / theme / kind / inputs（原始 SHA、投递树指纹、逐文件 SHA、额外件、assembler SHA）/ expected_1_11 / expected_1_12 / changes_between_revisions / rationale`。

- **23 例**的两套预期不同：其中 **13 例**是 verdict 级能力差（1.11 inconclusive → 1.12 pass，或 1.11 pass → 1.12 必须拒），另 10 例只放宽了 finding code 的钉子（判定不变）。
- 3 件重新签名的夹具（`managed-delaysign-pass/-tampered`、`managed-publickey-multiline-pass`）标 `original_volatile` 且 `delivery_volatile`：连 `managed-il/source.il` 与说明文件都会随新公钥变化，故只钉其余投递成员与预期回执。

## 6. 能力增量清单（1.11 → 1.12，13 项）

`name-dotdigit-pass`、`name-hyphen-pass`、`name-traversal-reject`、`name-absolute-reject`、`res-suffix-set-pass`、`res-count-65-over`、`managed-utf8-bom-pass`、`managed-nonascii-identifier-pass`、`managed-quoteallnames-pass`、`managed-publickey-multiline-pass`、`managed-authenticode-overlay-pass`、`managed-pe32plus-2section-pass`、`managed-module-extern-modern-pass`。

## 7. 对三个 1.12 候选的只读实测（`--expect 1.12 --no-unit --no-real`）

只作参考，不构成验收结论。三个候选都只是各自通道的候选，跨通道的用例本就不该由它实现。

| 候选 | prereg 偏离 | 其中属本通道 | 基线回归 | 结论 |
| --- | --- | --- | --- | --- |
| `managed/candidate` | 3 | 3 | 0 | 见下 |
| `native/candidate` | 18 | 5 | 5 | 见下 |
| `coff/candidate` | 13 | 0 | 0 | 本通道用例全中（含 `coff-source-limit-over` 放宽后仍拒或回编一致） |

**managed 通道（3 项偏离）**

1. `name-traversal-reject`、`name-absolute-reject` 被整件判 **pass**：`--original-path` 里的 `..` 段与绝对路径未被拒。DLL 名本身校验了，但路径没有；按 1.12 要求「路径分隔/穿越必须拒」，这里仍缺一道检查。
2. `managed-authenticode-overlay-pass` 回 `inconclusive`：覆盖层归一目前只在 `headers.json` 声明的 v2 档里成立，普通投递（无额外声明）仍按 1.11 的 same-layout 比字节，长度不同即拒。

其余 11 项能力正例（单/多点号数字名、连字符名、7 种资源后缀、65 件资源、BOM、非 ASCII 名、引号名、多行 `.publickey`、PE32+ 两节无导入 ILONLY、`.module extern`+`[netstandard]`+`.locals init`）全部按 1.12 预期通过。

**native 通道（18 项偏离，5 项基线回归）**

- 5 项回归（`native-basic-pass`、`native-direct-call-pass` 与三件 `native-opcode-*-pass`）原因相同：候选把 profile 从 `native-pe-zig-att-v1` 改成 `v2`，而说明校验拿 `metrics.profile` 与投递里写的值比，于是**所有 1.11 档投递（含首版 15 件夹具）都变成 `note_field_not_verified`**。若旧投递仍需按旧值判，这里要显式双值接受。
- `*` 间接跳转、`%fs:`、`leal` 的负例：候选要么以更精确的 `native_asm_runtime_dispatch` 拒，要么（`%fs:`/`leal`）在语法放宽后按字节一致而 pass；本工装的这三件把**交付源的操作数写错**，因此候选仍落到 `native_asm_code_differs`，负例语义成立。

**coff 通道**：本通道 0 偏离。`coff-source-limit-over` 因候选把 `MAX_SOURCE` 放宽到 16 MiB 而由「拒」变「回编一致」——本工装已把 1.12 预期写成「拒或回编一致」，判定不变。

## 8. 运行器用法（本轮）

```bash
PY run_harness.py --expect 1.11 --record-baseline --emit-preregistered   # 固化 1.11 基线
PY run_harness.py                                                       # 回归（默认候选=现行 1.11）
PY run_harness.py --candidate "../managed/candidate" --expect 1.12      # 按 1.12 预期判
PY run_harness.py --candidate <DIR> --theme pe32plus-il-only --only ...
PY run_harness.py --candidate <DIR> --no-real --no-unit --rebuild-fixtures
```

退出码 `0` 一致 / `1` 偏离或回归 / `2` 不可用。判 1.12 时，基线比对只把「比基线更弱」计为 `regression` 并计入退出码，finding/code 改写只打印。

## 9. 限制与已知取舍

1. **`.typelist` 无法端到端覆盖**：固定的 ILAsm 4.8 在所有位置（`implements .typelist (...)`、独立行、`implements (...)`）都报语法错，ILDasm 输出里也从不出现（实测 HYSYSHelper/EntityFramework 的 6 MB 反汇编中 0 次）。因此 `managed-typelist-source-reject` 只能记录「两版都停在编译器、都不误判为文件级拒绝」，无法构造正例。1.12 若想在这一点上有证据，需要换一个能接受 `.typelist` 的汇编器或补一份手工字节构造件。
2. **PE32+ 两节件依赖扩展档的声明契约**：`managed-pe32plus-2section-pass` 的投递带 `managed-il/headers.json`（15 个加载器字段，直接读自原件 PE 头）并把 profile 写成 `framework48-ilasm-managed-dll-token-mapped-v1`。理由：第二段（`.rsrc`）里没有任何 IL 文本能表达的内容，1.11 的 same-layout 档在原理上装不下。若某个 1.12 候选另立契约（文件名/profile 名不同），本件会以偏离形式暴露，需人工确认是契约差异还是能力缺失。
3. **Authenticode 归一的位置**：本工装把 `managed-authenticode-overlay-pass` 设为「普通投递即可 pass」，理由是覆盖层不携带任何可编辑语义，不该再要求一份声明文件。若 1.12 决定只在扩展档支持，这件就是策略分歧点，应改预登记而不是改夹具。
4. **原生 profile 改名**：`native-basic-pass` 等 5 件按「1.11 档投递应继续按旧值判」写死预期。这是项目既有约定（新档不得让旧交付失效），不是本工装的臆断。
5. **MVID 确定性修正**：首版夹具 `managed-token-renumber-*` 的原件其实不可复现（ILAsm 每次换 MVID，只有清时间戳）。本轮统一清 #GUID 首行后，除 3 件重新签名件外 44 件两次独立构建字节完全相同（已对拍）。这会改变这些夹具的原始 SHA，故 1.11 基线已同步重录；行为（`status/basis/findings/checks`）逐件核对未变。
6. 结构探针摘要仍依赖本机 Python/pefile/iced 版本；换机时以 `--record-baseline` 重新固化后再比对。
7. 强名件每次新签，只钉非源投递成员与预期回执。

## 10. 复现步骤

```bash
cd .local/20261209-verifier-1.12/harness
PY run_harness.py --expect 1.11 --rebuild-fixtures --record-baseline --emit-preregistered
PY run_harness.py --candidate "../managed/candidate" --expect 1.12 --no-unit --no-real
```
