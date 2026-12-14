# J1 第一轮 · P1 研究原型

[联合报告](../../01-研究资料/20261214-J1-R1/研究报告.md) · [两侧边界](../../1.5-快速一致性核验/01-研究资料/20261214-J1-R1/职责与问题.md) · [任务边界](../../1.6-差异依赖分析与证明任务规划/01-研究资料/20261214-J1-R1/职责与问题.md)

仅用于研究。Windows x64，Python 3.12，不开 -O。保持本库相对位置。优先使用 [R14 v0.5](../../../1.4-双边候选结构匹配/02-模块研发成果/R14-v0.5/README.md) 及其前置版本、[R7.1 冻结工具](../../../../../第七轮-双汇编数学出题器/01-复现.md) 与其原有 Lean 环境。按记录核对依赖指纹，单独安装包目录可替代本机 .r3-retest/deps。运行 R7 控制卷需要其原 92 项冻结文件和 Lean。不得把缺件的运行当作通过。COFF 路径不需要 Lean。无需原厂编译器。

从本目录在 PowerShell 运行。使用新的短输出目录，guard.py 限制进程树并监控整机。首个命令是原始样题，运行后在 issued/R7 查题面、lean.log 和 result.json。在外部程序调用时 pin 必须从独立保管的清单取得。演示用本库样题的已知摘要。

~~~powershell
$lib=(Resolve-Path '../../../../..').Path
$r=(Resolve-Path '../../../1.4-双边候选结构匹配/02-模块研发成果/R14-v0.5').Path
$env:PYTHONPATH="$r;$r/../R14-v0.4;$r/../R14-v0.3;$lib/.r3-retest/deps"
$env:PYTHONUTF8='1'
$o=Join-Path $lib 'J1-out01'
New-Item -ItemType Directory $o -ErrorAction Stop
function Invoke-JointCheck($name,$script) {
    python -B "$r/../R14-v0.2/guard.py" "$o/$name.json" $script @args
    if ($LASTEXITCODE) {throw $name}
}
Invoke-JointCheck demo joint.py "$lib/第七轮-双汇编数学出题器/example.json" 999b3ba81404106d99aac1a93ca81c379fd05464a370ba09d8763dc14eb3b865 "$o/demo" --send
Invoke-JointCheck small controls.py "$o/small" pilot
Invoke-JointCheck tests controls.py "$o/tests" full
Invoke-JointCheck pilot replay.py "$o/pilot" pilot
Invoke-JointCheck replay replay.py "$o/replay" full
Invoke-JointCheck ledger ledger.py "$o/replay/replay.jsonl"
~~~

- 前三条只需本库运行依赖。末三条还需 [静态一轮](../../../../../../第一阶段机器码静态一致性验收器研究/调查报告.md) 的 results/pairs.json 与 artifacts，第五轮 R5-work 和历史 R14 归档。归档恢复方法见上游 README。程序按目录逐件读取，经 replay6.load_input 核对指纹、复算 gate6，再对第六轮表逐位置复查。无需重新编译。缺卷立即停止，保留已有记录，换新目录重放。控制卷计时不参与比对。
- joint.coff(a,b,trusted,submitted,replay) 参数与 gate6 一致，后面三项默认空。仅可信保管侧提供 trusted/replay，提交表为 bytes。普通 COFF 每侧最多 65536 字节，最多 8192 段。超限、解析异常或无回执应保留整对待核，不能只取前缀。只接受本机原始记录，禁止把接收到的 Python 或 Lean 当数据执行。
- joint.plan(raw,pin) 的范围是完整 R7 条件题，严格 JSON，原有双模式、叶与片段合同。没有 --send 时仅落 P1。dispatch 从冻结请求重新生成 P1，严格比对含指令图、范围和全部前提的内容。快验路径把 R7 的实际字面量与 Fast.lean 在同一次 Lean 核查中实例化。差异与叶函数路径调用 issue.issue，回读 bind.review。只信本机固定源码和可信模型。异常、超时或缺 receipt.json 一律无交付。重新核对回执需在新目录从原始请求重跑，时间字段不参与摘要。
- P1 的 raw 含完整两侧字节，spans 使用十进制零基半开区间。nodes 的 needs 从结论指向前提，whole 经 2.1–2.6 到 inventory 再到每个原始证据项。cycles 只记录显式依赖环。COFF 的 upstream 保留 gate6 全包，inputs 使用摘要关联本地保管原件。所有节点保持 OPEN。收到结构包不意味着已有足够材料出题。
- audit.py 从字节重走区间、用 iced-x86 复解控制卷、从上游记录核任务，以 graphlib 交叉核环存在性。ledger.py 将原始三份 CSV 的卷、行、名称和双侧指纹逐一与输出位置核对。seal 只绑定位置与 P1 摘要，不能对抗同时改写两者，须联同独立原始材料重放。
- [实验目录](../../01-研究资料/20261214-J1-R1) 保存逐题指纹、逐段见证、控制卷请求与 Lean 输出、示例包、命令资源和依赖摘要。正式判据、静态归档和 R7 冻结文件均未改动。

## 提交前的独立复验

[独立用例、命令与结果](../../01-研究资料/20261214-J1-R1/独立复验/实验说明.md) 补充验证了两种重排片段和两种新 COFF 布局。原离线辅助核查漏掉四个变异。修复仅增加 R7 条件请求的合同、缺口、清单和分流检查。重新运行 [27 项对照](../../01-研究资料/20261214-J1-R1/独立复验/回归.json)，剔除计时后与原记录逐项相同。交接始终需要 dispatch 从独立保管的原始请求重建，不能用辅助核查替代。历史版 audit-before.py 仅供负对照。
