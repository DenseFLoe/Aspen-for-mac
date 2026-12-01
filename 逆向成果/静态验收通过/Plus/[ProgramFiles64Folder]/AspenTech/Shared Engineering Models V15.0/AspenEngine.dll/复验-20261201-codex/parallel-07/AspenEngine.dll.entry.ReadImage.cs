using System;
using System.IO;
using System.Linq;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Reflection;
using System.Reflection.Metadata;
using System.Reflection.Metadata.Ecma335;
using System.Reflection.PortableExecutable;
using System.Security.Cryptography;
using System.Text.Json;

public class EntryNames : ISignatureTypeProvider<string,object>
{
    public string GetArrayType(string t, ArrayShape s) => t + "[rank=" + s.Rank + ",sizes=" + string.Join(",", s.Sizes) + ",bounds=" + string.Join(",", s.LowerBounds) + "]";
    public string GetByReferenceType(string t) => t + "&";
    public string GetPointerType(string t) => t + "*";
    public string GetPrimitiveType(PrimitiveTypeCode c) => c.ToString();
    public string GetSZArrayType(string t) => t + "[]";
    public string GetPinnedType(string t) => "pinned(" + t + ")";
    public string GetModifiedType(string m, string t, bool req) => (req ? "modreq" : "modopt") + "(" + m + ")" + t;
    public string GetGenericInstantiation(string t, ImmutableArray<string> p) => t + "<" + string.Join(",",p) + ">";
    public string GetGenericMethodParameter(object c, int i) => "!!" + i;
    public string GetGenericTypeParameter(object c, int i) => "!" + i;
    public string GetFunctionPointerType(MethodSignature<string> s) => "fnptr " + Signature(s);
    public static string Signature(MethodSignature<string> s) => $"[{s.Header.RawValue:x2},gen={s.GenericParameterCount},required={s.RequiredParameterCount}] {s.ReturnType} ({string.Join(",",s.ParameterTypes)})";
    public string GetTypeFromDefinition(MetadataReader r, TypeDefinitionHandle h, byte k)
    {
        var t=r.GetTypeDefinition(h);
        var parent=t.GetDeclaringType();
        return (parent.IsNil ? r.GetString(t.Namespace)+"." : GetTypeFromDefinition(r,parent,k)+"+") + r.GetString(t.Name);
    }
    public string GetTypeFromReference(MetadataReader r, TypeReferenceHandle h, byte k)
    {
        var t=r.GetTypeReference(h);
        var scope=t.ResolutionScope;
        if (scope.Kind==HandleKind.TypeReference) return GetTypeFromReference(r,(TypeReferenceHandle)scope,k)+"+"+r.GetString(t.Name);
        var prefix="";
        if(scope.Kind==HandleKind.AssemblyReference)
        {
            var a=r.GetAssemblyReference((AssemblyReferenceHandle)scope);
            prefix="["+r.GetString(a.Name)+","+a.Version+","+r.GetString(a.Culture)+","+Convert.ToHexString(r.GetBlobBytes(a.PublicKeyOrToken))+"]";
        }
        return prefix+r.GetString(t.Namespace)+"."+r.GetString(t.Name);
    }
    public string GetTypeFromSpecification(MetadataReader r, object c, TypeSpecificationHandle h, byte k) => r.GetTypeSpecification(h).DecodeSignature(this,c);
}

public static class EntryReader
{
    static string Hex(int n) => "0x"+n.ToString("x8");
    static object Dir(DirectoryEntry d) => new { address=Hex(d.RelativeVirtualAddress), bytes=d.Size };
    static string Hash(byte[] bytes) => Convert.ToHexString(SHA256.HashData(bytes)).ToLowerInvariant();
    static object Decl(MetadataReader r,MethodDefinition m,EntryNames names) => new {
        type=names.GetTypeFromDefinition(r,m.GetDeclaringType(),0), name=r.GetString(m.Name),
        flags=m.Attributes.ToString(), implementation=m.ImplAttributes.ToString(), signature=EntryNames.Signature(m.DecodeSignature(names,null)),
        parameters=m.GetParameters().Select(h=>{
            var p=r.GetParameter(h); var desc=p.GetMarshallingDescriptor();
            return new { sequence=p.SequenceNumber, name=r.GetString(p.Name), flags=p.Attributes.ToString(), marshal=desc.IsNil ? null : Convert.ToHexString(r.GetBlobBytes(desc)) };
        }).ToArray()
    };
    public static string Read(string path)
    {
        var bytes=File.ReadAllBytes(path);
        using var pe=new PEReader(new MemoryStream(bytes));
        var headers=pe.PEHeaders; var coff=headers.CoffHeader; var p=headers.PEHeader; var c=headers.CorHeader;
        var r=pe.GetMetadataReader(); var names=new EntryNames(); int entry=c.EntryPointTokenOrRelativeVirtualAddress;
        var md=r.GetMethodDefinition((MethodDefinitionHandle)MetadataTokens.EntityHandle(entry));
        var imports=new List<object>();
        foreach(var h in r.MethodDefinitions)
        {
            var m=r.GetMethodDefinition(h); var i=m.GetImport(); if(i.Module.IsNil) continue;
            imports.Add(new { token=Hex(MetadataTokens.GetToken(h)), method=Decl(r,m,names), module=r.GetString(r.GetModuleReference(i.Module).Name),
                symbol=r.GetString(i.Name), mapFlags=Hex((int)i.Attributes), decoded=i.Attributes.ToString() });
        }
        var debug=pe.ReadDebugDirectory().Select(d=>{
            object codeview=null;
            if(d.Type==DebugDirectoryEntryType.CodeView) {
                var cv=pe.ReadCodeViewDebugDirectoryData(d); codeview=new {guid=cv.Guid,age=cv.Age,path=cv.Path};
            }
            return new { type=d.Type.ToString(), stamp=d.Stamp, major=d.MajorVersion,minor=d.MinorVersion,bytes=d.DataSize,
                digest=Hash(bytes.AsSpan(d.DataPointer,d.DataSize).ToArray()),codeview };
        }).ToArray();
        var cert=p.CertificateTableDirectory; var sn=c.StrongNameSignatureDirectory; var assembly=r.GetAssemblyDefinition();
        var snBytes=sn.Size==0 ? Array.Empty<byte>() : pe.GetSectionData(sn.RelativeVirtualAddress).GetContent(0,sn.Size).ToArray();
        var certificates=new List<object>();
        for(int pos=0;pos<cert.Size;) {
            int offset=cert.RelativeVirtualAddress+pos; int length=BitConverter.ToInt32(bytes,offset);
            if(length<8 || length>cert.Size-pos) throw new InvalidDataException("WIN_CERTIFICATE length");
            certificates.Add(new {length,revision=BitConverter.ToUInt16(bytes,offset+4),type=BitConverter.ToUInt16(bytes,offset+6),payloadSha256=Hash(bytes.AsSpan(offset+8,length-8).ToArray())});
            pos=checked(pos+((length+7)&~7));
        }
        var result=new { path, sha256=Hash(bytes), byteLength=bytes.Length, assembly=r.GetString(assembly.Name),assemblyVersion=assembly.Version.ToString(),
            machine=coff.Machine.ToString(),magic=p.Magic.ToString(),coffFlags=Hex((int)coff.Characteristics),coffFlagsDecoded=coff.Characteristics.ToString(),
            subsystem=p.Subsystem.ToString(),dllCharacteristics=p.DllCharacteristics.ToString(),nativeEntry=Hex(p.AddressOfEntryPoint),
            cliFlags=Hex((int)c.Flags),cliFlagsDecoded=c.Flags.ToString(),cliEntry=Hex(entry),entry=Decl(r,md,names),
            peDirs=new {imports=Dir(p.ImportTableDirectory),iat=Dir(p.ImportAddressTableDirectory),relocations=Dir(p.BaseRelocationTableDirectory),
                delayImports=Dir(p.DelayImportTableDirectory),boundImports=Dir(p.BoundImportTableDirectory),exports=Dir(p.ExportTableDirectory),tls=Dir(p.ThreadLocalStorageTableDirectory),
                codeExceptions=Dir(p.ExceptionTableDirectory),loadConfig=Dir(p.LoadConfigTableDirectory),nativeResources=Dir(p.ResourceTableDirectory),
                debug=Dir(p.DebugTableDirectory),certificatesFileOffset=Dir(cert)},
            cliDirs=new {vtable=Dir(c.VtableFixupsDirectory),exportJumps=Dir(c.ExportAddressTableJumpsDirectory),codeManager=Dir(c.CodeManagerTableDirectory),
                managedNative=Dir(c.ManagedNativeHeaderDirectory),resources=Dir(c.ResourcesDirectory),strongName=Dir(sn)},
            assemblyFlags=assembly.Flags.ToString(),publicKey=Convert.ToHexString(r.GetBlobBytes(assembly.PublicKey)),
            strongNameNonzero=snBytes.Count(b=>b!=0), strongNameSha256=sn.Size==0 ? null : Hash(snBytes),certificates,debug,
            implMapRows=r.GetTableRowCount(TableIndex.ImplMap),fieldMarshalRows=r.GetTableRowCount(TableIndex.FieldMarshal),imports
        };
        return JsonSerializer.Serialize(result,new JsonSerializerOptions { WriteIndented=true });
    }
}
