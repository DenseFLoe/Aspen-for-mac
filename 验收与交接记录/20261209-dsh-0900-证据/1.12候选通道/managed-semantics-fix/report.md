# 1.12 托管候选语义比较修复（DeclSecurity / 程序集级特性 / Interop marshal / 版本身份 / 引号方言）

- 工作区：`.local/20261209-verifier-1.12/managed-semantics-fix/`（候选为 `managed/candidate/` 的复制，原候选未改、未触碰 1.11、2A 与逐件目录）。
- 依据：`managed-work-d/report.md` 及三件回执。
- 交付重跑复用 work-d 的三份交付（复制到 `deliveries/`），只做两处交付侧整理（见第 4 节），命令与回执在 `runs/`。

## 1. 三件重跑结果（`python candidate/verify.py item ...`）

| 件 | 退出码 | status | 语义比较 | 剩余差异 |
| --- | --- | --- | --- | --- |
| InfragisticsWPF.DataPresenter.dll | **0** | pass | equal / 0 | 无 |
| Aspentech.HYSYS.Interop.dll | **1** | fail | different / 1 表 | MethodDef 16 对（固定数组 marshal 描述符重编码） |
| Infragistics4.Win.v15.1.Design.dll | **1** | fail | equal / 0 | RT_VERSION 声明与原件载荷不一致（交付侧生成器，非比较器） |

- DataPresenter：交付树 SHA-256 `1756d642…627e2a`，13 个文件，`semantic_comparison.status=equal`，`declared_unreferenced_rows={"left":{"TypeRef":8}}`。
- Interop：交付树 SHA-256 `14ad5cf8…977ff1`，7 个文件；`MethodDef 45483/45483` 仅 16 对 left/right。
- Design：交付树 SHA-256 `b717cbdc…233e57`，319 个文件；语义比较已 `equal`，卡在 `win32_version_payload_mismatch` + `win32_resource_directory_layout_mismatch`。
- 三件回执 `verifier.version` 均为 `1.12`。

## 2. 三处语义比较修复（全部在候选 `ManagedSemantic.cs` 内）

### 2.1 DeclSecurity：按身份比较，不按拼接文本的拼写（Design 40 对假差异）

实测两侧 435 行父键完全一致，`PermissionSet` blob 长度都是 149 字节，差异只在**程序集全名的关键字大小写**：原件 `…, Culture=neutral, PublicKeyToken=b77a5c…`，ILAsm 重编为 `…, Publickeytoken=b77a5c…`（另有同一父键下 action 6/7 的行序互换，多重集比较本就不可见）。

修复：新增 `PermissionSet(blob)`，按 blob 语法（`0x2E`、1 字节、SerString 类型名、二进制命名实参）解出类型名，只把**程序集显示名的关键字**（`PublicKeyToken`/`Version`/`Culture`/`ProcessorArchitecture`/`Retargetable`/`ContentType`）规范成规范拼写；类型名本身与所有值（版本、区域、令牌、实参字节）保持逐字节敏感。程序集标识按规范大小写不敏感，因此这是拼写归一而不是放宽判据。

### 2.2 程序集级特性：改判为「可申报缺失」，且必须有据可查（Design 8 MemberRef / 9 TypeRef）

真正的根因不是 ildasm 丢特性，而是**原件里存在无人引用的孤立元数据行**：`AssemblyCultureAttribute`/`AssemblyVersionAttribute`/`PermissionSetAttribute`/`SecurityPermissionAttribute` 的 MemberRef（8 条）及其父 TypeRef（连同仅被这些行引用的 `SecurityAction`/`LayoutKind` 等）在原件中**不被任何 CustomAttribute、任何 IL 操作数引用**（原件 CustomAttribute 表与回建件逐行相同，可证），ildasm 因此不重发。

修复：新增 `Canon.Prune()`：

- MemberRef 的活性 = 被 `CustomAttribute` 构造符、IL 操作数 token、`MethodSpec`、`MethodImpl` 引用（这四类是 Metadata 中 MemberRef 的全部引用来源，判定是精确的）。
- TypeRef 的活性 = 被任何**存活行**的规范化文本引用（括号平衡，可安全做前缀判定），迭代到不动点，顺带清掉只被已删 TypeRef 引用的类型。
- **只有无人引用的行**才会被剔除；被引用的 MemberRef/TypeRef 消失仍是差异（`test_referenced_member_ref_cannot_vanish` 负例）。被剔除的每一行都进入回执：`differences[kind=declared_missing]`（含 side/table/row）与 `summary.declared_unreferenced_rows` 计数，即「可申报缺失」有据可查，不是全忽略。

同时把与既有 `TypeSpec`/游离 `StandAloneSig` 规则一致的口径写进注释。

### 2.3 Interop marshal：参数/返回值描述符身份映射（40 对 → 16 对）

实测 40 对里有 24 对是**空 Param 行**：原件每个 COM 访问器都有一个「序列号 0、无标志、无名字、无默认值、无 marshal」的返回值 Param 行，回建件没有（IL 文本无法申报），行文本差异只有 `p[[0:0:1:*:nil:nil]]` vs `p[]`。这类行除序号外不携带任何参数身份，因此：

- `Methods()` 跳过这种空 Param 行，并计入 `summary.dropped_empty_params`（Interop 原件 10183 行，回建 0 行）。
- 新增 `Marshal(blob)`：FieldMarshal 描述符按 `NATIVE_TYPE_END(0x00)` 语义去掉尾部终止符补零（ILAsm 补、ildasm 抹），其余字节全部敏感。
- 实测 40 对 → 16 对，剩余 16 对是**固定数组**描述符的重编码差异：原件 `2A50000400`（如 `marshal([2 + 0])`）与 ILAsm 重编 `2A50000401`，属 ildasm/ilasm 往返的真实编码差异（不是丢描述符），未做归一，保留为精确真差异。逐参数实测见 `build2/po.txt` vs `pr.txt`（28297 个带 marshal 的参数，仅 17 处不同，其中 1 处由尾部补零归一解决）。

### 2.4 版本身份：`IMPLEMENTATION = "1.12"`

只改候选 `verify.py:21`，回执 `verifier.version` 由 `"1.11"` 变 `"1.12"`（`source_tree_sha256` 随之变为 `a3ea1a62…bee8b0`）。

### 2.5 `-quoteallnames` 方言：修解析，不放宽判据（DataPresenter）

DataPresenter 的 `source.il` 是引号方言：`//  .custom instance void ['mscorlib']'System.Diagnostics'.'DebuggableAttribute'::.ctor(...)`（`source.il:1196`）。交付构建时的「反注释」规则按不带引号的 `[mscorlib]System.Diagnostics.DebuggableAttribute` 字面匹配，未命中，于是回建件少了这条程序集级特性（CustomAttribute 2965/2964、MemberRef 5182/5181）。

修复：把该规则改成引号容忍的正则（`[^\]]*` / `'[^']*'` 两种拼写都吃），只改**解析**，不碰比较判据；修复后 DataPresenter `CustomAttribute`、`MemberRef` 全等，语义比较 `equal`。

- 该规则位于交付侧构建脚本，不在候选内。为不改动 work-d，工作区保留了修正后的副本 `tools/build.py`（`DEBUGGABLE` 正则），并把同一规则一次性应用到 `deliveries/InfragisticsWPF.DataPresenter.dll/managed-il/source.il`（1 行），同时刷新 `source.il.md` 记录的 SHA-256。

## 3. 测试

```
cd candidate
python -m unittest discover -s . -p "test_managed_il*.py"   # 既有 9 个
python -m unittest test_managed_semantic -v                 # 新增 5 个
```

- 既有 9 个：`Ran 9 tests ... OK`（88 s）。
- 新增 `test_managed_semantic.py`：`Ran 5 tests ... OK`（67 s）。全部为真实 ILAsm 编译的配对正反例：
  1. `test_identical_rebuild_is_equal`：同一源独立编译两次 → `equal`。
  2. `test_changed_permission_set_is_rejected`：程序集级特性取值改动 → `different`（CustomAttribute 表）。
  3. `test_dropped_assembly_attribute_is_rejected_not_declared`：删掉一条程序集级特性 → `different`，且 `declared_missing` 必须为空（程序集级特性不得被当作可申报缺失吞掉）。
  4. `test_referenced_member_ref_cannot_vanish`：把调用从 `WriteLine` 改到 `ReadLine`，被引用的 MemberRef 消失 → `different`，且该 MemberRef 差异不得标 `declared`。
  5. `test_changed_marshal_descriptor_is_rejected`：`marshal(bstr)` → `marshal(lpWStr)` → `different`（MethodDef 表）。
- 合计 14 个测试全绿。

## 4. 交付侧的两处整理（不影响比较判据）

1. 删除交付里 `publickey/`、`win32/` 两个「仅供引用」目录：候选 `reassembly_notes` 要求交付树里的文件都在 `inputs_sha256` + 说明文件覆盖范围内，这两个目录会被判 `extra_artifact_outside_reassembly_proof`（DataPresenter 首次重跑即暴露）。强名称公钥本来由 `source.il` 的 `.publickey` 指令承载，与通过的 DevExpress.Pdf 交付同形。
2. 刷新 DataPresenter 的 `managed-il/source.il.md` 记录 SHA-256（因为 2.5 改了一行）。

## 5. 仍存差异（都是精确的真差异，不是比较器误报）

1. **Design RT_VERSION（交付侧）**：`win32_version_payload_mismatch(16,1,0)` + `win32_resource_directory_layout_mismatch`。声明用的 `version.json` 与工作区 `winres_gen.declaration()` 现算结果逐字段一致，但与原件 `.rsrc` 重编码后在数据目录/载荷上不等（树载荷长度都是 1140 字节）。这是第三组沿用下来的声明生成器缺陷（不在本次 4 个语义比较问题内），候选按「重建镜像必须携带与原件逐字节一致".rsrc"」要求拒绝，判据正确。
2. **Interop 固定数组 marshal（16 对 MethodDef）**：`2A50000400` vs `2A50000401` 一类，ildasm/ilasm 往返的编码差异；未归一，保留可见。

## 6. 交付物

- 候选：`managed-semantics-fix/candidate/`（改 2 个：`ManagedSemantic.cs`、`verify.py`；新增 1 个：`test_managed_semantic.py`）。
- 差异：`managed-semantics-fix/candidate.diff`（对 `tools/reverse_acceptance`，`diff -ruN`，6 新 + 1 改）。
- 回执：`managed-semantics-fix/runs/{design2,interop3,datapresenter2}.json`（+ `.exit`）。
- 交付：`managed-semantics-fix/deliveries/`；工具副本：`managed-semantics-fix/tools/`。
- 未联网、未上传、未改 1.11 / 2A / 逐件目录。
