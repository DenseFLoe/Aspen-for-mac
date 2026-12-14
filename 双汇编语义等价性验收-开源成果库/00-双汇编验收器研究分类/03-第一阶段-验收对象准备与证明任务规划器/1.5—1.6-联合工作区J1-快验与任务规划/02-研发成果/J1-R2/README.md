# J1 第二轮复现

[研究报告](../../01-研究资料/20261214-J1-R2/研究报告.md) · [第一轮环境](../J1-R1/README.md) · [独立卷](../../01-研究资料/20261214-J1-R2/独立复验/实验说明.md)

运行 Windows x64、Python 3.12.10，不使用 -O。保持本库相对路径和[第一轮原始依赖](../../01-研究资料/20261214-J1-R1/experiment.json)，包括 R5-work、R14 旧卷构建包、静态一轮 artifacts、R7.1 冻结工具和 Lean。另需 HF-EquiBench 的 preprocess/STOKE/pairs_v2.jsonl 及 1.1 职责复审 products.jsonl。[环境和指纹](../../01-研究资料/20261214-J1-R2/环境.json)记录实际输入位置。只读已有材料，无需执行待测产品。未备齐旧卷时可单跑 challenges 和 named。缺件不能计入完整复现。

在本专项库根目录依次执行。输出选择新的短目录，峰值由 R14 guard 约束。小样包含在完整卷中。某步失败时保留输出，在新目录重试该步。文件追加以完整行为界，中断的批次不得合计。

~~~powershell
$j=(Get-Item '00-*分类/03-*/1.5*').FullName
$g=(Get-Item '00-*分类/03-*/1.4-*/02-*/R14-v0.5').FullName
$s="$j/02-研发成果/J1-R2"
$env:PYTHONPATH="$s;$s/../J1-R1;$g;$g/../R14-v0.4;$g/../R14-v0.3;$PWD/.r3-retest/deps"
$env:PYTHONUTF8='1'
$o=(New-Item -ItemType Directory './J1-copy2' -ErrorAction Stop).FullName
foreach ($name in 'run2','archive2','challenges','named') {
  foreach ($mode in 'pilot','full') {
    $path="$o/$name-$mode"
    $extra=@()
    if ($name -eq 'archive2') { $extra=@("$o/run2-$mode") }
    python -B "$g/../R14-v0.2/guard.py" "$path.json" "$s/$name.py" $path @extra $mode
    if ($LASTEXITCODE) { throw $path }
  }
}
~~~

## 复核顺序

1. run2 两次模式分别核 12 和 710 个位置。对比完整 positions.jsonl、totals.json、旧 runs.jsonl。按原目录逐行重读，核上游锚点，P1 仅接受从原件复建的本地结果。product 和 public 是只读适配函数，必须由 sources 先核整个外部文件。独立 B 或格式变化须重新审核输入接口。
2. archive2 再生成各行，逐行比对并压成独立 gzip 成员。按 index.jsonl 的 position 在 ledger.gz 中从 offset 取 size 字节，核 packed 后独立解压，核 digest 和 positions.jsonl 的同位置摘要。跨压缩库版本以解压后规范 JSON 为准。原始证据用来源摘要及节点键回读。文件、单位、块、引用、指令与观察是不同维度，不相加推算覆盖率。
3. plan2.plan(book,pin,inputs) 以保管侧的完整 JSON 字节串、独立 SHA-256 及按槽提供的请求字节生成计划。限 1 至 256 个槽，目录至多 1 MiB，每题至多 65536 字节。row 是试验造数辅助，不能用提交方的请求自己建立信任。外部目录无效或含额外输入即拒绝整批。目录有效时保留所有槽。send 重新生成计划，核对收到的完整值，先存 open.json，再逐槽落回执。任何中断后先核全部槽和请求，不能把残留文件当作成功。目录的身份、授权、工具链正确性与并发隔离由调用环境保证。
4. challenges 比对 book、inputs、checks、send/open 和 send/receipts。检查 0/lean.log 和各 R7/task.json 的 answer、scope。named 用既有 R14 构造器模拟直接引用，逐行查看目标、状态与 groups。独立卷另按其说明运行，包括[具名加卷](../../01-研究资料/20261214-J1-R2/独立复验/加卷实测.md)。依赖记录从任务指向前提，blocked_via 仅展示一条传播路径，完整边仍在 needs。循环组和未决条件不能用来替代证明。
5. 只认固定本机工具和重新运行结果。新卷、旧卷及产品记录均不赋予正式验收权限。所有输出仅作第二轮研究。
