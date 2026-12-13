# 共享工具包 下一阶段开发路线

> 基线：2026-12-02 09:25 合并完成（`replay-v2-snap/20261202T092500Z`，`STABLE.json` = `75ed5c5d…`，`status: active`）。
> 本文只管**工具包自身的迭代**，不管单件重建产出。每一条都可验收、可复算、可回滚。

## 0. 现状基线（已落地）

| 项 | 值 |
| --- | --- |
| 权威快照 | `router/managed/replay-v2-snap/20261202T092500Z`（`included 129 / inherited 105 / added 24 / changed 0 / removed 0`） |
| 指针 | `router/managed/replay-v2/STABLE.json` = `75ed5c5d…974e`，`status: active` |
| 本轮并入 | 11 条记录 / 10 个 id（四向 + 2 条修复） |
| 零翻转基线 | 154 件（语料根 `L\router\rebuild`）：`fail → pass = 0`、状态变化 = 0 |
| 七件自测 | `run_all` 22/22、`regress` OK、`recipe_gate_check` 387/387、`selftest_verdict` 69/69、`test_budgets` 69/69、`test_coverage_table_v2` 13 OK(2 skip)、exit_matrix/output_guard repro 全绿 |

四向当前水位（本轮实测）：

| 方向 | 指标 | 改前 → 改后 |
| --- | --- | --- |
| 覆盖面 | 判定形态 | 探针 2/7 → **7/7**；运行结局 2 → **3**；退出档位 2 → **4** |
| 输入长度 | 每件手抄量 | 5,429 B / 33 个 sha256 / 57 字段 → **0 / 0 / 0** |
| 输出长度 | 归档体积 | 4 件合计 13.9 MB → **2.95 MB（−78.81%）** |
| 速度 | 回归 + 回放 | 5.663 s → **2.262 s（2.37×）**；单件回放 2.04–2.24× |

## 1A. 下一阶段（22:00 起）：许可证相关件做完即可

`docs\reverse-shelved-files.csv` 里 `适用执行端 = Codex`、研究状态「搁置」的**许可证类 8 件**，Codex 按指令不做——**DSH 侧今晚 22:00 起接手，做完即止**。

| 状态 | 件数 | 说明 |
| --- | ---: | --- |
| 本机有原件 | 7 | `AspenOneLicensingTool.exe` / `SLMLicenseFileInstallerHtmlHelp.exe` / `SLMLicenseInit.exe`×2（同名不同 sha） / `SLMLicenseProfiler.exe` / `AspenOneLicensingTool.exe.config` / `license.txt` |
| 本机无原件 | 1 | `Aspen.Licensing.dll`（`cf8acf36`）→ 只能记 `blocked_missing_original` + 全盘 0 命中证据 |

清单与判定口径：`L\router\work\license-items-20261202\WORKLIST.md`。**停止条件：8 件各有结论即停派，不引入新件。**

口径不放宽也不收紧：托管件仍要整件 SHA + 自足归档 + 双空目录复现 + 独立复核；原生 EXE 走 native 口径（未就绪时出带定位的 unresolved，不硬凑 pass）；文本件按整件逐字节 + 来源/大小/SHA。
## 1. 三条不变式（任何阶段都不得违反）

1. **只追加，不删不覆盖**：改模块 → `xxx_v2.py`；改快照 → 新 `replay-v2-snap/<ts>/`；改归档 → `vN+1.zip`；改验收器 → `<tool>_v2.py` + 新测试。删除需三证据（全仓 grep 0 引用 + 近 N 轮无调用 + 不在任何钉版清单），且先 `move` 到 `router/managed/_retired/<日期>/`。
2. **双闸放行**：孙智能体（是否最优雅方案 + 边界条件覆盖，只能 `confirmed` / `not_confirmed`）+ bug hunter（最小复现 / 变异 / 负面用例，全部 fail-closed）。缺一不合并。
3. **查新先行 + 每路每轮必交一条**：先落 `novelty/<id>.md` 三段式，再往 `shared-tool-issues.jsonl` 追加一行；`kind` 只能是 `enhancement` 或 `fix`，enhancement 必填 `dimension` + `metric_before` + `metric_after`。不接受「已验证无缺陷」充数。

## 2. 并行工作（进行中）：Codex 工具链收编

**范围裁决（两件事，别混）**：

1. **本阶段做什么**：只做 Codex 侧工具/做法的收编（工具侧工作），工具改完即停。
2. **Codex 被明确要求不做的是什么**：**只有「许可证相关件」**。这条豁免**只作用于 Codex，不作用于 DSH**——许可证件、原优先开发清单 69 项、native / mixed 件在 DSH 侧**仍然在范围内**，照常排队，不因本阶段收编工具而移除任何一件。

换言之：本阶段三路是工具 lane，不去重建件；但「不做件」不是范围裁决，只是分工。**验收口径与派工范围都不缩减。**

收编对象（已清点，`CODEX-RA-INTAKE.md` / `CODEX-WORK-MINE.md`）：

| 来源 | 内容 | 我们的处置 |
| --- | --- | --- |
| Codex `tools/reverse_acceptance`（57 文件 / 25 模块 / 24 测试） | native/office/mixed 判定器 + `ManifestEvidence`，与我们本机同族 **57/57 逐字节相同**，仅落后 1 个提交的 2 文件 | 直接收编，不重写 |
| 7 个「有实现、有测试、无入口」的模块 | `native_targets` / `target_witness` / `fh4` / `bounded_switches` / `import_routes` / `historical_listing` / `office_forms`（60 个绿用例不生效） | 补 `check(original, delivery)` 适配层并接线 |
| Codex 13 轮 `tool-work` 方法论 | EXPECTATIONS 先行、三态判定 + `unresolved`、`RUNTIME_MATRIX`、`HISTORICAL-PAIRS`、`BUDGETS` | 已吸收 3 条（`codex-work-01/02/09` 由本轮 `ti-coverage`/`ti-budget` 落地），剩余 05/06/08 随收编补 |

### 任务清单（按依赖，全部追加式）

| # | 任务 | 验收 | 依赖 |
| --- | --- | --- | --- |
| C-1 | **接线 7 模块**：写统一适配层 `check(original, delivery)`，逐个接到 `verify_v2` 的组件表 | 60 条原有用例经入口被调用；对 6 类导出器缺陷中的 ①④⑤⑥ 能出判定 | — |
| C-2 | **收编 `reverse_acceptance` 自测**：整树 205 tests 跑绿（当前 8 红全在 `coverage_table`，v2 已修但未接线） | `Ran 205 / FAILED 0`；若必须 skip，逐条列出 skip 原因与依赖 | C-1 |
| C-3 | **native/mixed 判定口径**（ra-3/ra-4）：整件 pass 依据 + mixed 双层 + `clr_thunks` 按件生成 | 每类件都有结构化结论（pass / unresolved 明细）；不要求跑件，只要求口径可执行 | C-1 |
| C-4 | **ra-5 自测回执** `last-run.json`（移植 replay-v2 形态） | 每轮工具自测产出可机读回执；CI 只认 `ok` | — |
| C-5 | **编入发版**：以上全部并入一个新快照，`STABLE.json` 转 `active`，零翻转闸自动跑 | `fail → pass = 0`；`MANIFEST` `changed=0 / removed=0` | C-1..C-4 |

### 停止条件（做完即止）

以下五条同时成立即视为**本阶段完成**，不再扩大范围：

1. 7 模块全部有入口，`reverse_acceptance` 整树自测 0 红；
2. native / mixed 各有可执行的判定口径（能对一件给出 pass 或带定位的 unresolved）；
3. `last-run.json` 在发版流程里自动产出；
4. 新快照并入且 `STABLE.json` 为 `active`，零翻转 = 0；
5. `MERGE-REPORT` 与本文 §2 的状态列全部改为「已完成」。

**本阶段三路的分工边界（不是范围排除）**：三路只做工具，不重建件（重建是夜间轮 lane 的事）；不追通过数、不做 macOS 工程、不优化规模扫描。**许可证相关件不在排除之列**——DSH 侧依旧要做。

## 3. 风险登记

| 风险 | 表现 | 对策 |
| --- | --- | --- |
| **pass basis 空转** | `verify_v2` 对 154 件全给 `inconclusive`，看着像「全都没问题」 | P0-1 强制扩展 basis；`inconclusive` 必须在汇总里单列，不得与 pass 同色 |
| **截断成通过** | 扫描被 budget 截断却判 ok | `budget_hit` 存在即永不 pass（已实现）；汇总层再校一次 |
| **工具执行仓库代码** | 旧 `coverage_table` 用 `exec_module` 跑仓库内 `.py` | v2 内嵌 profile 已消除；新增模块禁止 `exec`/`eval` 仓库文件，闸里列为必查项 |
| **就地改写惯性** | 本轮 3 次（`run_all.py`、`8fb80c50` v3.zip、指针改名） | 开工先 `cp .bak`；测试脚本禁止 `--out` 指向源；提交含就地修改/删除一律退回 |
| **退出码语义漂移** | v1 `inconclusive=2` → v2 `miss=2` | 下游只比 `run_outcome` 与 issue 码，不比裸数字；`EXIT-CODES.md` 单一真源 |
| **测试反过来教工具放水** | 删掉会失败的用例就能报全绿（g2 首轮抓到 2 次） | 契约锚点 `EXPECTED_CASES` + 变异矩阵；g2 必测「删用例是否还能报绿」 |

## 4. 非目标（本阶段不做）

- 不做「自动修件」：工具只判定与出证据，不替 lane 猜布局。
- 不做跨平台打包（macOS 工程另立项，工具侧只保证判定可移植）。
- 不追求「零 inconclusive」：不可判定本身是合法结论，目标是把原因结构化。

## 5. 每轮开工检查清单（22:00 起跑前 5 条）

1. 读 `replay-v2/STABLE.json`：`status` 必须是 `active`，记下快照与 `merged_entries`。
2. 读 `MERGE-REPORT.md`：确认并入/未并入清单与入口表。
3. 跑 `run_all` + `regress` + `recipe_gate_check`：三项全绿才准派件。
4. 跑 `flip_check_v2.py`：`fail → pass` 必须为 0。
5. 把本轮钉版写进当轮 `START.json`，之后**全轮不换版本**；轮内新版本只记为下一轮候选。

## 6. 版本收敛规则（2026-12-02 23:00 追加，立即生效）

现状：工具已叠到 `verify_v8` / `flip_check_v5` / `package_slim_v6` / `toolchain_note_v6` / `last_run_receipt_v3` / `budget_v3` / `check_adapters_v3` 一带，**同一家族多版本并存**。按只追加规矩这是安全的，但入口表开始拥挤，新人/新蜂容易选错。

**收敛三原则**：

1. **入口表只留一条主线**：每个用途在 `package_pipeline_<最新>.md` 里只能有一个「默认」，其余标 `alternate` 或 `legacy`；派工 prompt 引默认名，不引具体版本号。
2. **旧版不删，但退出候选契约**：`N-2` 及更旧的版本从 `UNGATED.md` 的候选区移到 `LEGACY.md`（新文件），只保证「仍可 import」，不再保证行为。
3. **家族合并窗口**：每合并 3 个版本做一次「主线替换」，把同一家族收敛为一个新主版本（如 `verify_v9` = v8 + 已过闸的全部改动），并在 `MERGE-REPORT` 里列出被它取代的版本清单与各自最后过闸的 sha。

**禁止事项**：

- 禁止在同一个发布里同时改两个家族的主版本（如 `verify` 与 `flip_check` 同时换主线）——出问题无法二分定位；
- 禁止让 `verify_*` 家族引用尚未发布的 `flip_check_*` / `budget_*`（依赖必须在同一快照内闭合，`clr_fixups` 那次就是活教训）；
- 禁止用文件名里的大版本号暗示能力（`v8` 不比 `v5` 权威，权威只看 `STABLE.json` 的入口表）。

## 6. 附录

### 入口表

| 用途 | 入口 | 备注 |
| --- | --- | --- |
| 审件/复验 | `verify_v2.py` | — |
| 出包 | `package_slim_v5_guard.py` | 内置 output_guard |
| 工具账 | `toolchain_note_v5.py` | v2–v4 仅历史 |
| 预算 | `budget_report.py` | — |
| 零翻转 | `flip_check_v2.py --rebuild-root L\router\rebuild` | 语料根勿用 `per-file.jsonl` 字段 |
| 提速 | `fast_path.py` | opt-in，默认不开 |

### 退出码（`exit_matrix_v2.py` 单一真源）

| code | 含义 |
| ---: | --- |
| 0 | pass |
| 1 | fail |
| 2 | **miss**（选择器未命中） |
| 3 | inconclusive（证据不足） |
| 4 | conflict（输出等于输入 / 拒绝覆盖） |
| 5 | error（含用法错误） |

> v1 的 `inconclusive = 2` 已让给 `miss`。**下游不许比裸数字**。

### 回滚

`cp router/managed/replay-v2/STABLE.history/<上一个 ts>-<sha8>.json router/managed/replay-v2/STABLE.json`