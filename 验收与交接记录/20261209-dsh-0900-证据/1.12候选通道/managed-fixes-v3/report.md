# 1.12 托管候选修复（第三路：上限、孤儿元数据、证据顺序）

- 工作区：`.local/20261209-verifier-1.12/managed-fixes-v3/`（由 `managed/candidate/` 复制后修改）
- 未改：`managed/candidate/`（只读）、`managed-semantics-fix/`、现行 1.11 `tools/reverse_acceptance/`、2A 台账、逐件目录。无联网、无上传。
- 依据：`managed-work-c/report.md`
- 交付证据：`receipts/printing-v3.json`、`receipts/spreadsheet-v3.json`；交付树副本 `deliveries/`；对 1.11 的差异 `candidate.diff`

## 结论

| 项 | 结果 |
| --- | --- |
| 源码上限 | `MAX_SOURCE` 64 MiB → **256 MiB**，扫描/哈希/落盘全流式；217,475,252 B（207.4 MiB）的 Spreadsheet IL 一次通过扫描（tracemalloc 峰值 6.9 MiB） |
| 孤儿元数据 | `headers.json` 可增 `metadata_orphans`，逐行声明表、所属程序集（名/版本/公钥令牌）、命名空间、类型名、出现次数；只允许「原件有、重建无」，未声明、声明多余、反向、计数不符、方法/其它表差异一律失败 |
| 证据顺序 | Authenticode、强名称（验签+槽位）、VERSIONINFO 指标移到语义比较之前；语义判 fail 的回执里三组指标齐全 |
| 版本串 | `verify.py` `IMPLEMENTATION` 1.11 → **1.12** |
| 交付形态 | 不要求 `win32/<件名>.res`，也不要求独立 `publickey` 文件；误放时按 `unsupported_delivery_artifact` 明确拒绝，并写明应使用的载体（`managed-il/version.json`、`source.il` 内 `.publickey`） |
| 真实件 | Printing **退出码 0（pass）**；Spreadsheet **退出码 2（inconclusive，已越过源码上限、进入语义比较，卡在读取器超时）** |
| 测试 | 原 9 个保留，新增 12 个，共 **21 个全过**（约 29 s） |

## 1 改动清单

| 文件 | 相对 candidate | 内容 |
| --- | --- | --- |
| `managed_il.py` | 改（+355 行级差异） | 流式源码读取、256 MiB 上限、`metadata_orphans`、证据顺序 |
| `verify.py` | 改（12 行） | `IMPLEMENTATION = "1.12"`；`win32/*.res` 与 `publickey/*` 的明确拒绝 |
| `test_managed_il_v3.py` | 新增（378 行） | 孤儿元数据正/负例、256 MiB 边界、证据顺序、交付形态 |

其余文件与 candidate 逐字节一致（`diff -rq` 仅上述两项不同）。`candidate.diff` 为对 1.11 的全量差异：7 个文件（3 改 4 新：`managed_il.py`、`verify.py`、`test_managed_il.py` 改；`ManagedSemantic.cs`、`managed_semantic.py`、`win32res.py`、`test_managed_il_v3.py` 新），排除 `deliveries/`、`receipts/`、`report.md`、`candidate.diff` 自身与 `__pycache__`。

## 2 源码上限与流式读写

- `MAX_SOURCE = 256 << 20`；`MAX_LINES` 8,000,000 → **12,000,000**（Spreadsheet 实测 3,484,638 行，原上限未触但余量过窄）。
- 新增 `_source_file()`：一次顺序读，边读边算 SHA-256、字节数、行数；`_source_lines()` 用增量 UTF-8 解码器按 1 MiB 分块，每块只 `split("\n")` 一次并保留未结束的行尾，因此内存与文件大小无关。
- 回编落盘改为 `_stage()` + `shutil.copyfile`（仍是文件流），ILAsm 拿到的还是完整 `.il` 文件；不再有 `read()` + `decode()` + `splitlines()` 的三份驻留。
- 行结束符口径收紧为 CRLF/LF：裸 CR、U+0085、U+2028、U+2029 直接拒绝（否则 `str.splitlines()` 会切行、而按行扫描不会，语句可能逃过检查）。
- 扫描器语义保持不变，只加了两处等价的快速路径（无引号无斜杠的行跳过注释扫描、非 `.`/`#` 开头且无 `/*` 的行跳过语句扫描），把 217 MB 的扫描从 140 s 降到 26.9 s。
- 实测：`_source_file(Spreadsheet source.il)` = 26.9–61 s（随机器负载波动）/ 217,475,252 B / 3,484,638 行 / 229 个 `.mresource` / 公钥存在；`tracemalloc` 峰值 **6.9 MiB**（207.4 MiB 源文件，比例约 1:30）。

## 3 孤儿元数据声明

`managed-il/headers.json` 新增可选段：

```json
"metadata_orphans": [
  {"table": "TypeRef", "assembly": "DevExpress.Data.v23.2", "version": "23.2.4.0",
   "public_key_token": "b88d1754d700e49a", "namespace": "DevExpress.Data.Design",
   "name": "DataSourceConverter", "count": 1}
]
```

规则（`_orphans()` 校验形状、`_reconcile_orphans()` 校验身份）：

1. 只允许 `TypeRef`；其它表、任何方法/字段初始化/PE 差异都不接受（这些是 IL 文本能表达的东西）。
2. 行按 (表, 程序集, 版本, 公钥令牌, 命名空间, 名称) 排序且唯一，`count` 为整数 1..64。
3. 比较时把声明重建成读取器同样的投影 `R(AR(<名> <版本> <文化> <标志> <令牌>)<命名空间><类型名>)`，与读取器对**原件**投影出的 `left:` 行逐行配对，计数必须逐行相等。
4. 严格单向：出现任何 `right:`（回编多出）行即失败；未声明的行即失败；声明了但原件没有（含语义已相等）即失败。
5. 差异列表被截断（`difference_count != len(differences)`）即失败，避免「40 条封顶」掩盖真实差异。
6. 通过后回执记录 `metrics.metadata_orphans = {declared, rows(逐行投影), rows_total, left_sha256, difference_count}`，`left_sha256` 是读取器吃到的原件字节摘要，可回溯到原件。

RID 不计入身份：读取器按「名字+签名投影」比较，token/RID 在回编件里重排是允许的归一差异，声明若绑 RID 反而不可核。原件侧身份由 `left_sha256` 与投影文本共同锁定。

## 4 真实件复跑

命令形态（在 `managed-fixes-v3/` 下，交付为 `managed-work-c` 交付的副本）：

```
python verify.py item --original "C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\<件名>" \
  --sha256 <2A 清单指纹> --delivery deliveries/<件名> --product Plus \
  --original-path "[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/<件名>"
```

### 4.1 DevExpress.Printing.v23.2.Core.dll —— 退出码 0（pass）

| 项 | 值 |
| --- | --- |
| 判定 | `pass`，依据 `managed_il_equivalent_rebuild` |
| 回执 | `receipts/printing-v3.json` |
| `delivery_sha256` | `1017aea7e652bb528f494a09dc28051aef06913613986c6799b0544bd227eea5`（135 文件） |
| 源码 | 48,407,983 B，840,312 行；回编件 4,670,976 B |
| 语义 | 表差异仅 `TypeRef` 1072 → 1068（4 行），方法 27,660 / 类型 3,750 全部配对；`method_differences = 0`、`method_unpaired = 0`、`field_initializer_differences = 0`、`pe_differences = 0` |
| 孤儿 | 声明 4 行、核对 4 行（`DataSourceConverter`、`CollectionTypeConverter`、`ContentAlignmentTypeConverter`、`DefaultBooleanConverter`，均在 `DevExpress.Data.v23.2 23.2.4.0` 的 `AR(...)` 作用域下） |
| 归一差异 | COFF 时间戳、MVID、校验和 0/0、调试目录 84 → 0 |
| 强名称 | 原件强制验签通过，公钥 `a9d09428…`，回编件延迟签名、槽位全 0 |
| VERSIONINFO | 1 个资源，1,188 B `.res` 等价物，逐字节一致 |

与上一轮（work-c）相比：同一交付从「语义不等即 fail」变成 pass，唯一变化是 `headers.json` 增加了这 4 行声明（`headers.json` 摘要 `6226854864ae145df1dd055ad4e6687ed53e907d6c1f3f281ca7e81150c9e64b`，`.md` 同步更新）。

### 4.2 DevExpress.Spreadsheet.v23.2.Core.dll —— 退出码 2（inconclusive）

| 项 | 值 |
| --- | --- |
| 判定 | `inconclusive`，`managed_il_semantic_difference`（`semantic_comparison.status = inconclusive`） |
| 回执 | `receipts/spreadsheet-v3.json` |
| `delivery_sha256` | `f74e95bf0ef4336b87d45f457278335371f0d1e469ece43d4bd0ee7f6ec4e61d`（465 文件） |
| 源码 | **217,475,252 B 通过**（流式扫描 26.9 s，3,484,638 行，229 个资源），ilasm 回编成功，回编件 16,252,416 B |
| 已取得的原件侧证据 | Authenticode 1 证书；强名称强制验签通过（公钥 `a9d09428…`，回编件延迟签名、槽位全 0）；VERSIONINFO 1 个资源、`.res` 1,108 B；加载器桩 |
| 失败点 | 语义读取器 `ManagedSemantic.Compare` 在 1800 s（`managed_semantic.TIMEOUT`）处超时，pwsh 峰值内存约 2.5 GB |

对照上一轮（候选 64 MiB）：同一交付在 2.4 s 内以 `managed_il_proof_unavailable: "build input size limit"` 返回；本轮已完整通过源码扫描、`.mresource` 提取与 ILAsm 回编，来到语义比较，说明**上限确实放开且生效**。剩余阻塞点不在本轮三处修复范围内：`ManagedSemantic.cs` 对 16 MB / 6 万方法级程序集是「两幅镜像全量投影 + 全表字符串模型」，30 分钟内跑不完；孤儿元数据口径本身还没有机会被触发（差异列表为空）。

注意：本轮之前 work-c 的 Spreadsheet 交付未进入语义比较，因此该件的孤儿 `TypeRef` 行尚未被枚举；读取器可完成后，若出现原件独有的 `TypeRef`，按第 3 节逐行声明即可，`metadata_orphans` 机制已就绪（Printing 的同族 4 行即由它放行）。

## 5 测试

`python -m unittest test_managed_il test_managed_il_v3` → `Ran 21 tests ... OK`（约 29 s）。

- 原 9 个（`test_managed_il.py`）全部保留通过：独立回编等价、改方法、改资源、原件说明绑定、强名称正反例、入口点/校验和、输入语法拒绝、资源声明、v2 加载器桩与 Authenticode 正反例。
- 新增 12 个（`test_managed_il_v3.py`）：
  - 孤儿元数据：`test_declared_rows_are_accepted_row_by_row`（正例，逐行核对）、`test_undeclared_reversed_or_misattributed_rows_fail`（未声明/反向/身份错/计数不符）、`test_a_declaration_never_covers_methods_or_other_tables`（方法差异、`MemberRef`、表覆盖不齐）、`test_a_truncated_difference_list_is_never_accepted`、`test_declaration_shapes_are_validated`（排序/重复/表名/次数/版本/令牌/缺字段/非列表）。
  - 上限：`test_limit_is_256_mib`、`test_stream_accepts_exactly_the_limit_and_rejects_one_more_byte`（恰好 64 KiB 通过、+1 B 拒绝）、`test_a_source_above_the_old_limit_is_streamed`（65 MiB 源通过且峰值 < 16 MiB，直接证明旧 64 MiB 上限不再拦、也不再整份驻留）、`test_line_count_and_separator_guards`。
  - 证据顺序：`test_authenticode_and_version_info_survive_a_semantic_failure`、`test_signing_metrics_survive_a_semantic_failure`（把语义比较打成 `different`，回执仍带 Authenticode/加载器桩/VERSIONINFO/签名指标）。
  - 交付形态：`test_loose_res_and_publickey_files_are_rejected_with_a_reason`（先 pass，再放入 `win32/Birch.dll.res` 与 `publickey/Birch.dll.publickey`，判 `unsupported_delivery_artifact` 两条且不混同为 `extra_artifact_outside_reassembly_proof`）。

## 6 与 work-c 记录的差异（需要知会）

- Spreadsheet 的 `source.il` 上一轮已删除，本轮用同一 `ildasm -utf8 -typelist` 重新生成：字节数与原记录一致（217,475,252 B），但 SHA-256 不同（本轮 `08b8aec1…`，原记录 `93a30fcb…`）。原因已定位：ILDASM 会在文件头写一行 `// Image base: 0x…`（随机化映像基址），每次运行不同；该行是注释，不进入 IL 语义，也不影响回编与比较。三处差异第 1 处已核：仅此一行的文本不同。
- 因此本轮 Spreadsheet 交付树摘要与 work-c 记录的 `4d31c46b…` 不同，以本轮回执中的 `delivery_sha256` 为准（回执把每个输入文件的 SHA-256 逐件绑定）。
- Printing 交付除 `headers.json`（+4 行 `metadata_orphans`）与同步的 `headers.json.md` 外未改；其 `delivery_sha256` 由 `2d391b5f…` 变为 `1017aea7…`。

## 7 剩余项

1. 语义读取器容量：Spreadsheet（16 MB、6 万方法级）在 1800 s 内跑不完、峰值约 2.5 GB。这是 `ManagedSemantic.cs` 的全量投影与字符串模型问题（另一路 `managed-semantics-fix/` 的范围），不是上限或顺序问题。建议：按表流式比较、行投影改为增量哈希、或对超大件先按类型分片比较。
2. `metadata_orphans` 目前只开放 `TypeRef`。`MemberRef` 等表若要开口，需要读取器给出同样的「作用域+名字+签名」投影，且仍须逐行核对；本轮按 work-c 建议「禁其它表」处理。
3. RID 未纳入声明（见第 3 节），若上游要求按 RID 逐行定案，需要在读取器里输出 RID 索引（会改变表摘要口径，需同步语义比较）。
4. Spreadsheet 的孤儿行需要等读取器能跑完后按本机制逐行声明再重跑；当前该件的 `truth` 仍是「未见差异」而非「无差异」。
5. 本轮未覆盖：PE32+、无强名称、无 VERSIONINFO、混合入口大件。
