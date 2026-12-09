# 1.12 独立托管 IL 比对器 — 真实件与负例报告（第二轮，缺陷修复后）

工作区：`.local/20261209-verifier-1.12/crosscheck/`（只读引用 `work/20261209-dsh-0900`
的原件与回编件；不改候选验收器、现行验收器、2A 台账和逐件目录，未上传）。

## 结论摘要

* 负例回归 **16 例全部通过**。此前唯一漏检的 S7（`.data` 初值字节）现在判
  `different`（types 1）；token 重编号/方法移序（S10、R3）与同 IL 重汇编
  （S0/S0b/R0）仍判 `equal`，没有引入假阳性。
* 真实回编对 **7 对全部 `equal`**：方法流、`locals`、EH、`param`、`override`、
  类型头/字段/属性/事件、manifest 资源字节、程序集身份、token 表全部一致。
  `devexpress-printing` 与 `entityframework` 的 token 表各余 1/1 条**命名口径**
  差异，不影响判决（见 1.3）。
* 修掉 D1–D6 六个核心缺陷（`.data` 字节、泛型类型键、特性/权限集多重集、
  核心库作用域、类作用域失步、跨行 PermissionSet）。D7/D8 保留记录。
* ildasm 固定版哈希校验通过：`pinned_ok = True`。

## 1. 真实回编对结果

### 1.1 总量表

| pair | verdict | methods (A/B) | equal | different | unresolved | only A/B | types diff | res diff | parse err A/B | tokens moved | tokens A/B | 核心库折叠 | wall s |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| model-equations | **equal** | 1828/1828 | 1828 | 0 | 0 | 0/0 | 0 | 0 | 0/0 | 2626 | 0/0 | 5 281 | 4.2 |
| infragisticswpf-datapresenter | **equal** | 12971/12971 | 12971 | 0 | 0 | 0/0 | 0 | 0 | 0/0 | 22290 | 0/0 | 92 620 | 94.4 |
| infragistics4-win-design | **equal** | 5179/5179 | 5179 | 0 | 0 | 0/0 | 0 | 0 | 0/0 | 10086 | 0/0 | 38 386 | 58.6 |
| devexpress-docs | **equal** | 3861/3861 | 3861 | 0 | 0 | 0/0 | 0 | 0 | 0/0 | 5848 | 0/0 | 19 466 | 15.6 |
| devexpress-printing | **equal** | 30310/30310 | 30310 | 0 | 0 | 0/0 | 0 | 0 | 0/0 | 47698 | 1/1 | 162 054 | 119.8 |
| entityframework | **equal** | 28849/28849 | 28849 | 0 | 0 | 0/0 | 0 | 0 | 0/0 | 45810 | 1/1 | 284 418 | 197.5 |
| infragisticswpf-documents-excel | **equal** | 29902/29902 | 29902 | 0 | 0 | 0/0 | 0 | 0 | 0/0 | 51671 | 0/0 | 186 874 | 161.8 |

「核心库折叠」是 `normalisation.core_scope_refs_folded`，即两侧 IL 文本里被折叠成
`[System.Runtime]` 的作用域引用总数（两侧合计，不是「差异数」；`[System.Runtime]`
本身不计数）。wall 时间含本机并发负载，仅供量级参考。

程序集身份（name/ver/culture/hash_algorithm + `assembly extern` + 模块指令）7 对
全部相等；`.corflags 0x9 → 0x1` 等 PE 特征只进 `pe_directive_diffs`，按设计不判决。
`out/real-summary.*` 由 `python run_real.py --summarise-only` 从 `out/<label>.json`
重建。

### 1.2 逐对判读（修复前 → 修复后）

* **model-equations：different → equal。** 修复前 102 方法/123 类型差异，全部是
  核心库作用域：原版 IL 里 `[netstandard]` 2 218 处、`[mscorlib]` 540 处、
  `[System.Runtime]` 14 处；回编件里 `[System.Runtime]` 245 处（ilasm 按 facade
  解析 `extends`/`newarr`/`call` 操作数）。折叠作用域后这些差异全部消失，且方法流、
  `locals`、EH、资源都没变——所以是**等价**，此前判 different 是口径问题（D4）。
* **infragisticswpf-datapresenter：equal（保持）。** 12 971 方法、3 个 manifest
  资源逐字节相等，22 290 个 token 编号移动仍判等。唯一附带差异是 Win32 版本信息
  节点 `16/1/0`（只进 `win32_resources`，不进 verdict，D7）。
* **infragistics4-win-design：unresolved → equal。** 修复前 444 条解析错误全部来自
  跨行 `.permissionset linkcheck` / `= {[mscorlib]...PermissionSetAttribute = {...}}`
  （第二行顶格写 `property bool 'Unrestricted' = bool(true)}}`），以及 113 个类型的
  权限集**顺序**差异、1 个 `T>` 键冲突。现在解析错误 0，类型差异 0：权限集按多重集
  比较，泛型键取完整头（D3/D6/D2）。
* **devexpress-docs：different → equal。** 16 个方法仅 `.custom` 顺序不同、1 个类型
  是 `QuantityValue`1` 与 `PrefixUnitsConverter`1` 被截成同一个 `T>` 键（D2/D3）。
  实测两库内容一致，故此前的 different 是假阳性。
* **devexpress-printing：different → equal。** 182 个方法差异（34 条 `.custom` 顺序、
  其余为作用域）与 4 个类型差异（`TRow>` 键冲突、`.pack 0/.size 0` 有无）
  全部消解。余下 token 表 1/1：A 侧 `MethodDef|...InterfaceMethodAttribute::.ctor`，
  B 侧 `MemberRef|instance void ...InterfaceMethodAttribute::.ctor(int32)`——同一个
  特性的构造器在两侧被不同的 token 种类（MethodDef vs MemberRef）记录、名字一个不带
  参数列表，属命名口径（D8），编译产物内容不差。
* **entityframework：unresolved → equal。** 修复前 1 825 条解析错误，全部是
  `.class extern forwarder X { .assembly extern Y }`：这个 `.assembly extern` 没有
  自己的花括号，旧解析把它后面的类闭合 `}` 吃掉，导致类作用域整体失步，顶层
  `.mresource` 也被当成类内行（D5）。现在解析错误 0；123 个方法差异（`.custom` 顺序、
  作用域）与 5 个类型差异消解。余下 token 表 1/1：
  `StandAloneSig|(!!TListType[] V_0, int32 V_1)` vs `(!!TElement[] V_0, int32 V_1)`
  ——同一个 StandAloneSig 记录被两个泛型方法共用，ildasm 用各自**泛型参数名**打印，
  名字不同而签名相同（D8，`.locals`/方法头本身已判等）。
* **infragisticswpf-documents-excel：unresolved → equal。** 修复前 7 条解析错误来自
  超长 `.data` 十六进制续行：ASCII 注释列里的 `(`/`)` 让括号计数提前归零，剩余 hex
  行被当成顶层垃圾行（D5）。现在按「去注释后的括号深度」拼接，解析错误 0；83 个方法
  差异是把不同泛型类型的方法配成一对（`LoadOnDemandTree`1/...` 对
  `WorksheetItemCollection`1/...`），泛型键修好后消失（D2）。

### 1.3 为什么 7 对现在都是 equal，而负例仍能检出

七个回编件是「原 IL → ilasm 重汇编」，除了 token 编号、元数据行序、PE 头、
核心库 facade 作用域这些**归一化口径已声明等价**的漂移，没有内容改动。比对器仍在
11 类真实改动上报警（负例 S1–S9、R1、R2），包括真实 ModelEquations 的一条指令、
一个资源字节、一次方法移序（R3 判等），所以 `equal` 不是「什么都不比」。

## 2. 负例结果（16/16）

夹具：`neg/fixture.src.il`（11 方法、3 类型、1 个 `.data` blob、1 个 `.mresource`、
跨行字符串、泛型、嵌套类、EH）+ 真实 ModelEquations IL；变异体经 ilasm 重汇编后比较。

| case | 变异 | 期望 | 结果 |
| --- | --- | --- | --- |
| S0 / S0b | 同 IL 重汇编、反向 A/B | equal | PASS |
| S1 | `ldc.i4.1 → ldc.i4.2` | different，1 方法，reason=il | PASS |
| S2 | CLI 资源第 6 字节 XOR 0xFF | different，资源 1 | PASS |
| S3 | `catch Exception → ArgumentException` | different，reason=eh | PASS |
| S4 | `.locals` 增加一个局部 | different，reason=locals | PASS |
| S5 | 新增方法 `Beta::Extra()` | different，only_in_b=1 | PASS |
| S6 | 字符串 `"hello " → "hullo "` | different，reason=il | PASS |
| S7 | `.data` blob 第 7 字节 `07 → 17` | different，类型 1 | **PASS（原 FAIL）** |
| S8 | `String::Concat → String::Format` | different，reason=il | PASS |
| S9 | `Beta::Greet` 与 `Bump` 方法体互换 | different，2 方法 | PASS |
| S10 | 方法移序 + token 全部重编号 | equal，tokens_moved ≥ 1 | PASS（7 个移动） |
| R0 | ModelEquations IL 全量重汇编 | equal（1 828 方法） | PASS |
| R1 | 真实 IL 一条 `ldc.i4.x` 改值 | different，1 方法 | PASS |
| R2 | 真实 DLL 资源一字节补丁 | different，资源 1 | PASS |
| R3 | 真实 IL 方法移序 + token 重编号 | equal，tokens_moved ≥ 1 | PASS（4 个移动） |

检出率：11 个「应检出」例 **11/11**；5 个「应判等」例 **5/5**。
`out/negatives.json` 记录逐例 `expect/got/pass/mismatches`。

## 3. 复跑命令

```bash
export PATH="$HOME/AppData/Local/Programs/Python/Python312:$HOME/AppData/Local/Programs/Python/Python312/Scripts:$PATH"
cd "C:/Users/Administrator/Desktop/Aspen 逆向/.local/20261209-verifier-1.12/crosscheck"

# 负例（退出码 0 = 全过，本轮为 0；约 20 s）
python run_negatives.py 2>&1 | tee logs/negatives.log

# 全部 7 对真实件（约 8 分钟，最大的 excel 对约 130 s）
python run_real.py 2>&1 | tee logs/real-all.log

# 只补跑个别对（注意：--only 会覆盖 out/real-summary.*，随后用下面一行重建）
python run_real.py --only entityframework 2>&1 | tee logs/real-ef.log
python run_real.py --summarise-only
```

产物：`out/<label>.json|.md`、`out/real-summary.json|.md`、`out/negatives.json`；
日志在 `logs/`；临时反汇编在 `tmp/`（仅 `--keep-il` 保留）。

## 4. 缺陷修复状态

| 编号 | 缺陷 | 状态 | 落点 |
| --- | --- | --- | --- |
| D1 | `.data` blob 字节不比较 | **已修** | `_parse_field` 记 `at I_xxxx` → `_link_field_data` 后处理补 `init_sha256/init_len`；无字段引用 blob 按内容多重集比较（`<data>`）；负例 S7 通过 |
| D2 | 泛型类型键截成 `T>` | **已修** | `_type_name_and_flags`：跳过标志词后取完整名称+泛型参数列表并压空白；重名时报 `duplicate type path` 并加 `#n` 后缀兜底 |
| D3 | `.custom`/`.permissionset` 顺序敏感 | **已修** | `compare_method`（custom/permissions/overrides）与类型（custom/layout/extra）统一排序后比较 |
| D4 | `[mscorlib]`/`[netstandard]` ≠ `[System.Runtime]` | **已修（口径已声明）** | `norm()` 内 `normalize_scopes`，折叠表与次数写入 `normalisation`；`.assembly extern` 表仍逐名比较 |
| D5 | 类作用域失步 / `.data` 续行 | **已修** | 类体内无花括号的 `.assembly extern`（forwarder 形式）单独解析且不吃类闭合；`.data` 续行按去注释括号深度拼接（EF 1 825、excel 7 条错误归零） |
| D6 | 跨行 `PermissionSetAttribute` | **已修（超出优先项）** | `_join_directive` 同时计 `()`/`[]` 与 `{}` 深度，并接受以 `=`/`+` 开头的折行（win-design 444 条错误归零） |
| D7 | Win32 资源只报告 | 保留 | wpf-datapresenter 版本节点 `16/1/0` 内容不同，进 `win32_resources.different`，不进 verdict |
| D8 | 其它小项 | 部分修 | `.pack 0`/`.size 0` 视为缺省（已归一）；程序集级 `.custom` 仍只解析不比较；token 表构造器/泛型参数名渲染差异仍会显示 1/1；`run_real.py --only` 仍覆盖汇总（用 `--summarise-only` 重建） |

## 5. 仍存局限

1. **作用域折叠是有意的口径放宽**：若回编件真的把核心库引用整体从 `mscorlib` 换到
   `System.Runtime`，IL 操作数层面不再报警；但 `assembly extern` 表仍按原名比较，
   真正的目标框架切换在身份层可见。
2. **token 表命名口径**：同一构造器可被记成 `MethodDef|T::.ctor` 与
   `MemberRef|...::.ctor(int32)`；同一 StandAloneSig 被泛型方法共用时名字里带各自的
   `!!T` 参数名。这两类只影响 `token_table_only_in_*` 计数，不影响 verdict。
3. **Win32 资源（D7）** 不参与判决；若回编要求版本资源一致，需要单独判定。
4. **`.pack/.size 0` 归一** 属语义等价处理；非零值照常比较。
5. **只做静态比对**：不执行程序集，不证明回编件可运行，也不替代逐件静态验收。

## 6. 对验收使用的建议

1. 该比对器可继续作 1.12 的独立复核：负例 16/16、7 对真实件全 equal，且
   wpf-datapresenter 这对 12 971 方法 / 22 290 次 token 重编号判等是最硬的证据。
2. `different` 现在可信度高（顺序、作用域、泛型键三类噪声已消解）；若再出现
   different，先看 `reasons`：`il` 是真实指令/操作数差异，`custom_attributes` 只在
   内容（含 blob）不同时出现。
3. `unresolved` 现在只在解析错误、悬空标签、资源越界时出现；本轮 7 对都已归零。
4. `equal` 可直接采信；`token_table_only_in_*` 为 1/1 时按第 5 节口径人工确认。
