# R13/0.1　程序结构与控制流恢复

[研究报告](../../01-研究资料/20261213-R13/1.3-研究报告.md) ｜ [接口需求](00-接口需求.md) ｜ [PE 限定](PE投影说明.md) ｜ [整批复现入口](../../../1.4-双边候选结构匹配/02-模块研发成果/R14-v0.1/README.md)

本目录仅适用于列出的研究样例。没有正式验收权限。冻结对象、指令表、图和直接交付均是暂定接口。任何候选都不认证运行行为。

## 本机快速验证

在本目录打开 PowerShell。命令使用本批记录的 Python 3.12.10、iced-x86 和归档 Capstone。本批目录先作只读摘要检查。快速试验另建新目录，在副本中照此操作可避免增加已封存目录的文件。

```powershell
$env:PYTHONUTF8 = '1'
$env:PYTHONDONTWRITEBYTECODE = '1'
python -B -X utf8 .\seal13.py verify 13
if ($LASTEXITCODE -ne 0) { throw '原件核对失败' }
$work = '..\..\01-研究资料\20261213-R13\Q03'
if (Test-Path -LiteralPath $work) { throw '改用新的试验目录' }
foreach ($step in @('test13.py','test_dispatch.py','test_calls13.py','finite13.py')) {
    python -B -X utf8 $step $work
    if ($LASTEXITCODE -ne 0) { throw $step }
}
```

看新目录下 manual/summary.json、dispatch/summary.json、calls/summary.json 和 finite/summary.json。应分别有 56 个模式实例、48 个有限表、64 个双模式调用实例及 32,768 个抽象图。负例被拒绝或留置才合乎相应预期。实际批量重放与 Lean 步骤见同级 1.4 的说明。

## 最小使用方式

```python
from manual13 import manual
from recovery import recover
from transfer13 import identity, deliver
from ledger13 import audit

f, raw, t, pin = manual('leaf', 64, 'A')
g = recover(f, raw, t, pin)
side = f, raw, t, pin, g
audit(*side)
record = deliver('A', side, identity(side))
print(g['quality'], record['state'], record['inventory']['open_exits'])
```

这里为演示在同一进程构造凭据。独立检查时必须先从另一个渠道取得范围和四项摘要。运行实例中的 OPEN、PENDING、空的未配集合都没有结论权限。用 R13.freeze/1 明确的物理范围和基址解释坐标，禁止把 COFF 的节偏移当作实际 VA。

## 按问题寻找源码

|需求|入口及复查方法|
|---|---|
|范围、表、结构|input13.py 校验并提供自编样例供表器，recovery.py 和 parts13.py 建图，ledger13.py 与 independent13.py 另核，transfer13.py 直送全侧。每件最多 4 MiB，最多 40,000 行，超出以未处理给出。|
|小型参考|manual13.py、test13.py 固定边和对照。dispatch.py、test_dispatch.py 处理两个有限模板。finite13.py 枚举小图。limits13.py 触发成员遍历上限。|
|历史异常|history13.py、cozy_replay.py、cpu_test.py、cpu.c、cpu.s、seh13.py。只在自编驱动中实际运行算术核心。历史整件不执行。|
|普通编译结果|从 1.4 的自编对象读入。labels13.py、cross13.py、enrich13.py 查代码、标签和表。Graph13.java、angr_read.py、pe_compare.py、cfgcontrast.py、linked13.py、symbolic13.py 比较固定 DLL 的受限视图。|
|终止与调用|callcases13.py、callmodel13.py、test_calls13.py。关注同一条件、同层返回、递归基例、理想栈增长与有限资源。|
|机核|Local.lean、Closure13.lean、DispatchBytes.lean、Returns13.lean。cert_run13.py、checkbytes13.py、return_cert13.py 生成受限实例并按预期检查反例。早期证明稿不作结论。|
|并行模块试接|bridge12.py、compat13.py、chain13.py、peview13.py、pecheck13.py、upstream-pins.json。recut13.py 与 challenge13.py 试验重读及回应。只读，额外范围另存。|
|外部预期和同文件多来源|llvm13.py 复查限定 PE 别名、展开、目标。sym13.py 复读对象与链接映射。联合脚本由 1.4 保管。|

## 保存与复核

[环境与可执行文件摘要](../../01-研究资料/20261213-R13/env/tools.json)由 lab.py 采集，路径解析以源码位置为基准。命令记录保存 args、cwd、环境覆盖值、退出状态、时限以及输出 SHA-256。工具输出按字节存 .out 和 .err。研究接口 JSON 严格读写，外部评分与计时日志按其原有格式单独处理。

seal13.py 是两模块共用的一份只读复核入口。verify 13 14 按模块核对封存范围内所有文件和无新增条件。试验副本有新目录时，snapshot 13 14 仍核对全部已列项目，并单报新增数量。另查封存核验.md 中的总摘要再信任本地表。review 13 14 解析 Python 源码并检查根层 Markdown 本地链接。diagnostics 和 seal 是本批归档写入操作，复查旧成果无需执行。脚本不维护研究状态、路线图或其他模块。
