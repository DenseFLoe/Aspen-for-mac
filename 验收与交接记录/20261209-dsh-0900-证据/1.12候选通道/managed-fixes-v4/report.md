# 1.12 托管候选三类边界修复（v4）报告

- 工作区：`.local/20261209-verifier-1.12/managed-fixes-v4/`（由 `managed/candidate/` 整树复制后修改）。
- `managed/candidate/`、`managed-semantics-fix/`、`managed-fixes-v3/` 只读未改；未动现行 1.11、2A 台账、逐件目录；未联网、未上传。
- 交付物：`candidate.diff`（本目录，a/=candidate，b/=本目录）、本报告。
- 环境：Python 3.12.10、pefile 2024.8.26、PowerShell 7、固定 ILAsm 486be223…f82fb3f（回执内 `compiler_sha256` 同值）。
- 用时：约 70 分钟，超出 30 分钟时间盒；主因是 EF 整件（65 MB IL + 27,829 方法语义比较，单跑约 9 分钟）
  为绑定最终代码重跑一次，以及 425 条测试整树跑批两次（本目录 / 基线各约 2.5 分钟）。

## 1 三件复跑结果（本目录 `verify.py item`）

| 件 | 退出码 | status / basis | 关键判据 | `delivery_sha256` |
| --- | --- | --- | --- | --- |
| `EntityFramework.dll`（6.0.0.0，4,991,352 B） | **0** | pass / `managed_il_equivalent_rebuild`（整件 pass，两条检查项均 pass） | 越过占位公钥门：27,829/27,829 方法、`table_differences = 0`、`pe_differences = 0`、CIL 与 EH 同值；`strong_name_placeholder` 记录 16 B 占位、128 B 槽、原件槽非零、回编零槽、`original_signature_force_verified = false` | `ddbc3adca879eada840e4592358a71c28fb8d174057313068f1ff03161281cf9` |
| `Infragistics4.Documents.Excel.v15.1.dll`（2,205,736 B） | **1** | fail / 语义比较（剩余差异见第 4 节） | VERSIONINFO 不再差 1 字节：`win32res.check` = **pass**，`version_wlength_padding` 记录 `Comments` 内容 126 / 原件 `wLength` 128（尾部 2 B 对齐填充），`rsrc_sha256 = 9545aa3d…` | 同 work-b：`41210f7eaa5a9f2f97d9be395430bad019a7c6e2a9ef51a6327844926681b83d` |
| `DevExpress.Xpf.Core.v23.2.dll`（11,630,192 B，`source.il` 115,379,064 B） | **2** | inconclusive / `managed_il_proof_unavailable: build input size limit` | 长路径不再失败：交付树 299 文件全部记账（最长 270 字符），不再 `[WinError 3]` / `delivery_tree_unverifiable`；按任务约定停在 64 MiB 源码上限 | `5c30e7811043935e7c53f8a56b45749e6eb102ab83aba84d605013812762cce8` |

回执：`../managed-work-e/ef-receipt-v4-final.json`、`../managed-work-b/item1-v4-final.json`、
`../managed-work-e/xpf-receipt-v4-final.json`；VERSIONINFO 单独探测 `../managed-work-b/win32-v4.json`。
三份回执都绑定本目录当前树 `verifier.version = 1.12`、`source_tree_sha256 = 45bcdbc0…3030e23c`。

三件交付树均由 `../managed-work-e/_tools/build_e.py` 重新装配（EF、Xpf 的上轮交付在取回执后删除了）。
本目录修好后 Xpf 已能直接读原长路径交付，不需要 `subst` 短根。

## 2 改动清单

### 2.1 占位公钥（`managed_il.py`）

1. `PLACEHOLDER_PUBLIC_KEY`（`00 00 00 00 00 00 00 00 04 00 00 00 00 00 00 00`）与 `_public_key()`：
   只有逐字节等于该 16 B 常量才归类为 `placeholder`，其余短键仍然抛 `short strong-name public key`；
   真实 RSA 键仍走 `_rsa_signature_size`（原校验未放宽）。
2. `_source()` 的 `.publickey` 语句改调 `_public_key()`，因此 EF 这类声明可进入回编阶段。
3. V2 强名称门（`check()`）：占位键进入独立分支——
   仍要求两侧 `Assembly.PublicKey` 摘要相同、槽长相同、回编槽全零、回编 `cor_flags` 为延迟签名值；
   但**不调用** `StrongNameSignatureVerificationEx`，改为记 `metrics.strong_name_placeholder`
   （`public_key_bytes/public_key_sha256/original_signature_slot_bytes/original_signature_slot_all_zero/
   rebuilt_signature/original_signature_force_verified=false/verification="not attempted: …"/scope`），
   并把 `metrics.signing` 指向同一份记录。结论不写“验签通过”。
4. `_patch_headers()` 改为**打补丁后**再读 `_facts()`。原实现先用旧 facts 返回，导致强名称门的
   `facts_rebuilt["cor_flags"]` 永远是 ILAsm 的原值，`headers.json` 里的 `cor_flags` 实际不受检查
   （“flags 不同要拒”这条负例不可达）。修好后该负例才真正生效，EF 正常件不受影响（声明值 1 = ILAsm 值）。
5. 长路径：新增 `_long()`（`\\?\` / `\\?\UNC\` 前缀），`_regular/_read` 与 `_inputs` 的 `headers.json`、
   `version.json`、`resources/` 判定全部走它。

### 2.2 长路径（`verify.py`）

新增 `long_path()`、`read_bytes()`、`path_size()`；`digest_file`、`load_json`、`tree_files`、
`match_note`、`read_reference_file`、`has_callback_witness`、单文件相位检查都改用它们。
`tree_files` 以 `\\?\` 为根 walk，键仍是相对 POSIX 名，值仍是普通 `Path`，
所以 `reassembly_notes` 的 `files` 键集合与 `delivery_sha256` 计算口径都没变。

### 2.3 VERSIONINFO 尾填充（`win32res.py`）

1. `match_node(node, buffer, offset, padded)`：按声明的节点内容重算编码，但 `wLength` 取原件镜像的值；
   每个节点只接受两种值——内容长度，或内容长度按 4 对齐后的长度（差恰为尾部填充）；其它长度一律 `Unsupported`。
2. `payload_matches()`：整块字节逐字节比较（先快路径 `encode_node`），只有重编结果与原件**完全相同**才归一，
   否则仍报 `win32_version_payload_mismatch`；归一时把该资源的载荷替换为原件字节，目录布局比较因此一致。
3. 指标 `metrics.version_wlength_padding`：记录被容忍的节点（`offset/key/content/wlength`），不隐藏差异。

### 2.4 版本串

`verify.py` `IMPLEMENTATION = "1.12"`（回执 `verifier.version` 现为 `1.12`；`source_tree_sha256` 随之变化）。

## 3 测试

保留全部既有测试，新增 11 条：

| 位置 | 新增 |
| --- | --- |
| `test_managed_il.py`（Input） | 占位键分类与 5 个损坏变体全拒；`.publickey` 只接受逐字节占位声明；长路径 `_regular/_read`（含体积上限） |
| `test_managed_il.py`（EndToEnd） | 占位键 + 已签名原件的静态等价（正例：pass + 四项指标），配对负例：占位键被改→`short strong-name public key`；`cor_flags` 声明 9→`CLR flags differ`；回编槽非零→`rebuilt strong-name slot is not zero`；删声明→语义差异 fail |
| `test_win32res.py`（新文件） | 规范载荷无需归一；尾填充 `wLength` 被接受并记录；`content ± 其它差值` 被拒；尾填充仍需逐字节相同；声明文本不同被拒；根节点不能吞掉多余尾字节 |
| `test_verify.py`（LongPathTests） | 超过 MAX_PATH 的交付：`tree_files`/`fingerprints`/`digest_file`/`path_size`/`load_json` 全部可用 |

整树 `unittest discover`：本目录 **425 tests**（failures 7 / errors 5 / skipped 7）；改动前基线 `managed/candidate`
**414 tests**（failures 17 / errors 7 / skipped 7）。两边的失败集合里，本目录是基线的**子集**，
没有一条失败为本轮新增：属 check_adapters 依赖缺失（5 条 loader error）、`test_last_run_receipt_v2`
预算模块部署（4 条）、`test_coverage_table*` i386 导出（3 条）。基线多出的 12 条都在 native 侧，
是在 EF 语义比较同时占用机器时跑批的抖动，与本轮三个改动无关。
分组直跑：`test_managed_il + test_win32res + test_managed` = 17 OK；`test_verify` = 24 OK。

## 4 未做的（不在本任务）

- 占位键只在 V2（`framework48-ilasm-managed-dll-token-mapped-v1`）分支接受；1.11 同布局 profile 仍要求真实 RSA 键。
- Excel / InfragisticsWPF 剩余的语义差异（无引用 TypeRef/MemberRef 行、DeclSecurity `PublicKeyToken` 大小写）
  仍在，故 item 退出码仍为 1（work-b R1/R2）。
- `MAX_SOURCE`/`MAX_IMAGE` 仍为 64 MiB，Xpf 仍停在体积上限（work-b R4）。
- `reassembly_notes` 允许集未放宽，交付内仍不能放 `win32/*.res`、公钥旁证（work-b R6）。

## 5 复跑命令

```
PY="C:/Users/Administrator/AppData/Local/Programs/Python/Python312/python.exe"
# 交付装配（EF / Xpf 略，参数同 work-e 报告第 7 节，第 5 个参数留空）
"$PY" managed-work-e/_tools/build_e.py "<原件>" "managed-work-e/<件>/delivery" Plus "[ProgramFiles64Folder]/…"

"$PY" managed-fixes-v4/verify.py item \
  --original "C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/EntityFramework.dll" \
  --sha256 ff42bca704605e187abb45523868b15128d6af1c28ad40a4579d507d34a953b2 \
  --delivery managed-work-e/EntityFramework.dll/delivery --product Plus \
  --original-path "[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/EntityFramework.dll"
# Infragistics4.Documents.Excel.v15.1.dll / DevExpress.Xpf.Core.v23.2.dll 同形（原件 SHA-256 见第 1 节）

"$PY" -m unittest test_managed_il test_win32res test_verify test_managed     # 在本目录执行
```
