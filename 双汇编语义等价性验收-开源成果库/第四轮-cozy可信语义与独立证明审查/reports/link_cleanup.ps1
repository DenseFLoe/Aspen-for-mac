$ErrorActionPreference = 'Stop'
$base=(Get-Item -LiteralPath .).FullName
if((Split-Path -Path $base -Leaf) -ne '第四轮-cozy可信语义与独立证明审查') {throw 'working directory'}
$staging=Join-Path $base 'work'
$rows=@()
$allow='crt2.o crtbegin.o crtend.o libmingw32.a libgcc.a libgcc_eh.a libmingwex.a libmsvcrt.a libkernel32.a libuser32.a libadvapi32.a libshell32.a libpthread.a libmoldname.a libucrt.a libucrtbase.a'.Split(' ')
$hosts=@()
foreach($bits in '32','64'){
 $target=Join-Path $staging "link$bits"
 $dir=Get-Item -LiteralPath $target
 foreach($d in @($dir,$dir.Parent)) {if($d.Attributes -band [IO.FileAttributes]::ReparsePoint){throw 'link'}}
 if ($dir.Parent.FullName -ne $staging -or $dir.FullName -ne $target){throw 'not in work'}
 $platform=if($bits -eq '32'){'x86/m32'}else{'x64/m64'}
 $src=(Get-Item -LiteralPath "../../tool/编译工具链/MinGW/$platform").FullName
 $cfg=(Get-Content -LiteralPath "lab/host$bits.json" -Raw -Encoding utf8 | ConvertFrom-Json)
 if($cfg.rows -ne 11616 -or $cfg.differences.Count -ne 0){throw 'native check'}
 foreach($file in "lab/host$bits.exe","lab/host$bits.dis","lab/host$bits.json","data/cpu$bits.csv","data/vex$bits.csv"){$hosts+=Get-FileHash -Algorithm SHA256 -LiteralPath $file}
 $triple=$cfg.target
 $lib=(Get-ChildItem -LiteralPath "$src/lib/gcc/$triple" -Directory | Where-Object {Test-Path -LiteralPath (Join-Path $_.FullName 'crtbegin.o')} | Select-Object -First 1).FullName
 foreach($item in Get-ChildItem -LiteralPath $target -Force){
  if($item.PSIsContainer -or ($item.Attributes -band [IO.FileAttributes]::ReparsePoint) -or $item.Name -notin $allow -or $item.Directory.FullName -ne $target){throw 'unknown file'}
  $path=Join-Path $lib $item.Name
  if(!(Test-Path -LiteralPath $path)){$path=Join-Path "$src/$triple/lib" $item.Name}
  $h=(Get-FileHash -Algorithm SHA256 -LiteralPath $path).Hash
  if($h -ne (Get-FileHash -Algorithm SHA256 -LiteralPath $item.FullName).Hash){throw 'hash'}
  $rows+=[PSCustomObject]@{Source=$path;Copy=$item.FullName;Bytes=$item.Length;SHA256=$h}
 }
}
if($rows.Count -ne 32){throw 'count'}
$hosts | Export-Csv reports/host-hashes.csv -NoTypeInformation -Encoding UTF8
$rows | Export-Csv reports/link-cleanup.csv -NoTypeInformation -Encoding UTF8
foreach($r in Import-Csv reports/host-hashes.csv){if((Get-FileHash -LiteralPath $r.Path).Hash -ne $r.Hash){throw 'readback'}}
foreach($r in $rows){Remove-Item -LiteralPath $r.Copy -Force}
foreach($n in 'link32','link64'){
 $path=Join-Path $staging $n
 if(@(Get-ChildItem -LiteralPath $path -Force).Count -ne 0){throw 'not empty'}
 Remove-Item -LiteralPath $path
}
($rows | Measure-Object -Property Bytes -Sum).Sum
