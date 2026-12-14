# 1.3 与 1.4 第五轮复现

[联合报告](../../01-研究资料/20261214-R14-r5/联合报告.md) · [盲卷](blind/README.md) · [上一版接口及环境](../R14-v0.3/README.md)

Windows x64、Python 3.12，先按上一版说明核回环境、三个公开项目压缩包、旧实验材料和 Python 依赖。从本目录运行，每次使用空目录。以下 deps 指向按旧说明安装的目录。单批单进程，检查每步退出码，不能关闭断言。只有上版标记的自编试件可以执行。编译时间戳不一致时需另存并查明原因，本轮归档比较按完整指纹严格核回。

~~~powershell
$lib=(Resolve-Path '../../../../..').Path
$work=Join-Path $lib 'R5replay01'
New-Item -ItemType Directory -Path $work -ErrorAction Stop
$env:PYTHONUTF8='1'
$env:PYTHONPATH="$pwd;$pwd/../R14-v0.3;$lib/.r3-retest/deps"
function Invoke-LimitedStudy($name,$script){
    python -B ../R14-v0.2/guard.py "$work/$name.json" $script @args
    if ($LASTEXITCODE) {throw $name}
}
Invoke-LimitedStudy pilot ../R14-v0.3/experiment.py "$work/pilot" pilot
Invoke-LimitedStudy formal ../R14-v0.3/experiment.py "$work/formal"
Invoke-LimitedStudy eh ../R14-v0.3/boundaries.py "$work/eh"
Invoke-LimitedStudy histtest ../R14-v0.3/prior.py "$work/histtest" pilot
Invoke-LimitedStudy test retest.py $work "$work/test" pilot
Invoke-LimitedStudy hist ../R14-v0.3/prior.py "$work/hist"
Invoke-LimitedStudy graded retest.py $work "$work/graded"
python -B ../R14-v0.3/recount4.py "$work/formal" "$work/hist"
if ($LASTEXITCODE) {throw 'recount'}
Invoke-LimitedStudy blindpilot blind/sit.py "$work/bpilot" pilot
Invoke-LimitedStudy blind blind/sit.py "$work/b"
~~~

在有原始本地材料的环境中，另执行以下两项。旧评审用原保管目录复放，源自第四轮评审员已封存的 suite.py，SHA-256 为 b1373fefe46d712698d71d4214d36394c1573520a9424617d09ac2c1ac59e59a。复放只读 48 对原件、清单和原评审记录，不把其构建目录上传。原厂实验需要原厂编译工具链专项调查表、2A 表和匹配的安装副本。缺少私有输入时只能复核公开记录，不能算成本机复现。

~~~powershell
Invoke-LimitedStudy oldpilot archive48.py "$lib/R4-work/review/fresh" "$work/p48.csv" pilot
Invoke-LimitedStudy oldreview archive48.py "$lib/R4-work/review/fresh" "$work/review48.csv"
$probe='../../../1.3-程序结构与控制流恢复/02-模块研发成果/R13-v0.4/provenance5.py'
Invoke-LimitedStudy pinpilot $probe "$lib/.." "$work/pinpilot-output.json" acmexputls aesuom
Invoke-LimitedStudy pin $probe "$lib/.." "$work/pin-output.json" acmexputls aesuom afc apblk aos_nsolve
~~~

填充对照可在 formal/jobs 下两个 same_g64 开头的 A 目录分别重用 compile.json 中已经人工核对的 GCC 命令，只将输出改为 nopad.obj 并追加 -Wa,-no-pad-sections。按节读出载荷并与布局与填充.json 对照。切勿执行外部提交的命令清单。

## 边界

gate5.inspect_pair(a,b,trusted=None,submitted=None,replay=None) 为唯一对外研究入口，保留上版保管方契约。只传原始 bytes。未实现保管方认证，严禁让交件方提供 trusted 或 replay。R14.triage/4 追加 initial_route，R13.side/4 追加 resolved 与 diagnostic。resolved 保存已核回的 EBP 告警原文。侧内槽位解释即使成立，也不能覆盖整对的来源冲突或差异。判定器不读取题面、历史输出、原厂旁证或报告。异常时整对 HOLD，保留指纹与区间。原图、故障和调用环境义务不得移除。

pairs.csv 的 packet 是主卷压缩单题的 SHA-256，old_observations 是剔除计时与分配峰值后的第四轮规范 JSON 摘要。prior.csv 的 r5_packet 是新入口规范 JSON 摘要。blind.csv 的 detail 是盲卷压缩单题摘要。review48.csv 的 r5_canonical 是旧评审输入本轮答卷的规范摘要。来源清单与状态分开封存。
