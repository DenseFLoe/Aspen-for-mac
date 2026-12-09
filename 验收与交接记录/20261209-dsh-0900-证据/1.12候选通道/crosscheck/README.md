# Aspen 1.12 独立托管 IL 比对器（crosscheck）

本目录是 1.12 验收器独立评审用的**旁路比对器**：把「原版 DLL」与「回编 DLL」
各自反汇编成 IL 文本，按方法、类型、资源、程序集身份四层做结构化比对，输出
`equal` / `different` / `unresolved` 三态判定。

它**不**引用 1.12 候选的 `ManagedEvidence.cs` 或 `managed.py`，也不修改候选、
现行验收器、2A 台账和逐件目录；所有临时文件落在本目录的 `tmp/`、`neg/build/`。
真实件的原版与回编产物都以只读方式读取。

## 组成

| 文件/目录 | 作用 |
| --- | --- |
| `ilcompare.py` | 比对核心 + 命令行（ILDASM 驱动、IL 解析、归一、比对、Markdown 渲染） |
| `run_real.py` | 对 `work/20261209-dsh-0900` 下的真实「原件/回编件」批量跑，写 `out/` |
| `run_negatives.py` | 合成夹具 + 真实 ModelEquations IL 的正负例回归（改坏必须检出，等价重排必须判等） |
| `neg/` | 夹具源码 `fixture.src.il`、构建出的 DLL、被打补丁的资源字节样本 |
| `out/` | 每对 `<label>.json` / `<label>.md`，以及 `negatives.json`、`real-summary.*` |
| `logs/` | 复跑日志 |
| `tmp/` | 临时反汇编目录（`--keep-il` 时才保留） |

当前状态（2026-12-09，第二轮）：负例 16 例全部通过（S7 `.data` 已能检出）；真实
回编对 7 对全部 `equal`（printing 与 EF 的 token 表各余 1/1 条命名口径差异，不影响
判决）。缺陷 D1–D6 已修，D7/D8 保留记录。逐条判读与剩余局限见 `report.md`。

## 环境与依赖

* Python 3.12 + `pefile`（2024.8.26 验证可用）。
* 固定版 ildasm：`work/20261208-dsh-2200/item-net-amosnl-7cad/tools/runtimes/native/ildasm.exe`
  sha256 `56718d92dccd935dc01f690e93402eb62f16ee6797dd97444a1ca96ef919cdd9`。
  哈希写死在 `ilcompare.PINNED_ILDASM_SHA256`，`run_real.py` 会在汇总里打印是否匹配。
* `run_negatives.py` 另需 ilasm：
  `work/20261208-dsh-2200/item-net-amosnonlineardll/tools/ilasm-rt/runtimes/win-x64/native/ilasm.exe`。
* 反汇编参数固定为 `/TOKENS /RAWEH /UTF8`；`-raweh` 会把原始字节以
  `/* 17 | */` 形式写在助记符前，解析与变异脚本都要兼容这一前缀。

## 用法

```bash
# 单对
python ilcompare.py --a ORIG.dll --b REBUILT.dll \
    --json out/x.json --md out/x.md --title "X" [--keep-il]

# 真实对批量（默认 7 对；缺失输入的会记为 missing-input）
python run_real.py [--only label[,label...]] [--keep-il]

# 不重新反汇编，仅从已有 out/<label>.json 重建 out/real-summary.*
python run_real.py --summarise-only

# 正负例回归（全部通过退出码 0，有失败退出码 1）
python run_negatives.py
```

`run_real.py` 会同时生成 `out/real-summary.json` 与 `out/real-summary.md`
（总量表 + 无回编产物清单）。`run_negatives.py` 生成 `out/negatives.json`
（逐例 `expect`/`got`/`pass`/`mismatches`）。

Windows 下若 `python` 不在 PATH，本机可用
`$HOME/AppData/Local/Programs/Python/Python312/python.exe`。

## 归一规则

归一的目标是：**元数据编号、行序、字节偏移的漂移不应产生假阳性；任何名称级
或字节级的内容变化必须暴露。**

1. **token 注释剥离**：`/* 0600000A */`、`/*23000001*/` 等全部去掉，只留 ildasm
   打印的规范名（`[Assembly]Namespace.Type`、`Parent::Member(sig)`、字符串字面量）。
   剥离先于 `//` 行注释，因为嵌套类型会写成 `Outer/*0200000D*//Inner`。
   双引号字符串内部不处理。
2. **空白与折行**：连续空白折叠为一个空格；ildasm 把长操作数折行时按括号深度
   拼回同一条指令；长字符串被拆成 `"abc" + "def"` 时合并回一个字面量。
3. **指令流**：每条指令归一为 `opcode|operand`。分支、`switch`、`.try`/`catch`
   的目标从字节偏移改写成**指令序号** `@n`，因此代码尺寸/偏移变化不会误报；
   无法解析的标签记为 `IL_?xxx` 并进入 `unresolved`。
4. **EH**：异常子句文本（含 `catch`/`filter`/`finally` 类型与区间）归一后**排序**
   再比较，子句顺序不算差异。
5. **方法配对**：按 `type_path + 规范化签名` 分组，组内按签名排序后一一配对；
   数量不等时余下的计入 `only_in_a` / `only_in_b`。方法级比较项：
   `maxstack`、签名头、`.locals`、`.param`、`.override`、`.permissionset`、
   `.custom`、EH、指令流。`.param`、`.override`、`.custom`、`.permissionset`
   都按**多重集**比较（排序后逐个比），元数据行序不算差异。
   类型名取 `.class` 之后、`extends`/`implements` 之前的**完整泛型头**
   （尖括号参数列表整体保留并压掉折行空白），不会再被截成 `T>`。
6. **token 表**：把 `token -> Kind|规范名` 建成表，按**值集合**比较；同一名字换号
   只记入 `renumbered_tokens`，不计差异。这正是「token 重编号 + 元数据行重排
   必须判等」的依据。
7. **程序集身份**：比较 `.assembly` 的 name/ver/culture/hash_algorithm、外部
   `.assembly extern` 引用、`.module extern` 等模块指令；**MVID 显式排除**。
   纯 PE 特征（`.imagebase`、`.file alignment`、`.stackreserve`、`.subsystem`、
   `.corflags`、`.entrypoint`）只进 `pe_directive_diffs`，不参与身份判定。
   `.class extern forwarder` 体里的 `.assembly extern` 归并进 extern 表
   （不计解析错误）。
8. **资源**：CLI manifest 资源按 `.mresource` 报告的长度从 PE 的 CLI 资源 blob
   切片，逐字节 sha256 比较，结果分 `equal`/`different`/`missing`/`unresolved`；
   Win32 资源按目录树 sha256 比较，只进 `win32_resources`（不改变 verdict）。
9. **`.data` 字段初值**：字段 `at I_xxxx` 与文件末尾的 `.data` blob 在后处理里
   关联，字段条目追加 `init_sha256` / `init_len`，因此初值数组被改必然报类型差异；
   `.data` 续行按括号深度拼接（ASCII 注释列里的 `(`/`)` 不再截断），没有字段引用的
   blob 单独比较并记为 `<data>`。
10. **核心库作用域**：`[mscorlib]`、`[netstandard]`、`[System.Private.CoreLib]` 与
    `[System.Runtime]` 折叠为 `[System.Runtime]`（ilasm 重汇编时 facade 解析的必然
    结果，缺陷 D4）。折叠次数写在 JSON 的 `normalisation.core_scope_refs_folded`；
    `.assembly extern` 表本身仍按原名比较，不折叠。
11. **布局**：`.pack 0` / `.size 0` 是默认布局，ilasm 对零值不重发；出现/缺省
    视为等价。类型级 `.custom`、`.permissionset`（含跨行 `= {...}` 写法）同样按
    多重集比较。

## 输出结构

`<label>.json` 顶层：

| 字段 | 内容 |
| --- | --- |
| `a` / `b` | 两侧路径与 sha256 |
| `assembly` | 身份是否相等、各项差异、MVID、PE 指令差异 |
| `types` | 类型总数、only_in_a/only_in_b、逐类型差异（header/自定义特性/布局/字段/属性/事件/extra） |
| `methods` | 方法总数、配对数、equal/different/unresolved 计数、only_in_*、差异明细（最多 40 条） |
| `resources` | 每个 manifest 资源的长度、sha256、首个差异偏移 |
| `win32_resources` | Win32 资源树差异（仅报告） |
| `tokens` | token 表 only_in_*、冲突、重编号统计与样例 |
| `parse` | 两侧解析错误与 ildasm 警告（各截断 50/20 条） |
| `normalisation` | 本轮归一化口径：折叠的核心库作用域表、折叠次数、布局/特性比较方式 |
| `ildasm` / `parser` | 工具哈希、参数、退出码、IL 文本体积 |
| `summary` | 计数汇总 + `verdict` |

新增字段只做**追加**，`summary`/`tokens`/`methods` 等原有键与 CLI 参数都没变，
旧脚本照常读取。

`verdict` 规则：任一侧有解析错误、方法 `unresolved`、资源 `unresolved` →
`unresolved`；程序集身份不等、方法 different/only_in_*、类型 different、
资源 different → `different`；否则 `equal`。

## 已修缺陷（D1–D6）

| 缺陷 | 修法 | 证据 |
| --- | --- | --- |
| D1 `.data` blob 字节不比较 | 字段 `at I_xxxx` 与 blob 后处理关联，字段条目带 `init_sha256/init_len`；无引用 blob 按内容多重集比较 | 负例 S7 由 equal 变 different（types 1） |
| D2 泛型类型键截断成 `T>` | `.class` 头按标志词定位后取**完整**名称+泛型参数列表并压空白 | devexpress-docs/printing/excel/EF 的类型键冲突消失 |
| D3 `.custom`/`.permissionset` 顺序敏感 | 方法级 custom/permissions/overrides、类型级 custom/layout/extra 全部排序后比较 | docs 16、win-design 113、printing 34 条顺序差异消失 |
| D4 `[mscorlib]`/`[netstandard]` 与 `[System.Runtime]` 不等价 | `norm()` 内折叠核心库作用域，计数进 `normalisation` | model-equations 102 方法/123 类型差异消失 |
| D5 类作用域失步（forwarder、`.data` 续行） | 类体内 `.assembly extern`（无花括号 form）单独解析且不吃类闭合；`.data` 续行按去注释后的括号深度拼接 | EF 1 825、excel 7 条解析错误归零 |
| D6 跨行 `PermissionSetAttribute` | `_join_directive` 同时计 `()`/`[]` 与 `{}` 深度，并接受以 `=`/`+` 开头的折行 | win-design 444 条解析错误归零 |

D7（Win32 版本资源只报告）、D8（`.pack/.size`、程序集级 `.custom`、`--only`
覆盖汇总、token 表构造器/泛型参数名渲染差异）见 report.md 第 4 节。

## 边界

* 只做静态比对，不执行被比对程序集。
* 不证明回编件可运行，也不替代逐件静态验收；它是 1.12 验收器结论的**独立复核**。
* 大型程序集（如 38 MB IL 的 ModelEquations）单对约 1–3 分钟，主要耗在 ildasm。
