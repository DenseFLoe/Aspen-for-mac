param(
    [Parameter(Mandatory=$true)][string]$WorkDir,
    [Parameter(Mandatory=$true)][string]$IdaOut
)
$ErrorActionPreference = 'Stop'
$work = (Resolve-Path -LiteralPath $WorkDir).Path
if (-not (Test-Path -LiteralPath $IdaOut)) { New-Item -ItemType Directory -Force -Path $IdaOut | Out-Null }
$out = (Resolve-Path -LiteralPath $IdaOut).Path
$env:STRG_IDA_WORK = $work
$env:STRG_IDA_OUT = $out
$exe = 'C:\Program Files\IDA Professional 9.5\idat.exe'
$stdout = Join-Path $work 'ida-inventory.stdout.txt'
$stderr = Join-Path $work 'ida-inventory.stderr.txt'
$log = Join-Path $work 'ida-runner-inventory.json'
$sw = [System.Diagnostics.Stopwatch]::StartNew()
$proc = Start-Process -FilePath $exe -ArgumentList @('-A','-v','-Lida-inventory.log','-Sida_inventory.py','-oSTRGXI2.2018.i64','STRGXI2.x86.2018.analysis-copy.dll') -WorkingDirectory $work -PassThru -WindowStyle Hidden -RedirectStandardOutput $stdout -RedirectStandardError $stderr
$proc.WaitForExit()
$sw.Stop()
$result = [ordered]@{
    arguments = @('-A','-v','-Lida-inventory.log','-Sida_inventory.py','-oSTRGXI2.2018.i64','STRGXI2.x86.2018.analysis-copy.dll')
    executable = $exe
    working_directory = $work
    pid = $proc.Id
    exit_code = $proc.ExitCode
    elapsed_sec = [math]::Round($sw.Elapsed.TotalSeconds,3)
    stdout_tail = if (Test-Path -LiteralPath $stdout) { Get-Content -LiteralPath $stdout -Tail 30 } else { @() }
    stderr_tail = if (Test-Path -LiteralPath $stderr) { Get-Content -LiteralPath $stderr -Tail 30 } else { @() }
}
$json = $result | ConvertTo-Json -Depth 6
[IO.File]::WriteAllText($log, $json + [Environment]::NewLine, [Text.UTF8Encoding]::new($false))
Write-Output $json
