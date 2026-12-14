# 第六轮联合程序与复现

[联合结果](../../01-研究资料/20261214-R14-r6/联合复验.md) · [独立复验](../../01-研究资料/20261214-R14-r6/独立复验/README.md) · [帧与节符号](../../../1.3-程序结构与控制流恢复/02-模块研发成果/R13-v0.5/recover6.py)

## 入口

在 Windows x64 的本目录使用 Python 3.12.10，保持历史源目录相对位置。按[第四轮依赖](../R14-v0.3/README.md)准备固定版 Python 包。独立合成卷不需要编译器或厂商文件。运行前核对两份资料中的 SHA256SUMS.tsv。新建短路径，单批单进程，核对每步返回码。不要关闭断言或让交件方提供保管凭据。

~~~powershell
$lib=(Resolve-Path '../../../../..').Path
$dest=Join-Path $lib 'R6trial01'
New-Item -ItemType Directory -Path $dest -ErrorAction Stop
$env:PYTHONUTF8='1'
$env:PYTHONPATH="$pwd;$pwd/../R14-v0.4;$pwd/../R14-v0.3;$lib/.r3-retest/deps"
$pub=(Resolve-Path '../../01-研究资料/20261214-R14-r6').Path
function Invoke-JointStudy($name,$script) {
    python -B ../R14-v0.2/guard.py "$dest/$name.json" $script @args
    if ($LASTEXITCODE) { throw $name }
}
Invoke-JointStudy small "$pub/独立复验/independent.py" pilot "$dest/small"
Invoke-JointStudy independent "$pub/独立复验/independent.py" full "$dest/independent"
if ((Get-FileHash "$dest/independent/observed.json").Hash -ne (Get-FileHash "$pub/独立复验/observed.json").Hash) {throw '独立卷摘要'}
~~~

如依赖在其他位置，将上面最后一个路径改为相应目录。自编静态对照使用既有 Clang 20.1.8、GCC 16.2.0 和 LLVM 工具，位置沿用 lab.py。旧卷须有[第五轮](../R14-v0.4/README.md)已封存的 formal、blind/out 与更早的 build、holdout/build。若按旧说明重新生成盲卷，用空的 blind/out 替代其命令末尾的 b 输出目录。必须核对实际输入与旧指纹，缺件或不符不能记作通过。

~~~powershell
Invoke-JointStudy controls controls.py "$dest/controls"
Invoke-JointStudy sample replay6.py "$lib/R5-work" "$dest/sample" pilot
Invoke-JointStudy replay replay6.py "$lib/R5-work" "$dest/replay"
Invoke-JointStudy boundaries ../R14-v0.3/boundaries.py "$dest/boundaries"
~~~

gate6.inspect_pair(a,b,trusted=None,submitted=None,replay=None) 接收两个普通原始 COFF bytes，保管与可选交件格式沿用 gate5。无保管依据时保持 HOLD。R14.triage/5 的 prior_route 为第五轮结果，initial_route 继承第四轮入口。binding_review 列出同位、变化与未配。R13.side/5 的 structure.frames 与 object_bindings 为新记录，旧 diagnostic 仍在。站点相同只说明对象内引用标签相符。1.5 快捷请求恒空，只有 NEXT 激活 1.6，语义恒未决。未实现保管身份认证。

逐题 CSV 的 A、B 是原件 SHA-256，old、packet 是规范 JSON 摘要，主卷和原盲卷的新增位置记录在 1.3 的 structure.jsonl。第五轮主卷按该轮 gzip 口径对照，盲卷核完整压缩题和旧判断，旧方向核规范摘要。旧卷运行时长、峰值属于原记录，不重复计作本次实验。开发对照的突变只改对象的指定字段及指纹，不能声称是实际编译产物。
