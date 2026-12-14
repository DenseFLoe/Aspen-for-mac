# Run only after a successful resume and its standard v2.5 ports/rollup checks.
param([Parameter(Mandatory=$true)][string]$Root,
      [Parameter(Mandatory=$true)][string]$Batch,
      [Parameter(Mandatory=$true)][string]$ControlHash,
      [Parameter(Mandatory=$true)][string]$BundleHash,
      [Parameter(Mandatory=$true)][string]$Result)
$ErrorActionPreference='Stop'
$Root=(Resolve-Path -LiteralPath $Root).Path
$Batch=(Resolve-Path -LiteralPath $Batch).Path
$HerePath=$PSScriptRoot
$Prior=Join-Path $Root '终验/全程02'
$Core=Join-Path (Split-Path -Parent $HerePath) 'v2.5'
$Pins=Join-Path $Batch '续验锚点.json'
if ((Get-FileHash -LiteralPath $Pins).Hash -ne $ControlHash) { throw 'Study pins changed' }
if ($BundleHash -cnotmatch '^[a-f0-9]{64}$') { throw 'A retained bundle SHA-256 is required' }
$controls=Get-Content -Raw -Encoding utf8 -LiteralPath $Pins|ConvertFrom-Json
foreach ($Path in 'mass/calls/04-freeze.json','mass/calls/06-replay.json','mass-ports/summary.json') {
    $record=Get-Content -Raw -Encoding utf8 -LiteralPath (Join-Path $Batch $Path)|ConvertFrom-Json
    if (($record.bundle_sha256 -cne $BundleHash) -and ($record.bundle -cne $BundleHash)) {throw $Path}
}
$output=New-Item -ItemType Directory -Path $Result -ErrorAction Stop
if (-not ($output.Attributes -band [IO.FileAttributes]::Compressed)) {throw 'Use an NTFS compressed directory'}
$extra=Join-Path $output.FullName 'mass-pin.json'
$controls.bundles | Add-Member -NotePropertyName mass -NotePropertyValue $BundleHash
$controls|ConvertTo-Json -Depth 8|Set-Content -Encoding utf8 -LiteralPath $extra
$extraHash=(Get-FileHash -LiteralPath $extra).Hash.ToLowerInvariant()
function Invoke-StudyProbe([string]$Label,[string]$Script,[string[]]$Arguments) {
    $log=Join-Path $output.FullName ($Label+'.jsonl')
    py -3 -B -X utf8 "$HerePath/guard.py" $log $Script @Arguments
    if ($LASTEXITCODE) { throw "Stopped at $Label, see $log" }
}
foreach ($step in 'regression','raw','engineering') {
    Invoke-StudyProbe $step "$HerePath/recheck.py" @($step,$Prior,$Pins,$ControlHash,"$Result/$step")
}
Invoke-StudyProbe 'delivery' "$HerePath/recheck.py" @('delivery',$Batch,$extra,$extraHash,"$Result/delivery")
Invoke-StudyProbe 'rollup' "$Core/rollup.py" @("$Prior/cases","$Prior/public","$Batch/mass","$Result/delivery/mass-ports","$Prior/engine","$Result/engineering/engine-ports","$Result/engineering/direct","$Result/statistics","--alias","$Prior/alias","--alias-ports","$Result/regression/alias-ports")
Get-FileHash -LiteralPath "$Result/statistics/summary.json"

