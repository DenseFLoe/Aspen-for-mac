using System;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.IO;
using System.Linq;
using System.Reflection;
using System.Reflection.Emit;
using System.Reflection.Metadata;
using System.Reflection.Metadata.Ecma335;
using System.Reflection.PortableExecutable;
using System.Security.Cryptography;
using System.Text;

// All reads use ECMA-335 metadata and PE mappings. Never load the input assembly.
public static class ManagedEvidence
{
    static readonly Dictionary<ushort, OpCode> Ops = typeof(OpCodes).GetFields()
        .Where(f => f.FieldType == typeof(OpCode))
        .Select(f => (OpCode)f.GetValue(null))
        .ToDictionary(op => unchecked((ushort)op.Value));

    static string Hash(byte[] bytes) => Convert.ToHexString(SHA256.HashData(bytes)).ToLowerInvariant();
    static string Pack(string tag, params string[] values) =>
        tag + "(" + string.Concat(values.Select(s => s.Length + ":" + s)) + ")";

    sealed class SignatureNames : ISignatureTypeProvider<string, int>
    {
        readonly MetadataReader r;
        readonly bool diagnostic;
        HashSet<string> uniqueDefinitions;
        public SignatureNames(MetadataReader reader, bool diagnostic = false)
        {
            r = reader;
            this.diagnostic = diagnostic;
        }
        public string Def(TypeDefinitionHandle h, int depth = 0)
        {
            if (depth > 128) throw new BadImageFormatException("cyclic/deep TypeDef");
            var t = r.GetTypeDefinition(h);
            var parent = t.GetDeclaringType();
            return Pack("type", parent.IsNil ? "" : Def(parent, depth + 1), r.GetString(t.Namespace), r.GetString(t.Name));
        }
        string Ref(TypeReferenceHandle h, int depth)
        {
            if (depth > 128) throw new BadImageFormatException("cyclic/deep TypeRef");
            var t = r.GetTypeReference(h);
            var scope = t.ResolutionScope;
            if (diagnostic)
                Require(!scope.IsNil && (scope.Kind == HandleKind.TypeReference || scope.Kind == HandleKind.AssemblyReference),
                    "TypeRef scope outside supported external declarations");
            string name = "";
            if (!scope.IsNil)
            {
                switch (scope.Kind)
                {
                    case HandleKind.TypeReference: name = Ref((TypeReferenceHandle)scope, depth + 1); break;
                    case HandleKind.ModuleReference: name = Pack("module", r.GetString(r.GetModuleReference((ModuleReferenceHandle)scope).Name)); break;
                    case HandleKind.ModuleDefinition: name = "self"; break;
                    case HandleKind.AssemblyReference:
                        var a = r.GetAssemblyReference((AssemblyReferenceHandle)scope);
                        name = Pack("assembly", r.GetString(a.Name), a.Version.ToString(), r.GetString(a.Culture),
                                    ((int)a.Flags).ToString(), Convert.ToHexString(r.GetBlobBytes(a.PublicKeyOrToken)));
                        if (diagnostic)
                            name = Pack("assembly-ref", name, Convert.ToHexString(r.GetBlobBytes(a.HashValue)));
                        break;
                    default: throw new BadImageFormatException("invalid type reference scope");
                }
            }
            return Pack("ref", name, r.GetString(t.Namespace), r.GetString(t.Name));
        }
        public string Signature(MethodSignature<string> s) => Pack("sig", s.Header.RawValue.ToString(), s.GenericParameterCount.ToString(),
            s.RequiredParameterCount.ToString(), s.ReturnType, Pack("args", s.ParameterTypes.ToArray()));
        public string Definition(TypeDefinitionHandle h)
        {
            string name = Def(h);
            uniqueDefinitions ??= r.TypeDefinitions.GroupBy(handle => Def(handle), StringComparer.Ordinal)
                .Where(group => group.Count() == 1).Select(group => group.Key).ToHashSet(StringComparer.Ordinal);
            Require(uniqueDefinitions.Contains(name), "ambiguous TypeDef declaration");
            return name;
        }
        public string Reference(TypeReferenceHandle h) => Ref(h, 0);
        public string GetTypeFromDefinition(MetadataReader r, TypeDefinitionHandle h, byte k) => Pack(k.ToString(), Def(h));
        public string GetTypeFromReference(MetadataReader r, TypeReferenceHandle h, byte k) => Pack(k.ToString(), Ref(h, 0));
        public string GetTypeFromSpecification(MetadataReader r, int context, TypeSpecificationHandle h, byte k) {
            if (context > 64) throw new BadImageFormatException("cyclic/deep TypeSpec");
            return Pack(k.ToString(), r.GetTypeSpecification(h).DecodeSignature(this, context + 1));
        }
        public string GetArrayType(string t, ArrayShape s) => Pack("array", t, s.Rank.ToString(), string.Join(",",s.Sizes),string.Join(",",s.LowerBounds));
        public string GetByReferenceType(string t) => Pack("byref", t);
        public string GetFunctionPointerType(MethodSignature<string> t) => Pack("fn", Signature(t));
        public string GetGenericInstantiation(string t, ImmutableArray<string> args) => Pack("inst", t, Pack("args",args.ToArray()));
        public string GetGenericMethodParameter(int c, int i) => "!!"+i;
        public string GetGenericTypeParameter(int c, int i) => "!"+i;
        public string GetModifiedType(string m, string t, bool required) => Pack(required ? "modreq" : "modopt", m, t);
        public string GetPinnedType(string t) => Pack("pinned", t);
        public string GetPointerType(string t) => Pack("ptr", t);
        public string GetPrimitiveType(PrimitiveTypeCode t) => t.ToString();
        public string GetSZArrayType(string t) => Pack("szarray",t);
    }

    // Extra projections only describe bounded metadata declarations. They never resolve or load a dependency.
    sealed class OperandEvidence
    {
        readonly MetadataReader r;
        readonly SignatureNames names;
        public readonly Dictionary<string, object> Targets = new Dictionary<string, object>(StringComparer.Ordinal);
        public OperandEvidence(MetadataReader reader)
        {
            r = reader;
            names = new SignatureNames(r, diagnostic: true);
        }

        static readonly Encoding StrictUtf16 = new UnicodeEncoding(false, false, true);
        BlobReader BoundedBlob(BlobHandle signature)
        {
            var blob = r.GetBlobReader(signature);
            Require(blob.Length <= 1024, "signature exceeds diagnostic limit");
            return blob;
        }
        static int TypeCount(ref BlobReader blob)
        {
            int count = blob.ReadCompressedInteger();
            Require(count <= blob.RemainingBytes, "signature count exceeds remaining bytes");
            return count;
        }
        string[] Types(ref BlobReader blob, int count, int depth)
        {
            var types = new string[count];
            for (int i = 0; i < count; i++) types[i] = Type(ref blob, depth);
            return types;
        }
        string Type(ref BlobReader blob, int depth, bool allowVoid = false)
        {
            Require(depth <= 64, "signature type nesting exceeds diagnostic limit");
            byte kind = blob.ReadByte();
            switch (kind)
            {
                case 0x01:
                    Require(allowVoid, "void in a non-return signature slot");
                    return "Void";
                case 0x02: case 0x03: case 0x04: case 0x05: case 0x06: case 0x07: case 0x08:
                case 0x09: case 0x0a: case 0x0b: case 0x0c: case 0x0d: case 0x0e:
                case 0x16: case 0x18: case 0x19: case 0x1c:
                    return ((PrimitiveTypeCode)kind).ToString();
                case 0x0f: return Pack("ptr", Type(ref blob, depth + 1, allowVoid: true));
                case 0x10: return Pack("byref", Type(ref blob, depth + 1));
                case 0x11: case 0x12: return Pack(kind == 0x11 ? "valuetype" : "class", TypeTarget(blob.ReadTypeHandle()));
                case 0x13: case 0x1e: return Pack(kind == 0x13 ? "var" : "mvar", blob.ReadCompressedInteger().ToString());
                case 0x1d: return Pack("szarray", Type(ref blob, depth + 1));
                case 0x1f: case 0x20:
                    return Pack(kind == 0x1f ? "modreq" : "modopt", TypeTarget(blob.ReadTypeHandle()),
                                Type(ref blob, depth + 1, allowVoid));
                case 0x45: return Pack("pinned", Type(ref blob, depth + 1));
                default: throw new BadImageFormatException("signature element 0x" + kind.ToString("x2") + " outside diagnostic scope");
            }
        }
        string MethodSignature(BlobHandle signature)
        {
            var blob = BoundedBlob(signature);
            var header = blob.ReadSignatureHeader();
            Require(header.Kind == SignatureKind.Method && header.CallingConvention == SignatureCallingConvention.Default,
                "calling convention outside diagnostic scope");
            int generic = header.IsGeneric ? blob.ReadCompressedInteger() : 0;
            int count = TypeCount(ref blob);
            string result = Type(ref blob, 0, allowVoid: true);
            string[] args = Types(ref blob, count, 0);
            Require(blob.RemainingBytes == 0, "unconsumed method signature");
            return Pack("signature", header.RawValue.ToString("x2"), generic.ToString(), result, Pack("parameters", args));
        }
        string FieldSignature(BlobHandle signature)
        {
            var blob = BoundedBlob(signature);
            Require(blob.ReadByte() == 0x06, "invalid field signature header");
            string sig = Type(ref blob, 0);
            Require(blob.RemainingBytes == 0, "unconsumed field signature");
            return sig;
        }
        public string[] LocalTypes(BlobHandle signature)
        {
            var blob = BoundedBlob(signature);
            Require(blob.ReadByte() == 0x07, "invalid local signature header");
            int count = TypeCount(ref blob);
            string[] types = Types(ref blob, count, 0);
            Require(blob.RemainingBytes == 0, "unconsumed local signature");
            return types;
        }
        string TypeTarget(EntityHandle h)
        {
            switch (h.Kind)
            {
                case HandleKind.TypeDefinition: return names.Definition((TypeDefinitionHandle)h);
                case HandleKind.TypeReference: return names.Reference((TypeReferenceHandle)h);
                default: throw new BadImageFormatException("type operand outside diagnostic scope");
            }
        }
        public string FieldTarget(FieldDefinitionHandle h)
        {
            var f = r.GetFieldDefinition(h);
            var owner = f.GetDeclaringType();
            string type = names.Definition(owner);
            string name = r.GetString(f.Name);
            string signature = FieldSignature(f.Signature);
            int matches = r.GetTypeDefinition(owner).GetFields().Select(r.GetFieldDefinition)
                .Count(field => r.StringComparer.Equals(field.Name, name) && FieldSignature(field.Signature) == signature);
            Require(matches == 1, "ambiguous FieldDef declaration");
            return Pack("field-def", type, name, signature);
        }
        string MethodTarget(MethodDefinitionHandle h)
        {
            var m = r.GetMethodDefinition(h);
            var owner = m.GetDeclaringType();
            string type = names.Definition(owner);
            string name = r.GetString(m.Name);
            string signature = MethodSignature(m.Signature);
            int matches = r.GetTypeDefinition(owner).GetMethods().Select(r.GetMethodDefinition)
                .Count(method => r.StringComparer.Equals(method.Name, name) && MethodSignature(method.Signature) == signature);
            Require(matches == 1, "ambiguous MethodDef declaration");
            return Pack("method-def", type, name, signature);
        }
        string Target(int token)
        {
            if ((uint)token >> 24 == 0x70)
            {
                string value = r.GetUserString(MetadataTokens.UserStringHandle(token & 0xffffff));
                return Pack("user-string-utf16le-sha256", Hash(StrictUtf16.GetBytes(value)));
            }
            var h = MetadataTokens.EntityHandle(token);
            switch (h.Kind)
            {
                case HandleKind.TypeDefinition: case HandleKind.TypeReference:
                    return TypeTarget(h);
                case HandleKind.FieldDefinition:
                    return FieldTarget((FieldDefinitionHandle)h);
                case HandleKind.MethodDefinition:
                    return MethodTarget((MethodDefinitionHandle)h);
                case HandleKind.MemberReference:
                    var member = r.GetMemberReference((MemberReferenceHandle)h);
                    string parent = TypeTarget(member.Parent);
                    string name = r.GetString(member.Name);
                    return member.GetKind() == MemberReferenceKind.Field
                        ? Pack("field-ref", parent, name, FieldSignature(member.Signature))
                        : Pack("method-ref", parent, name, MethodSignature(member.Signature));
                default:
                    throw new BadImageFormatException(h.Kind + " outside diagnostic scope");
            }
        }
        public string Record(int token)
        {
            string key = token.ToString("x8");
            if (!Targets.ContainsKey(key))
            {
                try { Targets.Add(key, new { target = Target(token) }); }
                catch (Exception e) { Targets.Add(key, new { unresolved = e.GetType().Name + ": " + e.Message }); }
            }
            return key;
        }
    }

    static string MetadataDigest(PEReader pe, MetadataReader r, out int mvidFileOffset)
    {
        mvidFileOffset = -1;
        byte[] bytes = pe.GetMetadata().GetContent().ToArray();
        // RVA is a physical locator. Every MethodDef body is checked separately.
        int start = r.GetTableMetadataOffset(TableIndex.MethodDef);
        int stride = r.GetTableRowSize(TableIndex.MethodDef);
        for (int i = 0; i < r.MethodDefinitions.Count; i++) Array.Clear(bytes, checked(start+i*stride), 4);
        // A fresh assembly build may generate a new module version ID. Only erase
        // its actual, uniquely owned #GUID slot. Leave every other heap bit intact.
        var mod = r.GetModuleDefinition();
        bool hasDebugTables = Enumerable.Range(48, 8).Any(i => r.GetTableRowCount((TableIndex)i) != 0);
        if (!hasDebugTables && r.GetTableRowCount(TableIndex.Module) == 1 && !mod.Mvid.IsNil &&
            mod.Mvid != mod.GenerationId && mod.Mvid != mod.BaseGenerationId)
        {
            int index = MetadataTokens.GetHeapOffset(mod.Mvid);
            int offset = checked(r.GetHeapMetadataOffset(HeapIndex.Guid) + 16*(index-1));
            Array.Clear(bytes,offset,16);
            // The whole-PE proof accepts only a complete one-GUID heap in an
            // ordinary, non-EnC module. Other layouts keep the component digest
            // above but do not supply a byte-normalization range.
            if (index == 1 && r.GetHeapSize(HeapIndex.Guid) == 16 && mod.Generation == 0 &&
                mod.GenerationId.IsNil && mod.BaseGenerationId.IsNil &&
                r.GetTableRowCount(TableIndex.EncLog) == 0 && r.GetTableRowCount(TableIndex.EncMap) == 0)
                mvidFileOffset = checked(pe.PEHeaders.MetadataStartOffset + offset);
        }
        return Hash(bytes);
    }

    static void Require(bool ok, string message) { if (!ok) throw new BadImageFormatException(message); }
    static void ValidateToken(MetadataReader r, int token, OperandType kind)
    {
        if (kind == OperandType.InlineString)
        {
            Require((uint)token >> 24 == 0x70 && (token & 0xffffff) != 0, "invalid #US token");
            r.GetUserString(MetadataTokens.UserStringHandle(token & 0xffffff));
            return;
        }
        var h = MetadataTokens.EntityHandle(token);
        int row = token & 0xffffff;
        Require(row > 0 && row <= r.GetTableRowCount((TableIndex)((uint)token >> 24)), "out-of-range metadata token");
        bool meth = h.Kind == HandleKind.MethodDefinition || h.Kind == HandleKind.MethodSpecification;
        bool field = h.Kind == HandleKind.FieldDefinition;
        if (h.Kind == HandleKind.MemberReference)
        {
            var mk = r.GetMemberReference((MemberReferenceHandle)h).GetKind();
            meth = mk == MemberReferenceKind.Method; field = mk == MemberReferenceKind.Field;
        }
        bool type = h.Kind == HandleKind.TypeDefinition || h.Kind == HandleKind.TypeReference || h.Kind == HandleKind.TypeSpecification;
        bool sig = h.Kind == HandleKind.StandaloneSignature;
        Require((kind == OperandType.InlineMethod && meth) || (kind == OperandType.InlineField && field) ||
                (kind == OperandType.InlineType && type) || (kind == OperandType.InlineTok && (meth || field || type)) ||
                (kind == OperandType.InlineSig && sig && r.GetStandaloneSignature((StandaloneSignatureHandle)h).GetKind() == StandaloneSignatureKind.Method),
                "operand token of wrong kind");
    }

    static object LocalEvidence(MetadataReader r, PEReader pe, MethodBodyBlock body, int rva,
                               string signature, OperandEvidence operands)
    {
        var evidence = new Dictionary<string, object> {
            ["rva"] = rva, ["signature"] = signature, ["init_locals"] = body.LocalVariablesInitialized,
            ["max_stack"] = body.MaxStack,
        };
        try
        {
            var block = pe.GetSectionData(rva);
            var header = block.GetReader();
            byte first = header.ReadByte();
            int format = first & 3;
            int length = format == 2 ? 1 : ((header.ReadByte() >> 4) * 4);
            Require(format == 2 || (format == 3 && length >= 12), "unrecognized CLR method header");
            byte[] raw = block.GetContent(0, length).ToArray();
            int token = format == 2 ? 0 : BitConverter.ToInt32(raw, 8);
            int expected = body.LocalSignature.IsNil ? 0 : MetadataTokens.GetToken(body.LocalSignature);
            Require(token == expected, "method header and local signature handle disagree");
            evidence["header"] = Convert.ToHexString(raw);
            evidence["header_format"] = format == 2 ? "tiny" : "fat";
            evidence["header_flags"] = format == 2 ? 2 : BitConverter.ToUInt16(raw, 0) & 0x0fff;
            evidence["token"] = token.ToString("x8");
            evidence["present"] = token != 0;
            evidence["types"] = token == 0 ? Array.Empty<string>() :
                operands.LocalTypes(r.GetStandaloneSignature(body.LocalSignature).Signature);
        }
        catch (Exception e) { evidence["unresolved"] = e.GetType().Name + ": " + e.Message; }
        return evidence;
    }

    static void Body(MetadataReader r, PEReader pe, int rva, MethodBodyBlock body, Dictionary<string,object> row,
                     OperandEvidence operands)
    {
        byte[] il = body.GetILBytes();
        Require(il != null && il.Length > 0, "empty CIL body");
        var starts = new HashSet<int>(); var targets = new List<int>();
        var ilTokens = new List<(int Position, int Token)>();
        int p=0, prefixCount=0; bool previousPrefix=false;
        while (p < il.Length)
        {
            // Branch and EH targets can only point to the first prefix of a prefixed instruction.
            if (!previousPrefix) starts.Add(p);
            ushort op = il[p++];
            if (op == 0xfe) { Require(p < il.Length,"truncated long opcode"); op = (ushort)(0xfe00 | il[p++]); }
            Require(Ops.TryGetValue(op, out var code) && code.OpCodeType != OpCodeType.Nternal, "invalid/reserved IL opcode");
            previousPrefix = code.OpCodeType == OpCodeType.Prefix;
            if (previousPrefix) prefixCount++;
            int size=0;
            switch (code.OperandType)
            {
                case OperandType.InlineNone: break;
                case OperandType.ShortInlineVar: case OperandType.ShortInlineI: size=1; break;
                case OperandType.InlineVar: size=2; break;
                case OperandType.InlineI: case OperandType.ShortInlineR: size=4; break;
                case OperandType.InlineI8: case OperandType.InlineR: size=8; break;
                case OperandType.InlineMethod: case OperandType.InlineField: case OperandType.InlineType:
                case OperandType.InlineSig: case OperandType.InlineTok: case OperandType.InlineString:
                    Require(p <= il.Length-4, "truncated metadata token");
                    int operand = BitConverter.ToInt32(il,p);
                    ValidateToken(r, operand, code.OperandType);
                    ilTokens.Add((p, operand));
                    size=4; break;
                case OperandType.ShortInlineBrTarget:
                    Require(p < il.Length, "truncated short branch");
                    targets.Add(checked(p+1+unchecked((sbyte)il[p]))); size=1; break;
                case OperandType.InlineBrTarget:
                    Require(p <= il.Length-4, "truncated branch");
                    targets.Add(checked(p+4+BitConverter.ToInt32(il,p))); size=4; break;
                case OperandType.InlineSwitch:
                    Require(p <= il.Length-4, "truncated switch count");
                    int n=BitConverter.ToInt32(il,p);
                    Require(n>=0 && n <= (il.Length-p-4)/4, "invalid switch count");
                    size=4+4*n;
                    for(int i=0;i<n;i++) targets.Add(checked(p+size+BitConverter.ToInt32(il,p+4+4*i)));
                    break;
                default: throw new BadImageFormatException("unsupported IL operand");
            }
            Require(p <= il.Length-size, "truncated operand");
            p += size;
        }
        Require(!previousPrefix && targets.All(starts.Contains),"invalid prefix or branch target");
        string locals = "";
        if (!body.LocalSignature.IsNil)
        {
            var sig = r.GetStandaloneSignature(body.LocalSignature);
            Require(sig.GetKind() == StandaloneSignatureKind.LocalVariables,"invalid local signature");
            locals = Convert.ToHexString(r.GetBlobBytes(sig.Signature));
        }
        var eh = new List<string>();
        var ehShape = new List<string>();
        var ehTokens = new List<(int Position, int Token)>();
        foreach(var region in body.ExceptionRegions)
        {
            int te=checked(region.TryOffset+region.TryLength), he=checked(region.HandlerOffset+region.HandlerLength);
            Require(region.TryLength>0 && region.HandlerLength>0 && starts.Contains(region.TryOffset) && starts.Contains(region.HandlerOffset)
                && (te==il.Length || starts.Contains(te)) && (he==il.Length || starts.Contains(he)), "invalid EH boundary");
            int token=0,filter=-1;
            switch(region.Kind)
            {
                case ExceptionRegionKind.Catch: token=MetadataTokens.GetToken(region.CatchType); ValidateToken(r,token,OperandType.InlineType); break;
                case ExceptionRegionKind.Filter: filter=region.FilterOffset; Require(starts.Contains(filter) && filter<region.HandlerOffset, "invalid filter"); break;
                case ExceptionRegionKind.Finally: case ExceptionRegionKind.Fault: break;
                default: throw new BadImageFormatException("unsupported EH clause");
            }
            if (token != 0) ehTokens.Add((eh.Count, token));
            eh.Add(string.Join(",",(int)region.Kind,region.TryOffset,region.TryLength,region.HandlerOffset,region.HandlerLength,token,filter));
            ehShape.Add(string.Join(",",(int)region.Kind,region.TryOffset,region.TryLength,region.HandlerOffset,region.HandlerLength,filter));
        }
        row["il_sha256"]=Hash(il);
        row["il_bytes"]=il.Length;
        row["instructions"]=starts.Count+prefixCount;
        row["branch_targets"]=targets.Count;
        row["eh_sha256"]=Hash(Encoding.UTF8.GetBytes(string.Join("|",eh)));
        row["eh_count"]=eh.Count;
        row["locals_signature"]=locals;
        row["init_locals"]=body.LocalVariablesInitialized;
        row["max_stack"]=body.MaxStack;
        try
        {
            byte[] maskedIl = (byte[])il.Clone();
            foreach (var site in ilTokens) Array.Clear(maskedIl, site.Position, 4);
            row["diagnostic"] = new {
                cil = new { shape = Hash(maskedIl), raw = row["il_sha256"],
                    sites = ilTokens.Select(site => new { position = site.Position, token = operands.Record(site.Token) }).ToArray() },
                eh = new { shape = Hash(Encoding.UTF8.GetBytes(string.Join("|", ehShape))), raw = row["eh_sha256"],
                    sites = ehTokens.Select(site => new { position = site.Position, token = operands.Record(site.Token) }).ToArray() },
                locals = LocalEvidence(r, pe, body, rva, locals, operands),
            };
        }
        catch (Exception e) { row["diagnostic"] = new { unresolved = e.GetType().Name + ": " + e.Message }; }
    }

    static byte[] FileBytes(PEReader pe, Stream stream, int rva, int size)
    {
        Require(rva>0 && size>=0,"invalid managed data range");
        var s=pe.PEHeaders.SectionHeaders.Single(section => rva>=section.VirtualAddress &&
                  (long)rva+size<=(long)section.VirtualAddress+section.SizeOfRawData &&
                  (section.VirtualSize==0 || (long)rva+size<=(long)section.VirtualAddress+section.VirtualSize));
        stream.Position=checked((long)s.PointerToRawData+rva-s.VirtualAddress);
        byte[] outBytes=new byte[size];
        int offset = 0;
        while (offset < outBytes.Length)
        {
            int count = stream.Read(outBytes, offset, outBytes.Length - offset);
            if (count == 0) throw new EndOfStreamException();
            offset += count;
        }
        return outBytes;
    }

    static int FieldSize(MetadataReader r, FieldDefinition field)
    {
        var b=r.GetBlobReader(field.Signature);
        if(b.ReadSignatureHeader().Kind!=SignatureKind.Field) return 0;
        byte et=b.ReadByte();
        int size=0;
        switch(et)
        {
            case 0x02: case 0x04: case 0x05: size=1; break;
            case 0x03: case 0x06: case 0x07: size=2; break;
            case 0x08: case 0x09: case 0x0c: size=4; break;
            case 0x0a: case 0x0b: case 0x0d: size=8; break;
            case 0x11:
                var h=b.ReadTypeHandle();
                if(h.Kind!=HandleKind.TypeDefinition) return 0;
                var t=r.GetTypeDefinition((TypeDefinitionHandle)h);
                if(t.BaseType.Kind!=HandleKind.TypeReference || (t.Attributes&TypeAttributes.LayoutMask)==TypeAttributes.AutoLayout)
                    return 0;
                var parent=r.GetTypeReference((TypeReferenceHandle)t.BaseType);
                if(r.GetString(parent.Namespace)!="System" || r.GetString(parent.Name)!="ValueType" ||
                     t.GetFields().Any(f => (r.GetFieldDefinition(f).Attributes & FieldAttributes.Static)==0)) return 0;
                size=t.GetLayout().Size;
                break;
        }
        return b.RemainingBytes==0 ? size : 0;
    }

    static object[] FieldData(PEReader pe, Stream stream, MetadataReader r, OperandEvidence operands, List<object> diagnostic)
    {
        var fields=new List<object>();
        foreach (var handle in r.FieldDefinitions)
        {
            var f=r.GetFieldDefinition(handle);
            if ((f.Attributes & FieldAttributes.HasFieldRVA)==0) continue;
            int size=FieldSize(r,f);
            int rva = size > 0 ? f.GetRelativeVirtualAddress() : 0;
            string digest = size > 0 ? Hash(FileBytes(pe,stream,rva,size)) : "";
            int token = MetadataTokens.GetToken(handle);
            fields.Add(new { token, size, digest });
            string diagnosticToken = operands.Record(token);
            try
            {
                diagnostic.Add(new { token = diagnosticToken, rva = f.GetRelativeVirtualAddress(), size, digest,
                    attributes = (int)f.Attributes });
            }
            catch (Exception e) { diagnostic.Add(new { token = diagnosticToken, unresolved = e.GetType().Name + ": " + e.Message }); }
        }
        Require(fields.Count==r.GetTableRowCount(TableIndex.FieldRva),"FieldRVA row/flag mismatch");
        return fields.ToArray();
    }

    static object ResourceData(PEReader pe, Stream stream, MetadataReader r, DirectoryEntry dir, List<object> diagnostic)
    {
        Require(dir.Size>=0 && ((dir.Size==0)==(dir.RelativeVirtualAddress==0)), "invalid resource directory");
        byte[] bytes=dir.Size==0 ? Array.Empty<byte>() : FileBytes(pe,stream,dir.RelativeVirtualAddress,dir.Size);
        int external=0;
        // Malformed overlapping descriptors must not multiply the hashing work.
        int remaining = bytes.Length;
        foreach(var h in r.ManifestResources)
        {
            var m=r.GetManifestResource(h);
            if(!m.Implementation.IsNil)
            {
                external++;
                AddResourceDiagnostic(r, diagnostic, h, m, -1, null, ref remaining);
                continue;
            }
            Require(m.Offset>=0 && m.Offset<=bytes.Length-4,"bad embedded resource offset");
            int offset=checked((int)m.Offset);
            int len=BitConverter.ToInt32(bytes,offset);
            Require(len>=0 && len<=bytes.Length-offset-4,"bad embedded resource length");
            AddResourceDiagnostic(r, diagnostic, h, m, len, bytes, ref remaining);
        }
        return new { size=bytes.Length, digest=Hash(bytes), external };
    }

    static void AddResourceDiagnostic(MetadataReader r, List<object> diagnostic, ManifestResourceHandle h,
                                      ManifestResource resource, int length, byte[] bytes, ref int remaining)
    {
        string token = MetadataTokens.GetToken(h).ToString("x8");
        try
        {
            var row = new Dictionary<string, object> {
                ["token"] = token, ["name"] = r.GetString(resource.Name), ["attributes"] = (int)resource.Attributes,
                ["offset"] = resource.Offset, ["size"] = length,
                ["implementation"] = resource.Implementation.IsNil ? "embedded" : resource.Implementation.Kind.ToString(),
            };
            if (bytes != null && length <= remaining)
            {
                remaining -= length;
                row["digest"] = Convert.ToHexString(SHA256.HashData(
                    bytes.AsSpan(checked((int)resource.Offset + 4), length))).ToLowerInvariant();
            }
            else
                row["unresolved"] = bytes == null ? "external resource payload unavailable" : "resource diagnostic byte budget";
            diagnostic.Add(row);
        }
        catch (Exception e) { diagnostic.Add(new { token, unresolved = e.GetType().Name + ": " + e.Message }); }
    }

    public static object Inspect(string path)
    {
        using var fs = File.OpenRead(path);
        using var sha256 = SHA256.Create();
        string hash = Convert.ToHexString(sha256.ComputeHash(fs)).ToLowerInvariant();
        fs.Position=0;
        using var pe = new PEReader(fs);
        Require(pe.HasMetadata && pe.PEHeaders.CorHeader != null, "missing CLR metadata");
        var r=pe.GetMetadataReader(MetadataReaderOptions.None);
        var names=new SignatureNames(r);
        var operands = new OperandEvidence(r);
        var fieldDiagnostic = new List<object>();
        var resourceDiagnostic = new List<object>();
        var rows=new List<Dictionary<string,object>>();
        foreach (var h in r.MethodDefinitions)
        {
            var row = new Dictionary<string,object>{{"token",MetadataTokens.GetToken(h).ToString("x8")}};
            rows.Add(row);
            try
            {
                var m=r.GetMethodDefinition(h); var owner=m.GetDeclaringType();
                Require(!owner.IsNil,"MethodDef missing owner");
                var decl=names.Def(owner);
                row["name"]=r.GetString(m.Name);
                row["owner"]=decl;
                row["family"]=Pack("method", decl,(string)row["name"]);
                row["signature"]=names.Signature(m.DecodeSignature(names,0));
                row["key"]=Pack("method", decl,(string)row["name"],(string)row["signature"]);
                row["attrs"]=(int)m.Attributes; row["impl"]=(int)m.ImplAttributes;
                int rva=m.RelativeVirtualAddress;
                var code=m.ImplAttributes & MethodImplAttributes.CodeTypeMask;
                bool abs=(m.Attributes & MethodAttributes.Abstract)!=0, pin=(m.Attributes & MethodAttributes.PinvokeImpl)!=0;
                bool internalCall=(m.ImplAttributes & MethodImplAttributes.InternalCall)!=0;
                bool forward=(m.ImplAttributes & MethodImplAttributes.ForwardRef)!=0;
                if (pin)
                {
                    var import=m.GetImport();
                    Require(!import.Module.IsNil && !import.Name.IsNil,"missing ImplMap");
                    string module = r.GetString(r.GetModuleReference(import.Module).Name);
                    string name = r.GetString(import.Name);
                    row["pinvoke_diagnostic"] = new { module, name, attributes = (int)import.Attributes };
                }
                if (rva==0 && (abs || pin || internalCall || code==MethodImplAttributes.Runtime) && !forward)
                    row["kind"]=abs ? "abstract" : pin ? "pinvoke" : internalCall ? "internalcall":"runtime";
                else if (rva==0 || abs || pin || internalCall || forward || code!=MethodImplAttributes.IL ||
                        (m.ImplAttributes & MethodImplAttributes.Unmanaged)!=0)
                    row["kind"]="unsupported_body";
                else { Body(r,pe,rva,pe.GetMethodBody(rva),row,operands); row["kind"]="cil"; }
            }
            catch(Exception e) { row["kind"]="invalid"; row["reason"]=e.GetType().Name + ": " + e.Message; }
        }
        var ch=pe.PEHeaders.CorHeader;
        string metadata = MetadataDigest(pe,r,out int mvidFileOffset);
        string assemblyVersion = null, publicKeyDigest = null;
        try {
            if (r.IsAssembly) {
                var assembly = r.GetAssemblyDefinition();
                assemblyVersion = assembly.Version.ToString();
                if ((assembly.Flags & AssemblyFlags.PublicKey) != 0 && !assembly.PublicKey.IsNil)
                    publicKeyDigest = Hash(r.GetBlobBytes(assembly.PublicKey));
            }
        }
        catch (BadImageFormatException) { /* Unavailable observation for the whole-image profile. */ }
        return new {
            sha256=hash, metadata, mvid_file_offset=mvidFileOffset,
            assembly_version=assemblyVersion, assembly_public_key_sha256=publicKeyDigest,
            methods=rows, types=r.TypeDefinitions.Count,
            cli_flags=(int)ch.Flags, machine=(int)pe.PEHeaders.CoffHeader.Machine, pe_magic=(int)pe.PEHeaders.PEHeader.Magic,
            managed_entry=ch.EntryPointTokenOrRelativeVirtualAddress, native_header=ch.ManagedNativeHeaderDirectory.Size,
            vtable_fixups=ch.VtableFixupsDirectory.Size, code_manager=ch.CodeManagerTableDirectory.Size,
            export_jumps=ch.ExportAddressTableJumpsDirectory.Size,
            managed_resources=r.ManifestResources.Count, field_rvas=r.GetTableRowCount(TableIndex.FieldRva),
            external_modules=r.AssemblyFiles.Count(h=>r.GetAssemblyFile(h).ContainsMetadata),
            field_data=FieldData(pe,fs,r,operands,fieldDiagnostic),
            resource_data=ResourceData(pe,fs,r,ch.ResourcesDirectory,resourceDiagnostic),
            diagnostic = new {
                targets = operands.Targets, fields = fieldDiagnostic, resources = resourceDiagnostic,
                pe_loading = new {
                    characteristics = (int)pe.PEHeaders.CoffHeader.Characteristics,
                    dll_characteristics = (int)pe.PEHeaders.PEHeader.DllCharacteristics,
                    subsystem = (int)pe.PEHeaders.PEHeader.Subsystem,
                },
            },
        };
    }
}

