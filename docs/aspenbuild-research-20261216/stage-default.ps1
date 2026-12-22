[CmdletBinding()]
param(
    [Parameter(Mandatory)][string]$AspenBuild,
    [Parameter(Mandatory)][string]$Evidence,
    [ValidateSet('Stage', 'Enable', 'Restore')][string]$Action = 'Stage'
)

$ErrorActionPreference = 'Stop'
$AspenBuild = (Resolve-Path -LiteralPath $AspenBuild).Path
$Evidence = (Resolve-Path -LiteralPath $Evidence).Path
$install = Join-Path ([Environment]::GetFolderPath('ProgramFiles')) 'AspenResearchToolchain'
$vc = 'VC\17.10.4\Tools\MSVC\14.40.33807'
$sdk = 'Kits\22621.2428'
$intel = 'Intel\2024.2.0\_installdir\compiler\2024.2'
$sdkVersion = '10.0.22621.0'
$parts = @(
    "$vc\bin\Hostx64\x64", "$vc\include", "$vc\lib\x64", "$vc\modules",
    "$sdk\Include\$sdkVersion", "$sdk\Lib\$sdkVersion\um\x64",
    "$sdk\Lib\$sdkVersion\ucrt\x64", "$sdk\bin\$sdkVersion\x64", $intel
)

function Get-Inventory([string]$Root) {
    foreach ($part in $parts) {
        $folder = Join-Path $Root $part
        $items = @(Get-Item -LiteralPath $folder -Force) + @(Get-ChildItem -LiteralPath $folder -Force -Recurse)
        foreach ($item in $items) {
            if ($item.Attributes -band [IO.FileAttributes]::ReparsePoint) {
                throw "Unexpected reparse point at $($item.FullName)"
            }
            if (!$item.PSIsContainer) {
                [pscustomobject]@{
                    Path = $item.FullName.Substring($Root.Length + 1)
                    Bytes = $item.Length
                    SHA256 = (Get-FileHash -LiteralPath $item.FullName -Algorithm SHA256).Hash.ToLowerInvariant()
                }
            }
        }
    }
}

$inventory = Join-Path $Evidence 'default-files.csv'
if ($Action -eq 'Stage') {
    if ((Test-Path -LiteralPath $install) -or (Test-Path -LiteralPath $inventory)) {
        throw 'A previous installation or inventory already exists'
    }
    New-Item -ItemType Directory -Path $install | Out-Null
    foreach ($part in $parts) {
        $copyLog = Join-Path $Evidence 'default-copy.log'
        & robocopy.exe (Join-Path $AspenBuild $part) (Join-Path $install $part) /E /COPY:DAT /DCOPY:DAT /XJ /R:1 /W:1 /NP /NFL /NDL "/UNILOG+:$copyLog" | Out-Null
        if ($LASTEXITCODE -ge 8) { throw "Robocopy failed for $part with $LASTEXITCODE" }
    }

    $original = @(Get-Inventory $AspenBuild | Sort-Object Path)
    $staged = @(Get-Inventory $install | Sort-Object Path)
    if (Compare-Object $original $staged -Property Path, Bytes, SHA256) {
        throw 'Installed compiler files differ from AspenBuild'
    }
    $staged | Export-Csv -NoTypeInformation -LiteralPath $inventory -Encoding utf8
    (Get-Acl -LiteralPath $install).Sddl | Set-Content -LiteralPath (Join-Path $Evidence 'default-root-acl.txt')
    $staged | Measure-Object -Property Bytes -Sum
    exit 0
}

$registryName = 'SYSTEM\CurrentControlSet\Control\Session Manager\Environment'
$registry = [Microsoft.Win32.Registry]::LocalMachine.OpenSubKey($registryName, $true)
$raw = [Microsoft.Win32.RegistryValueOptions]::DoNotExpandEnvironmentNames
$before = Join-Path $Evidence 'machine-env-before.json'
$plan = Join-Path $Evidence 'machine-env-plan.json'
$after = Join-Path $Evidence 'machine-env-after.json'
$names = 'Path', 'INCLUDE', 'LIB', 'LIBPATH'

function Read-Environment {
    foreach ($name in $names) {
        $exists = $registry.GetValueNames() -contains $name
        [pscustomobject]@{
            Name = $name
            Exists = $exists
            Kind = if ($exists) { $registry.GetValueKind($name).ToString() }
            Value = if ($exists) { $registry.GetValue($name, $null, $raw) }
        }
    }
}

function Write-Entry($entry) {
    if ($entry.Exists) {
        $registry.SetValue($entry.Name, $entry.Value, [Microsoft.Win32.RegistryValueKind]$entry.Kind)
    } else {
        $registry.DeleteValue($entry.Name, $false)
    }
}

function Compare-Environment($first, $second) {
    Compare-Object @($first) @($second) -Property Name, Exists, Kind, Value -CaseSensitive
}

try {
    $current = @(Read-Environment)
    if ($Action -eq 'Restore') {
        $saved = @(Get-Content -LiteralPath $before -Raw | ConvertFrom-Json)
        $expected = @(Get-Content -LiteralPath $plan -Raw | ConvertFrom-Json)
        foreach ($entry in $saved) {
            $actual = $current | Where-Object Name -EQ $entry.Name
            $installed = $expected | Where-Object Name -EQ $entry.Name
            if ((Compare-Environment $entry $actual) -and (Compare-Environment $installed $actual)) {
                throw "The current $($entry.Name) was edited separately"
            }
        }
        foreach ($entry in $saved) { Write-Entry $entry }
        if (Compare-Environment $saved @(Read-Environment)) { throw 'Registry rollback readback failed' }
    } else {
        if (Test-Path -LiteralPath $before) { throw 'A registry backup already exists' }
        $frozen = @(Import-Csv -LiteralPath $inventory | Sort-Object Path)
        $actual = @(Get-Inventory $install | Sort-Object Path)
        if (Compare-Object $actual $frozen -Property Path, Bytes, SHA256) {
            throw 'Installation inventory failed before registry changes'
        }
        if ($current | Where-Object { $_.Name -ne 'Path' -and $_.Exists }) {
            throw 'Existing machine compiler variables need an explicit migration'
        }
        $sdkInc = "$sdk\Include\$sdkVersion"
        $sdkLib = "$sdk\Lib\$sdkVersion"
        $paths = @("$vc\bin\Hostx64\x64", "$sdk\bin\$sdkVersion\x64", "$intel\bin")
        $includes = @("$intel\opt\compiler\include", "$intel\include", "$vc\include")
        $includes += @('ucrt', 'shared', 'um', 'winrt', 'cppwinrt') | ForEach-Object { "$sdkInc\$_" }
        $libs = @("$intel\lib", "$vc\lib\x64", "$sdkLib\ucrt\x64", "$sdkLib\um\x64")
        $existingPath = $current | Where-Object Name -EQ Path
        $desired = [ordered]@{
            Path = $existingPath.Value.TrimEnd(';') + ';' + (($paths | ForEach-Object { Join-Path $install $_ }) -join ';')
            INCLUDE = ($includes | ForEach-Object { Join-Path $install $_ }) -join ';'
            LIB = ($libs | ForEach-Object { Join-Path $install $_ }) -join ';'
            LIBPATH = Join-Path $install "$vc\lib\x64"
        }
        $intended = foreach ($name in $names) {
            [pscustomobject]@{
                Name = $name
                Exists = $true
                Kind = if ($name -eq 'Path') { $existingPath.Kind } else { 'String' }
                Value = $desired[$name]
            }
        }
        $current | ConvertTo-Json | Set-Content -LiteralPath $before -Encoding utf8
        $intended | ConvertTo-Json | Set-Content -LiteralPath $plan -Encoding utf8
        try {
            foreach ($entry in $intended) { Write-Entry $entry }
            $live = @(Read-Environment)
            if (Compare-Environment $intended $live) { throw 'Registry setup readback failed' }
            $live | ConvertTo-Json | Set-Content -LiteralPath $after -Encoding utf8
        } catch {
            foreach ($entry in $current) { Write-Entry $entry }
            throw
        }
    }
} finally {
    $registry.Dispose()
}

# Explorer picks up the values on the next session. Existing applications can keep their environment.
Add-Type -Name EnvNotify -Namespace AspenResearch -MemberDefinition @'
[System.Runtime.InteropServices.DllImport("user32.dll", CharSet = System.Runtime.InteropServices.CharSet.Unicode)]
public static extern System.IntPtr SendMessageTimeout(System.IntPtr window, uint message, System.UIntPtr wParam,
    string lParam, uint flags, uint timeout, out System.UIntPtr result);
'@
$result = [UIntPtr]::Zero
$null = [AspenResearch.EnvNotify]::SendMessageTimeout([IntPtr]0xffff, 0x1a, [UIntPtr]::Zero, 'Environment', 2, 1500, [ref]$result)
