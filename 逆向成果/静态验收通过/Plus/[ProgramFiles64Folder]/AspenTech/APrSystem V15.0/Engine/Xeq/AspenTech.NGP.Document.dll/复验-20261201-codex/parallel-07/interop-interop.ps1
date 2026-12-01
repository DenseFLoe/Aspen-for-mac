param([Parameter(Mandatory)][string]$Cecil,[Parameter(Mandatory)][string]$Image,[Parameter(Mandatory)][string]$Out)
$ErrorActionPreference='Stop'
Add-Type -LiteralPath $Cecil
$module=[Mono.Cecil.ModuleDefinition]::ReadModule($Image)
try {
  $kinds=@()
  $signatures=@()
  $imports=@()
  $structures=@()
  foreach($t in $module.GetTypes()){
    if ($t.Name -eq 'StrutOfDelegates') {
      $structures += [ordered]@{type=$t.FullName;attributes=[int]$t.Attributes;pack=$t.PackingSize;size=$t.ClassSize;
        fields=@(foreach($f in $t.Fields){[ordered]@{name=$f.Name;type=$f.FieldType.FullName;flags=[int]$f.Attributes;offset=$f.Offset;marshal=if($f.HasMarshalInfo){$f.MarshalInfo.NativeType.ToString()} }})}
    }
    foreach($m in $t.Methods){
      if ($m.HasBody){continue}
      $kinds += [ordered]@{owner=$t.FullName;base=$t.BaseType.FullName;import=$t.IsImport;signature=$m.FullName;method_flags=[int]$m.Attributes;impl_flags=[int]$m.ImplAttributes}
      foreach($p in (@($m.MethodReturnType)+@($m.Parameters))){
        if($null -eq $p){continue}
        if($p.HasMarshalInfo){$signatures+= [ordered]@{method=$m.FullName;parameter=$p.Name;index=$p.Index;flags=[int]$p.Attributes;native_type=$p.MarshalInfo.NativeType.ToString();marshal_class=$p.MarshalInfo.GetType().Name}}
      }
      if($m.HasPInvokeInfo){
        $i=$m.PInvokeInfo
        $imports+= [ordered]@{signature=$m.FullName;module=$i.Module.Name;entrypoint=$i.EntryPoint;attributes=[int]$i.Attributes;attributes_text=$i.Attributes.ToString();implementation=$m.ImplAttributes.ToString();parameters=@(foreach($p in $m.Parameters){[ordered]@{name=$p.Name;type=$p.ParameterType.FullName;attributes=[int]$p.Attributes;has_marshal_descriptor=$p.HasMarshalInfo}})}
      }
    }
  }
  $pk=[Convert]::ToHexString($module.Assembly.Name.PublicKey).ToLowerInvariant()
  $payload=[ordered]@{image_sha256=(Get-FileHash -LiteralPath $Image).Hash.ToLowerInvariant();public_key=$pk;public_key_token=[Convert]::ToHexString($module.Assembly.Name.PublicKeyToken).ToLowerInvariant();
    declarations=@($kinds|Sort-Object {$_.signature});pinvoke=$imports;marshal_descriptors=@($signatures|Sort-Object {$_.method},{$_.index});structures=$structures}
  $payload|ConvertTo-Json -Depth 12|Set-Content -LiteralPath $Out -Encoding utf8
}finally{$module.Dispose()}
