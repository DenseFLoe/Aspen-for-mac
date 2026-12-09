param(
    [Parameter(Mandatory)][int]$Round,
    [Parameter(Mandatory)][ValidateSet('development', 'stable')][string]$Channel,
    [Parameter(Mandatory)][string]$Version,
    [string]$Source
)

$ErrorActionPreference = 'Stop'
$Repo = (Resolve-Path -LiteralPath (Join-Path $PSScriptRoot '../../..')).Path
if (!$Source) { $Source = Join-Path $Repo 'tools/dsh-aspen-workflow' }
$Source = (Resolve-Path -LiteralPath $Source).Path
$tag = 'round-{0:D2}' -f $Round
$roundDirectory = New-Item -ItemType Directory -Force -Path (Join-Path $Repo "outputs/dsh-aspen-iterations/$tag")
$stagingBase = New-Item -ItemType Directory -Force -Path (Join-Path $Repo ".local/dsh-aspen-iteration-20261128/$tag")
$stage = (New-Item -ItemType Directory -Path (Join-Path $stagingBase.FullName $Channel)).FullName
$artifact = Join-Path $roundDirectory.FullName "dsh-aspen-workflow-$Version.tgz"
if (Test-Path -LiteralPath $artifact) { throw "Package already exists: $artifact" }

$manifest = Get-Content -LiteralPath (Join-Path $Source 'package.json') -Raw | ConvertFrom-Json
foreach ($file in $manifest.files) {
    if ([IO.Path]::GetFileName($file) -ne $file) { throw "Unexpected package entry $file" }
    Copy-Item -LiteralPath (Join-Path $Source $file) -Destination $stage
}
$manifest.version = $Version
$support = New-Item -ItemType Directory -Path (Join-Path $stage 'runtime-support')
Copy-Item -LiteralPath (Join-Path $Repo 'tools/aspen_work_summary.py') -Destination $support.FullName
$manifest.files = @($manifest.files) + 'runtime-support/aspen_work_summary.py'
$runtime = [ordered]@{
    runner = (Get-FileHash -LiteralPath (Join-Path $stage 'workflow.py')).Hash.ToLowerInvariant()
    summary = (Get-FileHash -LiteralPath (Join-Path $support.FullName 'aspen_work_summary.py')).Hash.ToLowerInvariant()
}
if (Test-Path -LiteralPath (Join-Path $stage 'intake_helpers.py') -PathType Leaf) {
    $runtime.intake = (Get-FileHash -LiteralPath (Join-Path $stage 'intake_helpers.py')).Hash.ToLowerInvariant()
}
$manifest | Add-Member -NotePropertyName aspenRuntime -NotePropertyValue $runtime -Force
$manifest | ConvertTo-Json -Depth 10 | Set-Content -LiteralPath (Join-Path $stage 'package.json') -Encoding utf8

Push-Location -LiteralPath $stage
try {
    pnpm pack --pack-destination $roundDirectory.FullName | Out-Host
    if ($LASTEXITCODE -ne 0) { throw "pnpm pack exited $LASTEXITCODE" }
} finally {
    Pop-Location
}

$stagedFiles = Get-ChildItem -LiteralPath $stage -Recurse -File | ForEach-Object {
    [ordered]@{
        path = [IO.Path]::GetRelativePath($stage, $_.FullName).Replace('\', '/')
        sha256 = (Get-FileHash -LiteralPath $_.FullName).Hash.ToLowerInvariant()
    }
}
$packProbe = @'
import hashlib
import json
import sys
import tarfile

with tarfile.open(sys.argv[1], "r:gz") as package:
    files = []
    for member in package.getmembers():
        if member.isdir():
            continue
        if not member.isfile() or not member.name.startswith("package/"):
            raise SystemExit(f"Unexpected package member: {member.name}")
        with package.extractfile(member) as stream:
            files.append({"path": member.name.removeprefix("package/"),
                          "sha256": hashlib.file_digest(stream, "sha256").hexdigest()})
    print(json.dumps(files))
'@
$packedJson = $packProbe | py -3 -B -X utf8 - $artifact
if ($LASTEXITCODE -ne 0) { throw "Cannot fingerprint package members" }
$files = $packedJson | ConvertFrom-Json
$stagedNames = @($stagedFiles.path | Sort-Object)
$packNames = @($files.path | Sort-Object)
if (Compare-Object $stagedNames $packNames) { throw 'Package member set differed from staged files' }
$receipt = [ordered]@{
    round = $Round
    channel = $Channel
    version = $Version
    pack = [IO.Path]::GetRelativePath($Repo, $artifact).Replace('\', '/')
    sha256 = (Get-FileHash -LiteralPath $artifact).Hash.ToLowerInvariant()
    files = @($files)
    staged_manifest_sha256 = ($stagedFiles | Where-Object path -eq 'package.json').sha256
}
$receipt | ConvertTo-Json -Depth 6 |
  Set-Content -LiteralPath (Join-Path $roundDirectory.FullName "$Channel.json") -Encoding utf8
$receipt | ConvertTo-Json -Depth 6 -Compress
