# 第六轮独立复验记录

2026-12-14，独立评审员。另造手工 COFF 32 对，不读取研发题表、旧试题或历史判定作为预期。先写[预案](plan.md)，封存[输入生成器](independent.py)和[预期](expect.json)，再以 2 对小样和全卷分别运行。小样不重复计入。[逐题实测](observed.json)列双侧对象、保管记录及两代判断包 SHA-256。完整逐题原始输入和输出由程序逐题另存。

|组别|预期|实测|
|---|---|---|
|单根 x86，16 对|2 进，14 留置|相符。fork 与 alternate 从 HOLD 到 NEXT。分支一路缺写在 s1:19 读前停止。另测局部写、改基址、越界、跳过回收、额外压栈、索引、第二参数、单侧变化与四种凭据异常。|
|x64 帧，8 对|4 项诊断成功，4 项边界停止，全留置|相符。home 和 local 两种布局各两组八字节槽位成功，跨槽、末端外、下界外、覆盖旧帧均停止。|
|x64 节引用，8 对|4 同目标、2 改目标、2 单侧待核，全留置|相符。call 和 jump 各自调换目标节顺序并同步修正索引仍识别 hazel。仅改 B 引用索引即识别 nut，非零加数只保留 A 记录。|

五版全卷 32 对留置。六版 2 对进入后续，30 对留置。新旧逐对原图、区间和全部义务一致，未知加已核回合计不变，快捷请求为空，未授予语义结论。分流与预期吻合只说明本次静态结构范围。合成保管记录不能认证实际来源，不证明参数存在、运行时目标或异常效果。

## 复现

按同轮说明安装依赖，Windows 64 位 Python 3.12，工作目录在库根，设 $v14 指向 1.4 的 02-模块研发成果，$pub 指向本记录目录，$dest 为新的空工作目录。沿用封存预期，不再次 freeze，不使用 -O。两个子目录必须尚不存在。

~~~powershell
$env:PYTHONPATH="$pwd/.r3-retest/deps;$v14/R14-v0.5"
foreach ($stage in 'pilot','full') {
    python -B "$v14/R14-v0.2/guard.py" "$dest/$stage.json" "$pub/independent.py" $stage "$dest/$stage"
    if ($LASTEXITCODE) { throw $stage }
}
Get-FileHash "$dest/full/observed.json","$pub/observed.json"
~~~

[小样资源](pilot.json)及[全卷资源](full.json)均未触限。下列为未转换换行的原始文件 SHA-256。脚本逐字节封存，若下载产生换行转换，应先核回原件。

~~~text
recover6.py   ad0ff2541d1d9ae63322bb3651453a671620eb52f350eb73a16ec5ee980b54e3
gate6.py      a23be34a27db7e9f3531ca99508c2ca96ee661ae7eb1a4dad26e4fc80e3627b5
independent.py 7ae69ef02dea73aa995fcf6af3816ea605a25b879bb8ce48be5b0379c9fb7bcf
expect.json   a88ad3f4df213a61dd91a5d49e61654467ae201f8237b04ecd5bd5ed5811969c
observed.json fae7b22813b82c10bc55369cf79a0ac253fd1d6b525d06cf7a37c19973d95d46
~~~
