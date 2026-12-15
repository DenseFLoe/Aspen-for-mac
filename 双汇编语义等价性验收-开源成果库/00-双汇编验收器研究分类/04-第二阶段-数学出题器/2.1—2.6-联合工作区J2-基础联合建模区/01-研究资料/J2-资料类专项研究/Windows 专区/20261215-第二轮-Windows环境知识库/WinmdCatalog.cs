using System;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.IO;
using System.Linq;
using System.Reflection;
using System.Reflection.Metadata;
using System.Reflection.Metadata.Ecma335;
using System.Reflection.PortableExecutable;
using System.Text;
using System.Text.Json;

public static class WinmdCatalog
{
    private sealed class Names : ISignatureTypeProvider<string, object>
    {
        public string GetPrimitiveType(PrimitiveTypeCode code) => code.ToString();
        public string GetTypeFromDefinition(MetadataReader r, TypeDefinitionHandle h, byte k) => Name(r, h);
        public string GetTypeFromReference(MetadataReader r, TypeReferenceHandle h, byte k) => Name(r, h);
        public string GetTypeFromSpecification(MetadataReader r, object o, TypeSpecificationHandle h, byte k)
            => r.GetTypeSpecification(h).DecodeSignature(this, o);
        public string GetSZArrayType(string t) => t + "[]";
        public string GetArrayType(string t, ArrayShape s)
            => $"{t}[rank={s.Rank};sizes={string.Join(",",s.Sizes)};lower={string.Join(",",s.LowerBounds)}]";
        public string GetByReferenceType(string t) => t + "&";
        public string GetPointerType(string t) => t + "*";
        public string GetPinnedType(string t) => t + " pinned";
        public string GetGenericInstantiation(string t, ImmutableArray<string> a) => t + "<" + string.Join(",", a) + ">";
        public string GetGenericMethodParameter(object o, int n) => "!!" + n;
        public string GetGenericTypeParameter(object o, int n) => "!" + n;
        public string GetModifiedType(string m, string t, bool required) => t + (required ? " modreq(" : " modopt(") + m + ")";
        public string GetFunctionPointerType(MethodSignature<string> s)
            => $"fnptr[{s.Header.RawValue:x2}]({string.Join(",",s.ParameterTypes)})->{s.ReturnType}";
    }

    private static string Name(MetadataReader r, EntityHandle h)
    {
        if (h.IsNil) return null;
        switch (h.Kind)
        {
            case HandleKind.TypeDefinition:
                var d = r.GetTypeDefinition((TypeDefinitionHandle)h);
                return d.IsNested ? Name(r, d.GetDeclaringType()) + "+" + r.GetString(d.Name)
                    : Qualify(r.GetString(d.Namespace), r.GetString(d.Name));
            case HandleKind.TypeReference:
                var t = r.GetTypeReference((TypeReferenceHandle)h);
                return t.ResolutionScope.Kind == HandleKind.TypeReference
                    ? Name(r, t.ResolutionScope) + "+" + r.GetString(t.Name)
                    : Qualify(r.GetString(t.Namespace), r.GetString(t.Name));
            case HandleKind.TypeSpecification:
                return r.GetTypeSpecification((TypeSpecificationHandle)h).DecodeSignature(new Names(), null);
            default:
                return h.IsNil ? null : $"token:{MetadataTokens.GetToken(h):x8}";
        }
    }

    private static string Qualify(string container, string name)
        => container.Length == 0 ? name : container + "." + name;

    private static object[] Attributes(MetadataReader r, CustomAttributeHandleCollection handles)
    {
        return handles.Select(handle =>
        {
            var a = r.GetCustomAttribute(handle);
            EntityHandle owner = a.Constructor.Kind == HandleKind.MemberReference
                ? r.GetMemberReference((MemberReferenceHandle)a.Constructor).Parent
                : (EntityHandle)r.GetMethodDefinition((MethodDefinitionHandle)a.Constructor).GetDeclaringType();
            return new { name = Name(r, owner), value_hex = Convert.ToHexString(r.GetBlobBytes(a.Value)) };
        }).ToArray();
    }

    private static object Constant(MetadataReader r, ConstantHandle handle)
    {
        if (handle.IsNil) return null;
        var v = r.GetConstant(handle);
        var b = r.GetBlobReader(v.Value);
        string value = v.TypeCode switch
        {
            ConstantTypeCode.Int16 => b.ReadInt16().ToString(),
            ConstantTypeCode.UInt16 => b.ReadUInt16().ToString(),
            ConstantTypeCode.Int32 => b.ReadInt32().ToString(),
            ConstantTypeCode.UInt32 => b.ReadUInt32().ToString(),
            ConstantTypeCode.Int64 => b.ReadInt64().ToString(),
            ConstantTypeCode.UInt64 => b.ReadUInt64().ToString(),
            ConstantTypeCode.SByte => b.ReadSByte().ToString(),
            ConstantTypeCode.Byte => b.ReadByte().ToString(),
            _ => null
        };
        return new { type = v.TypeCode.ToString(), numeric_decimal = value,
            value_hex = Convert.ToHexString(r.GetBlobBytes(v.Value)) };
    }

    private static string Blob(MetadataReader r, BlobHandle handle)
        => handle.IsNil ? null : Convert.ToHexString(r.GetBlobBytes(handle));

    public static void Export(string path, string dest, int limit)
    {
        using var input = File.OpenRead(path);
        using var pe = new PEReader(input);
        var r = pe.GetMetadataReader(MetadataReaderOptions.None);
        var names = new Names();
        using var output = new StreamWriter(dest, false, new UTF8Encoding(false));
        var options = new JsonSerializerOptions
        {
            DefaultIgnoreCondition = System.Text.Json.Serialization.JsonIgnoreCondition.WhenWritingNull
        };
        string id(EntityHandle h) => MetadataTokens.GetToken(h).ToString("x8");
        void emit(object value) => output.WriteLine(JsonSerializer.Serialize(value, options));
        foreach (var h in r.TypeDefinitions)
        {
            if (limit == 0) break;
            if (limit > 0) limit--;
            var t = r.GetTypeDefinition(h);
            string full = Name(r, h);
            string parent = id(h);
            var layout = t.GetLayout();
            emit(new { kind = "type", token = parent, parent = t.IsNested ? id(t.GetDeclaringType()) : null, name = r.GetString(t.Name), full,
                @namespace = r.GetString(t.Namespace), flags = t.Attributes.ToString(),
                base_type = Name(r, t.BaseType), interfaces = t.GetInterfaceImplementations()
                    .Select(i => Name(r, r.GetInterfaceImplementation(i).Interface)).ToArray(),
                layout = layout.IsDefault ? null : new { size = layout.Size, pack = layout.PackingSize },
                attributes = Attributes(r, t.GetCustomAttributes()) });
            foreach (var mh in t.GetMethods())
            {
                var m = r.GetMethodDefinition(mh);
                var sig = m.DecodeSignature(names, null);
                var import = m.GetImport();
                var rows = m.GetParameters().ToDictionary(
                    ph => r.GetParameter(ph).SequenceNumber, ph => ph);
                var methodName = r.GetString(m.Name);
                emit(new { kind = "method", token = id(mh), parent, name = methodName,
                    full = Qualify(full, methodName), flags = m.Attributes.ToString(),
                    implementation_flags = m.ImplAttributes.ToString(), return_type = sig.ReturnType,
                    signature_convention = sig.Header.CallingConvention.ToString(),
                    signature_flags = sig.Header.RawValue, required_parameter_count = sig.RequiredParameterCount,
                    parameters = Enumerable.Range(0, sig.ParameterTypes.Length + 1).Select(sequence =>
                    {
                        var parameterType = sequence == 0 ? sig.ReturnType : sig.ParameterTypes[sequence - 1];
                        if (!rows.TryGetValue(sequence, out var ph))
                            return (object)new { sequence, type = parameterType };
                        var p = r.GetParameter(ph);
                        return new { sequence, type = parameterType, token = id(ph),
                            name = r.GetString(p.Name), flags = p.Attributes.ToString(),
                            attributes = Attributes(r, p.GetCustomAttributes()), default_value = Constant(r,p.GetDefaultValue()),
                            marshal_hex = Blob(r,p.GetMarshallingDescriptor()) };
                    }).ToArray(),
                    import = import.Module.IsNil ? null : new { module = r.GetString(r.GetModuleReference(import.Module).Name),
                        entry_point = r.GetString(import.Name),
                        flags = import.Attributes.ToString(),
                        convention = (import.Attributes & MethodImportAttributes.CallingConventionMask).ToString() },
                    attributes = Attributes(r, m.GetCustomAttributes()) });
            }
            foreach (var fh in t.GetFields())
            {
                var f = r.GetFieldDefinition(fh);
                var fieldName = r.GetString(f.Name);
                int offset = f.GetOffset();
                emit(new { kind = "field", token = id(fh), parent, name = fieldName,
                    full = Qualify(full, fieldName), type = f.DecodeSignature(names, null),
                    flags = f.Attributes.ToString(), offset = offset < 0 ? (int?)null : offset,
                    constant = Constant(r, f.GetDefaultValue()), marshal_hex = Blob(r,f.GetMarshallingDescriptor()),
                    attributes = Attributes(r, f.GetCustomAttributes()) });
            }
        }
    }
}


