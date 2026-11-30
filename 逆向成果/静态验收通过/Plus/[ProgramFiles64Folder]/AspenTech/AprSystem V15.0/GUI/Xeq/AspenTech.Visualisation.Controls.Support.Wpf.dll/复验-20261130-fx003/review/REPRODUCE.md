# 独立复核复现

以下命令从项目根的 PowerShell 运行。`$run` 是 `review` 下新的普通目录，文件均写入该目录。每个命令的退出码应为 0。程序只静态读取 DLL，输出的 IL 文本和证据仅用于本机复核。

~~~powershell
$task = (Resolve-Path -LiteralPath '.local/codex-router/work/d95e26dbc1762e8c691544dd3401f4aae7ab03378ab962ee239182cf80a1412b/20261130-fx003-a01').Path
$review = Join-Path $task 'review'
$run = Join-Path $review 'reproduce-1'
New-Item -ItemType Directory -Path $run | Out-Null
$name = 'AspenTech.Visualisation.Controls.Support.Wpf.dll'
$original = "C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/$name"
$archive = Join-Path $task "production/$name.editable-il.v2.zip"
$il = (Resolve-Path -LiteralPath '.local/batch-roundtrip-20261125/tooling/il/ildasm/ildasm.exe').Path
$pefile = (Resolve-Path -LiteralPath '.local/aspen-acceptance-work/deps').Path
$ps76 = 'C:/Users/Administrator/.cache/codex-runtimes/codex-primary-runtime/dependencies/native/powershell/pwsh.exe'
python -B -X utf8 (Join-Path $review 'intake.py') $archive $original $run
$pkg = Join-Path $run 'unpack'
python -B -X utf8 (Join-Path $pkg 'build.py') --out (Join-Path $run 'build')
$candidate = Join-Path $run "build/$name"
Push-Location -LiteralPath $run
try {
    & $il /utf8 /quoteallnames /tokens /bytes /raweh $original > 'original-ildasm.txt'
    & $il /utf8 /quoteallnames /tokens /bytes /raweh $candidate > 'candidate-ildasm.txt'
}
finally { Pop-Location }
$ildasmReport = Join-Path $run 'ildasm-comparison.json'
python -B -X utf8 (Join-Path $review 'compare_ildasm.py') (Join-Path $run 'original-ildasm.txt') (Join-Path $run 'candidate-ildasm.txt') $ildasmReport
python -B -X utf8 (Join-Path $review 'check_image.py') $original $candidate "$candidate.ilasm-direct" $ildasmReport (Join-Path $pkg 'resources/AspenTech.Visualisation.Controls.Support.Wpf.g.resources') (Join-Path $pkg 'resources/assembly.win32.res') $pefile (Join-Path $run 'image-check.json')
& $ps76 -NoProfile -NonInteractive -File (Join-Path $pkg 'evidence/check.ps1') -Original $original -Candidate $candidate -OutputDirectory (Join-Path $run 'package-check')
~~~

底下的可编辑性反证使用初次独立复核目录。脚本仅在 `review/edit-probe` 中复制 IL、资源和构建入口，再对编译器生成的属性读取方法插入一条 `nop`。若重复实验，先按相同步骤在另一个空目录复制必需脚本并传那个目录。

~~~powershell
python -B -X utf8 (Join-Path $review 'edit_probe.py') $review $il
~~~

ECMA-335 II.22.28 的访问器按角色和目标归属属性或事件。本件属性的 getter/setter 和事件的 add/remove 顺序存在变化，定向核对的角色、签名和目标相同。COFF 与 CLR 位数一致性依据 II.25.2.2.1。[ECMA-335 第六版](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)
