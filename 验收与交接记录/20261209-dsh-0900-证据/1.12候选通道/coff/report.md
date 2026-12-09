# 静态验收器 1.12（COFF / 静态库通道）候选报告

工作区：`.local/20261209-verifier-1.12/coff/`
基线：`逐文件逆向重建工具/静态验收/`（现行 1.11，本轮只读，未改动）
候选：`candidate/`；差异：`candidate.diff`（`diff -ruN -x __pycache__ -x '*.pyc'`，3 个文件，74 KB）
候选版本号：`candidate/verify.py` 中 `IMPLEMENTATION = "1.12"`。

本报告只覆盖 COFF 通道。全程未联网、未上传、未改现行验收器、未写 2A、未动逐件目录。

## 1. 本轮改动（相对 1.11）

| 文件 | 变化 |
| --- | --- |
| `coff.py` | 14.4 KB → 45.5 KB。在原有“单个普通 AMD64 COFF 对一处根级 `.s`”对象档之外，新增静态库成员档：`!<arch>` 容器解析、长名表、成员顺序索引（`/`）与符号索引（`//`）交叉核对、成员按 `members/<成员路径>.s` 绑定、逐成员回编后按节/符号/辅助记录/重定位比对。扩展受限文法（引号符号名、`.section`、`.def/.scl/.type/.endef`、`.seh_*`、`.secrel32`、`.rva`、数据伪操作与代码回放占比上限），并按新上限重设 MAX_* 预算。 |
| `verify.py` | 34.7 KB → 35.1 KB。整件入口按输入是否为 `!<arch>` 分发到库通道；`IMPLEMENTATION` 升为 `1.12`。 |
| `test_coff_lib.py` | 新增，22.9 KB，21 个用例（库容器结构、成员绑定、文法与回放、真实 Zig 回编）。 |

上一轮收尾语“Now fix `_literal_bytes` and add character literals to the grammar”所指的两处，本轮开工时已落盘且正确：
- `_literal_bytes`（`coff.py:104`）按 `\\.|[^"\\]` 计字节，转义算 1 字节；
- 文法已含 `CHARACTER = '(?:[^'\\]|\\.)'` 并接入 `EXPR`（`coff.py:57-59`）。

因此本轮**没有需要修复的失败用例**，工作转为验证、真实回执与收口。已知残余（不影响判定，仅预算估算偏大）：`_literal_bytes` 对 `\012`/`\x41` 这类多位转义按 3 字节计而非 1 字节，只会高估 `.ascii` 预算。

## 2. 测试命令与结果

解释器：`C:\Users\Administrator\AppData\Local\Programs\Python\Python312\python.exe`（本机无 pytest，测试为 unittest）。真实汇编器：`C:\zig_ascii\zig.exe` 0.13.0。

```
cd .local/20261209-verifier-1.12/coff/candidate
ASPEN_COFF_ZIG=/c/zig_ascii/zig.exe python312 -m unittest test_coff_lib -v
```

- `test_coff_lib`：**21/21 通过**（14.6 s）。不设 `ASPEN_COFF_ZIG` 时 15 通过、6 跳过（真实回编用例）。
- 1.11 原有 COFF 相关套件：`test_coff` + `test_verify` **34/34 通过**。
- 追加整体套件：`test_verify_v9` + `test_last_run_receipt_v2` 共 67 个用例，**4 个失败**，全部在 `test_last_run_receipt_v2.BudgetCompatibility`（`assertIsNotNone(module)`）。同一组用例在 1.11 目录以只读方式复跑得到**同样的 4 个失败**，属既有环境问题（预算模块未部署），与本次候选无关。

## 3. 真实 `aos_base.lib` 回执（只读）

原始件：`C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Lib\aos_base.lib`
sha256 `c0dc0813…32deac1`，1 918 694 字节，151 个归档项，**148 个对象成员**，2 张索引表，成员负载合计 1 887 619 字节。容器侧全部读通：成员顺序索引与文件顺序一致，符号索引 364 条与各成员符号表交叉核对 **0 处不符**。

整库回执不可达的精确原因：148 个成员中只有 **49 个**在 `逐文件逆向成果（2A）` 里有 `.source.zip`（缺 99 个），因此按“可选成员子集”做了等价回执：用真实成员字节按原顺序重建切片库（1 436 449 字节），交付 49 个绑定源。

```
cd .local/20261209-verifier-1.12/coff/scratch
python312 library_receipt.py         # 逐项结果见 library-receipt/receipt.json
```

| 指标 | 值 |
| --- | --- |
| 绑定成员 / 缺失 | 49 / 0 |
| 实际回编比对 | 8 |
| 字节一致 | 2（`fd15ad.obj`、`spidump.obj`） |
| 判定失败 | 7 |
| 挂起（inconclusive） | 40（35 文法边界 + 5 COMDAT 档外） |
| 报告整体 | `fail`（codes：`member_mismatch`、`code_replay`、`member_assembly_unsupported`、`member_object_unsupported`） |

7 个失败件的成因（逐个核对到字节/重定位，脚本 `scratch/diag4.py`、`diag5.py`）：

| 成员 | 首个差异 | 成因 |
| --- | --- | --- |
| `ma28cd.obj` | `.text+0x32` | 寄存器-寄存器 ALU 指令的编码方向：原始 `4d 2b f3`（ML64 走 `2B /r`，目标在 reg 域），回编 `4d 29 de`（LLVM 走 `29 /r`）。语义相同，AT&T 双操作数写法选不到前者。 |
| `ma30dd.obj` | `.text+0x43` | 同上，`33/31`（xor）、`3B/39`（cmp）、`03/01`（add）共 12 处。 |
| `mc13d.obj` | `.text+0x35` | 同上（`2b/29`、`03/01`）。 |
| `ma28bd.obj` | `.text+0x13f` | 两件事叠加：① `testb $1, MA28HD+0x60(%rip)` 一类指令原始用 `REL32_1`（类型 5）+ 原值 0x60，回编用 `REL32`（类型 4）+ 0x5f，两者链接结果相同；② 原始对象把 `MA28HD(128)`、`MA28FD(96)`、`MA28GD/MA28ED/MA30GD/MA30ED(32)`、`MA30ID(64)` 作为 COMMON 定义，交付 `.s` 只有 `.globl`，缺 `.comm`，这是**交付源本身的欠缺**，与汇编器无关。 |
| `ma50_piv.obj` | `.pdata+0x8` | `.pdata` 只剩重定位目标写法差异：原始对 `.xdata` 节符号，回编对 `_unwind_info`（同地址、同存量字节），`.text` 全等。 |
| `rtma51bd.obj` | `.pdata+0x0` | 同上：原始对 `RTMA51BD`，回编对 `.text + 0`；存量 RVA 字节相同。 |
| `mc13dd.obj` | `.text` | 交付把 2496/2496 字节全写成数据伪操作，被 `code_replay` 按设计拒绝（阈值 25%）。 |

即：7 个失败中 6 个在链接语义上与原件等价，差异只落在“MSVC 与 LLVM 的编码/符号写法选择”；1 个（`ma28bd.obj`）另有真实交付缺口；`mc13dd.obj` 是按设计该拒的伪造代码。

## 4. 未支持项与限制

1. **整库回执**：148 个成员只有 49 个有 2A 源，缺 99 个；且 49 个里有源的成员仅 2 个字节全等。整库门槛（148/148 全等）当前不可能达到，回执只能停在“结构全通 + 子集回编”。
2. **寄存器-寄存器指令编码**：ML64 的 `2B/03/33/3B` 形式在 AT&T 双操作数文法下无法表达（LLVM 固定选 `29/01/31/39`）。要恢复字节全等只能引入 `.intel_syntax` 之类的新档，属扩大范围，本轮未做。
3. **重定位目标写法**：命名符号 + 0 与“节符号 + 0”在链接后同地址，但当前比对按符号身份判等，故 `ma50_piv`、`rtma51bd`、`mc13d`、`ma28cd`、`ma30dd` 的 `.pdata` 一律判失败。若后续决定按“解析后地址等价”归一，需要单独评审（这会放宽现行严格比对，不能顺手改）。
4. **`REL32_1`/`REL32` 加数约定**：`ma28bd` 一类指令的差异属同一性质，未归一。
5. **文法边界**：49 个有源成员里 35 个卡在“statement outside supported assembly syntax”，分布为：`lea` 无尺寸后缀 19 次（如 `lea (,%rbx,8),%r13`）、`paddq` 2、`.long SYM@IMGREL` 2、`.intel_syntax` 1、`.extern` 1、`minsd` 1、`jle.d32` 1、`sar`/`shl` 无后缀 2、`.byte 表达式` 1、`.quad` 多值带负数 1、`.rva` 多余空格 1、`.short` 1、`cmpltsd` 1、`movabs` 1。这些是否都是汇编器可接受写法尚未逐个确认，因此没有为凑通过率放宽白名单。
6. **COMDAT 成员**：5 个成员带 `.text$mn`/`.rdata`/`.bss` COMDAT 段，属对象档白名单之外，维持 inconclusive。
7. `candidate/README.md` 仍是 1.11 文档，未补库通道的用法与验收口径；本轮按“不扩范围”未改。

## 5. 建议下一步

- 先补 99 个缺源的成员，才能谈整库回执；同一批补齐后再看文法边界里 `lea`（19 次）这类高频写法是否值得进白名单。
- 增删比对维度（重定位写法归一、编码等价）需要独立评审，建议单开一轮，不要和补齐源混做。
