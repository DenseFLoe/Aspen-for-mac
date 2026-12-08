param(
    [Parameter(Mandatory)][string]$Original,
    [Parameter(Mandatory)][string]$Candidate,
    [Parameter(Mandatory)][string]$ClrMethods,
    [Parameter(Mandatory)][string]$OutputPath
)
$ErrorActionPreference = 'Stop'

function Read-Records($Path, $SignatureProjection) {
    $sha = (Get-FileHash -LiteralPath $Path -Algorithm SHA256).Hash.ToLowerInvariant()
    if ($sha -cne $SignatureProjection.sha256) { throw 'Signature projection file mismatch' }
    $keys = @{}
    foreach ($row in $SignatureProjection.methods) { $keys.Add($row.token, $row.key) }
    $stream = [IO.File]::OpenRead((Resolve-Path -LiteralPath $Path))
    $pe = [Reflection.PortableExecutable.PEReader]::new($stream)
    try {
        $md = [Reflection.Metadata.PEReaderExtensions]::GetMetadataReader($pe)
        $counts = [ordered]@{}
        foreach ($table in [Enum]::GetValues([Reflection.Metadata.Ecma335.TableIndex])) {
            $count = [Reflection.Metadata.Ecma335.MetadataReaderExtensions]::GetTableRowCount($md,$table)
            if ($count -gt 0) { $counts.Add($table.ToString(), $count) }
        }
        $imports = [Collections.Generic.List[object]]::new()
        $marshals = [Collections.Generic.List[object]]::new()
        $parameterRows = [Collections.Generic.List[object]]::new()
        $comOrder = [ordered]@{}
        $qualifiedRefs = [Collections.Generic.List[string]]::new()
        foreach ($typeHandle in $md.TypeDefinitions) {
            $type = $md.GetTypeDefinition($typeHandle)
            $typeName = $md.GetString($type.Namespace) + '.' + $md.GetString($type.Name)
            $order = [Collections.Generic.List[object]]::new()
            foreach ($handle in $type.GetMethods()) {
                $def = $md.GetMethodDefinition($handle)
                $token = [Reflection.Metadata.Ecma335.MetadataTokens]::GetToken([Reflection.Metadata.EntityHandle]$handle).ToString('X8')
                $key = $keys[$token]
                if (!$key) { throw "Missing decoded method signature $token" }
                $import = $def.GetImport()
                if (!$import.Module.IsNil) {
                    $imports.Add([ordered]@{
                        owner = $key; dll = $md.GetString($md.GetModuleReference($import.Module).Name)
                        name = $md.GetString($import.Name); attributes = [int]$import.Attributes
                        method_attributes = [int]$def.Attributes; impl_attributes = [int]$def.ImplAttributes
                    })
                }
                if (($type.Attributes -band [Reflection.TypeAttributes]::Interface) -and
                    ($type.Attributes -band [Reflection.TypeAttributes]::Import)) {
                    $order.Add([ordered]@{ key = $key; flags = [int]$def.Attributes; impl = [int]$def.ImplAttributes })
                }
                foreach ($ph in $def.GetParameters()) {
                    $param = $md.GetParameter($ph)
                    $parameterRows.Add([ordered]@{
                        owner = $key; seq = $param.SequenceNumber; name = $md.GetString($param.Name)
                        flags = [int]$param.Attributes
                    })
                    $descriptor = $param.GetMarshallingDescriptor()
                    if (!$descriptor.IsNil) {
                        $marshals.Add([ordered]@{
                            owner = $key; sequence = $param.SequenceNumber; name = $md.GetString($param.Name)
                            flags = [int]$param.Attributes; blob = [Convert]::ToHexString($md.GetBlobBytes($descriptor))
                        })
                    }
                }
            }
            if ($order.Count) { $comOrder.Add($typeName, $order) }
            foreach ($fh in $type.GetFields()) {
                $field = $md.GetFieldDefinition($fh)
                $descriptor = $field.GetMarshallingDescriptor()
                if (!$descriptor.IsNil) {
                    $marshals.Add([ordered]@{
                        owner = $typeName; sequence = -1; name = $md.GetString($field.Name)
                        flags = [int]$field.Attributes; blob = [Convert]::ToHexString($md.GetBlobBytes($descriptor))
                    })
                }
            }
        }
        if ($imports.Count -ne $counts.ImplMap -or $marshals.Count -ne $counts.FieldMarshal -or
            $parameterRows.Count -ne $counts.Param) { throw 'Incomplete enumeration of interop tables' }
        foreach ($rh in $md.TypeReferences) {
            $r = $md.GetTypeReference($rh)
            $qualified = $md.GetString($r.Namespace) + '.' + $md.GetString($r.Name)
            if ($qualified -cin @('System.Reflection.Assembly', 'System.Diagnostics.FileVersionInfo')) {
                if ($r.ResolutionScope.Kind.ToString() -ne 'AssemblyReference') { throw 'Unexpected TypeRef scope' }
                $ref = $md.GetAssemblyReference([Reflection.Metadata.AssemblyReferenceHandle]$r.ResolutionScope)
                $qualifiedRefs.Add(('{0}|{1}|{2}|{3}|{4}|{5}|{6}' -f $qualified, $md.GetString($ref.Name),
                      $ref.Version, $md.GetString($ref.Culture), [int]$ref.Flags,
                      [Convert]::ToHexString($md.GetBlobBytes($ref.PublicKeyOrToken)), [Convert]::ToHexString($md.GetBlobBytes($ref.HashValue))))
            }
        }
        [ordered]@{
            counts = $counts
            implmap = @($imports | Sort-Object { $_.owner } -CaseSensitive)
            fieldmarshal = @($marshals | Sort-Object { $_.owner }, { $_.sequence }, { $_.name } -CaseSensitive)
            parameters = @($parameterRows | Sort-Object { $_.owner }, { $_.seq } -CaseSensitive)
            ordered_com_methods = [ordered]@{}; explicit_typerefs = @($qualifiedRefs | Sort-Object -CaseSensitive)
        } | ForEach-Object {
            foreach ($name in ($comOrder.Keys | Sort-Object -CaseSensitive)) { $_.ordered_com_methods.Add($name, $comOrder[$name]) }
            $_
        }
    } finally { $pe.Dispose(); $stream.Dispose() }
}
$signatureDocument = Get-Content -Raw -LiteralPath $ClrMethods | ConvertFrom-Json
$a = Read-Records $Original $signatureDocument.original
$b = Read-Records $Candidate $signatureDocument.rebuilt
$equal = [ordered]@{}
foreach ($field in $a.Keys) {
    $equal.Add($field,
        (ConvertTo-Json -InputObject $a[$field] -Compress -Depth 15) -ceq
        (ConvertTo-Json -InputObject $b[$field] -Compress -Depth 15))
}
[ordered]@{
    original_sha256 = $signatureDocument.original.sha256; candidate_sha256 = $signatureDocument.rebuilt.sha256
    equal = $equal; original = $a; candidate = $b
} | ConvertTo-Json -Depth 15 | Set-Content -Encoding utf8 -LiteralPath $OutputPath
if ($equal.Values -contains $false) { throw 'Interop evidence differs' }
