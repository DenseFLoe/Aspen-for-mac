# J1 第三轮复现

本目录是 v1.8 的研究入口。依次读取双侧合同预期、逐处事实、候选和边清单，再输出逐任务交接与回执对账。它可以和旧两轮并存。旧轮的冻结入口、源码和证据仍可按各自说明复验。

- [研究报告](../../01-研究资料/20261215-J1-R3/研究报告.md)
- [独立评审与复验](../../01-研究资料/20261215-J1-R3/独立评审/) · [初版到修复版差异](../../01-研究资料/20261215-J1-R3/初版到修复版.patch)
- [v1.8 职责与接口](../../01-研究资料/20261214-J1-职责定稿/职责与接口.md)

## 环境和入口

Windows x64，CPython 3.12，NetworkX 3.5 和 iced-x86 1.21.0。使用本机已有的 .r3-retest/deps，或在隔离 Python 环境安装相同版本。保留相邻 J1-R1 和 J1-R2 目录。R3 调用 R2 已有依赖闭包和 R1 的 JSON/指纹工具。实验复用这些 Python 模块时不会运行旧的出题、Lean、整件复解和产品回编入口。

从专项库根目录运行，使用独立保管者给出的 SHA-256。点开测试卷的各条输入，可以分别回放。

~~~powershell
$j=(Get-Item '00-*分类/03-*/1.5*').FullName
$env:PYTHONPATH=(Resolve-Path '.r3-retest/deps').Path
$s="$j/02-研发成果/J1-R3"
py -3 -B -X utf8 "$s/run3.py" --scope $scope --scope-sha256 $scopeSha --facts $facts --facts-sha256 $factsSha
~~~

CLI 可加 --receipts 读入收件答复列表。每次从独立输入重新生成计划。向 Python API 直接传计划时，reconcile 的 plan 参数须来自本进程生成并保管的结果。跨进程读取持久化计划时，将独立保管的 plan_pin 作为第三个参数传入。RECEIVED 表示记录匹配，接收者的身份和实际发送由交接系统核查。业务上的 BLOCKED 和 UNKNOWN 是有可追踪义务的规划结果。无法读取或核实 1.1 冻结边界时，CLI 返回 2，需退回独立保管者。

## 研究格式

|包|字段和来源|
|---|---|
|scope|1.1 输出②的输入边界。object、version、contract、sides。A 和 B 各有 image 的 SHA-256 和 regions。每个 region 有本侧唯一 id、半开 [start,end)、entry 和 context。重复引用同一布局时以不同的已冻结出现上下文区分。侧缺失使用 null，范围未给使用空数组。缺侧用整侧未决任务登记。|
|facts.regions|经 1.5 回传 1.2 字节依据，经 1.6 接收 1.3 上下文、依赖和未决项。每条含 side、id、parts。part 使用全包唯一 id、半开区间、state（KNOWN、UNKNOWN、BLOCKED）和 ref。可随位置交付 open 列表，逐条登记 code、owner 和 recovery。bytes_sha256 是上游对应位置实际字节的指纹。edge_ids 从上游分 program（程序原边）和 premise（证明前提边）登记 occurrence ID。已知无边使用显式空数组。|
|facts.pairs|候选来自 1.4 准入线索或独立研究造数。A/B 引用两个位置 ID。A_facts/B_facts 各含 bytes、mode、entry、context、loader、permissions、platform、observation、contract、effects、ref。facts.scope 必须绑定 scope SHA-256。|
|facts.edges|每条有 id、kind、source、target、ref。目标未知使用 null。每条边按起点、种类和出现 ID 计，目标共享或平行边仍分别登记。|
|计划|parents、tasks、edges、cycles、fast_checks、issues 及 handoffs，可回读两侧范围、候选、原因及逐处接收方。区域被覆盖只表示账上有责任位置。scope、facts、规则、任务和收件模块共同绑定。|
|回执|基于 handoffs 每条 task、to、binding 回复 state=RECEIVED；缺、重复、串用、旧指纹和其他状态保留待收。RECEIVED 表示收件。|

输入包是受限研究格式，上游保管记录仍是事实源。字节指纹和引用用于重绑定已核事实。语义前提、原件与预期范围的真实性由保管和独立复核流程负责。mode、entry、context、loader、platform、observation 和 contract 用受信交接中规范化的标识，未知用 null。effects 的空数组明示已核定当前直线片段确定执行、无地址依赖、内存、调用、控制转移、未报告的隐含效果、故障或未定义行为。读写寄存器和标志所需的入口与观察条件必须随已审核合同一起绑定。只给反汇编文字、匹配分值或两组相同的未知值时没有快验依据。

## 去向

|去向|成立条件和后续|
|---|---|
|FAST_REVIEW|J1.same-pure-bytes/v1。两侧位置与实际字节锚定，等字节，明确 x86-32 或 x86-64，RX，绑定相同的入口和观察环境，无开放程序或证明边，且候选唯一。转 4.2 核规则和 4.3 核适用范围，两侧位置继续留账。|
|PROOF|已登记且没有已知阻断。包括单边、无候选、歧义候选、字节差异和对地址、调用、隐含效果有确定依赖的候选。按任务向 2.1 至 2.6 分别列出待问问题。|
|BLOCKED|事实或某项前提缺失、无法归账、发生冲突、未知出口、依赖断裂或成环。原因记录来源、责任及恢复条件。保留 4.3 所需的覆盖交接。|

2.1 接字节、映射与模式；2.2 接地址和读写依赖；2.3 接原控制边、异常及未知出口；2.4 接装载、平台与外调；2.5 接入口及范围；2.6 接观察要求。证据与待补前提依当前任务及父域取得。模型、求解及最终裁定分别沿既有流程处理。

输入上限为 1 MiB 的范围包、2 MiB 的事实包和 4096 个事实位置，单段候选字节至多 4096 B。整库运行应由外层按已冻结工作包有界分批。同一合同跨包时先保留全部独立预期与跨包前提，受影响任务等组合回读；R3 没有跨包闭合机制。

## 规模实验

沿用现有 Windows Job 限制运行。先以 32 个位置试跑，再顺序处理三个规模。输出文件需使用新路径，避免替换原始结果。

~~~powershell
$g=(Get-Item '00-*分类/03-*/1.4-*/02-*/R14-v0.2/guard.py').FullName
$o=(New-Item -ItemType Directory './J1-R3-scale-replay' -ErrorAction Stop).FullName
py -3 -B -X utf8 $g "$o/pilot-resource.json" "$s/bench.py" "$o/pilot.jsonl" --pilot
if ($LASTEXITCODE) { throw '规模小样失败' }
py -3 -B -X utf8 $g "$o/full-resource.json" "$s/bench.py" "$o/full.jsonl"
if ($LASTEXITCODE) { throw '规模实验失败' }
~~~
