param(
    [Parameter(Mandatory=$true)][string]$WorkDir,
    [Parameter(Mandatory=$true)][string]$IdaOut,
    [Parameter(Mandatory=$true)][ValidateSet('disassemble','decompile')][string]$Phase
)
$ErrorActionPreference = 'Stop'
$work = (Resolve-Path -LiteralPath $WorkDir).Path
if (-not (Test-Path -LiteralPath $IdaOut)) { New-Item -ItemType Directory -Force -Path $IdaOut | Out-Null }
$out = (Resolve-Path -LiteralPath $IdaOut).Path
$env:STRG_IDA_WORK = $work
$env:STRG_IDA_OUT = $out
$exe = 'C:\Program Files\IDA Professional 9.5\idat.exe'
$script = if ($Phase -eq 'disassemble') { 'ida_disassemble.py' } else { 'ida_decompile_all.py' }
$logname = "ida-$Phase.log"
$stdout = Join-Path $work "ida-$Phase.stdout.txt"
$stderr = Join-Path $work "ida-$Phase.stderr.txt"
$runner = Join-Path $work "ida-runner-$Phase.json"
$arguments = @('-A','-v',"-L$logname","-S$script",'STRGXI2.2018.i64')
$sw = [System.Diagnostics.Stopwatch]::StartNew()
$proc = Start-Process -FilePath $exe -ArgumentList $arguments -WorkingDirectory $work -PassThru -WindowStyle Hidden -RedirectStandardOutput $stdout -RedirectStandardError $stderr
$proc.WaitForExit()
$proc.Refresh()
$observedExitCode = $proc.ExitCode
$sw.Stop()
$result = [ordered]@{
    arguments = $arguments
    executable = $exe
    working_directory = $work
    pid = $proc.Id
    exit_code = $observedExitCode
    elapsed_sec = [math]::Round($sw.Elapsed.TotalSeconds,3)
    stdout_tail = if (Test-Path -LiteralPath $stdout) { Get-Content -LiteralPath $stdout -Tail 30 } else { @() }
    stderr_tail = if (Test-Path -LiteralPath $stderr) { Get-Content -LiteralPath $stderr -Tail 30 } else { @() }
}
$json = $result | ConvertTo-Json -Depth 6
[IO.File]::WriteAllText($runner, $json + [Environment]::NewLine, [Text.UTF8Encoding]::new($false))
Write-Output $json
