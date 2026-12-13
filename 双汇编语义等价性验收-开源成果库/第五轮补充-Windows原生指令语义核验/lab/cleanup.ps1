$ErrorActionPreference="Stop"
$homeDir=(Get-Item -LiteralPath (Join-Path $PSScriptRoot '..')).FullName
if($homeDir -ne (Get-Location).ProviderPath -or (Split-Path $homeDir -Leaf) -ne '第五轮补充-Windows原生指令语义核验'){throw 'Unexpected research folder'}
$folder=Join-Path $homeDir 'work'
if((Get-Item -LiteralPath $folder).FullName -ne $folder -or !(Test-Path -LiteralPath (Join-Path $folder '临时登记.txt'))){throw 'No registration'}
if((Test-Path -LiteralPath 'checks/清理统计.json') -or !(Test-Path -LiteralPath 'checks/复生成.json')){throw 'Already done or missing checks'}
$prefix=$folder+'\'
$items=New-Object 'System.Collections.Generic.List[object]'
function Get-RegisteredWorkItems([string]$directory){
 if((Get-Item -LiteralPath $directory).Attributes -band [IO.FileAttributes]::ReparsePoint){throw 'Reparse directory'}
 foreach($child in Get-ChildItem -LiteralPath $directory -Force){
   if(!$child.FullName.StartsWith($prefix,[StringComparison]::OrdinalIgnoreCase) -or ($child.Attributes -band [IO.FileAttributes]::ReparsePoint)){throw 'Not a disposable local path'}
   $rel=$child.FullName.Substring($prefix.Length)
   if($rel -eq '临时登记.txt'){continue}
   if($rel -notmatch '^(link32|link64|regen|zellic|iced|runs|zycore-c|zydis)(\\|$)' -and $rel -notmatch '^(32_|64_|driver|probe)[a-zA-Z0-9_]+\.(o|s|i)$|^pyvex_ffi_parser_cache\.[a-zA-Z0-9.]+$|^lift\.bin$|^[\w.-]+\.part$'){throw "Not registered $rel"}
   if($child.PSIsContainer){Get-RegisteredWorkItems $child.FullName}
   if($rel.EndsWith('.part')){
      $dst=Join-Path (Join-Path $homeDir 'archive') ($rel.Substring(0,$rel.Length-5))
      if((Get-FileHash -Algorithm SHA256 -LiteralPath $dst).Hash -ne (Get-FileHash -Algorithm SHA256 -LiteralPath $child.FullName).Hash){throw 'Different archive'}
   }
   $items.Add($child)
 }
}
Get-RegisteredWorkItems $folder
$files=@($items | Where-Object {!$_.PSIsContainer})
if(!$files.Count){throw 'No files'}
$log=foreach($i in $files){[pscustomobject]@{File=$i.FullName.Substring($prefix.Length);Bytes=$i.Length;SHA256=(Get-FileHash -Algorithm SHA256 -LiteralPath $i.FullName).Hash}}
$log | Export-Csv -NoTypeInformation -Encoding UTF8 -LiteralPath checks/已清理登记.csv
$start=[System.IO.DriveInfo]::new([IO.Path]::GetPathRoot($homeDir)).AvailableFreeSpace
foreach($i in $items){
 if($i.PSIsContainer){[System.IO.Directory]::Delete($i.FullName,$false)}
 else{Remove-Item -LiteralPath $i.FullName -Force}
}
$end=[System.IO.DriveInfo]::new([IO.Path]::GetPathRoot($homeDir)).AvailableFreeSpace
$x = [ordered]@{folder=$folder;files=$files.Count;folders=($items.Count-$files.Count);logicalBytes=($log|Measure-Object Bytes -Sum).Sum;driveFreeBefore=$start;driveFreeAfter=$end;driveNetChange=($end-$start);remaining=@(Get-ChildItem -LiteralPath $folder -Force|Select-Object -ExpandProperty Name)}
$x|ConvertTo-Json|Set-Content -LiteralPath 'checks/清理统计.json' -Encoding UTF8
$x

