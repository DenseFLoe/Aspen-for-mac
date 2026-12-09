# Aspen 静态验收器 1.12 — 独立回归与评审工装

本目录是**只读**回归/评审工装，用来对「任意候选验收器目录」做基线比对，用于 1.12 候选的独立回归和独立评审。它本身**不修改**现行验收器，也不修改 1.12 的 `managed/`、`native/`、`coff/` 候选，更不写交付目录、不改 2A、不上传。

## 目录

| 文件 / 目录 | 作用 |
| --- | --- |
| `run_harness.py` | 运行器。跑候选 unittest + 对夹具/真实件的 `verify.py item` 回执，输出 JSON 与可读摘要，与基线比对，并按 `--expect` 选中的修订版判预登记用例。 |
| `fixtures.py` | 夹具构建器（被 `run_harness.py` 导入）。本地合成 PE/IL/COFF 正例与配对负例；不依赖候选实现。 |
| `baseline_1_11.json` | 固化的 1.11 基线：`verifier_identity()`、`verify.py` 指纹、unittest 结果、47 个夹具/真实件的回执与结构探针。 |
| `preregistered_cases.json` | 预登记评审用例（v2）：每例的输入指纹、**预期 1.11 结果**、**预期 1.12 结果**、理由（先于运行、独立于候选实现）。 |
| `report.md` | 建工装、固基线与两轮扩展的一次性说明与结论。 |
| `reports/<stamp>/` | 每次运行的 `report.json` + `summary.txt`（运行产物，可删）。 |
| `.work/` | 夹具缓存与临时目录（运行产物，可删；下次运行自动重建）。 |

## 用法

解释器固定为 `C:\Users\Administrator\AppData\Local\Programs\Python\Python312\python.exe`（下称 `PY`）。

```bash
# 1) 固化/刷新 1.11 基线（写 baseline_1_11.json；emit 同时重写预登记用例）
PY run_harness.py --expect 1.11 --record-baseline --emit-preregistered

# 2) 对某个候选验收器做回归（默认候选为现行 1.11 静态验收目录）
PY run_harness.py --candidate "C:/.../候选验收器目录"

# 3) 按 1.12 预期判一个新能力（推荐显式指定，不依赖候选自称的版本号）
PY run_harness.py --candidate "../managed/candidate" --expect 1.12

# 4) 只跑指定夹具 / 主题 / 跳过某类
PY run_harness.py --candidate <DIR> --only native-exception-tail --only coff-mismatch
PY run_harness.py --candidate <DIR> --theme file-name-grammar --theme il-text-surface
PY run_harness.py --candidate <DIR> --no-real --no-unit

# 5) 强制重建夹具缓存
PY run_harness.py --candidate <DIR> --rebuild-fixtures
```

退出码：`0` = 选中修订版的预登记用例全中（且无回归级基线漂移）；`1` = 出现偏离/回归；`2` = 参数或候选不可用。`--warn-only` 可强制 `0`（仍打印偏离明细）。

## 两套预期（1.11 / 1.12）

`preregistered_cases.json` 每例带 `expected_1_11` 与 `expected_1_12`，两者可以不同：

- `--expect auto`（默认）按候选 `verifier_identity().version` 选：`1.11*` → 判 1.11 预期，其余 → 判 1.12 预期。
- `--expect 1.11|1.12` 强制指定。**候选自报版本号与它实际实现的能力无关**（本轮 `managed/candidate` 仍是 `1.11` 却已带 1.12 语法），跨版本评审请显式给值。
- 未被选中的那套预期只作 `capability delta` 报告，不参与退出码。对 1.11 跑基线时，`capability delta` 恰好就是「1.12 要求新增能力、1.11 尚不具备」的清单。
- 基线比对仍只与 1.11 回执比。判 1.12 时，把「比基线更弱」（`pass` 变非 `pass`、或 `pass` 的 basis 变了）记为 `regression` 并计入退出码；把「同一 verdict 下的 finding/code 改写」记为 `expected` 漂移，仅打印。

## 运行器做什么

1. `--candidate` 目录**只读**：以其为 `cwd` 跑 `python -B -m unittest <suite>`，并以子进程 `python -B <cand>/verify.py item ...` 取回执。运行子进程统一设置 `PYTHONDONTWRITEBYTECODE=1`、`PYTHONPYCACHEPREFIX=<work>/pycache`、`TEMP/TMP=<work>/tmp`，字节码与临时文件都落在 `.work/`，候选目录零写入（本轮已对三个候选跑过 marker + `find -newer` 复核）。
2. 记录候选 `verifier_identity()`（版本、源码树哈希、包版本）与 `verify.py` 的 SHA-256。
3. 默认跑 `test_managed_il`、`test_native_asm`（可用 `--suites` 扩展）。
4. 对**合成夹具**跑 `verify.py item`，按 `--assembler`（Zig）/`--rebuilt` 等正确传参，收全量回执后压缩为 `{status, basis, findings, checks[scope,status,codes]}`。
5. 对**真实件只读清单**跑 `verify.py item`（最小只读投递），另跑一个独立「结构探针」：直接调用候选的 `pefile`/`pe_resources._rows`/`native_asm._layout`，记录分类与结果（不落盘、不修改真实件）。
6. 与 `baseline_1_11.json`（回归）和 `preregistered_cases.json`（按修订版）双向比对，输出 `report.json` + `summary.txt`。

## 夹具缓存与确定性

夹具按「内容配方哈希」（`fixtures.py` + Zig/ILAsm 摘要 + `SOURCE_DATE_EPOCH`）缓存在 `.work/fixtures/`。命中即复用，保证基线与候选**拿到完全相同的夹具字节**。

对齐确定性做的处理：

- Zig 设 `SOURCE_DATE_EPOCH=1700000000` → 原生/COFF 字节确定。
- VERSIONINFO PE、Authenticode 覆盖层、PE32+ 第二段、ILONLY 位：手工合成、无随机量。
- 未签名托管 IL：清 COFF 时间戳 **并清 #GUID 首行（模块 MVID）**。ILAsm 每次构建都会换 MVID，1.11 只清了时间戳，`managed-token-renumber-*` 的原件因此并不可复现（旧基线是靠缓存热命中才一致）；本工装把 MVID 一并清零，47 件里除下列 3 件外**两次独立构建字节完全相同**（已实测 `fixtures.build_all` 两次对拍）。
- 需重新签名的 3 件（`managed-delaysign-pass`、`managed-delaysign-tampered`、`managed-publickey-multiline-pass`）每次换密钥：`preregistered_cases.json` 只钉它们的**非源文件投递成员**与预期回执（`original_volatile=true` / `delivery_volatile=true`），基线比对也不比较其原始 SHA。

## 夹具矩阵（47 件 / 16 主题）

前 15 件是本工装第一版（对应 1.11 现状），保持原样；后 32 件是本轮为 1.12 新增。表中「1.11」「1.12」列即为预登记的两套预期。

| 主题 | 夹具（正例 / 配对负例） | 1.11 | 1.12 |
| --- | --- | --- | --- |
| TLS 空目录 | `native-basic-pass` / `native-tls-nonzero` | pass / `native_asm_unsupported_layout` | 同 1.11 |
| IAT 间接调用 | `native-direct-call-pass` / `native-indirect-call` | pass / 拒（`native_asm_evidence_unverified`） | pass / 拒（码不限） |
| 异常尾 | `native-exception-tail` | `native_asm_unwind_boundary_unverified` | 同 1.11 |
| 源码上限 | `coff-source-limit-ok` / `coff-source-limit-over` | pass / `unsupported_assembly` | pass / 拒**或**回编一致（1.12 可放宽上限） |
| COFF | `coff-basic-pass` / `coff-mismatch` | pass / `coff_mismatch`（顶层 fail） | 同 1.11 |
| 托管 token 重编号 | `managed-token-renumber-identical` / `-shift` | `cil_equal` / `metadata_differences_require_review` | 同 1.11 |
| 强名延迟签名 | `managed-delaysign-pass` / `-tampered` | pass / `managed_il_proof_unavailable` | 同 1.11 |
| Win32 VERSIONINFO | `versioninfo-pass` / `versioninfo-tampered` | pass / `version_resource_bytes`（顶层 fail） | 同 1.11 |
| **文件名文法** | `name-dotdigit-pass`、`name-hyphen-pass` / `name-traversal-reject`、`name-absolute-reject` | 拒（点名不合文法）/ **pass（放行穿越与绝对路径）** | pass / 拒 |
| **资源后缀** | `res-suffix-set-pass`（`.xml/.xml.gz/.png/.cur/.bmp/.jpg/.licenses`） / `res-name-traversal-reject` | 拒 / 拒 | pass / 拒 |
| **资源数量** | `res-count-64-ok` / `res-count-65-over` | pass / 拒（≥64 即拒） | pass / pass |
| **IL 文本面** | `managed-utf8-bom-pass`、`managed-nonascii-identifier-pass`、`managed-quoteallnames-pass`、`managed-publickey-multiline-pass` / `managed-utf16-source-reject`、`managed-invalid-utf8-reject`、`managed-unterminated-quote-reject`、`managed-publickey-malformed-reject` | 正例全拒 / 负例全拒 | 正例 pass / 负例拒 |
| **Authenticode 覆盖层** | `managed-authenticode-overlay-pass` / `managed-authenticode-body-changed` | 拒（`managed_il_proof_unavailable`）/ 拒（`managed_il_definition_check`） | pass / 拒（`managed_il_definition_check`） |
| **PE32+ 纯 IL** | `managed-pe32plus-2section-pass` / `managed-pe32plus-not-ilonly-reject` | 拒（PE32 限定）/ 拒 | pass / 拒 |
| **IL 指令面** | `managed-module-extern-modern-pass`（`.module extern`+P/Invoke+`[netstandard]`+`.locals init`） / `managed-module-extern-traversal-reject`、`managed-typelist-source-reject` | 拒 / 拒 | pass / 拒（`.typelist` 见下「限制」） |
| **原生选码** | `native-opcode-{mov,xor,cmp}-pass` / `native-opcode-{mov,xor,cmp}-conflict` | pass / `native_asm_code_differs` | 同 1.11 |
| | `native-fs-segment-negative`、`native-star-indirect-jmp-negative`、`native-leal-negative` | 拒（`native_asm_evidence_unverified`） | 拒（码不限；操作数错则 `code_differs`） |

`managed-pe32plus-2section-pass` 的投递额外带 `managed-il/headers.json`（15 个加载器字段，由原件的 PE 头直接读出），并在说明里写 `framework48-ilasm-managed-dll-token-mapped-v1`：该原件的第二段无任何 IL 文本可表达的内容，1.11 的「same-layout」档无法承载，必须由扩展档声明。其余新增托管件都只用 1.11 的投递契约（`managed-il/source.il` + `resources/` + 说明），旧档口即可表达。

## 真实件只读清单（5 件，不复制、不改动）

`HYSYSHelper.dll`、`DevExpress.Pdf.v23.2.Core.dll`、`LPMHandler.dll`、`CalcExcelAddInATL32.dll`、`aos_base.lib`。运行器核对其 SHA，跑最小只读回执，并做结构探针（PE 解析、资源叶、原生 layout）。

## 扩展

- 新夹具：在 `fixtures.py` 的 `_build_*_fixtures` 增加 `_fixture(...)` 项，**同时写 `expect`（1.12）与 `expect_1_11`**；`--rebuild-fixtures` 后 `--record-baseline --emit-preregistered` 一次即可纳入基线与预登记。
- 新真实件：追加到 `fixtures.REAL_FILES`。
- 新 unit suite：`--suites test_x,test_y`；要纳入回归基线需 `--record-baseline`。
- 新主题：在 `run_harness.RATIONALES` 补一条判定理由，预登记会带上它。
