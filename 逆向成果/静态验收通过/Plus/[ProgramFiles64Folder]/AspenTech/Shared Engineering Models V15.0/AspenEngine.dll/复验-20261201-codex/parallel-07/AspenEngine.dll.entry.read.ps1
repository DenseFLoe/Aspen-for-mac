$ErrorActionPreference = 'Stop'
Add-Type -Path "$PSScriptRoot/ReadImage.cs" -ReferencedAssemblies System.Reflection.Metadata,System.Collections.Immutable,System.Text.Json,System.Collections,System.Linq,System.Security.Cryptography.Algorithms,System.Security.Cryptography.Primitives,System.Memory
$group=Split-Path $PSScriptRoot
$identity=Get-Content -Raw -Encoding utf8 "$group/scope-identity.json" | ConvertFrom-Json
$item=$identity.objects | Where-Object name -eq AspenEngine.dll
$root=(Resolve-Path "$group/../../../../..").Path
$csv="$root/docs/reverse-shelved-files.csv"
$rows=@(Import-Csv -Encoding utf8 -LiteralPath $csv)
if((Get-FileHash -LiteralPath $item.original).Hash -ne $item.sha256 -or
   (Get-FileHash -LiteralPath $csv).Hash -ne $identity.main_shelved_sha256 -or
   $rows.Count -ne $identity.main_shelved_rows -or
   (@($rows | Where-Object { $_.'原件SHA256' -eq $item.sha256 })).Count -ne 0 -or
   $item.main_shelved_matches -ne 0) { throw 'Scope mismatch' }
$candidate=(Resolve-Path "$group/work/a78a0df6899a/cold/AspenEngine.dll").Path
[EntryReader]::Read($item.original) | Set-Content -Encoding utf8 "$PSScriptRoot/original.json"
[EntryReader]::Read($candidate) | Set-Content -Encoding utf8 "$PSScriptRoot/candidate.json"
