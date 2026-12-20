#requires -Version 7.3
# 单独读取已经核过身份的回编件，静态读 PE，不载入目标程序集。
param([Parameter(Mandatory)][string]$File,[Parameter(Mandatory)][string]$Hash,[switch]$MethodBounds)
$ErrorActionPreference = 'Stop'
[Console]::OutputEncoding = [Text.Encoding]::UTF8
$bytes = [IO.File]::ReadAllBytes($File)
if ([Convert]::ToHexString([Security.Cryptography.SHA256]::HashData($bytes)) -ne $Hash){throw '回编件指纹不符'}
$code = @'
using System;
using System.IO;
using System.Collections.Generic;
using System.Reflection;
using System.Reflection.Emit;
using System.Reflection.Metadata;
using System.Reflection.Metadata.Ecma335;
using System.Reflection.PortableExecutable;
public static class SurveyReader {
  public class Site {
    public string Edges="", Method, Name, Offset, FilePos, Op, Token, Owner, Member, Bytes;
  }
  public static void Dump(byte[] bytes,bool bounds){
    var items=Read(bytes,bounds);
    Console.WriteLine(Methods+"|"+Clauses+"|"+CodeBytes);
    foreach(var v in items) Console.WriteLine(String.Join("|", v.FilePos,v.Method,v.Offset,v.Op,v.Token,v.Owner,
       Convert.ToBase64String(System.Text.Encoding.UTF8.GetBytes(v.Member??"")),v.Edges));
  }
  public static int Methods, CodeBytes, Clauses;
  static string OwnerOf(MetadataReader md, EntityHandle h) {
    for (int depth=0;depth<16;depth++) {
      switch(h.Kind) {
        case HandleKind.MethodDefinition:
        case HandleKind.TypeDefinition: return "本件";
        case HandleKind.MethodSpecification:
          h=md.GetMethodSpecification((MethodSpecificationHandle)h).Method; break;
        case HandleKind.MemberReference:
          h=md.GetMemberReference((MemberReferenceHandle)h).Parent; break;
        case HandleKind.TypeSpecification:
          var r=md.GetBlobReader(md.GetTypeSpecification((TypeSpecificationHandle)h).Signature);
          // 读泛型定义，实参不决定调用的声明方。
          var shape=r.ReadSignatureTypeCode();
          if(shape==SignatureTypeCode.Array || shape==SignatureTypeCode.SZArray) return "未定";
          if(shape!=SignatureTypeCode.GenericTypeInstance ||
             r.ReadSignatureTypeCode()!=SignatureTypeCode.TypeHandle) throw new Exception("未识别类型签名");
          h=r.ReadTypeHandle();break;
        case HandleKind.TypeReference:
          h=md.GetTypeReference((TypeReferenceHandle)h).ResolutionScope;break;
        case HandleKind.AssemblyReference:
          return md.GetString(md.GetAssemblyReference((AssemblyReferenceHandle)h).Name);
        default:throw new Exception("归属未决 "+h.Kind);
      }
    }
    throw new Exception("类型引用层数异常");
  }
  static string TargetName(MetadataReader md,EntityHandle h) {
    if(h.Kind==HandleKind.MethodSpecification) h=md.GetMethodSpecification((MethodSpecificationHandle)h).Method;
    if(h.Kind==HandleKind.MethodDefinition) return md.GetString(md.GetMethodDefinition((MethodDefinitionHandle)h).Name);
    return md.GetString(md.GetMemberReference((MemberReferenceHandle)h).Name);
  }
  static void Need(bool ok,string msg) {if(!ok)throw new Exception(msg);}
  public static List<Site> Read(byte[] bytes,bool bounds) {
    var ops = new Dictionary<ushort,OpCode>();
    foreach(var f in typeof(OpCodes).GetFields(BindingFlags.Public|BindingFlags.Static)) {
      if(f.FieldType==typeof(OpCode)) { var op=(OpCode)f.GetValue(null); ops[(ushort)op.Value]=op; }
    }
    var result=new List<Site>();
    Methods=CodeBytes=Clauses=0;
    using(var pe=new PEReader(new MemoryStream(bytes,false))){
      var md=pe.GetMetadataReader();
      var headers=pe.PEHeaders;
      Need(headers.CorHeader.Flags.HasFlag(CorFlags.ILOnly),"混合模式需单独分析");
      foreach(var mh in md.MethodDefinitions) {
        Methods++;
        var m=md.GetMethodDefinition(mh);
        int rva=m.RelativeVirtualAddress;
        if(rva==0)continue;
        Need( (m.ImplAttributes&MethodImplAttributes.CodeTypeMask)==MethodImplAttributes.IL,"有方法不是普通 IL 方法体");
        var body=pe.GetMethodBody(rva);
        Clauses+=body.ExceptionRegions.Length;
        var il=body.GetILBytes();
        CodeBytes+=il.Length;
        var sec=headers.SectionHeaders[headers.GetContainingSectionIndex(rva)];
        int header=sec.PointerToRawData+rva-sec.VirtualAddress;
        int file=header+((bytes[header]&3)==2 ? 1 : 4*(bytes[header+1]>>4));
        for(int k=0;k<il.Length;k++) Need(il[k]==bytes[file+k],"指令区间不符");
        if(bounds) Console.WriteLine("END|"+MetadataTokens.GetRowNumber(mh)+"|"+file+"|"+il.Length);
        if(bounds) foreach(var ex in body.ExceptionRegions) {
          int tag=ex.Kind==ExceptionRegionKind.Catch ? MetadataTokens.GetToken(ex.CatchType) : 0;
          Console.WriteLine("EH|"+MetadataTokens.GetRowNumber(mh)+"|"+(int)ex.Kind+"|"+ex.TryOffset+"|"+
            (ex.TryOffset+ex.TryLength)+"|"+ex.HandlerOffset+"|"+(ex.HandlerOffset+ex.HandlerLength)+"|"+tag);
        }
        string who=md.GetString(md.GetTypeDefinition(m.GetDeclaringType()).Name)+"::"+md.GetString(m.Name);
        for(int p=0;p<il.Length;){
          int start=p;
          ushort id=il[p++];
          if(id==0xfe) id=(ushort)(0xfe00|il[p++]);
          var op=ops[id];
          bool call=op.Name=="call"||op.Name=="callvirt"||op.Name=="newobj";
          call=call||op.Name=="jmp"||op.Name=="calli"||op.Name=="ldftn"||op.Name=="ldvirtftn";
          var item=new Site{Method="0x"+MetadataTokens.GetToken(mh).ToString("X8"),Name=who,
                            Offset="IL_"+start.ToString("x4"),FilePos="0x"+(file+start).ToString("x"),Op=op.Name};
          int len;
          switch(op.OperandType) {
            case OperandType.InlineNone:len=0;break;
            case OperandType.ShortInlineBrTarget:case OperandType.ShortInlineI:case OperandType.ShortInlineVar:len=1;break;
            case OperandType.InlineVar:len=2;break;
            case OperandType.InlineI8:case OperandType.InlineR:len=8;break;
            case OperandType.InlineBrTarget:case OperandType.InlineI:case OperandType.ShortInlineR:len=4;break;
            case OperandType.InlineSwitch:
              int n=BitConverter.ToInt32(il,p);
              Need(n>=0 && n<=il.Length/4,"switch 数量异常");
              len=4+4*n;
              for(int q=0;q<n;q++)item.Edges+=(q==0?"":",")+(p+len+BitConverter.ToInt32(il,p+4+q*4)).ToString();
              break;
            case OperandType.InlineSig:case OperandType.InlineType:case OperandType.InlineString:case OperandType.InlineField:
            case OperandType.InlineTok:case OperandType.InlineMethod:
              len=4;
              int t=BitConverter.ToInt32(il,p);
              item.Token="0x"+t.ToString("X8");
              if(op.Name=="calli"){item.Owner="未定";item.Member="calli";}
              else if(call) {
                var h=MetadataTokens.EntityHandle(t);
                item.Owner=OwnerOf(md,h);
                item.Member=TargetName(md,h);
                if(h.Kind==HandleKind.MethodSpecification)
                  h=md.GetMethodSpecification((MethodSpecificationHandle)h).Method;
                if(h.Kind==HandleKind.MethodDefinition) {
                  var def=md.GetMethodDefinition((MethodDefinitionHandle)h);
                  if((def.Attributes&MethodAttributes.PinvokeImpl)!=0) {
                    var import=def.GetImport();
                    item.Owner=md.GetString(md.GetModuleReference(import.Module).Name);
                    item.Member=md.GetString(import.Name);
                  } else if(def.RelativeVirtualAddress==0) item.Owner="未定";
                }
              }
              break;
            default:throw new Exception("未处理操作数 "+op.Name);
          }
          if(op.OperandType==OperandType.InlineBrTarget)item.Edges=(p+len+BitConverter.ToInt32(il,p)).ToString();
          if(op.OperandType==OperandType.ShortInlineBrTarget)item.Edges=(p+len+(sbyte)il[p]).ToString();
          p+=len;
          Need(p<=il.Length && (!call || item.Owner!=null),"指令截断或目标缺失");
          item.Bytes=BitConverter.ToString(il,start,p-start).Replace('-',' ').ToLowerInvariant();
          result.Add(item);
        }
      }
    }
    return result;
  }
}
'@
Add-Type -ReferencedAssemblies System.Console,System.Reflection.Metadata,System.Reflection.Emit.ILGeneration,System.Collections,System.Collections.Immutable,System.Reflection.Emit,System.Reflection.Primitives -TypeDefinition $code
[SurveyReader]::Dump($bytes,$MethodBounds.IsPresent)
