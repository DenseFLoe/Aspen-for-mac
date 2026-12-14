# 1.3 × 1.4 r4 受限结构核查

[联合报告](../../01-研究资料/20261214-R14-r4/联合研究与路线决定.md) · [r3 环境与输入恢复](../R14-v0.2/README.md) · [结构读取器](../../../1.3-程序结构与控制流恢复/02-模块研发成果/R13-v0.3/inspect13.py)

在本目录打开 Windows x64 PowerShell。沿用 r3 的原层级和 Python 3.12 依赖。需要 LLVM 20.1.8 与 MinGW GCC 16.2.0。工具定位在 1.3 的 R13-v0.1/lab.py。另需库根已有 EqBench、cozy 和 pate 的 ZIP，先核对 environment.json 里的来源摘要。没有完整旧件时先按 r3 说明验证和恢复实验输入。每次用未占用的短目录名。不得关闭断言。

```powershell
$env:PYTHONUTF8='1'
$env:PYTHONDONTWRITEBYTECODE='1'
$lib=(Resolve-Path '../../../../..').Path
$w=Join-Path $lib 'R4replay01'
New-Item -ItemType Directory -Path $w -ErrorAction Stop
$guard='../R14-v0.2/guard.py'
python -m pip install --only-binary=:all: --target "$w/deps" lief==0.17.6 rapidfuzz==3.14.3 networkx==3.5 capstone==5.0.6 iced-x86==1.21.0 pefile==2024.8.26
$env:PYTHONPATH="$w/deps"
python -B $guard "$w/pilot.json" experiment.py "$w/pilot" pilot
if ($LASTEXITCODE) { throw '小样失败' }
python -B $guard "$w/formal.json" experiment.py "$w/formal"
if ($LASTEXITCODE) { throw '正式卷失败' }
python -B $guard "$w/histtest.json" prior.py "$w/histtest" pilot
if ($LASTEXITCODE) { throw '旧卷小样失败' }
python -B $guard "$w/hist.json" prior.py "$w/hist"
if ($LASTEXITCODE) { throw '旧卷失败' }
python -B $guard "$w/eh.json" boundaries.py "$w/eh"
if ($LASTEXITCODE) { throw '边界核对失败' }
python -B recount4.py "$w/formal" "$w/hist"
python -B report4.py "$w/formal" "$w/逐对差异报告.md"
```

每对保存 details/名称.json.gz 和逐步更新的 CSV。只复算已归档数据时，将 COFF明细.zip 和旧卷明细.zip 分别解至两个新目录，放入对应 pairs.csv 与 prior.csv，执行最后两条。sides.csv 来自每份新卷 reference 的命中、多报、漏报三元组。每个作答保留双侧完整原图、构建指纹、工具反汇编、清单、结构、未决和 r3 候选。指纹随 COFF 时间戳可能变化。原始实验目录保留本地，不公开工具、缓存及构建产物。只有 cases4.py 明确标注 run 的自编算术样本会链接并观测返回，禁止把第三方输入加入该执行路径。

## 接口与边界

- 对外使用 `audit14.inspect_pair(a,b,trusted=None,submitted=None,replay=None)`。a、b 是普通 COFF 的 bytes。内部 compare 接收同进程刚从原件重建的五元组，不能暴露给还原者作为替代入口。不得用未经复读的序列化对象或图驱动判定。原件不解析时也返回双侧范围与指纹。调用方必须保存原件。
- trusted 来自独立保管者，按 A、B 顺序提供两个字典。其中 sha256 绑定原件，roots 为独立核对的有序符号名，source、recipe 为来源与配方 SHA-256，origin 按函数记录优化前转移，contract 为 lab-coff/v1，open 列出尚未结束的范围问题。实验者在固定源上读取 llvm-nm，并用 Clang O0 IR 观察 br、call、ret 等行。该演示只支持简单 C 和有名直接引用，GCC 输入也用 Clang 另读源。真实 A 侧若无对应证据就 HOLD。代码不验证保管方签名，不能把提交者填的字段接入 trusted。
- submitted 是可选的严格 JSON 字节。objects 按 A、B 列对象摘要，pairs 每行依次为同名符号、A 节编号、B 节编号，按符号名排序。onlyA 与 onlyB 为有序单边符号。claims 仅导出参照模板。提交后必须与独立复读结果完全相符，不能改写或删除图中任何区域。模板回填只验证接口一致性，不构成额外信任。
- replay 是独立重编的两条记录，各含 source、recipe 和 object 原始字节。审查器核出处、配置差异及各自的重编对象。不会从提交里执行任意编译命令。可信构建者须实际重编，不能把原对象复制给自己充当复本。
- `R13.side/3` 保留原始范围、图摘要、结构事件、重定位、候选表和未决。`R14.triage/3` 交付 route、hypotheses、unmatched、ambiguous、blocked、major、differences 及双侧图引用。事件中的位置为节编号、文件起点和节内十进制偏移。to16.active 只表示可进入后续工作，整侧任务仍在。semantic 固定 UNDECIDED，authority 固定 none，to15 为空。任何异常均不得凭部分结果放行。
- `unwind4.scopes(a,b,proofs)` 对给定相同布局的 x64 静态试件另行比较，proofs 逐侧含 sha256 和独立来源的 personalities RVA 清单。外部须先确认代码与映射可比。程序只复读目录与受保护站点，不建立一般映像对应。结果只有 RETURN、HOLD。
- `experiment.py` 和 `prior.py` 分别负责新旧题，`boundaries.py` 保留 r3 九题及静态展开对照。成绩字段 cover3 为反事实的完整代码单成员覆盖，flags 的计数只按联合报告定义。r3 面向候选，任何 PENDING 都不等于 NEXT。实验按阶段记录资源，不能由操作耗时推算节省多少工程师工时。