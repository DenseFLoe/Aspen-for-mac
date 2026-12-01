param([Parameter(Mandatory)][string]$Original, [Parameter(Mandatory)][string]$Candidate,
      [Parameter(Mandatory)][string]$FrameworkControl, [Parameter(Mandatory)][string]$ClrMethods,
      [Parameter(Mandatory)][string]$Out)
$ErrorActionPreference = 'Stop'

function FullType($md, $h) {
    $t = $md.GetTypeDefinition($h)
    $parent = $t.GetDeclaringType()
    $name = $md.GetString($t.Name)
    if (!$parent.IsNil) { return (FullType $md $parent) + '/' + $name }
    return $md.GetString($t.Namespace) + '.' + $name
}
function Token($h) {
    [Reflection.Metadata.Ecma335.MetadataTokens]::GetToken([Reflection.Metadata.EntityHandle]$h).ToString('X8')
}
function Read-Rows($Path, $Projection) {
    $sha = (Get-FileHash -LiteralPath $Path -Algorithm SHA256).Hash.ToLowerInvariant()
    if ($Projection -and $sha -cne $Projection.sha256) { throw 'CLR signature projection digest mismatch' }
    $keys = @{}
    foreach ($entry in $Projection.methods) { $keys.Add($entry.token,$entry.key) }
    $stream = [IO.File]::OpenRead((Resolve-Path -LiteralPath $Path))
    $pe = [Reflection.PortableExecutable.PEReader]::new($stream)
    try {
        $md = [Reflection.Metadata.PEReaderExtensions]::GetMetadataReader($pe)
        $gaps = [Collections.Generic.List[object]]::new()
        $values = [Collections.Generic.List[object]]::new()
        $raw = [Collections.Generic.List[object]]::new()
        function Add-Value($owner,$handle,$flags,$sequence,$name,$parentHandle) {
            if ($handle.IsNil) { return }
            $value = $md.GetConstant($handle)
            if ((Token $value.Parent) -ne (Token $parentHandle)) { throw 'Invalid Constant parent' }
            $bytes = [Convert]::ToHexString($md.GetBlobBytes($value.Value))
            $record = [ordered]@{owner=$owner; sequence=$sequence; name=$name; flags=[int]$flags
                constant_type=$value.TypeCode.ToString(); element_type=[int]$value.TypeCode; blob=$bytes}
            $values.Add($record)
            $raw.Add([ordered]@{owner=$owner; sequence=$sequence; parent_token=(Token $parentHandle);
                constant_token=(Token $handle); constant_type=$record.constant_type; blob=$bytes})
        }
        foreach ($tHandle in $md.TypeDefinitions) {
            $t = $md.GetTypeDefinition($tHandle)
            $type = FullType $md $tHandle
            foreach ($h in $t.GetMethods()) {
                $m = $md.GetMethodDefinition($h)
                $name = $md.GetString($m.Name)
                if ($name -clike '_VtblGap*') {
                    $gaps.Add([ordered]@{owner=$type; method=$name; attrs=[int]$m.Attributes;
                        impl=[int]$m.ImplAttributes; rva=$m.RelativeVirtualAddress; token=(Token $h)})
                }
                if (!$Projection) { continue }
                $key = $keys[(Token $h)]
                if (!$key) { throw 'Missing method signature' }
                foreach ($ph in $m.GetParameters()) {
                    $p = $md.GetParameter($ph)
                    Add-Value $key $p.GetDefaultValue() $p.Attributes $p.SequenceNumber ($md.GetString($p.Name)) $ph
                }
            }
            if (!$Projection) { continue }
            foreach ($fh in $t.GetFields()) {
                $f = $md.GetFieldDefinition($fh)
                Add-Value ('field '+$type) $f.GetDefaultValue() $f.Attributes -1 ($md.GetString($f.Name)) $fh
            }
            foreach ($ph in $t.GetProperties()) {
                $prop = $md.GetPropertyDefinition($ph)
                Add-Value ('property '+$type) $prop.GetDefaultValue() $prop.Attributes -1 ($md.GetString($prop.Name)) $ph
            }
        }
        if ($Projection -and $values.Count -ne [Reflection.Metadata.Ecma335.MetadataReaderExtensions]::GetTableRowCount($md,'Constant')) {
            throw 'Incomplete Constant coverage'
        }
        [ordered]@{sha256=$sha; gaps=@($gaps|Sort-Object { $_.owner },{ $_.method } -CaseSensitive);
            constants=@($values|Sort-Object { $_.owner },{ $_.sequence },{ $_.name } -CaseSensitive);
            identity=@($raw|Sort-Object { $_.owner },{ $_.sequence },{ $_.constant_token } -CaseSensitive)}
    } finally { $pe.Dispose();$stream.Dispose() }
}
$proj = Get-Content -Raw -LiteralPath $ClrMethods | ConvertFrom-Json
$a = Read-Rows $Original $proj.original
$b = Read-Rows $Candidate $proj.rebuilt
$f = Read-Rows $FrameworkControl $null
$joined = @(for ($i=0; $i -lt $a.gaps.Count; $i++) {
    $x,$y,$z = $a.gaps[$i],$b.gaps[$i],$f.gaps[$i]
    if ($x.owner -cne $y.owner -or $x.owner -cne $z.owner -or $x.method -cne $y.method -or $x.method -cne $z.method) {
        throw 'Gap identity mismatch'
    }
    [ordered]@{type=$x.owner;method=$x.method;original=$x;candidate=$y;framework=$z}
})
$allConstants = (ConvertTo-Json -Depth 10 -Compress -InputObject $a.constants) -ceq (ConvertTo-Json -Depth 10 -Compress -InputObject $b.constants)
$compiler = @($joined|Where-Object {$_.original.attrs -ne $_.framework.attrs -or $_.original.impl -ne $_.framework.impl})
$final = @($joined|Where-Object {$_.original.attrs -ne $_.candidate.attrs -or $_.original.impl -ne $_.candidate.impl -or $_.original.rva -ne $_.candidate.rva})
[ordered]@{original=$a; candidate=$b; framework_sha256=$f.sha256; all_constants_equal=$allConstants;
    framework_gap_differences=$compiler.Count; final_gap_differences=$final.Count; gap_evidence=$joined
} | ConvertTo-Json -Depth 15 | Set-Content -Encoding utf8 -LiteralPath $Out
if (!$allConstants -or $final.Count -or $a.gaps.Count -ne $b.gaps.Count -or $f.gaps.Count -ne $a.gaps.Count) {
    throw 'Constant or COM gap mismatch'
}
