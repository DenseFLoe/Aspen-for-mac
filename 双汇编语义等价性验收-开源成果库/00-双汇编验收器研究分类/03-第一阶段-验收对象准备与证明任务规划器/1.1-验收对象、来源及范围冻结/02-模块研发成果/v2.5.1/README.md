# 1.1 工程复验与交接

[结论与分母](../../01-研究资料/20261213-工程复验/续验1214/00-第二轮报告.md) · [独立复核](../../01-研究资料/20261213-工程复验/续验1214/独审/01-独立复核.md) · [控制格式](../v2.5/接口与范围.md) · [从原料重制](../00-工程复验入口.md)

## 核准对象与接收方式

v2.5.1 复用 v2.5 的冻结核心及 v1 的四个受信模块。交接用本目录的 intake.py 和 ports.py。v2.5 中的同名文件仅供复现历史对照。新实验在隔离的新目录运行。真实交接需先由控制方核实 A 的原始文件、包位置、范围、批准 B 源包、版本、变换、配方及完整 SDK，保管合同指纹。研究用的锚点、验收方重放记录和交付方自报清单有不同用途。

1. 从批准控制目录调用 v2.5/freeze.py 的 pin。保留外部批准指纹和输出锁的 SHA-256。build 用于实验造件，正式交付由交付方自行准备。对收到的实物 measure 后固定交付指纹。
2. 用相同控制、锁和交付指纹运行 freeze 和 replay，分别选择空的新位置。要求成功、全树指纹一致、独立保管交接摘要。出错或中断的目录不得交接。保管摘要的控制方必须独立于交付方。第三方自行构造一套与自己材料相符的凭证不能证明来源可信。
3. 用冻结核心的 read 导出原始 UTF-8 JSON。勿用会重新编码的管道保存。用本目录 intake.py 接收。它先核目录清单、封套和控制摘要，再核当前实现版本并重新构造视图，核对应答原文及末次目录指纹。每次实际接收重新建 Receipt。check 仅核对已打开时的快照，文件接收用 receive 或命令行。
4. 研究批另以本目录 ports.py 对整个 batch 做独立接收测试。它复核两套目录、两套冷重建、位置、来源与节名等，并用 LLVM 对照代码节表。独立读取器与 intake 职责不同，二者都不代替外部授权和独立重编。

在 02-模块研发成果 目录运行。下列变量指向本轮已有研究批，实际项目须换为独立保管的值。命令输出的 RECEIVED 仅确认该响应符合本次冻结。返回码 1 为确定矛盾，2 为待核。旧版包须按原批准材料重新冻结，禁止改写旧锁冒充新版。

~~~powershell
$r = Join-Path (Split-Path -Parent (Get-Location).Path) '01-研究资料/20261213-工程复验'
$z = Join-Path $r '终验/全程02'
$h = Join-Path $r '续验1214'
$trusted = 'd3ffd78626b3aa70bf5c2bb698965c5f45a60593742bbe2f7463ded3721bcf0f'
$run = Join-Path $r ('核验-' + (Get-Date -Format 'yyyyMMdd-HHmmss-fff'))
New-Item -ItemType Directory -Path $run -ErrorAction Stop
py -3 -B -X utf8 ./v2.5.1/guard.py "$run/入口.jsonl" ./v2.5.1/intake.py "$z/engine/f" $trusted 1.6 "$z/engine/calls/05-read-1.6.json"
if ($LASTEXITCODE) { throw "未接收，保留回执" }
~~~

## 在本机逐步复验中断批

必须满足 NTFS 普通压缩、足够的空间、无其他大批、相同受信 Windows Python 3.12 与 pefile、固定 WinLibs x86/x64 和 LLVM。guard.py 创建 Windows Job，整组提交硬上限 7 GiB，启动时可用物理内存至少 15 GiB，提交不超过 27 GiB，剩余盘至少 14 GiB。监视间隔约 0.6 秒，运行时物理可用到 8 GiB、提交到 34 GiB、剩余盘到 6 GiB 即停组。日志按约 20 秒记录累计极值。预计写入后仍须留 5 GiB。超过本次规模时要重新估算。先小件再大批，单工作进程串行。

沿用上面的变量。新建批次只能使用控制方预留的可信锚点。下面复现同一研究批，先核已经成功的三步和 ZIP 目录，再在新目录完整重做冻结、四端读取和重放，不接纳任何中断目录内的半成品。历史预期、合同、原料和原始调用不改。以新输出路径运行会改变日志路径与时间。

~~~powershell
$control = '2bf197ae430ffe484cdc6e64da2b576b4338a7517929d74969ef3e094012b3f2'
if ((Get-FileHash -LiteralPath "$h/续验锚点.json").Hash -ne $control) { throw "控制摘要变化" }
$c = Get-Content -LiteralPath "$h/续验锚点.json" -Raw -Encoding utf8 | ConvertFrom-Json
Copy-Item -LiteralPath "$h/续验锚点.json" -Destination "$run/续验锚点.json" -ErrorAction Stop
py -3 -B -X utf8 ./v2.5.1/guard.py "$run/主批资源.jsonl" ./v2.5.1/resume.py "$z/mass" "$z/public" "$run/mass" $c.resume.contract $c.resume.lock $c.resume.zip $c.resume.prefix
if ($LASTEXITCODE) { throw "主批未完成" }
py -3 -B -X utf8 ./v2.5.1/guard.py "$run/四端资源.jsonl" ./v2.5/ports.py "$run/mass" "$run/mass-ports"
if ($LASTEXITCODE) { throw "历史对照未完成" }
py -3 -B -X utf8 ./v2.5.1/guard.py "$run/统计资源.jsonl" ./v2.5/rollup.py "$z/cases" "$z/public" "$run/mass" "$run/mass-ports" "$z/engine" "$z/engine-ports" "$z/direct" "$run/statistics" --alias "$z/alias" --alias-ports "$z/alias-ports"
if ($LASTEXITCODE) { throw "历史统计未完成" }
$bundle = '04ed9afe133454b79d55c2f2add1446f77dd358cc85d1e251e99c29a2859306c'
& ./v2.5.1/post.ps1 -Root $r -Batch $run -ControlHash $control -BundleHash $bundle -Result "$run/复核01"
if ($LASTEXITCODE) { throw "新版复核未完成" }
~~~

post.ps1 顺序运行旧错包与旧正常包对照、固定 80 项响应试验、原包和分块清单重读、sail-x86 复算、工程单步编译、各批独立结构复核与取数，最后重制逐项统计。以四个子目录里的 complete.json 和最后 statistics/summary.json 为准。对照脚本 wire_tests.py 的历史字段 intake 固定指向其同目录文件，实际导入的类及文件另见 regression/wire-binding.json。case 矩阵与旧版同一，另测旧包版本切换。

## 复现边界

- [主流程](../v2.5/study2.py)从头运行可使用固定物料，或在原有本机源包和清单齐备时用 --adapt --sweep 重新取材、展开全部 BinKit。新重制中的路径、耗时或工具版本变化会改变控制摘要。须由控制方重新核准，不能用这里的摘要替代。--sweep 是全量解压读件。recheck.py 的 raw 复核外层和每个分块索引，不计一次新的全量解压。
- 跨机器须恢复公开上游原件、工具、旧研究材料与原路径，或重新固定 SDK 与合同。GitHub 保存代码、原件指纹、命令、逐项记录和汇总。原始安装包、工具树、题库巨包、临时编译产物、去重库和完整本机原件按仓库规定本地保管。只下载本次代码无法在任意主机直接重建同一绝对路径下的凭据。
- 原始全量结果按本机[归档规则](../../01-研究资料/20261213-工程复验/归档说明.md)保存。输入重制或复验时不可向已归档的旧目录补写文件。

