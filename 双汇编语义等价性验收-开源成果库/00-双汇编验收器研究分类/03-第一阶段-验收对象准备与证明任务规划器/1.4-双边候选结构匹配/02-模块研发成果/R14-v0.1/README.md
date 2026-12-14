# R14/0.1　候选匹配与两模块的复现入口

[1.4 报告](../../01-研究资料/20261213-R14/1.4-研究报告.md) ｜ [联合结论](../../01-研究资料/20261213-R14/联合研究结论.md) ｜ [接口](01-联合交接约定.md) ｜ [1.3 源码说明](../../../1.3-程序结构与控制流恢复/02-模块研发成果/R13-v0.1/README.md)

这些脚本只针对已列的公开和归档研究输入、自编程序。无正式项目依赖写入，无对外提交，不签发等价结论。用于复现的标准壳为 Windows 原生 PowerShell，在本目录运行。资料和源码的相对层级须保留。

## 先核旧件

```powershell
$env:PYTHONUTF8 = '1'
$env:PYTHONDONTWRITEBYTECODE = '1'
$recovery = '..\..\..\1.3-程序结构与控制流恢复\02-模块研发成果\R13-v0.1'
python -B -X utf8 "$recovery\seal13.py" verify 13 14
if ($LASTEXITCODE -ne 0) { throw '证据或来源有变化' }
```

核对打印的两份整表 SHA-256 与对应模块的封存核验.md。verify 不需要运行外部分析工具。原始字节、输出和失败记录按各自的模块保存。试验后可用 snapshot 模式核对所有已封存项目并报告增加的文件数。

在本目录执行 `python -B -X utf8 .\verify_study.py` 可按原始文件和固定答案复算主数字，并与两模块的原件复算.json 核对。该步骤仅用标准库，需要原始历史归档可读。旧文件不可用时先核实来源。复查不传 --initial。输出中的每组三元组依次为复现目录、比较项目数、字节完全相同的项目数。

## 重跑

优先在保留归档路径层级的副本里运行。重跑写入两个批次下的同名新子目录，不替换首跑、R01、R02、P01 或 P02。示例为尚未使用的短标签。若目录已存在，改用新编号。命令都要检查退出状态。

```powershell
python -B -X utf8 .\replay14.py R03
if ($LASTEXITCODE -ne 0) { throw '主链未完成，保留失败目录' }
python -B -X utf8 .\recompare14.py R03 graphs
if ($LASTEXITCODE -ne 0) { throw '标签或图见证不符' }
python -B -X utf8 .\recompare14.py R03 compare
if ($LASTEXITCODE -ne 0) { throw '定向复核仍有差异' }
python -B -X utf8 .\replay_public14.py P03
if ($LASTEXITCODE -ne 0) { throw '补充试验需复核' }
```

主链按 [replay14.py](replay14.py) 的 PHASES 顺序执行 11 阶段共 69 步。实测 R02 分两段用 R02 1 9 和 R02 10 11，完成阶段写 runs/phaseN.ok。每个完整步骤有命令 JSON、脚本摘要、标准输出和错误输出。外部命令超时与预期负例保留在对应实验目录。整步返回 0 表示该步骤的要求满足，可能包括刻意失败的下层命令。R01 顺序问题保留。不要拿运行到一半的 trial 结果代替完整比较。

定向比较使用 [recompare14.py](recompare14.py) 枚举指定表格、图、证明输入、对象、映像和交付。对照基线 [compare-R02](../../01-研究资料/20261213-R14/compare-R02/summary.json) 有 1,180 项。图先按来源复算，实际目录名、每次超时记录、COFF 时间戳允许不同，但必须按[约定](../../01-研究资料/20261213-R14/复现比较约定.md)解释。未解释差异不得按成功计。早期比较失败证据在 compare-first.log。原版 corrected/controls、corrected/mutations 对应新批次的 controls、mutations，原版 bytes-try 对应 1.3 新目录的 bytes-ok。

补充试验可单独执行最后一个 P 命令。[P02 六步记录](../../01-研究资料/20261213-R14/P02/commands.csv)依次编译 LLVM 案例、复核结构、评分、创建六种自编排列、核对三类来源视图、比较并调用 Lean。P01 作为原参照，P02 的 242 项逐字节一致。llvm13.py 在建立模块目标目录时要求目录不存在，启动它的命令记录由本模块统一保存，结构数据归 1.3。

局部查交接可只执行以下两步。仍依赖已固定的历史研究输入。

```powershell
$q = '..\..\01-研究资料\20261213-R14\Q03'
if (Test-Path -LiteralPath $q) { throw '使用新的试验目录' }
python -B -X utf8 .\joint_controls.py $q
if ($LASTEXITCODE -ne 0) { throw '交接对照未完成' }
python -B -X utf8 .\mutate14.py $q
if ($LASTEXITCODE -ne 0) { throw '交接破坏试验未完成' }
```

## 依赖与边界

* Windows Server 2022 AMD64，Python 3.12.10。固定程序和依赖版本见[共享完整环境表](../../../1.3-程序结构与控制流恢复/01-研究资料/20261213-R13/env/tools.json)与 [lab.py](../../../1.3-程序结构与控制流恢复/02-模块研发成果/R13-v0.1/lab.py)。解释器需可导入 iced-x86 与 pefile。原第二轮环境提供 Capstone、angr、pyvex、Claripy、cozy 及其依赖。先查命令记录再判断环境是否相同。
* 同级的第一阶段机器码静态一致性验收器研究中 bin 存 LLVM 20.1.8 与 objdiff-cli 3.8.2，round2 有 reccmp 0.1.10 和固定测试依赖。上层 tool/编译工具链/MinGW 按 x64/m64 和 x86/m32 选用 GCC 16.2.0。Lean 用本库第五轮 archive/lean/bin/lean.exe。C:/ghidra122 与 C:/jdk25 为本次本机 Ghidra 和 JDK。GH 脚本创建全新临时项目，仅导出分析和匹配结果，不应用匹配。
* 上游试接只读 1.1 的 20261213-冻结验证/full04、1.2 的 20261213-R12-01 和 R12-X1 等已绑定输入。对比还需本库各轮历史资料及原有登记表。缺失或变动时应记录不兼容项，不能从当前结果反填原始证据。复现实验无需接入正式系统、下载额外样本或写入上游。
* 手工预期来自自编源角色和小型字节表。LLVM 公共资料仅作为原作者给出的有限地址和尺寸参照。[原始来源](../../01-研究资料/20261213-R14/external/origin/sources.json)保持不变。数值运行对照只执行本批自编驱动，PE 外部测试、研究 DLL 均作静态比较。

## 研发入口

|方向|源码|
|---|---|
|原始程序、编译和真值|programs.c、gold14.json、build14.py、provenance.py、coff_fixture.py、coff_to13.py、reference14.py。符号、列表、重定位和反馈分别核对。|
|候选与交付|match14.py、ledger14.py、receiver14.py、variants14.py。先从两侧独立输入构造 ticket，再取 match 输出验证。每个分组只能提出假设。|
|评分与反驳|scoreall.py、reaudit14.py、measure14.py、rank14.py、holdout.c、holdout.json、holdout14.py、holdoutreview.py、detail14.py、independent14.py。主策略与扩展分开。|
|块与行为|block_gold.py、blocks14.py、test_blocks.py、shared14.py、paired_calls14.py、native14.py、observe14.py、checkobserve14.py。按同一输入检查选择条件，保留未知和资源限制。|
|属性与第三方|history14.py、reccmp14.py、storage.s、storage14.py、storage_join.py、dependencies14.py、linkpe.py、folding.py、gh_tools.py、vt14.py、vtscore.py、aliases14.py、ordinal14.py 及 Java 文件。|
|试接、负例和范围|bridge14.py、chain14.py、pejoin14.py、recut14.py、limit14.py、joint_controls.py、mutate14.py、batch14.py、reread14.py。批次回执未接入正式下游。|
|有限性质|Accounting.lean、Census14.lean、cert_run14.py、Invisible14.lean。公理清单与反例保持独立，均未证明从任意机器码提取的结构完整。|
|新来源|publicbuild14.py、publicscore14.py、symbuild14.py、symscore14.py。名称分组增补仅作评分，不属于已核过的标准交接。|
