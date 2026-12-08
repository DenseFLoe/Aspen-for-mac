# 2026-12-06 DSH 接续轮（第 1 批）

## 基线（开工实核）

- 主干父提交 `da7f6a756f67834905dfe7049fbc0588f3c49206`；入口 `baseline.json`。
- 本机 2A SHA-256 `90e366f1bb474364441c44f682f728e955056f1c6fea48a917c0ac99d2e0a6aa`（与基线一致）。
- 本机 2B SHA-256 `f518f5242175877e05b44f69f533077960f32954b2a4624ee8abbc27b5a6f379`（与基线一致）。
- 验收器快照 `.local/dsh-takeover-20261206/main-verifier`，version 1.9，source_tree_sha256 `c075bd891c0d38b57444f64dc40039dfb2f097418449c580a9a2c3c4ad738fbd`。
- 抽核指纹一致：verify.py `63a53cc7…d7121`、coverage_table.py `b854ec38…e6662`、check-native-coverage.py `27f643b9…a34a8`。

## 本批领取

| 任务 | 执行方 | 写入范围 |
| --- | --- | --- |
| PE32 覆盖检查接续（工具） | impl-pe32（low） | `.local/codex-router/round-20261206-dsh-resume/tool-pe32/` |
| cbcCInterfaceDll.dll 嵌入清单资源（逐件） | impl-manifest（low） | `.local/codex-router/work/a16fb85e…/20261206-dsh-resume/candidate/` |

## 开工实跑（本机）

- `workflow.py --protocol 2 card a16fb85e…5888e`：返回 action=card，gap 为「缺原件 RT_MANIFEST 24/2/1033（381 字节）」，安装原件指纹与 2A 一致。
- `.local/dsh-takeover-20261206/check-main.py`：两件均 exit 1 / fail，回执 `.local/codex-router/round-20261206-dsh-resume/evidence/main-recheck-o_0bkyzb/summary.json`。
- 实测发现码：`original_anchor_profile_unavailable`（message `Expected AMD64 PE`，inconclusive）与 `coverage_reference_invalid`（`code/native.asm#L2-L2`，key `0x52dfde`）。
- 说明：本机没有该件的交付副本，2A 记录为「主干归档；本机候选交付身份待核」。

## 卡点判断

1. `handoff/assignments/check-native-coverage.py:97` 硬性要求 `machine == 0x8664`，PE32（0x14c）在锚点剖析阶段即报 `Expected AMD64 PE`；后续引用核对因此拿不到原件锚点，`coverage_reference_invalid` 是同一根因的下游表现。
2. cbcCInterfaceDll.dll 本轮范围内缺 RT_MANIFEST 24/2/1033，候选目录尚为空（`empty_submission`）。

## 交件要求

- 工具候选只写本任务目录，提交完整差异、候选指纹、复现与本机运行证据；不进正式验收器，等独立评审。
- 逐件候选只写 `candidate/`，以原件资源与候选逐字节匹配为该专项完成条件；整件仍按既有缺口复核。
## 第 1 批结果：cbcCInterfaceDll.dll 嵌入清单（实施 + 主控复核在案，待独立复验）

- 原件复核：`C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\cbcCInterfaceDll.dll`，2404392 字节，SHA-256 `a16fb85e…5888e`，与 2A 一致。
- 主控独立提取（`evidence/lead-check-manifest.py`，pefile 2024.8.26）：该 DLL 资源目录只有 1 个叶子——RT_MANIFEST 24/2/1033，RVA 2404448，381 字节，SHA-256 `4bb79dce…d8df`。
- 候选共 3 个文件：`resources.csv`（135 字节，`30cf320c…d7ea`）、`s5/resources.json`（793 字节，`6d50e1b7…b3ef`）、`cbcCInterfaceDll.dll.md`（3613 字节，`7629e0dc…1754`）。
- 主控独立核对：`s5/resources.json` 载荷 base64 解码后 381 字节、SHA-256 `4bb79dce…d8df`，与原件叶子逐字节相同；`resources.csv` 的 type/name/language/bytes/code_page/rva/sha256 与原件实测一致。
- 主控复跑验收器（`main-recheck-c47vh9r0`）：外层退出码 0，逐件 `exit 2 / inconclusive`，`delivery_sha256` `5f9d2973…79d5`，唯一 finding `whole_item_proof_outstanding`；`pe_resources` 分项 **pass**（original_leaves 1、original_payload_bytes 381、delivered_payloads 1、delivered_payload_bytes 381、inventory_unique 1、payload_unique 1，findings 空）。

### 判断

1. 该专项完成条件（原件资源与候选逐字节匹配）成立，资源专项达标。
2. 整件**不因本次补件而改变**：验收器给的是 `inconclusive / whole_item_proof_outstanding`，2A 维持「静态验收未通过」；缺跳转目标范围、导出绑定、数据定义与可编辑实现、整件覆盖证据等缺口仍在。
3. 本机没有该件的主干完整交付副本（2A 记录为「主干归档；本机候选交付身份待核」），因此整件级复验只能在上传/取回主干归档后完成，本轮不据此改判。

### 下一步

- 独立复验方（verify-manifest）独立重算资源叶子、载荷、目录指纹与验收器结论，留记录后再并入本轮回写。
- 发布侧：把 `candidate/` 三件并入主干该件目录并更新同名说明，随后从主干取回完整交付做整件复验。
## 独立复验（verify-manifest，low）

- 复验方用自写纯 Python PE 解析（不引 pefile、不引验收器）重提取：资源目录只有 1 个叶子 24/2/1033，RVA 2404448、381 字节、code_page 0、SHA-256 `4bb79dce…d8df`。
- `resources.csv` 表头恰为 `pe_resources.py` 的 7 个字段，取值与原件一致；base64 严格解码后 381 字节且逐字节相同。
- 三个候选文件指纹与整目录 `delivery_sha256` `5f9d2973…79d5` 与实施方声称一致。
- 独立实跑：`check-main.py` 退出码 0、逐件 `exit 2 / inconclusive`、`pe_resources` pass；回执 SHA-256 `2dafc9e0…7eed`，与主控 `main-recheck-c47vh9r0` 回执逐字节相同。
- 基线 34 个 verifier_files、2A、2B、汇编器指纹全部一致；未做 git。
- 复验结论：**不能作为整件通过证据**，整件仍缺原件派生覆盖率、可编辑实现、逻辑/数据与逐件证据。

### 复验发现的台账/目录出入（已核实为既有已知项）

- 2A 第 351 行文件夹指向 `逆向成果/静态验收未通过/…/cbcCInterfaceDll.dll`，本机不存在；本机实际只有 `逆向成果/待静态验收/…/cbcCInterfaceDll.dll/code/native.asm`（21484510 字节）。
- 2A 中带「本机候选交付身份待核」标记的正是 **3 行**（351、432、1140），与 `.local/dsh-takeover-20261206/ledger-cleanup-20261206/summary.json` 的 `attachments_without_identity=3` 对得上。属既有已记录限制，不是本次候选缺陷。
- 该件状态不变，本轮不据此改 2A。

## 工具线：PE32 覆盖检查候选（待独立评审）

- 根因：`check-native-coverage.py` 的 `inspect()` 把 AMD64 + `.pdata` 写死（第 97 行 `machine == 0x8664`、第 118 行 12 字节异常目录）；PE32 在锚点剖析阶段就抛 `Expected AMD64 PE`，`coverage_table.py` 记 `original_anchor_profile_unavailable` 且 `imagebase` 留 0，下游同批 coverage.csv 的 listing 引用被判 `coverage_reference_invalid`。第二码是纯下游。
- 候选单文件 `candidate/handoff/assignments/check-native-coverage.py`（16879 B，`081e7c80…50e1`），对原文件 `27f643b9…a34a8`（15884 B）的 `DIFF.patch` 62 行、全部落在 `inspect()`。
- 主控已核：候选哈希与字节数、原文件哈希与基线一致；快照文件指纹与 `baseline.json` 一致。
- 实施方实测（待评审独立复现）：两件 PE32 由 fail 转为 inconclusive 且覆盖率分项 pass（235/235、386/386），PE32+ 回归 `zeuser3.dll` 改前改后回执除 `verifier.source_tree_sha256` 外等价。
- 影响：改 helper 会改 `verifier_identity.source_tree_sha256`（声称变为 `5dbfe3f3…3594`），`check-main.py` 会拒旧回执；正式更新须升版本、刷新 baseline，并按项目规则先评审。本轮不动这些。
## 主控核验（独立于实施方与复验方）

1. **候选可复现性**：把 `DIFF.patch` 用 `patch -p1` 打到快照原文件副本（`.local/codex-router/round-20261206-dsh-resume/lead-verify/`），结果 SHA-256 `081e7c8051cd15ec7eac60c8fd57b64e832f05f4f889c055a2374cc6c9c650e1`、16879 字节，与候选逐字节相同。差异与候选一致，无隐藏改动。
2. **快照与台账未变**：`baseline.json` 的 34 个 `verifier_files` 全部哈希一致（0 个不符）；本机 2A `90e366f1…`、2B `f518f524…`、汇编器 `2e44af5b…` 均一致。
3. **PE32 位宽事实**：见 `evidence/lead-probe-pe32.md`，两件样本确为 PE32（0x10b/0x14c），`WebExchangeClient.dll` RVA 0x52dfde 原始字节与交付 listing 一致。
4. **清单资源事实**：见 `evidence/lead-check-manifest.py`，原件资源目录单叶子 24/2/1033、381 字节、SHA-256 `4bb79dce…d8df`；候选载荷解码后逐字节相同。
## 工具线独立评审（review-pe32，low）：有条件通过

评审方自算三项指纹、自己复制原文件打补丁并逐字节比对（候选确为补丁结果），自选**未参与开发**的样本：`NumericBox.ocx`（PE32，`fae27b2d…`）、`ATODCombo.ocx`（PE32，`9c33d8b1…`）、`AMSysLib.dll`（PE32+，`2f3fcb4e…`）。

| 判定类 | 改前 | 改后 |
| --- | --- | --- |
| PE32 覆盖 | exit 2 / inconclusive，`Expected AMD64 PE`、`original_anchors=0` | 覆盖率分项 **pass**（A/B 各 5 锚点 5 行），整件仍 inconclusive |
| PE32+ 覆盖 | pass 92/92 | pass 92/92，回执除 `source_tree_sha256` 外逐字段相同 |
| 证据灵敏度 | 与交付自报值自洽比对 | 与原件字节比对；改坏一处证据即 fail |
| 新增未登记 native 键 | 被位宽挡住（inconclusive） | 明确 fail `unregistered_native_coverage_key` |

### 两个必修（阻断合入）

1. **`coverage_table.py:179` 固定 `Decoder(64, …)`**。PE32 现在第一次走到这里，x86 `a1 imm32` 在 64 位解码下非法；42 件 PE32 回归中 **6 件、24 行**被误判 fail（ApedIntegration、CalcExcelAddInATL32、DFORRT、libbz2、MMCFormsShim、Stingray.GridControl71），逐行归因均为首字节 0xa1。修法：按位宽用 32 位解码器。
2. **身份数值不可复现**。实施方 `REPORT.md:46`、`REPRO.md:30` 写的 `5dbfe3f3…3594` 复现不出，真值 `7ebd7a2227…79b4`（与影子树、`FINGERPRINTS.json` 一致）。

### 需补文档

- PE32 无 unwind 表，锚点只来自入口/导出/CLI native MethodDef；`NumericBox.ocx` 10 个可枚举代码起点只锚到 5 个（5 个 IAT thunk 未覆盖）。`original_anchor_window_short` 会让部分行如实待核，这是有意行为。

### 回归分类（评审实测，42 件 PE32）

inconclusive→pass 22、fail→pass 5（改前 `imagebase=0` 使绝对地址 listing 匹配失败，改后变准，非放水）、inconclusive→fail 6（上述解码器误判）、inconclusive→inconclusive 8（窗口 <8 字节，诚实待核）。决策点 2 的收紧在 42 件里触发 0 行，本机无误伤。

### 已派修复

- 已向 `impl-pe32` 发出两个必修 + 文档补充 + 重跑矩阵（原两件、6 件误判、PE32+ 等价性、证据灵敏度、快照自检）。修复后须**重新独立评审**（内容变化即重评）。
- 已告知 `impact-pe32`：其影响评估基于含缺陷候选，`a1` 类假阳性须单列，不并入真实判据收紧。

### 正式合入主干前还差（评审列出）

修 32 位解码 → 改正身份数值 → 主干提交候选并记录新提交/路径 → 更新 `baseline.json`（helper 哈希、真身份、main_commit/tree）→ 更新 `check-main.py` 固定的 COMMIT（否则会把旧 helper 抓回来覆盖）→ 重跑固定两件并归档新回执 → 版本口径 bump 或注记 → 对 42 件 PE32 复跑确认 6 件误判消失。
## 工具线影响评估（impact-pe32，low）：34 件全跑

35 件锚点集全部跑 before+after（70 次 `verify.py item`）。before 的 status/退出码/finding 与主控存档 **35/35 一致**；快照本体 34 个文件哈希吻合；after 仅替换 helper。

| 分类（34 件 PE32） | 件数 | 说明 |
| --- | ---: | --- |
| 位宽解除，只剩 `whole_item_proof_outstanding` | 19 | 覆盖率/指令/资源三分项 pass |
| 位宽解除，新增 `original_anchor_window_short` | 8（另 1 件原 fail 也带此码，合计 9） | 各 1 个锚点不足 8 字节，inconclusive 非 fail |
| 原 fail → inconclusive | 6 | before 的 `coverage_reference_invalid` 是位宽失败的下游 |
| inconclusive → fail | 1 | 仅 `Stingray.GridControl71.dll`，8 行、key 首字节全为 0xa1，经核实是 `Decoder(64)` 假阳性 |

- 真实新判据 fail **0 件**；`unregistered_native_coverage_key` 触发 **0 次**；**转 pass 0 件**；本机缺交付 **0 件**。
- after 实测 `source_tree_sha256` = `7ebd7a2227…79b4`，与评审一致，实施方原报告数值确为笔误。

### 推广风险（评估方列出）

1. 解码器先修再谈推广，否则假 fail 误伤好交付。
2. PE32 锚点只剩入口/导出/CLI，`unregistered_native_coverage_key` 系统性偏严；本批 rows==anchors 才 0 次，不能证明普遍安全。
3. 本批 0 件转 pass，不能据此放行。
4. 9 件短窗口需明确 8 字节口径。
5. after 身份为 `7ebd7a22…79b4`，正式采用须升版本/刷 baseline。
6. **35/35 的 `delivery_sha256` 与存档回执不同**（上轮归档时目录被整理过，如追加复验说明）。正式验收前须重新绑定交付指纹；本次 before 判定虽与存档一致，但指纹不能直接复用。
7. PE32+ 控制组仅 1 件，建议补配对回归。

### 对本轮的判断

工具修复的价值是**消除误判**，不是提高通过数：34 件在本机仍全部停在整件证据缺口。因此 2A 不因工具修复产生任何通过记录。
## 验收器位宽审计（audit-width，low）

硬性架构闸门 6 处：`callback_paths.py:133`（唯一直接 fail）、`clr_fixups.py:175`、`com_call_sites.py:326`、`native_exports.py:484`、`native_regions.py:401`、`target_witness.py:177`；另有 `coverage_table.py:84` 经外部 helper 抛 `Expected AMD64 PE`，`mixed_baseline.py:508/521` 为条件降级。

实跑 `COMThermo1.ocx`（PE32）确认当前卡点仍是覆盖前置；但**修好覆盖并不够**：该件三个分项全 pass 后整件仍 inconclusive + `whole_item_proof_outstanding`，因为它不在 `accepted_archives.json`（现仅 2 条、均非原生 PE32），也没有 fresh-cs 目录。按 `verify.py` 分派顺序，下一道位宽卡点是 `native_exports`，随后 `native_regions`、`com_call_sites`，最后 `callback_paths` 会翻成 fail。

配对验证：同一套最小证据只换原件，PE32 全部停在架构闸门，换 PE32+ 则越过架构闸门、只因内容不足失败——说明缺口是**架构**而非内容。

### 战略含义

34 件 PE32 要真正通过，需要一条 **x86 工具链链**（覆盖前置 → native_exports → native_regions → com_call_sites → callback_paths）。只修覆盖不会产生任何通过记录，本轮影响评估已实测 0 件转 pass。

### 已派

- `impl-x86a`：`native_exports.py` + `native_regions.py` 的 x86 化候选（两道闸门共用助手，一处参数化同时解开），要求先划支持面、配对用例、证据灵敏度，做不到的部分列为待补。候选出来后仍要独立评审。
## 主控查实：整件 pass 的两条唯一依据（影响全轮结论）

`verify.py:347–356` 与 `427–436`：

1. `approved_match`——交付必须精确复现 `accepted_archives.json` 中该件的文件清单回放；该文件目前只有 **2 条**。
2. `fresh_pass`——交付里要有 `fresh-cs/`，用固定 Roslyn 从可编辑 C# 重建出**整份 PE 字节等价**，且 `file_notes` 也 pass。
3. 其余一律 `inconclusive + whole_item_proof_outstanding`（`verify.py:439`）。

因此**只补交接表/资源表不可能让任何件变成 pass**，本轮两处实测与此一致：`zedstwu.dll` 补齐后仍 inconclusive；34 件 PE32 修后 0 件转 pass。

这意味着 2A 里 834 条历史「静态验收通过」与本固定版验收器的 pass 判定不是同一口径：按本验收器的两条依据，原生 PE 件根本没有整件 pass 通道。这条直接决定「修好 PE32 之后还剩多少件能通过」，已派 `pass-basis` 做逐件可行性矩阵。
## 第 2 批逐件结果

### pfsplot.ocx 资源专项（item-pfsplot，low）

- 资源叶子实测 **99 个**（调查稿写 100，是计数笔误；两套独立解析一致）：12 种类型、载荷合计 98,720 字节；TYPELIB 以名字存储，CSV 的 type 列写字符串。
- `pe_resources` 分项 **pass**：`original_leaves=99`、`delivered_payloads=99`、`delivered_payload_bytes=98720`、`inventory_unique=99`、`payload_unique=99`、`resource_types=12`。整件仍 `inconclusive`（`whole_item_proof_outstanding`），`delivery_sha256=980c1376…b051`，7 个交付文件。
- `s5/resources.json` 155,263 字节（载荷 98,720 B 的全量内联 base64），未截断、未自创格式。
- 2A 第 1328 行核对：原件 3,298,344 B、指纹一致；`状态=待静态验收`、`文件夹`、`状态来源=主干归档` 三列与本机实际**不矛盾**，不改状态。
- 另查三处旧账瑕疵：归档说明称 4 份实为 2 份 asm；旧复验文档误引 1329 行（那是同名不同指纹的 `pfsplotv250.ocx`）；旧验收器 `source_tree` `87ea40a8…` 已过期。
- 整件仍属「待重建」：缺可编辑实现、`coverage.csv`/`calls.csv`、逐函数对照。
### AMOSNLP.dll 控制缺口表（item-amosnlp，low）

- `calls.csv` 68 行 = 53 external + 15 boundary + 0 unresolved；验收器 `native_sites.py:717–733` 只在存在 `class=unresolved` 行时才要求登记，且本表任何主行都会命中 `control_gap_main_row` 直接 fail。因此**合法形态就是空表**（表头 + 0 行），不是漏做。
- 最终 `inconclusive`、0 个 fail：`boundary_coverage`×1、`target_evidence`×15、`whole_item_proof_outstanding`×1；coverage pass（787/787）、pe_resources pass（5 项 2203 B）。
- 15 处目标证据全部查到底并如实标 unresolved：8 处是 `call qword [rip+0x71e0]`，该槽经 load config 认定为 **GuardCFDispatchFunctionPointer**（装载器管理格，验收器明确判 `witness_insufficient`）；1 处 `call r9`、1 处 `jmp rax`、1 处 `jmp [0x71e0]`；4 处指向 CLR fixup 元数据（装载期由 CLR 写，静态不可判）。
- 边界缺失：验收器 `unlisted_successor_sites=15`；用 iced-x86 独立反查 1223 条清单另得 16 个原件存在但清单缺失的边界，补它要扩写 `native.asm`/`instructions.s` 并同步 787 行 coverage，非本轮范围。
- 整件判不过：CLR 半边无 `--rebuilt` 托管程序集（混合件无 IL），原生半边是 `.byte` 级复现非可编辑实现。不建议移入通过。

### cbcCInterfaceDll.dll 之后：AMOSNLP 候选同样只留在 `inconclusive`。

## 主控查实：本机两条整件 pass 通道的实际可用性

1. **批准档案回放**：`accepted_archives.json` 仅 2 条（`d8c809c7…`、`ddd1a2de…`），均非本轮在办件。
2. **fresh-cs 全新构建**：钉住工具链要求 `pwsh.exe` `2a6769a3…`、`pwsh.dll` `682c403f…`、`SMA.dll` `e767f5c2…`、`CodeAnalysis.dll` `e7a25cbd…`、`CodeAnalysis.CSharp.dll` `5e9323e9…`、`mscorlib.dll` `cbc11526…`。
   - 本机实测：`~/.cache/.../native/powershell/pwsh.exe` = `f2833e07…`；`C:/Program Files/PowerShell/7` 下 `pwsh.exe` = `2319b7fd…`、`pwsh.dll` = `49c90db2…`、`SMA.dll` = `642492da…`、`CodeAnalysis.dll` = `b464fa21…`、`CodeAnalysis.CSharp.dll` = `296abed9…`；`mscorlib.dll` = `95c53c3b…`。**六项全部不匹配**。
   - 直接调用 `fresh_cs._toolchain()` 返回 `None`（不抛错），`check()` 在 `fresh_cs.py:83–85` 直接给 `inconclusive / fresh_cs_pinned_compiler_unavailable`。
3. 结论：**在这台机器上，按钉住的固定版验收器，任何件都拿不到整件 pass** —— 原生件没有通过通道，.NET 件的重建通道因工具链身份不符而不可用。本轮所有逐件工作只能产出「局部证据」与「inconclusive」，这与实测到的 0 件转 pass 完全一致。

这条属项目层面待决事项（补装钉住工具链 / 评审后更新钉住值 / 另立原生件验收依据），不是逐件能解决的，本轮不擅自更改钉住值。
### EAHEATEXCHANGER.dll 整件账本（item-eaheat，low）

- `code/whole-item-claims.csv` 1,716 行、覆盖 374,824 字节（= 原件 `file_size`），coverage 1.0、residual 0；新增 `code/claims/<kind>-<offset>.s` 1,709 个（`.text` + 原件字节 `.byte`，头部注 unit/offset/length/rva/sha256）。claims 表 SHA-256 `ae5ec1e7…688d`（227,424 B）。
- 快照验收器（1.9）：退出码 2、`inconclusive`；`handoff_coverage` pass、`pe_resources` pass、`native_sites` inconclusive；findings `target_evidence`×11、`unresolved_destinations`×1、`whole_item_proof_outstanding`×1。
- 11 处目标证据全部查到底：均为 `call/jmp qword ptr [180033210h]`，该槽由 PE 装载配置认定为 `GuardCFDispatchFunctionPointer`（`GuardCFCheckFunctionPointer=0x180033200`、`GuardFlags=0x100`、`GuardCFFunctionTable=0`），真目标在 `rax`/运行期惰性槽，静态不可枚举。
- 结论：**未通过**。整件账本依据已成立（本机根目录新版验收器判 `native_pass_basis` satisfied=true），但 `native_sites` 的 11 处 CFG 派发与 427 条 register-indirect 需运行期证据，属 Windows 重建对照阶段。

#### 事故审计（实施方误写原件交付后回写）

实施方在追加说明时误把路径指到 `逆向成果/待静态验收/…/EAHEATEXCHANGER.dll/`，随即按原始副本字节回写。**主控独立复核**（`evidence/eaheat-tree-compare.py`、`evidence/eaheat-totals.py`）：

| 检查 | 实测 |
| --- | --- |
| 交付文件数 / 总字节 | 1,089 / 6,109,512，与本轮开工前 `survey-next/cards.json` 记录的 1089 / 6,109,512 **完全一致** |
| 与候选副本逐文件比对 | 1,089 个共有文件里 1,088 个逐字节相同；唯一差异是 `EAHEATEXCHANGER.dll.md`（交付 7,741 B `1a971184…bfa2cf`；候选 10,770 B `49d592a4…526c7`，即追加后的新说明） |
| 仅存在于交付而无候选 | 0 |
| 实施方自证 `evidence/tree-diff.json` | `changed_except_md: []`、`removed: []`、`added_total: 1710` |

结论：除说明文件外无其它改动，文件数与总字节回到开工前数值。**残留不确定度**：该 `.md` 的 7,741 B 内容没有开工前的逐文件哈希可比（此前只记录了目录总量），因此只能证到「大小与总量一致、其余 1,088 个文件未被改动」，无法用哈希直接证明该 md 与开工前完全同字节。已作为待核事项记录；后续对该件正式送验前应重新绑定交付指纹。

## 重要发现：本机工作区有一整套未发布的新版验收器

用 `.local/dsh-takeover-20261206/main-tree.json` 的主干 git 树逐文件比 blob（`evidence/git-blob-compare.py`）：

| 文件 | 主干 blob / 大小 | 快照 | 本机工作区根 `tools/` |
| --- | --- | --- | --- |
| `tools/reverse_acceptance/verify.py` | `1f35ea20…` / 31,771 | **相同** | `00e4ad7d…` / 52,864（不同） |
| `tools/reverse_acceptance/coverage_table.py` | `ed655c2b…` / 14,641 | 相同 | 相同 |
| `handoff/assignments/check-native-coverage.py` | `e0b5e9c4…` / 15,884 | 相同 | `b444b006…` / 12,416（不同） |
| `tools/reverse_acceptance/native_basis_v2.py` | **主干无此文件** | 无 | `228f137e…` / 36,991 |
| `tools/reverse_acceptance/entry_zero_clr.py` | **主干无此文件** | 无 | `00e2b57c…` / 8,833 |
| `tools/reverse_acceptance/verify_v9.py` | **主干无此文件** | 无 | `ecfd6da2…` / 58,983 |

说明：

1. 本轮钉住的快照与主干树里 `verify.py` / `coverage_table.py` / helper 的 blob **逐字节一致**，因此「按主干固定版验收」这个前提成立。
2. 本机工作区根目录另有一套**未进主干**的新版验收器（v9 + `native_basis_v2` + `entry_zero_clr` + 混合件双基），它才是 `item-eaheat` 报告里「根目录新版判 `native_pass_basis` satisfied」的来源。**这套不能用于本轮验收结论**，因为既不在主干、也未走独立评审与发布流程。
3. 由此也解释了 `impl-entry0` 的重复劳动：`entry_zero_clr.py` 已在本机工作区存在（8,833 B），但不在主干。它的候选仍要按「未发布改动」走评审。
4. 待核：本轮基线记的主干提交为 `da7f6a7`，而 `main-tree.json` 的树 sha 是 `ffb468fe`、基线 `main_tree` 是 `915a8bb9`，三者不是同一个对象。主干在 `da7f6a7` 的 `verify.py` 是否仍等于 `1f35ea20`，需要一次主干回读确认；本机没有连接器，无法在本轮判定。
## 整件通过路径可行性（pass-basis，low）：426 件，修好后仍是 0 件

复核确认：`APPROVALS` 唯一来源是同目录 `accepted_archives.json`，无环境变量或命令行覆盖；档案只有 2 条（`apdelayload.lib`、`AspenTech.NGP.UnitOperationBlock.dll`），均不在待办集合。档案回放与 fresh-cs 之外没有第三条 pass 通道。

台账非通过 440 行 = **426 个去重原件**（14 行同哈希重复）：

| 类 | 去重件数 | 说明 |
| --- | ---: | --- |
| A 批准档案可回放 | 0 | 2 条档案都不在集合内 |
| B 可走 fresh-cs | 44 | 纯托管 29（PE32 28、PE32+ 1）+ 混合 C++/CLI 15（PE32 2、PE32+ 13） |
| C 原生 PE | 275 | PE32 **62**、PE32+ **213**；有交付 12 / 159 |
| D 非 PE | 107 | .obj 101、.lib 1、.xls 2、非 PE DLL 1、VBA 流 2 |
| E 本机无原件/无交付不可判 | 0 | 426 件本机都有原件；212 件无交付作为横向属性 |

关键实测：

1. **426 件交付里 `fresh-cs` 目录 0 个、`.cs`/`.cs.gz` 0 个**，所以 B 类也没有可用的重建输入。
2. 3 件 PE32 实跑全部 `inconclusive + whole_item_proof_outstanding`，与影响评估的 0 件转 pass 一致。
3. **把 PE32 修到完全支持，能转 pass 的件数 = 0**。理论上限只有 12 件（PE32 且有交付+coverage.csv），但要同时采用未发布的工作树原生通道，并满足 coverage=1.0、residual=0、逐单元字节等价，目前无一满足。
4. PE32 62 件里 45 件是系统/第三方组件（SystemFolder、SysWOW64、第三方 OCX、VB 运行时），Aspen 自有仅 17 件。

### 项目层面待决（只列选项，不替决定）

1. 建立批准档案流程（人工整件批准，可回放可审计）——工程量最小，依赖人工裁定。
2. 引入原生整件重建通道（工作树已有草案）——需独立评审、升版、刷 baseline，成本高、短期仍可能 0。
3. 修改整件判据（原生件改分项闭合 + 结构/语义对照）——影响 903 件历史结论，需全项目复评。
4. 维持现状——原生件永久 inconclusive，转 pass 停在 0。
5. 附带：PE32 里 45 件系统/第三方组件是否继续逆向，决定工作量按 17 件还是 62 件算。
## 工具线第二轮独立评审（review-pe32 round2，low）：**通过**

评审自选 5 个未参与开发的样本：`ModelEquations.dll`(PE32)、`MolStructure.dll`(PE32)、`AspenHeaterCooler.dll`(PE32+)、`zesqp.dll`(PE32+)，另加一个**构造证据**（B2 原件 + RVA 0x10c1 的真实字节 `a1 2c 00 00 00`，32 位长 5 字节、64 位非法）。

关键验证：

1. **位宽只取自原件**：向交付注入 `run.json` 的 `bitness`/`magic` 字段，裁定与未注入逐字段相同；决定性对照 C2 在旧 64 位解码下 fail、在新候选下 pass，且候选全文没有 `0xa1` 白名单。
2. 独立重跑 25 行结论：42 件 PE32 逐行做 32/64 位解码对比，只有 6 件共 25 行敏感（`a1` 24 行 + `0x64` 段前缀 1 行），数字吻合。
3. 42 件 PE32 组件级回归：round1 `27 pass / 9 inconclusive / 6 fail` → round2 `32 pass / 10 inconclusive / 0 fail`；仅 6 件变化（5 件 fail→pass、`ApedIntegration` fail→inconclusive），其余 36 件逐一不变。
4. 身份：评审自己从 `verify.py` 源码正则取 28 个文件 + helper，按 `tree_id` 算法独立重算得 `74dc6fdb…d064`，与声称一致；旧错误数字已删除。
5. 反向用例：把 PE32+ 的 `40` 缩成单字节（64 位 REX、32 位 `inc eax`），候选判 fail，而「位宽硬写 32」的诊断对照树会静默放行——证明架构不符证据不会被放过。

### 合入前剩余动作（评审列为非阻塞）

1. `IMPLEMENTATION` 仍 1.9 但身份已变，建议 bump 或注记，避免一个版本号对应两种行为。
2. `baseline.json` 需同时更新 helper 与 `coverage_table.py` 两个哈希及 `source_tree_sha256`；`check-main.py` 固定的 `COMMIT` 必须指向含这两个文件的新提交，否则下次运行会把旧文件抓回来覆盖并拒收旧回执。
3. `tools/reverse_acceptance/README.md` 的原生覆盖条目仍写「AMD64 原件锚点读取器」，合入时同步表述。
4. `ApedIntegration` 停在 `original_anchor_window_short`，建议另开一件从原件侧定口径，不在本轮放宽。
5. `mixed_baseline.py` 对 x86 只跳过 x64 专有检查、不给「架构不支持」finding，属既有范围问题，建议后续单列。

**合入结论**：候选内容已通过独立评审；但合入需要主干提交与回读，本机没有连接器，本轮保留本地候选，不创建提交。
## entry==0 纯 IL 豁免候选独立评审（review-entry0，low）：有条件通过（仅相对钉住快照）

- 基线复算：快照 34 文件 34/34 吻合；`DIFF.patch` `fd6b3765…`；候选 `3c8637fe…`（helper）、`183297ae…`（native_sites）；自建 patch 后与被评候选逐字节相同。
- 谓词只读原件字节，无特调（全文无 `af935b81`/HYSYS/python312/571/531 等）；交付写 entryless 字段不影响谓词。**更正成立**：纯 IL 的 MethodDef RVA 不是 0（HYSYSHelper 531/531 非 0；AMOS 有 56 个 abstract 方法 RVA==0），判据应是 `ImplFlags`。
- 独立样本：必须不豁免 `acmexp.dll`（entry 0x8e4f）与 `acmexputls.dll`（entry 0x74ad）谓词均 None、锚点与基线一致；应豁免 `AspenHelper.dll`（17 个方法命中 3 个）与 `AMOS.dll`（122 命中 35），候选分别给出 20 / 157 条锚点。
- 安全反例：往 HYSYSHelper 交付里加 native 行、加真实字节 listing、加 coverage 行均 **fail**；交付自述 entryless 无效；伪造 native 证据不能过关。残余：放在不参与判定文件名下的 native 证据会让组件 pass，建议加固为告警。
- 边界：entry==0 但有导出 / 元数据空 / MethodDef==0 的资源型托管件，谓词均 None，回落与基线一致。
- 身份：两文件都在 `verifier_identity`，`source_tree_sha256` `c075bd89…` → `bca766b7…`。

### 关键发现：工作树已有同规则实现，且同一件在工作树口径已 pass

- `tools/reverse_acceptance/entry_zero_clr.py`（`5300bc12…`，12-05）已实现同一规则，被 `coverage_table_v2/v3` 与当前 `native_sites.py:354` 使用；当前工作树 `verify.py`（`1854db3b…`，962 行）已将其列入身份。
- 用当前工作树验收器跑同一 `HYSYSHelper.dll` + 同一交付：**exit 0 / pass**，`basis=native_whole_item_basis_v2_claim_cover_and_reassembly`，identity `7fbe9f96…`（claimed_units=4、coverage=1.0、covered_bytes=408520）。
- 即该件在**工作树口径已通过**，与钉住快照口径的 inconclusive 直接冲突。实施方「本机找不到 12-05 entry-zero 实现」只对快照成立。
- 候选补丁不得直接打工作树：helper 偏移 −10、`native_sites` Hunk#2 `fuzz 2`，会与 `entry_zero_clr` 形成双重豁免路径。

### 阻塞项

1. **先定权威基线**（快照 `c075bd89…` 还是工作树 `7fbe9f96…`），并把本候选与 `entry_zero_clr` 去重或人工 rebase；不能两套并存。
2. 先合 PE32 候选，再按 `if magic == 0x20b and not entryless:` 合并（冲突点已核实，合并式正确）。
3. 升版本并更新 `baseline.json`（两文件哈希 + 新身份 + main_commit/tree 与 `check-main.py` 固定提交），否则 `check-main.py` 拒收。
4. 整件通过依据仍缺：本候选只能清掉三项伪 inconclusive，不能当 pass 依据。
5. CLR 层仍是 token 级（实测改 `managed-source.il` 的 ret 为 nop、改 method 行首字节，`coverage_table` 仍 pass）——属既有范围问题，若要 IL 体字节级需另立改动。
## x86 导出/区域候选（impl-x86a，low）：候选完成，不按现状并入

- `candidate/tools/reverse_acceptance/native_exports.py` `92e5f522…7134`（33,352 B，641 行，+92/−36）；`native_regions.py` `bc466e85…28ea`（33,099 B，572 行，+77/−39）；`DIFF.patch` 572 行，快照副本上 `patch -p1` rc=0 且应用后哈希一致。
- 支持面：位宽只按原件 Machine/Magic；x86 绝对内存操作数归一为 RVA；x86 近调用/一跳 jmp thunk/`call jmp [imm32]` IAT 槽解析；PE32 出现 `rip_*`/`ordered_u64_stores` 等位宽字段即拒。
- 明确不支持并保持 inconclusive：PE32 回编比对（`_build` 固定 x86_64）、非叶 x86 范围（4 个 PE32 原生导出件全是 VB6 thunk 且无 `.pdata`）、MSVC `__asm`/`__declspec(naked)` 源码形态、映像外绝对操作数。
- 实测：`COMThermo1.ocx` 导出分项从「Requires AMD64 PE32+」变为具体证据类 finding（架构原因消失）；`comct332.ocx` 区域分项同；PE32+ 回归（`zedstwu` 导出、rel32 区域）修前修后 status 与 code 完全一致。证据灵敏度与跨位宽反向用例通过。
- 自检：快照 34 文件无差异、2A/2B 未变；单元探针 15 项全 true。

### 主控更正

实施方称「本机无 zig.exe」不成立：主控实测 `C:/zig_ascii/zig.exe` 存在，157,414,400 B，SHA-256 `2e44af5b…b8e84`（= baseline 的 assembler），版本 0.13.0。因此 PE32 回编不支持的原因是**缺经评审的 x86 构建谱**，不是缺编译器。已要求其实测 `x86-windows-gnu` 目标并据此更新 SCOPE，把待补改成已知上限。

评审在其补完后再开，避免评到一半事实变化。
## 锚点 8 字节窗口核查（probe-window，low）

口径含义：不是指令长度、也不是文件尾，而是**锚点 RVA 到所在可执行节内存映射末端**还能连续映射的字节数（`coverage_table.py:entry_window()` 取 `min(15, 节映射末端 − RVA)`；节末端 = `min(VirtualSize, RawSize, 文件剩余)`）。8 只是交付 `first_bytes` 字段的宽度（16 hex）。

实测 10 件（均 PE 入口、均在 `.text` 末尾 6 字节、其后 16 个文件字节全为 `00`）：窗口字节统一形如 `ff 25 20 xx xx xx`，即一条完整的 6 字节 `jmp dword ptr [IAT]`，目标全部解析为 `mscoree.dll!_CorDllMain`（CLR 映像标准入口桩）。iced-x86 按 32 位解码长度 6、不 invalid。

受影响件：DevExpress.Xpf.Core、EnergyAnalysis.UserInterface、Microsoft.Practices.Composite、Infragistics4.Win.v15.1、DevExpress.Docs、Infragistics4.Documents.Excel、Infragistics4.UltraWinListView、Infragistics4.Win.v15.1.Design、Aspentech.HYSYS.Interop、`ApedIntegration`（合计 10 件，依据既有实测记录，未全量重跑 34 件）。

根因：**原件天然如此 + 口径过严**。多出的 `SizeOfRawData − VirtualSize` 字节是节外零填充，不属于节内存内容；6 字节本来就在比（只改窗口首字节立刻 `original_anchor_bytes_differ`）。另发现口径缝隙：短窗口时 `first_bytes` 高 2 字节不被校验，只改补零高位仍只报 window_short。

### 口径选项（未替项目决定）

- **A 按完整指令长度**：窗口容纳一条完整解码指令，窗口外 `first_bytes` 必须补零；本案 10 件全过。风险：锚点落在数据时解码 invalid 会由待核变 fail，需同时定豁免口径。`coverage_table_v2/v3` 已实现此方案（未进正式验收器）。
- **B 按最小可解码前缀**：风险最高，5 字节窗口 + 6 字节指令会被当有证据，且高位可伪造。
- **C 维持 8 字节**：不误放行，但 CLR DLL 的 6 字节入口桩会被永久降级为待核。

结论：维持现状时这 10 件的覆盖率分项**永久 inconclusive**（非 fail），交付再完整也无法转 pass。是否需要工具任务取决于项目选 A 还是 C——属待决事项，本轮不开工。
## 决定性发现：834 条通过记录对应的是工作区验收器，不是本轮钉住的快照

`lineage-check` 溯源 + 主控亲自复跑，结论一致：

1. 两套验收器是同一条演进线上的新旧两版：快照 `verify.py`（`63a53cc7…`，31,771 B，source_tree `c075bd89…`）与工作区 `verify.py.bak-20261204` **逐字节相同**；工作区现行版（`1854db3b…`，52,864 B，source_tree `7fbe9f96…`）多出 `native_whole_item_basis_v2` 与 `mixed_dual_layer…` 两条整件 pass 通道（`verify.py:700–748`）。
2. 抽样实测：6 件曾登记通过的件，用快照 **0/6 复现**，用工作区 **6/6 复现**（`WebExchangeClient.dll`、`WebSearchObjects.dll`、`Stingray.GridControl71.dll`、`ATODCombo.ocx`、`COMThermo1.ocx`、`HYSYSHelper.dll`）；两套的 `delivery_sha256` 相同，差异来自判据通道而非交付内容。
3. **主控亲自复跑** `WebExchangeClient.dll`（`evidence/lead-worktree-webexchange.json`）：工作区验收器 → exit 0 / `pass`，`basis=native_whole_item_basis_v2_claim_cover_and_reassembly`，三个分项全 pass，身份 `7fbe9f96…`。同一交付在本轮快照口径下是 `fail`（`coverage_reference_invalid` + `original_anchor_profile_unavailable`）。
4. 2A 的 900 条通过行（834 个唯一原件）「状态来源」写的是 `主干归档·已回读 0e8b09c4…·本机未保留副本`，来源字段点名的是本机验收器 + 原生整件依据 v2 / entry-zero-clr，**都不是快照树**。

### 含义（必须让项目知道）

- 上一轮把 35 件判成 6 未通过 / 29 待核，**依据的是不能复现台账口径的旧版验收器**。至少 `WebExchangeClient.dll`、`WebSearchObjects.dll` 两件在现行工作区口径下是 pass。
- 本轮此前得出的「本机拿不到整件 pass」「修 PE32 后 0 件转 pass」只对**快照口径**成立；换成工作区口径并不成立。这两条要按口径区分表述，不能混为一谈。
- 但工作区验收器比快照多出两条 pass 通道，属**验收口径扩大**，按项目规则必须经过验收器更新的独立评审与发布才可生效。因此不能直接用它改 2A。
- 无论选哪套，都不应把「快照判 fail」理解成「这些件其实没通过」：同一交付指纹相同，差的是通道。

### 已派

- `recheck-35`：用工作区验收器把上一轮 35 件全部复算，逐件给出「会翻成通过 / 仍不通过 / 无法判定」，并与现行 2A 裁定对照。这是复算，不是改判。
## 非 PE 与 .obj 范围核查（scope-obj，low）

主控实测台账口径（`evidence/ledger-counts.py`）：2A **1,340 行 / 1,260 个唯一指纹**；状态分布 通过 900、未通过 263、待验 34、未成功 37、尚无主干结论 106，合计 1,340。非通过 440 行 = 426 个唯一原件。（核查方报告写「1347 行 / 未闭合 444」偏高 7/4，以主控实测为准。）

核查结论：

1. 101 个 `.obj` **不是零散构建中间物**，而是 8 个随产品安装的 `.lib` 的成员；7 个 `.lib` 在 2A 已「静态验收通过」，只有 `aos_base.lib` 是「未成功」。101/101 成员哈希与归档内字节一致，8/8 容器磁盘哈希与 2A 外层 SHA-256 一致；全部 AMD64、都含 `.text`、构建时间戳 2025-04-02~04-11、内嵌构建代理路径。
2. 101 件里**同名 `.dll` 为 0**（2A 内与同目录都没有）；实现载体只能靠构建路径、导入库配对、导出符号与字面量比对定位。
3. 分类：`.obj` 建议保留 0 / 建议移入无需逆向 25 / 无法判定 76；另有 4 项（2 个 `.xls` 与 2 条 VBA 流）建议保留、2 项（`aos_base.lib`、`OC25.DLL`）无法判定。
4. **许可范围风险**：27 件（`oomfcorelib` 6、`oomfhostlib` 3、`azeotropesearch` 18）唯一能定位到的载体是 2B 许可证件（`oomfcore.dll`、`oomfhost.dll`、`ascddistil.dll`/`DistillationAnalysis.exe`），但对应 3 个容器在 2A 已「静态验收通过
## 35 件工作区口径复算（recheck-35，low）：**35/35 全部 pass**

35 件全部跑完、exit 0、JSON 可解析、无超时；新 status 全 `pass`，`basis` 全为 `native_whole_item_basis_v2_claim_cover_and_reassembly`，finding 全空。旧→新：`inconclusive→pass` 28 件、`fail→pass` 7 件（`DevExpress.RichEdit.v23.2.Core`、`DevExpress.Xpf.Core.v23.2`、2 份 `InfragisticsWPF.DataPresenter`、`WebExchangeClient`、`WebSearchObjects` 及其它 1 件）。

### 防误判核对（关键）

1. 原样 `delivery_sha256` 与既有快照回执绑定值 **0/35 相等**。
2. 原因可定位：每个交付目录都比旧回执的 `delivery_files` 恰好多 1 个文件，都是上轮新增的 `静态复验-20261206.md`（35/35 一致，无其它差异文件）。
3. 剔除该说明文件后按同一 `tree_id` 算法重算：**35/35 与旧回执逐件精确相等** → 旧回执绑定的实现内容未变，差异只来自新增说明。
4. `basis` 35/35 非空且为 native 整件通道，无空 basis、无 mixed 或降级误标。
5. 2A 核对：35 件指纹唯一命中，产品/原路径/文件夹逐件一致；3 件 2A 本机路径写 GAC 而本次用 Program Files，验收器按指纹核对 `observed_sha256` 一致后通过。

### 复算方意见（照录）

不建议仅凭这轮改判 2A：结果一致可复现、交付实质内容仍与旧回执绑定一致，但工作区验收器（native/mixed 两条通道）尚未独立评审发布，本轮只验了这 35 件、未做配对用例与换布局回归；35/35 全翻属系统性口径差异，不是零散修复。稳妥路径是先走验收器评审（含「改一项证据应翻转」的负例），通过后再统一改判；在此之前结论标为「复算参考」。

### 主控判断

- 上一轮 6 件「未通过」与 29 件「待核」，在现行工作区口径下**全部是 pass**。这不是逐件修好了，而是判据从旧版换成新版。
- 因此本轮**不据此改动 2A**：改判的前提是确定权威口径并完成验收器独立评审。两份验收器通道评审（`review-instrument-a/b`）正在做这件事。
- 若最终确认工作区口径为权威，则 2A 需要一次**统一改判**（35 件回通过），并复核 834 条历史通过是否同口径；若确认快照为权威，则 834 条历史通过全部不可复现，问题更大。两条路都必须先有评审结论。

### libbz2.dll（`3ef2d500…522d`，104,520 B，x86）账本补齐

- claims 6 行、覆盖 104,520 B（coverage 1.0、residual 0）；x86 无 `.pdata`，整段 `.text` 作 1 个 exec_residual（口径 §9.0 已登记粒度）。受信 zig 重排一次通过（reassembled_units=1、relocations_total=0）。
- 快照口径：inconclusive（`whole_item_proof_outstanding`；覆盖分项 `original_anchor_profile_unavailable`）。
- 工作区口径：`native_pass_basis=pass / satisfied=true`（coverage 1.0、covered 104,520、claimed 6），但 `native_sites`（107/107 unresolved）与 `pe_resources` 仍 inconclusive，整件不落 basis。
- 107 处逐处核对后全部 unresolved（40 register-indirect、36 indexed-table、26 base-relative、5 absolute-slot）；4 处后继确属清单遗漏，但补行后 reached 10,096 < 20,400，`boundary_coverage` 仍不闭合。
- **新发现的结构性限制**：该原件**没有资源叶**，`pe_resources` 对「原件无资源」固定给 inconclusive（`no_original_resource_leaves`），因此这类件在工作区口径下也永远无法整件 pass。此条与账本无关，属分项设计缺口，需另立工具任务或改判据。

### 两件身份待核交付的复算（two-item，low）

三份候选身份**全部成立**，未发现篡改：Dynamics.dll 的 `9a16892f…1156`、cdmain A 的 `2744f389…062c` 记录的是 **ZIP 载荷树**（9/6 成员重算一致），归档目录实测分别为 `5e4d76f4…7485`、`3b54c51e…a51bf`，差异来自多出的 md/evidence；cdmain B 的目录树 `1a0a6f2e…b8cd` 与 run.json 记录一致。

两套口径实测（600 s/件）：

| 候选 | 快照 | 工作区 |
| --- | --- | --- |
| Dynamics | inconclusive / proof_outstanding | 同 |
| cdmain A | inconclusive / proof_outstanding | 同 |
| cdmain B | inconclusive（unresolved_destinations 等） | **fail**（多出 `control_gap_sidecar_missing`） |

成因：

1. 现役两套 1.9 都**不实现 `native_typed_source`、也不解包 ZIP**，所以「ZIP + md + evidence」式的目录直接判 proof_outstanding、checks 为空。cdmain A 的 v18 pass 来自**第三个血统** `verify_v18.py`（对解包临时目录跑，带 `--delivery-sha256 2744f389…`），现口径无法重放。
2. B 两套只差一条规则：工作区版要求「有未解分派行就必须有 `code/control-gaps.csv`」，快照版没有该规则。

建议（未执行）：cdmain 优先采用 B（现役口径唯一能端到端审计的交付），补 `control-gaps.csv` 登记 19 条未解分派后重验；A 保留备查。Dynamics 暂不采用为通过，需补验收器对 `.retplne` 节角色的支持，或把独立冷建回执按「既有裁定回放」送独立评审。

### 口径血统已确认至少三条

`63a53cc7…`（钉住快照 1.9）、`1854db3b…`（工作区现行 verify.py）、`verify_v18.py`（另有 `verify_v7.py`、`verify_v9.py` 并存）。**哪一条是权威口径必须由项目决定**；本轮所有复算结论都要标注所用血统。

### 全量分子复算（recheck-batch-1..5，low）

按 2A 数据行切成 5 段并行跑工作区验收器（单件 300 s、并发 4）。注意：上一轮 35 件散落在各段内，**与 recheck-35 有重复**，汇总时必须按指纹去重。

- 第 2 段（行 271–540）：55 件进入复算 → **pass 18、fail 0、inconclusive 22、timeout 15**；另有 18 行因交付目录缺失计缺交付。pass 全部 `basis=native_whole_item_basis_v2_claim_cover_and_reassembly`。超时件多为 `atxc`/`chrome_elf`/`CME` 类，单件 300 s 不够。
- 22 件 inconclusive 的 finding 全为 `whole_item_proof_outstanding`；无 fail、无原件指纹不符。

初步判断：并非「全部翻 pass」——同一口径下多数件仍是证据不足或跑不完。最终数字待五段汇总去重后给出。

## 指令调整（2026-12-06 17:5x）与执行

项目指令：正式静态验收统一使用 **GitHub 主干验收器**、开工固定版本；停掉大批量复验；工具线只留一路修 32 位验收问题，修复经独立评审并合入主干后才用于正式验收；其余人力改为从最新 2A 逐件领取「有明确缺口、现在能推进」的原件；35 件保留现有 6 未通过 / 29 待核。

据此执行：

1. **已停**：`recheck-batch-1..5`（批量复验）、`review-instrument-a/b`（工作区口径评审）、`entry0-dedup`、`impl-x86a-fix`。
   - 复验回执已保存：batch-2 有完整 `REPORT.md` + `RESULTS.json`；batch-1/3/4/5 的 `evidence/` 分别留有 29 / 4 / 15 / 10 份回执，已各写 `RESUME.md` 说明续跑方式（按回执里的 `expected_sha256` 对照 2A 行号区间还原已完成集合）。
   - `recheck-35` 的 35/35 pass 结果**降为复算参考**，不改判；35 件维持 6 未通过 / 29 待核。
2. **工具线只留 `tool-pe32`**（32 位覆盖检查）。它已经过两轮独立评审通过，候选与合入方案保存在 `tool-pe32/` 与 `merge-package/`。`tool-entry0`、`tool-x86a` 的候选原地保留但不推进，等权威口径与 32 位修复合入后再议。
3. **合入受阻**：本会话没有 GitHub 连接器，无法在主干创建 `codex/` 提交。PE32 修复只能停在「本地候选 + 评审记录 + 合入方案」，不进入正式验收链路。
4. **逐件线转为补实质材料**：按 2A 领取有明确缺口的件，做原件分析、可读可编辑实现、必要资源与逐件证据；不再做整批复算。已派 `item-cdmain`（补 `control-gaps.csv` 与 12 处间接调用证据）、`item-amosnlp-il`（恢复混合件 CLR 半边的可读 IL）。

### 交付面复核（rescan-delivery，low）

按内容重新判定「本机有没有交付」，扫了 `逆向成果`（488,339 文件 / 4.7 GB）、`.local` 全部 189 个一级目录、`codex-router` 11 个历史 round 与 133 个 `work/<sha>`、`reverse/02-incomplete`。

- 426 原件：**有交付 242**（仅主干 124、主干+暂存 89、仅暂存 29）、仅复验证据 30、仅源码片段 7、无交付 147。
- 与此前「228 行 / 214 件」相比：**新发现 30 件有交付**，2 件降级（`pfsplot.ocx`、`ASCGrid.dll` 只有复验证据），账闭合。
- C 类有交付数：PE32 12→16、PE32+ 159→179，C 合计 171→195。
- **130 个原件存在 ≥2 份树哈希不同的交付**（31 个有 3+ 来源组）；最常见是「主干待静态验收 + round-20261203-main-control」58 件；`ApedIntegration` 7 份、`cdmain` 3 种形态。这些必须由台账裁定采用哪份。
- 对「0 件转 pass」无影响：新增交付里 `fresh-cs` 目录仍为 0，94 个源码 zip 里 0 个含 `fresh-cs/`。

## 收尾：实测结论、待核原因、下一步

### 实测结论

1. 基线固定且未漂移：2A `90e366f1…`、2B `f518f524…`、汇编器 `2e44af5b…`、验收器 34 个钉住文件全程一致；本轮**没有改动 2A/2B 任何一行**。
2. 32 位验收问题已定位到根因并给出经两轮独立评审**通过**的候选（`check-native-coverage.py` + `coverage_table.py` 两文件 87 行），影响评估实测：42 件 PE32 组件级回归由 `27 pass / 9 inconclusive / 6 fail` 改善为 `32 pass / 10 inconclusive / 0 fail`。
3. 其余工具候选（entry==0 纯 IL 豁免、`native_exports`/`native_regions` 的 x86 化）均到「有条件通过」，但按新指令**不推进**，候选原地保留。
4. 逐件线本轮完成 7 件的实质补证：cbcCInterfaceDll 清单资源、zedstwu 交接三件套、EAHEAT 与 zebatch 整件账本、AMOSNLP 控制缺口、libbz2 账本、pfsplot 资源专项；全部只产出局部证据，未达整件通过。
5. 通过口径的真相：钉住主干快照的整件 pass 只认「批准档案回放」或「fresh-C# 整件重建」；本机 fresh-cs 六项钉住工具链指纹全不匹配，`_toolchain()` 返回空。因此**按正式口径，本机 426 件未闭合原件的转 pass 数为 0**，与是否修好 PE32 无关。

### 待核原因

- **口径权威未定**：钉住快照 `63a53cc7…`、工作区 `1854db3b…`、`verify_v7/v9/v18` 并存。台账 834 条通过只有工作区血统能复现（抽样 6/6），快照 0/6。35 件用工作区口径复算 35/35 pass，但按指令**保留 6 未通过 / 29 待核，不改判**。
- **合入受阻**：本会话没有 GitHub 连接器，32 位修复合入主干无法执行，只能停在「本地候选 + 评审记录 + 合入方案（`merge-package/`）」。
- **结构上限**：原件无资源叶时 `pe_resources` 固定 inconclusive；锚点 8 字节窗口让 10 件 CLR 6 字节入口桩永久待核；原生件的整件通过依赖尚不存在的批准档案流程。
- **台账待裁**：130 个原件有多份树哈希不同的交付；27 个 `.obj` 成员的载体落在 2B 许可证件；25 个 `.obj` 建议移入无需逆向。
- **事故留痕**：`item-eaheat` 曾误写 `逆向成果/` 原交付并回写，主控复核为「文件数与总字节回到开工前、1,088/1,089 文件逐字节相同」，`.md` 只能证到大小与总量一致，已列为待核。

### 下一步

1. 由项目裁定权威验收口径；确定后按 32 位修复先合入主干（`merge-package/PLAN.md` 已列出顺序、身份实算 `9b8c67a6…e2d2`、baseline 八个键与 `check-main` 固定提交）。
2. 合入后用新口径复核 35 件，再决定是否统一改判；在此之前台账不动。
3. 逐件线继续按 2A 领取：优先补正式口径读得到的证据（资源表、覆盖三件套、同名说明、可编辑实现），不把工时花在只有工作区口径读的 claims 通道上。
4. 台账待裁三项（多份交付、27 件许可归属、25 件 `.obj` 范围）需要一次专门裁定。

## 逐件补证结果（正式口径）

### zercstr.dll（`69a1366e…af87`，487,976 B）

- 原件指纹现场重算与 2A、`run.json` 一致；交付 140 文件全量复制，复制前后验收器交付树哈希同为 `ccdbdc5b…d0b5`，回执逐字节相同（`bc9de0cb…`）。
- 分项前后完全一致：`coverage_table` **pass**（128/128/128）、`pe_resources` **pass**（1 叶 800 B 逐字节）、`native_sites` inconclusive（5 处 overlapping_decode、1 处 boundary_coverage、62 处 unresolved_destinations，均已双表对齐）。整件 **inconclusive，零 fail**。
- 正式口径所需文件一件不缺，故**未新增任何文件**（保指纹）；缺的 `whole-item-claims.csv` 只有工作区口径读，按新指令不补。
- 距 pass 只差批准档案收录或 fresh-cs 全文件重建；其余缺口（清单表示重做、overlap 由指令派生、62 处运行期目标）都已定量。

### 台账口径提示（待核，不据此改判）

zercstr 在 2A 第 1061 行记为「静态验收未通过」，但钉住快照判定是 **inconclusive（exit 2、无 fail）**。按项目定义，`未通过` 应指「已证实成果有缺口」，`inconclusive` 属「暂时无法判断」。因此 2A 里 263 条「未通过」可能有一批实际是「待静态验收」口径。**本轮不做批量复核**（已按指令停止），列入待核；下次单件办理时以该件回执为准逐件校正。

### zespyro.dll（`67713d9b…7749`，450,088 B）

- 交付表**一件不缺也不删**：`coverage.csv`、`calls.csv`、`run.json`、`native-functions.csv`、`control-gaps.csv`、`resources.csv`、`s5/resources.json`、`code/native.asm`、208 个单元 `.s` 原本齐备；只改了同名说明（`a741098b…`/6,708 B → `547d69d7…`/9,454 B），交付树 `fd4e9cc7…` → `67facf0d…`（218 文件，独立重算与 `tree_id()` 吻合）。
- 分项：`coverage_table` pass（208/208/208）、`pe_resources` pass（1 叶 800 B 逐字节）、`native_sites` inconclusive（59,832 指令、305 间接转移全登记、missing/duplicate/清单外均为 0、68 条真未决）。整件 **inconclusive，零 fail**。
- 两处不可由交付侧改善：`original_walk_limits` 只由原件字节与 `.pdata` 决定；68 条 `unresolved_destinations` 若删站点会直接 fail，如实保留只能 inconclusive（跳表 N 个目标压成一个等于编造）。
- 证据实质应读作**「待核（inconclusive）」而不是「查实未通过」**。

### 建议（不自行执行）

本轮两件（zercstr、zespyro）在正式口径下都是零 fail、整件 inconclusive，但 2A 状态是「静态验收未通过」。按项目定义，`未通过` 指已证实成果有缺口，`inconclusive` 属暂时无法判断。建议项目裁定后把这类行改为「待静态验收」；本轮按指令**不动台账**（只有整件达标才逐件更新）。

### cdmain.exe（`787b1981…4612`，67,624 B）控制缺口补齐

- **位置纠正**：验收器读的是**交付根** `control-gaps.csv`（`native_sites.py:719`），不是 `code/control-gaps.csv`；放到 `code/` 等于没补。列名为 `{owner_rva, site_rva, observation}`，多列可、缺格即报错。
- 补齐 19 行（= `calls.csv` 全部 `class=unresolved`），按原件实测分六组：一次性初始化指针 2、`notrack jmp rdx` 跳表 3、`call qword [0a328h]` 7（DIR64 到 `jmp rax` thunk）、`call rax`（槽初值 0）3、CRT `signal` 返回值 2、裸 thunk 2。
- 12 处间接调用：7 处路由可证（`call [0xa328]` → `0x9280 jmp rax`），12 处最终目标均不可静态定值（运行期指针表/入参/BSS 槽）。验收器判 `confirmed 0 / unresolved 12 / contradicted 0`。
- 补表前后：整件仍 inconclusive、零 fail；`sidecar_control_gap_sites` 0→**19**，`control_gap_records` 出现 19 条且都带 `unresolved_main_rows`，`unresolved_site_rvas` 仍是同 19 个。**判据一条没松**（侧车登记不等于关闭）。
- 三例负向对照证明协议生效：删一行→`control_gap_sidecar_row`、重复一行→`duplicate_control_gap`、加无主表行→`control_gap_main_row`，三例均 fail。交付树 154/`1a0a6f2e…` → 155/`dbdc281c…`。

### AMOSNLP.dll CLR 半边可读 IL 恢复

- 原件 118,720 B，CLR 头 `Flags=0x00000018`（StrongNameSigned|NativeEntrypoint，**ILONLY=false**），EntryPoint 为原生 RVA 0x31dc，VTableFixups 1,896 B/237 槽；元数据 **TypeDef 513、MethodDef 208**：190 个 CIL 方法体、16 个原生方法、2 个零 RVA 声明。
- 用 ILSpy `ilspycmd 8.2.0.7535` 恢复 **190/190** 个方法体，并用自写 CIL 解码器从原件字节独立重解：**190/190 ok、0 mismatch**，4,566 条指令偏移与助记符全同，解码 9,803 B = 方法头代码大小合计，EH 23/15 独立吻合。
- 交付：`code/managed-full.il`（552,008 B / 15,772 行，`648d08ad…`）、`code/managed-methods.csv`（208 行，`1ab7ecf0…`）；candidate 112 文件 / 1,208,163 B，树指纹 `961e1275…`。
- 既有 `code/managed.il` **逐字节未改**：实测直接覆盖会让 pinned 验收器 coverage 专项报 `coverage_reference_invalid` 并让整件变 fail，故完整 IL 用新文件名、保留原锚点清单；diff 确认只新增 2 文件 + 改说明。
- 整件用钉住验收器复跑仍 inconclusive、零 fail；仍缺 `--rebuilt` 托管回编与原生侧 15 处目标证据。

## 收尾完整性核验（主控）

本轮结束时实测：2A `90e366f1…a6aa`、2B `f518f524…f379`、快照 `verify.py` `63a53cc7…7121`、快照 helper `27f643b9…a34a8` **全部未变**。本轮未改任何台账行，未移动任何 `逆向成果/` 交付。

## 第 3 轮（goal round 1）逐件进展：托管件可读 IL 恢复

### CefSharp.BrowserSubprocess.Core.dll（`979c58b0…e964`，1,167,000 B）

- CLR：TypeDef 1,222 / MethodDef 1,573 = **1,478 个 CIL 方法体**（107,908 代码字节、53,917 指令、1,076 EH 子句）+ 93 原生 + 2 零 RVA；`Flags=0x18`（StrongNameSigned|NativeEntrypoint），ILONLY=false。
- 恢复 `code/managed-full.il`（5,131,103 B / 112,856 行，1,478 方法体、0 空壳）与 `code/managed-methods.csv`（1,573 行）；既有 13 文件逐字节未改。
- 独立复核（自写 CIL 解码器从原件重解）：**1,478/1,478 ok、0 mismatch**；解码字节 107,908 = 元数据汇总；EH 1,076/1,074 逐类与 ILSpy 文本相等。
- pinned 验收器：覆盖 pass、资源 pass、原生转移 inconclusive，整件 **inconclusive / 0 fail**，与补充前一致。

### AMOSNonLinear.dll（`7cade930…670e`，111,656 B）

- **更正派工前提**：既有 `code/managed.il` 本来就是完整 IL（163 方法体、3,847 指令），并非「CLR 半边无 IL」。
- CLR 实测：`Flags=0x10`（IL_LIBRARY），TypeDef 521 / MethodDef 180 = 163 CIL + 15 原生 + 2 零 RVA。
- 新增 `code/managed-full.il`（509,962 B）与 `code/managed-methods.csv`（180 行），既有 `managed.il` 逐字节未改；重导与既有文件除版本横幅外逐字节相同。
- 独立复核：**163/163 ok、0 mismatch**；pinned 验收器整件仍 inconclusive（15 处 GuardCF 间接转移 unresolved），0 fail。

### 共同结论

托管侧 IL 恢复可以做到逐指令可核、零差异，但**不改变整件判定**（验收器明写 IL 验证不在其检查范围内）；整件 inconclusive 的真正原因是原生侧未决间接目标与整件通过门。

### zeuser3.dll（`8e5f9aa8…6b3`，235,048 B）

- 用 `native_basis_v2.account_book()` 从原件现算：534 单元铺满 `[0,235048)`，其中 **526 个可执行单元**（code 279 + exec_residual 247），与交付 md 自述的 526 独立吻合。
- 新增 526 份 `code/units/*.s` 与 534 行 `code/whole-item-claims.csv`；受信 zig 0.13.0 逐单元重排 **526/526 逐字节相同**，待定重定位 0、无产物 0。
- 钉住验收器：`handoff_coverage` **pass**（292/292/292，gaps 0）、`pe_resources` **pass**（1 叶 VERSIONINFO 800 B）、`native_sites` inconclusive（27,314 指令点、292 根全连通、242 间接转移里 34 未决）；整件 inconclusive、0 fail，交付树 `48de2ae0…`。
- **事故披露**：编辑说明时一次误命中 `逆向成果/…/zeuser3.dll.md` 并已即时还原。主控复核：该 md 现值 7,281 B / `7c572dfc…2412`（与实施方声称一致），交付目录 **10 文件 / 1,862,789 字节**，与本轮开工前 `rescan-delivery` 记录（10 文件 / 1,862,789 字节、树 `e4df8ec5…`）**完全一致**。残留不确定度同 EAHEAT：只能证到「文件数、总字节与开工前一致 + 其余 9 个文件未动」，该 md 内容无开工前逐文件哈希可直证。

### pol_eos.dll（`4abc9b0d…762e`，605,224 B）

- 原交付只有 1 份 `code/units/pol_eos.s`，实测只覆盖 529,055/529,099 B，含 3 处单元内空洞与 3 处单元间缺口，**不能完整重建 `.text`**。
- 按原件重建为 **303 份** `code/units/unit-<rva8>.s`，首尾相接覆盖 `0x1000–0x822cb` 全部 529,099 B，无重叠无缺口；受信 zig 逐份 build-obj，COFF `.text` 与原件同址 **303/303 逐字节相同**。
- 补 `s5/resources.json`（VERSIONINFO 800 B），`pe_resources` 分项由 **inconclusive 升级为 pass**；`handoff_coverage` pass（170/170/170）；`native_sites` inconclusive（56 处寄存器间接未决 + 1 处未列后继）。整件 inconclusive、0 fail，候选树 `ef4c9275…`。

### 事故模式提示

本轮出现 **2 次**子智能体误写 `逆向成果/` 原交付（EAHEAT、zeuser3），两次都已即时回写且主控复核文件数与总字节与开工前一致。后续派工必须硬性写明：**对 `逆向成果/**` 只读，禁止任何写操作，包括 edit；需要改说明一律在 `candidate/` 副本上做**。

### pphysysprop.dll（`64ef82e9…c51e`，232,488 B）

- 499 单元首尾相接无重叠无空洞，字节合计 232,488 = 原件；其中可执行 490（486 `.pdata` 起点 + 入口 + 26 导出）。
- 受信 zig 重排 **499/499 与原件同址逐字节相同**；新增 501 个文件（499 份 `.s` + `UNITS.csv` + `unit-reassembly.json`），改 2 个（`coverage.csv` 的 source 列 490 行改指单元、说明追加），其余 10 个文件未动。
- 钉住验收器：`handoff_coverage` pass（490/490/490，gaps 0、owners 490）、`pe_resources` pass（RT_VERSION 816 B 逐字节）、`native_sites` inconclusive（29,308 指令点、584 间接转移全登记、109 未决、清单外后继 0）；整件 inconclusive、0 fail，交付树 `6c2a47fb…`。
- 可复用经验：GAS/COFF 里 `;` 是语句分隔符不是注释，注释要写 `#` 或 `/* */`，否则代码单元会整体编译失败。

### zeshs.dll（`68239047…641a`，297,000 B）

- 741 单元（code 383 + exec_residual 350 + data 6 + header 1 + overlay 1），字节合计 297,000/297,000，无缝无重叠；每单元一份 `.s`，头注 unit/kind/file_offset/length/rva/section/sha256。
- 受信 zig 重排 741/741 成功、**733/733 可执行单元同址逐字节相同**；新增 `book.json` 与 741 份 `.s`，改说明与旧回执 2 个文件，其余 8 个逐字节未动。
- 钉住验收器：`coverage_table` **pass**（394/394/394）、`pe_resources` **pass**（1 叶 792 B）、`native_sites` inconclusive（10×target_evidence + 19 站点 unresolved）；整件 inconclusive、0 fail，交付树 `d714d7ae…`。
- 说明：`coff` 分项只吃裸 COFF（`64 86` 开头），不消费 DLL 的逐单元 `.s`，所以 741/741 的证据目前只是给下一轮判据的现成材料。

### CefSharp.Core.Runtime.dll（`f1fb1615…c236f5`，1,806,488 B）

- CLR：TypeDef 1,308 / MethodDef 3,727 = **3,623 个 CIL 方法体**（201,500 代码字节、102,853 指令、1,885 EH 区）+ 102 原生 + 2 零 RVA；`Flags=0x18`，ILONLY=false。
- 新增 `code/managed-full.il`（9,017,963 B / 211,269 行，3,727 个 `.method` 块、3,623 个完整方法体）与 `code/managed-methods.csv`（3,727 行含解码签名）；既有 12 文件逐字节未变。
- 独立复核：自写 CIL 解码器从原件按 RVA 一对一重解，**3,623/3,623 ok、0 mismatch**（代码大小、解码字节、末指令结束偏移、EH 区数、签名参数数、方法名全部一致）。
- pinned 验收器：覆盖 pass（7,733 行）、资源 pass、原生转移 inconclusive，整件 **inconclusive / 0 fail**；新增 IL 既没顶成 fail 也没造成假 pass。

### ppncsolid.dll（`d3011705…b9ef`，76,840 B）

- **更正派工前提**：2A 正式目录**已经有**一套 145 文件的现代交付（2026-12-04/05，含 coverage/calls/control-gaps/native-functions/resources/run.json/native.asm/133 份 `code/units/*.s`/s5/验收证据）。用钉住 1.9 只读跑它，metrics 与独立重建完全一致（7,790 指令、60 间接点、42 IAT、18 未决、79 锚点；pass+pass+inconclusive，整件 inconclusive）。
- 历史轮次里那套只有 75 个 Ghidra `.asm`、claims 覆盖 58.6%、无协议表，不能代表现状。
- 本轮在候选里另做了 132 个字节级 `.s`（79 个 `.pdata` 函数 + 53 段残余，无缝覆盖 `.text` 46,600 B）与 133 个可编辑助记符 `.s`；受信 zig 重排 **132/132 与 133/133 全部逐字节相同**。候选 431 文件，树 `dc5c77fe…`。
- 分项：`coverage_table` pass（79/79/79）、`pe_resources` pass（1 叶 808 B）、`native_sites` inconclusive（18 处未决）；整件 inconclusive、0 fail。**候选取代不了正式目录**，建议只在该目录下新增 `独立复核-20261206/` 附证据。

### 数据可靠性提醒（重要）

本轮已有两件出现「派工前提与实际不符」：`AMOSNonLinear`（IL 本来就有）、`ppncsolid`（正式交付本来就有且已完整）。说明 `claims-queue`/`rescan-delivery` 的逐件测量对**部分件取错了目录**。后续派工前必须先**直接核对该件 2A 正式目录的实际内容**，再决定补什么；不能只按队列结论派工。

主控自建直读脚本 `evidence/measure-items.py` 直接按 2A `文件夹` 列统计（文件数 / 总字节 / `code/units/*.s` 数 / 有无 coverage、calls、resources、s5、native.asm）。实测这批件：

| 件 | 指纹前 12 | 状态 | 文件 | 总字节 | units | 五件套 |
| --- | --- | --- | ---: | ---: | ---: | --- |
| acmexputls.dll | `bb7d063219d5` | 未通过 | 11 | 8,321,205 | 0 | 全有 |
| AMExportModelsVersion.dll | `cf72f5bedacd` | 未通过 | 10 | 10,084,532 | 0 | 全有 |
| aos_lssqp_proxy.dll | `db53f95dbeb3` | 未通过 | 11 | 11,838,223 | 0 | 全有 |
| aos_ma38.dll | `807adf9faf7f` | 未通过 | 10 | 2,612,428 | 0 | 全有 |
| ApedIntegration64.dll | `d5764730f6c7` | 未通过 | 189 | 589,314 | **178** | 全有 |
| FortranPhase.dll | `856c46e98cd4` | 未通过 | 10 | 17,451,291 | 0 | 全有 |
| hyspropC.dll | `591284e273b7` | 未通过 | 10 | 12,295,491 | 0 | 全有 |
| libmmd.dll | `867ced66c5bf` | 未通过 | 12 | 10,300,196 | 0 | 全有 |
| pol_step.dll | `50852fb95d0e` | 未通过 | 11 | 3,734,088 | 0 | 全有 |
| ppflash.dll | `7e2b305b17db` | 未通过 | 11 | 37,132,441 | 0 | 全有 |
| ppsem.dll | `0b2a63afaeb7` | 未通过 | 11 | 4,082,293 | 0 | 全有 |
| ppstub.dll | `9f166fe8fab9` | 未通过 | 10 | 9,460,528 | 0 | 全有 |

结论：这批件的**资源表与交接五件套其实都在**，真正的缺口是 `code/units/*.s`（逐单元可编辑实现）为 0。所以「补齐可读可编辑的实现」确实是当前唯一实质缺口，但也意味着：在钉住口径下这些 `.s` 不被任何分项消费，属为后续判据准备的材料，不会改变整件结论。

### ApedIntegration64.dll（`d5764730…5f6a`，237,096 B）

- CLR：674 TypeDef / **508 MethodDef**；`Flags=0x0`（ILONLY=false、NATIVE_ENTRYPOINT=false、EntryPoint=0），VTableFixups 4,664 B/583 槽。分部：**472 个 CIL 方法体**（53,645 代码字节、23,512 指令、348 EH/128 方法）+ 34 原生 + 2 零 RVA。
- 恢复 472/472；独立 CIL 解码器从原件字节重解，**472/472 ok、0 mismatch**；反向对照（改一条助记符）准确报 1 处 mismatch。
- 新增 `code/clr/managed-full.il`（1,693,509 B）与 `code/clr/managed-methods.csv`（141,161 B），仅 md 追加，其余逐字节未改；candidate 191 文件、树 `0c73c5f5…`。
- pinned 验收器：覆盖 pass、资源 pass、原生转移 inconclusive，整件 **inconclusive / 0 fail**，无 `coverage_reference_invalid`。另发现交付目录**不含二进制**（189 个交付文件）。