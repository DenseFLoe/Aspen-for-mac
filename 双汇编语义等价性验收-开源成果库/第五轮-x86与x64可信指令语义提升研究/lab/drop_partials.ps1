$ErrorActionPreference='Stop'
$root=(Get-Item -LiteralPath '.').FullName
if ((Split-Path $root -Leaf) -ne '第五轮-x86与x64可信指令语义提升研究') {throw 'wrong directory'}
$work=Get-Item -LiteralPath (Join-Path $root 'work')
if ($work.Attributes -band [System.IO.FileAttributes]::ReparsePoint) {throw 'unexpected link'}
$list=@()
foreach($item in Get-ChildItem -LiteralPath $work.FullName -Filter '*.part' -File){
 if ($item.Directory.FullName -ne $work.FullName -or ($item.Attributes -band [System.IO.FileAttributes]::ReparsePoint)) {throw 'path mismatch'}
 $archive=Join-Path (Join-Path $root 'archive') $item.BaseName
 if (!(Test-Path -LiteralPath $archive -PathType Leaf)) {continue}
 $record=Get-Content -LiteralPath (Join-Path (Join-Path $root 'archive/meta') ($item.BaseName+'.json')) -Raw -Encoding UTF8 | ConvertFrom-Json
 $h=(Get-FileHash -Algorithm SHA256 -LiteralPath $archive).Hash
 if ($record.sha256 -ne $h -or (Get-FileHash -Algorithm SHA256 -LiteralPath $item.FullName).Hash -ne $h) {throw 'digest'}
 $list+=[PSCustomObject]@{Filename=$item.Name;Archive=$item.BaseName;Bytes=$item.Length;SHA256=$h}
}
$list | Export-Csv -Path 'reports/partials.csv' -NoTypeInformation -Encoding UTF8
foreach($r in Import-Csv -LiteralPath 'reports/partials.csv'){
 $p=Get-Item -LiteralPath (Join-Path $work.FullName $r.Filename)
 if($p.Directory.FullName -ne $work.FullName -or $p.Extension -ne '.part' -or (Get-FileHash -LiteralPath $p.FullName).Hash -ne $r.SHA256){throw 'readback'}
 Remove-Item -LiteralPath $p.FullName
}
$list | Measure-Object Bytes -Sum | Select-Object Count,Sum
