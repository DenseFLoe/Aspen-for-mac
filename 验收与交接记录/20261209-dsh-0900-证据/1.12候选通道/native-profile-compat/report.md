# 1.12 原生候选 · profile 兼容回归修复报告

工作区：`.local/20261209-verifier-1.12/native-profile-compat/`
基线：复制已冻结的 `.local/20261209-verifier-1.12/native/candidate/`（16/16 通过），只在本工作区内改。
未改动现行 1.11（`逐文件逆向重建工具/静态验收/`）、`.local/.../native/candidate/`、其他候选、2A 与逐件目录；未联网、未上传。

| 路径 | 内容 |
| --- | --- |
| `candidate/native_asm.py` | profile 化：`PROFILE_V1/PROFILE_V2`、逐 profile 上限表、v1 文法与 v1 控制流判据、`check(..., profile=None)` |
| `candidate/verify.py` | 新增 `declared_profile()`，把交付说明里的 `Verification profile` 交给原生汇编组件 |
| `candidate/test_native_asm.py` | 保留原 16 例（`deliver` 只改模板归零取节表的方式），新增 4 例 v1/v2 兼容正反例 |
| `candidate/README.md` | 交付说明新增「旧 v1 说明继续有效」与双值规则 |
| `candidate.diff` | 对现行 1.11 的完整差异（含 1.12 既有差异），四个文件 |
| `candidate-vs-1.12.diff` | 本任务相对冻结 1.12 候选的最小差异（评审用） |

## 一、问题与根因

冻结的 1.12 原生候选把 `native_asm.PROFILE` 从 `native-pe-zig-att-v1` 改成 `native-pe-zig-att-v2`。`verify.reassembly_notes()` 用 `metrics["profile"]` 组装说明契约，即「说明里写的 profile 必须等于本组件当前 profile」。于是 1.11 时代所有写 `Verification profile: native-pe-zig-att-v1` 的交付说明一律报 `note_field_not_verified`，连首版 15 件夹具里的 5 件原生正例都被拖成 `inconclusive`（工装记为 5 条 baseline regression），另有 2 件 CLR 真实件的结构探针因 `native_asm._layout()` 改抛 `Rejected` 而与基线不符（合计 7 条 regression）。

## 二、修复设计（判定强度不变）

**规则集由交付自己声明，而不是由候选自报。** `verify.evaluate()` 在跑原生汇编组件前，只读交付根目录 `<原文件名>.md` 的具名字段 `verification profile`（自由散文不参与），把该值作为 `profile` 传给 `native_asm.check()`。组件把选中的 profile 原样写回 `metrics["profile"]`，随后的 `reassembly_notes()` 契约比对仍要求说明字段与它**相等**——所以：

| 说明里的 profile | 判据 | 结果 |
| --- | --- | --- |
| `native-pe-zig-att-v1` | 1.11 全套 | 与 1.11 逐件同码；新能力一律不可用 |
| `native-pe-zig-att-v2` | 1.12（TLS/IAT/跳转表/预算/放宽上限/异常尾） | 新能力可用 |
| 其他值 | 不支持 | `inconclusive`，`native_asm_profile_unsupported` |
| 缺该字段 | 组件按当前 profile（v2）跑 | 说明契约缺字段 → 不通过；不写字段不会放行 |

v1 行严格复刻 1.11，逐项对齐（不是「宽松的 1.11」）：

| 项 | v1 | v2 |
| --- | --- | --- |
| TLS 目录 | 出现即拒（1.11 原文错误与类型） | 解析；回调数组为空可收，非空另报 `native_asm_tls_callbacks` |
| CLR 载荷 | 拒 | 拒（`native_asm_clr_payload`） |
| 导入表 | 不解析 | 解析，IAT 槽可作间接调用目标 |
| 语句文法 | 1.11 闭集助记符 + `coff.ARGUMENTS` + 分支只认本地标签（无前缀、无段覆盖） | 允许前缀/段覆盖/静态间接目标 |
| 控制流 | 只认直接 CALL/Jcc/JMP/NEXT/RETURN，其余 `native_asm_evidence_unverified` | IAT/有界跳转表/异常尾顺序边 |
| 上限 | 镜像 64 MiB / 代码 2 MiB / 源 `coff.MAX_SOURCE`(1 MiB) / 65536 行 | 128 MiB / 16 MiB / 64 MiB / 1,048,576 行 |
| 走查预算 | 无（`original_walk_limit=None`） | `walk_budget_v1`（CLI/环境/默认） |
| 节末填充 | 按原始字节 `0x90`/`0xCC` | 按助记符 NOP/INT3 |

因此「声明 v1 换新能力」这条路被堵死：v1 交付若依赖空 TLS 目录、IAT 间接调用、跳转表、超过 1.11 的源码/行数或宽松文法，都会在 v1 判据下被拒（见测试 `test_v1_note_cannot_reach_the_tls_capability`、`..._the_iat_capability`）。

`native_asm._layout()` 恢复为 1.11 形状（六元组 + 1.11 对 TLS/CLR 的原 `ValueError`），只供探针/测试取节表；1.12 路径统一走 `_image(original, profile)`。

## 三、工装结果

```
python .local/20261209-verifier-1.12/harness/run_harness.py \
  --candidate .local/20261209-verifier-1.12/native-profile-compat/candidate --expect 1.12
```

| 指标 | 修复前 | 修复后 |
| --- | --- | --- |
| 原生夹具基线回归 | 5（`native-basic-pass`、`native-direct-call-pass`、`native-opcode-{mov,xor,cmp}-pass`） | **0** |
| 真实件结构探针回归 | 2（HYSYSHelper.dll、DevExpress.Pdf.v23.2.Core.dll） | **0** |
| baseline drift 合计 | 12（7 regressions） | 1（0 regressions，仅 `test_native_asm` 用例数 20 ≠ 基线 2 的提示） |
| 原生通道夹具（14 件） | 9 PASS / 5 DEVIATE | **14 / 14 PASS** |
| 新能力相关夹具 | `native-tls-nonzero`、`native-indirect-call`、`native-exception-tail`、`native-opcode-*-conflict`、`native-fs-segment-negative`、`native-star-indirect-jmp-negative`、`native-leal-negative` 全 PASS | 同左，仍全 PASS |
| prereg 偏离 | 18（原生 5 + 托管 13） | 13，全部是托管通道夹具（不属本任务） |
| unittest | `test_managed_il` 8 OK / `test_native_asm` 16 OK | 8 OK / **20 OK** |

修复后运行的预登记偏离 13 条全部是 `.dll` 托管夹具（`name-*`、`res-*`、`managed-*` 等），属托管候选通道，与本任务无关；原生 14 件全中。`capability deltas` 归 0：v1 说明的原生夹具按 1.11 判据出码，与 1.11 期望逐字一致（这是预期效果，不是能力回退——v2 能力由单元测试覆盖）。

退出码仍为 1，原因仅为上述 13 条托管偏离（工装对所有通道一起判）。

## 四、测试

保留原 16 例（语义不变；`deliver()` 取模板归零节表由 `_layout()` 改为 `_image()`，否则空 TLS 目录的正例无法取节表）。新增 4 例，合计 20：

1. `test_v1_note_is_verified_under_the_1_11_criteria`（正例）：v1 说明 → pass，`metrics.profile=v1`、`tls_directory=False`、`import_slots=0`、`original_walk_limit=None`。
2. `test_v1_note_cannot_reach_the_tls_capability`（负例）：同一空 TLS 目录交付，v2 说明 pass，v1 说明 `inconclusive`/`native_asm_unsupported_layout`。
3. `test_v1_note_cannot_reach_the_iat_capability`（负例）：同一 IAT 间接调用交付，v2 说明 pass，v1 说明 `inconclusive`/`native_asm_evidence_unverified`。
4. `test_unknown_profile_is_refused_and_a_missing_field_never_passes`（负例×2）：未知 profile 报 `native_asm_profile_unsupported`；删掉说明字段不能拿到原生 basis。

`test_verify`、`test_coff`、`test_managed_il` 另跑一遍：42 例 OK（1 skip），`verify.py` 改动未影响其他通道。

## 五、已知取舍

1. 本工装的 14 件原生夹具说明全部写 `native-pe-zig-att-v1`，因此工装只验证「v1 说明按 v1 判据」这一半；v2 能力由 `test_native_asm` 的 16 例既有用例覆盖（TLS、IAT x86/x64、跳转表、预算、异常尾、放宽上限）。新增 v2 正例夹具不在本任务范围（工装是只读的），如需工装侧覆盖应另派工装维护。
2. v1 行按 1.11 复刻而非「只放宽初判」：这样 1.11 交付的回执码与基线逐字相同，工装不再出现 finding 改写类漂移。代价是 v1 交付拿不到任何 1.12 放宽，符合「v1 走原有判据」。
3. `_layout()` 仍是 1.11 语义（含 TLS/CLR 原错误），探针与旧调用方保持可比；1.12 行为只在 `_image(profile)` 内。
