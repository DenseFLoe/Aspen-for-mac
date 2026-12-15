param([string]$SourceRoot, [string]$OutputRoot, [int]$Limit = -1)
$ErrorActionPreference = 'Stop'
$refs = Get-ChildItem (Join-Path $PSHOME 'ref') -Filter '*.dll' | ForEach-Object FullName
if (-not $refs) { throw 'PowerShell 7 reference assemblies are required' }
Add-Type -Path (Join-Path $PSScriptRoot 'WinmdCatalog.cs') -ReferencedAssemblies $refs
foreach ($version in @('71.0.45-preview','69.0.7-preview')) {
    $zip = [IO.Compression.ZipFile]::OpenRead((Join-Path $SourceRoot "md-$version.zip"))
    try {
        foreach ($member in @('Windows.Win32.winmd','Microsoft.Direct3D.D3D12.winmd')) {
            $raw = Join-Path $SourceRoot "$version-$member"
            $entry = $zip.GetEntry($member)
            if (-not $entry) { continue }
            if ($entry.Length -gt 64MB) { throw 'WinMD exceeds configured member limit' }
            [IO.Compression.ZipFileExtensions]::ExtractToFile($entry, $raw, $true)
            $out = Join-Path $OutputRoot "$version-$member.jsonl"
            [WinmdCatalog]::Export($raw, "$out.part", $Limit)
            [IO.File]::Move("$out.part", $out, $true)
        }
    } finally { $zip.Dispose() }
}
