using System;
using System.Collections.Generic;
using System.Collections.Immutable;
using System.Globalization;
using System.IO;
using System.Linq;
using System.Reflection;
using System.Reflection.Emit;
using System.Reflection.Metadata;
using System.Reflection.Metadata.Ecma335;
using System.Reflection.PortableExecutable;
using System.Security.Cryptography;
using System.Text;
using System.Text.Json;
using System.Text.RegularExpressions;

// Token-mapped semantic comparison of two CLR images. Nothing is loaded for
// execution and no dependency is resolved. Every metadata table row, method
// body, field initializer and manifest resource is projected onto names and
// signatures instead of raw token numbers, so a rebuild that renumbers tokens
// but preserves meaning compares equal, while a changed instruction, byte,
// signature or resource payload does not.
public static class ManagedSemantic
{
    const string Sep = "\u0004";
    static readonly Dictionary<ushort, OpCode> Ops = typeof(OpCodes).GetFields()
        .Where(f => f.FieldType == typeof(OpCode))
        .Select(f => (OpCode)f.GetValue(null))
        .ToDictionary(op => unchecked((ushort)op.Value));

    static string Hash(byte[] bytes) =>
        Convert.ToHexString(SHA256.HashData(bytes)).ToLowerInvariant();
    static string HashString(string value) => Hash(Encoding.UTF8.GetBytes(value));
    static string E(string value) => value.Length.ToString(CultureInfo.InvariantCulture) + ":" + value;
    static string Hex(byte[] bytes) => Convert.ToHexString(bytes).ToLowerInvariant();
    static string J(string value) => E(value);
    static string TableDigest(IEnumerable<string> rows, out int count)
    {
        var list = rows.ToList();
        count = list.Count;
        list.Sort(StringComparer.Ordinal);
        using var sha = IncrementalHash.CreateHash(HashAlgorithmName.SHA256);
        foreach (var row in list)
        {
            var bytes = Encoding.UTF8.GetBytes(row);
            var length = BitConverter.GetBytes(bytes.Length);
            if (!BitConverter.IsLittleEndian) Array.Reverse(length);
            sha.AppendData(length);
            sha.AppendData(bytes);
        }
        return Hex(sha.GetHashAndReset());
    }

    sealed class Model : IDisposable
    {
        public readonly byte[] Data;
        public readonly PEReader Pe;
        public readonly MetadataReader R;
        readonly Dictionary<int, string> typeDef = new();
        readonly Dictionary<int, string> typeRef = new();
        readonly Dictionary<int, string> field = new();
        readonly Dictionary<int, string> method = new();
        readonly Dictionary<int, string> memberRef = new();
        readonly Dictionary<int, string> typeSpec = new();
        readonly Dictionary<int, string> methodSpec = new();
        readonly Dictionary<int, int> paramOwner = new();
        readonly Dictionary<int, int> eventOwner = new();
        readonly Dictionary<int, int> propertyOwner = new();
        readonly Dictionary<int, int> implOwner = new();
        readonly HashSet<int> active = new();
        SignatureCanon canon;
        public readonly Dictionary<string, string> MethodBodies = new(StringComparer.Ordinal);
        public readonly Dictionary<string, string> MethodNames = new(StringComparer.Ordinal);
        public readonly Dictionary<string, string> FieldData = new(StringComparer.Ordinal);
        public readonly HashSet<int> OperandTokens = new();
        public long CilBytes, EhClauses, InstructionCount;

        public Model(byte[] data)
        {
            Data = data;
            // .NET 6 can copy a whole section from a stream on each method-body
            // read. Prefetch once so subsequent section reads view the same image.
            Pe = new PEReader(new MemoryStream(data, writable: false), PEStreamOptions.PrefetchEntireImage);
            try
            {
                if (!Pe.HasMetadata) throw new BadImageFormatException("missing CLR metadata");
                if (Pe.PEHeaders.CorHeader == null) throw new BadImageFormatException("missing CLR header");
                R = Pe.GetMetadataReader(MetadataReaderOptions.None);
                if (!R.IsAssembly) throw new BadImageFormatException("not an assembly manifest");
                canon = new SignatureCanon(this);
            }
            catch
            {
                Pe.Dispose();
                throw;
            }
        }

        public void Dispose() => Pe.Dispose();

        public string Sha256 => Hash(Data);
        public SignatureCanon Canon => canon;

        void Enter(int token, string what)
        {
            if (!active.Add(token)) throw new BadImageFormatException("cyclic " + what);
        }
        void Leave(int token) => active.Remove(token);

        public string TypeDefId(TypeDefinitionHandle h)
        {
            int token = MetadataTokens.GetToken(h);
            if (typeDef.TryGetValue(token, out var cached)) return cached;
            Enter(token, "TypeDef");
            try
            {
                var t = R.GetTypeDefinition(h);
                var declaring = t.GetDeclaringType();
                string id = "T(" + (declaring.IsNil ? "" : TypeDefId(declaring) + "/") +
                            E(R.GetString(t.Namespace)) + E(R.GetString(t.Name)) + ")";
                typeDef[token] = id;
                return id;
            }
            finally { Leave(token); }
        }

        public string TypeRefId(TypeReferenceHandle h)
        {
            int token = MetadataTokens.GetToken(h);
            if (typeRef.TryGetValue(token, out var cached)) return cached;
            Enter(token, "TypeRef");
            try
            {
                var t = R.GetTypeReference(h);
                string scope;
                if (t.ResolutionScope.IsNil) scope = "nil";
                else
                {
                    switch (t.ResolutionScope.Kind)
                    {
                        case HandleKind.TypeReference:
                            scope = "nest(" + TypeRefId((TypeReferenceHandle)t.ResolutionScope) + ")"; break;
                        case HandleKind.AssemblyReference:
                            scope = AssemblyRefId((AssemblyReferenceHandle)t.ResolutionScope); break;
                        case HandleKind.ModuleReference:
                            scope = "modref(" + E(R.GetString(R.GetModuleReference((ModuleReferenceHandle)t.ResolutionScope).Name)) + ")"; break;
                        case HandleKind.ModuleDefinition:
                            scope = "self"; break;
                        default:
                            throw new BadImageFormatException("unsupported TypeRef scope " + t.ResolutionScope.Kind);
                    }
                }
                string id = "R(" + scope + E(R.GetString(t.Namespace)) + E(R.GetString(t.Name)) + ")";
                typeRef[token] = id;
                return id;
            }
            finally { Leave(token); }
        }

        public string TypeSpecId(TypeSpecificationHandle h)
        {
            int token = MetadataTokens.GetToken(h);
            if (typeSpec.TryGetValue(token, out var cached)) return cached;
            Enter(token, "TypeSpec");
            try
            {
                var spec = R.GetTypeSpecification(h);
                string id = "S(" + spec.DecodeSignature(canon, 0) + ")";
                typeSpec[token] = id;
                return id;
            }
            finally { Leave(token); }
        }

        public string TypeId(EntityHandle h)
        {
            switch (h.Kind)
            {
                case HandleKind.TypeDefinition: return TypeDefId((TypeDefinitionHandle)h);
                case HandleKind.TypeReference: return TypeRefId((TypeReferenceHandle)h);
                case HandleKind.TypeSpecification: return TypeSpecId((TypeSpecificationHandle)h);
                default: throw new BadImageFormatException("not a type handle: " + h.Kind);
            }
        }

        public string AssemblyRefId(AssemblyReferenceHandle h)
        {
            var a = R.GetAssemblyReference(h);
            return "AR(" + E(R.GetString(a.Name)) + a.Version.ToString() + E(R.GetString(a.Culture)) +
                   ((int)a.Flags).ToString(CultureInfo.InvariantCulture) +
                   Hex(R.GetBlobBytes(a.PublicKeyOrToken)) + Hex(R.GetBlobBytes(a.HashValue)) + ")";
        }

        public string FieldId(FieldDefinitionHandle h)
        {
            int token = MetadataTokens.GetToken(h);
            if (field.TryGetValue(token, out var cached)) return cached;
            Enter(token, "Field");
            try
            {
                var f = R.GetFieldDefinition(h);
                string id = "F(" + TypeDefId(f.GetDeclaringType()) + E(R.GetString(f.Name)) +
                            f.DecodeSignature(canon, 0) + ")";
                field[token] = id;
                return id;
            }
            finally { Leave(token); }
        }

        public string MethodId(MethodDefinitionHandle h)
        {
            int token = MetadataTokens.GetToken(h);
            if (method.TryGetValue(token, out var cached)) return cached;
            Enter(token, "MethodDef");
            try
            {
                var m = R.GetMethodDefinition(h);
                string id = "M(" + TypeDefId(m.GetDeclaringType()) + E(R.GetString(m.Name)) +
                            canon.Signature(m.DecodeSignature(canon, 0)) + ")";
                method[token] = id;
                return id;
            }
            finally { Leave(token); }
        }

        public string MemberRefId(MemberReferenceHandle h)
        {
            int token = MetadataTokens.GetToken(h);
            if (memberRef.TryGetValue(token, out var cached)) return cached;
            Enter(token, "MemberRef");
            try
            {
                var m = R.GetMemberReference(h);
                string parent;
                switch (m.Parent.Kind)
                {
                    case HandleKind.TypeDefinition:
                    case HandleKind.TypeReference:
                    case HandleKind.TypeSpecification:
                        parent = TypeId(m.Parent); break;
                    case HandleKind.ModuleReference:
                        parent = "modref(" + E(R.GetString(R.GetModuleReference((ModuleReferenceHandle)m.Parent).Name)) + ")"; break;
                    case HandleKind.MethodDefinition:
                        parent = MethodId((MethodDefinitionHandle)m.Parent); break;
                    default:
                        throw new BadImageFormatException("unsupported MemberRef parent " + m.Parent.Kind);
                }
                string sig = m.GetKind() == MemberReferenceKind.Field
                    ? m.DecodeFieldSignature(canon, 0)
                    : canon.Signature(m.DecodeMethodSignature(canon, 0));
                string id = "MR(" + parent + E(R.GetString(m.Name)) + sig +
                            (m.GetKind() == MemberReferenceKind.Field ? "f" : "m") + ")";
                memberRef[token] = id;
                return id;
            }
            finally { Leave(token); }
        }

        public string MethodSpecId(MethodSpecificationHandle h)
        {
            int token = MetadataTokens.GetToken(h);
            if (methodSpec.TryGetValue(token, out var cached)) return cached;
            Enter(token, "MethodSpec");
            try
            {
                var s = R.GetMethodSpecification(h);
                string target = s.Method.Kind == HandleKind.MethodDefinition
                    ? MethodId((MethodDefinitionHandle)s.Method)
                    : MemberRefId((MemberReferenceHandle)s.Method);
                string args = string.Join(",", s.DecodeSignature(canon, 0));
                string id = "MS(" + target + E(args) + ")";
                methodSpec[token] = id;
                return id;
            }
            finally { Leave(token); }
        }

        public string StandAloneSigId(StandaloneSignatureHandle h)
        {
            var s = R.GetStandaloneSignature(h);
            var reader = R.GetBlobReader(s.Signature);
            bool local = reader.Length > 0 && reader.ReadByte() == 0x07;
            try
            {
                return local
                    ? "SL(" + E(string.Join(",", s.DecodeLocalSignature(canon, 0))) + ")"
                    : "SS(" + canon.Signature(s.DecodeMethodSignature(canon, 0)) + ")";
            }
            catch (Exception)
            {
                // The blob is still compared byte for byte when it is outside
                // the ordinary signature shapes the decoder accepts.
                return "SX(" + Hex(R.GetBlobBytes(s.Signature)) + ")";
            }
        }

        public string UserStringId(int token)
        {
            string value = R.GetUserString(MetadataTokens.UserStringHandle(token & 0xffffff));
            return "US(" + Hash(Encoding.Unicode.GetBytes(value)) + ")";
        }

        public string EntityId(EntityHandle h)
        {
            switch (h.Kind)
            {
                case HandleKind.TypeDefinition:
                case HandleKind.TypeReference:
                case HandleKind.TypeSpecification:
                    return TypeId(h);
                case HandleKind.FieldDefinition:
                    return FieldId((FieldDefinitionHandle)h);
                case HandleKind.MethodDefinition:
                    return MethodId((MethodDefinitionHandle)h);
                case HandleKind.MemberReference:
                    return MemberRefId((MemberReferenceHandle)h);
                case HandleKind.MethodSpecification:
                    return MethodSpecId((MethodSpecificationHandle)h);
                case HandleKind.StandaloneSignature:
                    return StandAloneSigId((StandaloneSignatureHandle)h);
                case HandleKind.ModuleReference:
                    return "MOD(" + E(R.GetString(R.GetModuleReference((ModuleReferenceHandle)h).Name)) + ")";
                case HandleKind.ModuleDefinition:
                    return "MODULE";
                case HandleKind.AssemblyDefinition:
                    return "ASSEMBLY";
                case HandleKind.AssemblyReference:
                    return AssemblyRefId((AssemblyReferenceHandle)h);
                case HandleKind.AssemblyFile:
                    return "AF(" + E(R.GetString(R.GetAssemblyFile((AssemblyFileHandle)h).Name)) + ")";
                case HandleKind.ExportedType:
                    return ExportedTypeId((ExportedTypeHandle)h);
                case HandleKind.ManifestResource:
                    return "RES(" + E(R.GetString(R.GetManifestResource((ManifestResourceHandle)h).Name)) + ")";
                case HandleKind.Parameter:
                {
                    int token = MetadataTokens.GetToken(h);
                    var p = R.GetParameter((ParameterHandle)h);
                    int owner = ParameterOwner(token);
                    return "P(" + MethodId(MetadataTokens.MethodDefinitionHandle(owner & 0xffffff)) +
                           p.SequenceNumber.ToString(CultureInfo.InvariantCulture) + ")";
                }
                case HandleKind.EventDefinition:
                {
                    var e = R.GetEventDefinition((EventDefinitionHandle)h);
                    return "EV(" + TypeDefId(MetadataTokens.TypeDefinitionHandle(EventOwner(MetadataTokens.GetToken((EventDefinitionHandle)h)))) +
                           E(R.GetString(e.Name)) + ")";
                }
                case HandleKind.PropertyDefinition:
                {
                    var p = R.GetPropertyDefinition((PropertyDefinitionHandle)h);
                    return "PR(" + TypeDefId(MetadataTokens.TypeDefinitionHandle(PropertyOwner(MetadataTokens.GetToken((PropertyDefinitionHandle)h)))) +
                           E(R.GetString(p.Name)) + canon.Signature(p.DecodeSignature(canon, 0)) + ")";
                }
                case HandleKind.InterfaceImplementation:
                {
                    var i = R.GetInterfaceImplementation((InterfaceImplementationHandle)h);
                    int owner = ImplOwner(MetadataTokens.GetToken((InterfaceImplementationHandle)h));
                    return "II(" + TypeDefId(MetadataTokens.TypeDefinitionHandle(owner)) + TypeId(i.Interface) + ")";
                }
                case HandleKind.GenericParameter:
                {
                    var g = R.GetGenericParameter((GenericParameterHandle)h);
                    string owner = g.Parent.Kind == HandleKind.TypeDefinition
                        ? TypeDefId((TypeDefinitionHandle)g.Parent)
                        : MethodId((MethodDefinitionHandle)g.Parent);
                    return "GP(" + owner + g.Index.ToString(CultureInfo.InvariantCulture) + ")";
                }
                case HandleKind.GenericParameterConstraint:
                {
                    var c = R.GetGenericParameterConstraint((GenericParameterConstraintHandle)h);
                    return "GC(" + EntityId(c.Parameter) + TypeId(c.Type) + ")";
                }
                case HandleKind.MethodImplementation:
                {
                    var m = R.GetMethodImplementation((MethodImplementationHandle)h);
                    string owner = MethodImplOwner(MetadataTokens.GetToken((MethodImplementationHandle)h));
                    return "MI(" + owner + EntityId(m.MethodBody) + EntityId(m.MethodDeclaration) + ")";
                }
                case HandleKind.DeclarativeSecurityAttribute:
                {
                    var s = R.GetDeclarativeSecurityAttribute((DeclarativeSecurityAttributeHandle)h);
                    return "DS(" + EntityId(s.Parent) + ((int)s.Action).ToString(CultureInfo.InvariantCulture) +
                           Hex(R.GetBlobBytes(s.PermissionSet)) + ")";
                }
                default:
                    throw new BadImageFormatException("unsupported metadata parent " + h.Kind);
            }
        }

        int ParameterOwner(int paramToken)
        {
            if (paramOwner.Count == 0)
                foreach (var mh in R.MethodDefinitions)
                {
                    int mt = MetadataTokens.GetToken(mh);
                    foreach (var ph in R.GetMethodDefinition(mh).GetParameters())
                        paramOwner[MetadataTokens.GetToken(ph)] = mt;
                }
            if (!paramOwner.TryGetValue(paramToken, out var owner))
                throw new BadImageFormatException("orphan Param row");
            return owner;
        }

        int EventOwner(int eventToken)
        {
            if (eventOwner.Count == 0)
                foreach (var th in R.TypeDefinitions)
                {
                    int tt = MetadataTokens.GetToken(th);
                    foreach (var eh in R.GetTypeDefinition(th).GetEvents())
                        eventOwner[MetadataTokens.GetToken(eh)] = tt;
                }
            if (!eventOwner.TryGetValue(eventToken, out var owner))
                throw new BadImageFormatException("orphan Event row");
            return owner;
        }

        int PropertyOwner(int propertyToken)
        {
            if (propertyOwner.Count == 0)
                foreach (var th in R.TypeDefinitions)
                {
                    int tt = MetadataTokens.GetToken(th);
                    foreach (var ph in R.GetTypeDefinition(th).GetProperties())
                        propertyOwner[MetadataTokens.GetToken(ph)] = tt;
                }
            if (!propertyOwner.TryGetValue(propertyToken, out var owner))
                throw new BadImageFormatException("orphan Property row");
            return owner;
        }

        int ImplOwner(int implToken)
        {
            if (implOwner.Count == 0)
                foreach (var th in R.TypeDefinitions)
                {
                    int tt = MetadataTokens.GetToken(th);
                    foreach (var ih in R.GetTypeDefinition(th).GetInterfaceImplementations())
                        implOwner[MetadataTokens.GetToken(ih)] = tt;
                }
            if (!implOwner.TryGetValue(implToken, out var owner))
                throw new BadImageFormatException("orphan InterfaceImpl row");
            return owner;
        }

        readonly Dictionary<int, string> methodImplOwner = new();
        string MethodImplOwner(int implToken)
        {
            if (methodImplOwner.Count == 0)
                foreach (var th in R.TypeDefinitions)
                    foreach (var mh in R.GetTypeDefinition(th).GetMethodImplementations())
                        methodImplOwner[MetadataTokens.GetToken(mh)] = TypeDefId(th);
            if (!methodImplOwner.TryGetValue(implToken, out var owner))
                throw new BadImageFormatException("orphan MethodImpl row");
            return owner;
        }

        public string ExportedTypeId(ExportedTypeHandle h)
        {
            var t = R.GetExportedType(h);
            string impl = t.Implementation.IsNil ? "nil" : EntityId(t.Implementation);
            return "ET(" + impl + E(R.GetString(t.Namespace)) + E(R.GetString(t.Name)) + ")";
        }

        public string TokenId(int token)
        {
            uint t = unchecked((uint)token);
            if (t == 0) return "0";
            uint table = t >> 24;
            if (table == 0x70) return UserStringId(token);
            OperandTokens.Add(token);
            var h = MetadataTokens.EntityHandle(token);
            return EntityId(h);
        }
    }

    sealed class SignatureCanon : ISignatureTypeProvider<string, int>
    {
        readonly Model m;
        public SignatureCanon(Model model) { m = model; }

        public string Signature(MethodSignature<string> s)
        {
            var parts = new List<string> {
                "H" + s.Header.RawValue.ToString(CultureInfo.InvariantCulture),
                "G" + s.GenericParameterCount.ToString(CultureInfo.InvariantCulture),
                "R" + s.RequiredParameterCount.ToString(CultureInfo.InvariantCulture),
                "T" + s.ReturnType
            };
            foreach (var p in s.ParameterTypes) parts.Add("P" + p);
            return "(" + string.Join(Sep, parts) + ")";
        }
        public string GetArrayType(string elementType, ArrayShape shape) =>
            "A(" + elementType + Sep + shape.Rank + Sep + string.Join(",", shape.Sizes) + Sep +
            string.Join(",", shape.LowerBounds) + ")";
        public string GetByReferenceType(string elementType) => "B(" + elementType + ")";
        public string GetFunctionPointerType(MethodSignature<string> signature) => "FN" + Signature(signature);
        public string GetGenericInstantiation(string genericType, ImmutableArray<string> typeArguments) =>
            "I(" + genericType + Sep + string.Join(",", typeArguments) + ")";
        public string GetGenericMethodParameter(int genericContext, int index) =>
            "!!" + index.ToString(CultureInfo.InvariantCulture);
        public string GetGenericTypeParameter(int genericContext, int index) =>
            "!" + index.ToString(CultureInfo.InvariantCulture);
        public string GetModifiedType(string modifier, string unmodifiedType, bool isRequired) =>
            (isRequired ? "MR(" : "MO(") + modifier + Sep + unmodifiedType + ")";
        public string GetPinnedType(string elementType) => "PIN(" + elementType + ")";
        public string GetPointerType(string elementType) => "PT(" + elementType + ")";
        public string GetPrimitiveType(PrimitiveTypeCode typeCode) => "P" + typeCode;
        public string GetSZArrayType(string elementType) => "SZ(" + elementType + ")";
        public string GetTypeFromDefinition(MetadataReader reader, TypeDefinitionHandle handle, byte rawTypeKind) =>
            "D" + rawTypeKind + m.TypeDefId(handle);
        public string GetTypeFromReference(MetadataReader reader, TypeReferenceHandle handle, byte rawTypeKind) =>
            "C" + rawTypeKind + m.TypeRefId(handle);
        public string GetTypeFromSpecification(MetadataReader reader, int genericContext, TypeSpecificationHandle handle, byte rawTypeKind)
        {
            if (genericContext > 64) throw new BadImageFormatException("deep TypeSpec");
            return "S" + rawTypeKind + "(" +
                   reader.GetTypeSpecification(handle).DecodeSignature(this, genericContext + 1) + ")";
        }
    }

    sealed class Canon
    {
        public Model M;
        public MetadataReader R => M.R;
        public List<string> Rows = new();
        public Dictionary<string, List<string>> RowLists = new(StringComparer.Ordinal);
        public HashSet<string> ReferencedSigs = new(StringComparer.Ordinal);
        public int UnreferencedSigs;
        public int TypeSpecRows;
        public Dictionary<string, (int, string)> Tables = new(StringComparer.Ordinal);
        public Dictionary<string, string> Bodies = new(StringComparer.Ordinal);
        public HashSet<string> Ambiguous = new(StringComparer.Ordinal);
        public Dictionary<int, string> MemberRefRows = new();
        public Dictionary<int, string> TypeRefRows = new();
        public List<string> Declared = new();
        public Dictionary<string, int> DeclaredCounts = new(StringComparer.Ordinal);
        public long DroppedEmptyParams;

        void Add(string table, string row) { Rows.Add(table + Sep + row); }

        // An unnameable, flagless, defaultless, marshal-less parameter row has no
        // identity at all; IL text cannot declare it and ILAsm drops it. It is
        // counted so the omission stays visible in the summary.
        void Declare(string table, string id)
        {
            DeclaredCounts[table] = DeclaredCounts.TryGetValue(table, out var seen) ? seen + 1 : 1;
            if (Declared.Count < 200) Declared.Add(table + Sep + id);
        }

        public void Build()
        {
            var byTable = new Dictionary<string, List<string>>(StringComparer.Ordinal);
            foreach (var row in Rows)
            {
                int index = row.IndexOf(Sep, StringComparison.Ordinal);
                string table = row.Substring(0, index);
                if (!byTable.TryGetValue(table, out var list)) byTable[table] = list = new List<string>();
                list.Add(row.Substring(index + 1));
            }
            foreach (var pair in byTable)
            {
                Tables[pair.Key] = (pair.Value.Count, TableDigest(pair.Value, out _));
                RowLists[pair.Key] = pair.Value;
            }
        }

        public void Run()
        {
            // Standalone signatures are compared only when some body refers to
            // them; disassemblers legitimately drop stray rows.

            Guard();
            Module();
            TypeRefs();
            TypeDefs();
            Fields();
            Methods();
            MemberRefs();
            ModuleRefs();
            TypeSpecs();
            StandAloneSigs();
            AssemblyRows();
            AssemblyRefRows();
            FileRows();
            ExportedTypes();
            Resources();
            CustomAttributes();
            DeclSecurity();
            MethodSpecs();
            GenericParams();
            InterfaceImpls();
            MethodImpls();
            PropertyRows();
            EventRows();
            ClassLayouts();
            FieldLayouts();
            ImplMaps();
            FieldRvas();
            Counts();
            Prune();
            Build();
        }

        /// <summary>
        /// Drops table rows that nothing in the image references. A row nobody
        /// references cannot influence execution, and a disassembler round trip
        /// legitimately loses (or invents) them - the same rule already applied to
        /// TypeSpec rows and standalone signatures. Only *unreferenced* rows may
        /// leave: a referenced MemberRef or TypeRef that disappears is still a
        /// difference. Every pruned row is recorded so the omission is auditable.
        /// </summary>
        void Prune()
        {
            var live = new HashSet<int>();
            foreach (var token in M.OperandTokens)
                if ((token >> 24) == 0x0a && MemberRefRows.ContainsKey(token)) live.Add(token);
            foreach (var h in R.CustomAttributes)
            {
                var a = R.GetCustomAttribute(h);
                if (a.Constructor.Kind == HandleKind.MemberReference)
                    live.Add(MetadataTokens.GetToken(a.Constructor));
            }
            for (int i = 1; i <= R.GetTableRowCount(TableIndex.MethodSpec); i++)
            {
                var s = R.GetMethodSpecification(MetadataTokens.MethodSpecificationHandle(i));
                if (s.Method.Kind == HandleKind.MemberReference)
                    live.Add(MetadataTokens.GetToken(s.Method));
            }
            for (int i = 1; i <= R.GetTableRowCount(TableIndex.MethodImpl); i++)
            {
                var impl = R.GetMethodImplementation(MetadataTokens.MethodImplementationHandle(i));
                if (impl.MethodBody.Kind == HandleKind.MemberReference)
                    live.Add(MetadataTokens.GetToken(impl.MethodBody));
                if (impl.MethodDeclaration.Kind == HandleKind.MemberReference)
                    live.Add(MetadataTokens.GetToken(impl.MethodDeclaration));
            }
            foreach (var pair in MemberRefRows.OrderBy(p => p.Key))
            {
                if (live.Contains(pair.Key)) continue;
                Rows.Remove("MemberRef" + Sep + pair.Value);
                Declare("MemberRef", pair.Value);
            }

            var ids = new Dictionary<string, int>(StringComparer.Ordinal);
            foreach (var pair in TypeRefRows) ids[pair.Value] = pair.Key;
            var referenced = new HashSet<string>(StringComparer.Ordinal);
            for (int round = 0; round < 8; round++)
            {
                bool changed = false;
                foreach (var row in Rows)
                    changed |= MarkTypeRefs(row, ids, referenced);
                for (int i = Rows.Count - 1; i >= 0; i--)
                {
                    var row = Rows[i];
                    if (!row.StartsWith("TypeRef" + Sep, StringComparison.Ordinal)) continue;
                    var id = row.Substring(("TypeRef" + Sep).Length);
                    if (referenced.Contains(id)) continue;
                    Rows.RemoveAt(i);
                    Declare("TypeRef", id);
                    changed = true;
                }
                if (!changed) break;
            }
        }

        static bool MarkTypeRefs(string row, Dictionary<string, int> ids, HashSet<string> referenced)
        {
            // Type ids are bracket balanced, so a prefix of a longer id can never
            // match: every "R(" that closes on a known id is one real reference.
            bool changed = false;
            // A TypeRef row embeds its own id right after the table prefix; that is
            // not a reference to itself. Nested scope ids inside it still are.
            int self = row.StartsWith("TypeRef" + Sep, StringComparison.Ordinal) ? ("TypeRef" + Sep).Length : -1;
            int start = 0;
            while (true)
            {
                int open = row.IndexOf("R(", start, StringComparison.Ordinal);
                if (open < 0) break;
                int end = open + 2, depth = 1;
                while (end < row.Length && depth > 0)
                {
                    if (row[end] == '(') depth++;
                    else if (row[end] == ')') depth--;
                    end++;
                }
                if (depth != 0) break;
                if (open != self)
                {
                    var candidate = row.Substring(open, end - open);
                    if (ids.ContainsKey(candidate) && referenced.Add(candidate)) changed = true;
                }
                start = open + 1;
            }
            return changed;
        }

        void Guard()
        {
            foreach (TableIndex index in new[] {
                TableIndex.FieldPtr, TableIndex.MethodPtr, TableIndex.ParamPtr, TableIndex.EventPtr,
                TableIndex.PropertyPtr, TableIndex.EncLog, TableIndex.EncMap,
                TableIndex.AssemblyProcessor, TableIndex.AssemblyOS, TableIndex.AssemblyRefProcessor,
                TableIndex.AssemblyRefOS })
                if (R.GetTableRowCount(index) != 0)
                    throw new BadImageFormatException("unsupported metadata table " + index);
            foreach (TableIndex index in new[] {
                TableIndex.Document, TableIndex.MethodDebugInformation, TableIndex.LocalScope,
                TableIndex.LocalVariable, TableIndex.LocalConstant, TableIndex.ImportScope,
                TableIndex.StateMachineMethod, TableIndex.CustomDebugInformation })
                if (R.GetTableRowCount(index) != 0)
                    throw new BadImageFormatException("debug tables are not accepted");
            if (R.GetTableRowCount(TableIndex.Module) != 1)
                throw new BadImageFormatException("expected one Module row");
            if (R.GetTableRowCount(TableIndex.Assembly) != 1)
                throw new BadImageFormatException("expected one Assembly row");
            if (R.GetTableRowCount(TableIndex.EncLog) != 0 || R.GetTableRowCount(TableIndex.EncMap) != 0)
                throw new BadImageFormatException("Edit-and-Continue metadata is not accepted");
            var cor = M.Pe.PEHeaders.CorHeader;
            if (cor == null) throw new BadImageFormatException("missing CLR header");
            if ((cor.Flags & System.Reflection.PortableExecutable.CorFlags.ILOnly) == 0) throw new BadImageFormatException("image is not IL-only");
            if ((cor.Flags & System.Reflection.PortableExecutable.CorFlags.NativeEntryPoint) != 0) throw new BadImageFormatException("native entry point");
            if (cor.ManagedNativeHeaderDirectory.Size != 0 || cor.VtableFixupsDirectory.Size != 0 ||
                cor.ExportAddressTableJumpsDirectory.Size != 0 || cor.CodeManagerTableDirectory.Size != 0)
                throw new BadImageFormatException("mixed-mode CLR directories present");
        }

        void Module()
        {
            var mod = R.GetModuleDefinition();
            if (mod.Generation != 0) throw new BadImageFormatException("module generation is not zero");
            if (!mod.GenerationId.IsNil || !mod.BaseGenerationId.IsNil)
                throw new BadImageFormatException("Edit-and-Continue identifiers present");
            Add("Module", "gen" + mod.Generation + E(R.GetString(mod.Name)));
        }

        void TypeRefs()
        {
            for (int i = 1; i <= R.GetTableRowCount(TableIndex.TypeRef); i++)
            {
                var handle = MetadataTokens.TypeReferenceHandle(i);
                string id = M.TypeRefId(handle);
                TypeRefRows[MetadataTokens.GetToken(handle)] = id;
                Add("TypeRef", id);
            }
        }

        void TypeDefs()
        {
            foreach (var h in R.TypeDefinitions)
            {
                var t = R.GetTypeDefinition(h);
                var fields = t.GetFields().Select(f => M.FieldId(f)).ToList();
                fields.Sort(StringComparer.Ordinal);
                var methods = t.GetMethods().Select(x => M.MethodId(x)).ToList();
                methods.Sort(StringComparer.Ordinal);
                var interfaces = t.GetInterfaceImplementations()
                    .Select(i => M.TypeId(R.GetInterfaceImplementation(i).Interface)).ToList();
                interfaces.Sort(StringComparer.Ordinal);
                var generics = t.GetGenericParameters().Select(g => M.EntityId(g) + GenericRow(g)).ToList();
                generics.Sort(StringComparer.Ordinal);
                var declaring = t.GetDeclaringType();
                var layout = t.GetLayout();
                var row = new StringBuilder();
                row.Append(M.TypeDefId(h)).Append(Sep)
                   .Append(((int)t.Attributes).ToString(CultureInfo.InvariantCulture)).Append(Sep)
                   .Append(E(R.GetString(t.Namespace))).Append(Sep)
                   .Append(E(R.GetString(t.Name))).Append(Sep)
                   .Append(t.BaseType.IsNil ? "nil" : M.TypeId(t.BaseType)).Append(Sep)
                   .Append("layout").Append(layout.PackingSize).Append(':').Append(layout.Size).Append(Sep)
                   .Append("decl").Append(declaring.IsNil ? "" : M.TypeDefId(declaring)).Append(Sep)
                   .Append("f[").Append(string.Join(",", fields)).Append("]").Append(Sep)
                   .Append("m[").Append(string.Join(",", methods)).Append("]").Append(Sep)
                   .Append("i[").Append(string.Join(",", interfaces)).Append("]").Append(Sep)
                   .Append("g[").Append(string.Join(",", generics)).Append("]");
                Add("TypeDef", row.ToString());
            }
        }

        string GenericRow(GenericParameterHandle h)
        {
            var g = R.GetGenericParameter(h);
            var constraints = g.GetConstraints().Select(c => M.TypeId(R.GetGenericParameterConstraint(c).Type)).ToList();
            constraints.Sort(StringComparer.Ordinal);
            return "[" + g.Index + ":" + ((int)g.Attributes) + ":" + E(R.GetString(g.Name)) + ":" +
                   string.Join(",", constraints) + "]";
        }

        void GenericParams()
        {
            int count = 0;
            foreach (var th in R.TypeDefinitions)
                foreach (var g in R.GetTypeDefinition(th).GetGenericParameters())
                    Add("GenericParam", M.EntityId(g) + GenericRow(g));
            foreach (var mh in R.MethodDefinitions)
                foreach (var g in R.GetMethodDefinition(mh).GetGenericParameters())
                    Add("GenericParam", M.EntityId(g) + GenericRow(g));
            count = R.GetTableRowCount(TableIndex.GenericParam);
            if (Rows.Count(x => x.StartsWith("GenericParam" + Sep, StringComparison.Ordinal)) != count)
                throw new BadImageFormatException("orphan GenericParam row");
        }

        void Fields()
        {
            foreach (var h in R.FieldDefinitions)
            {
                var f = R.GetFieldDefinition(h);
                string constant = "nil";
                var cv = f.GetDefaultValue();
                if (!cv.IsNil)
                {
                    var c = R.GetConstant(cv);
                    constant = ((int)c.TypeCode).ToString(CultureInfo.InvariantCulture) + Hex(R.GetBlobBytes(c.Value));
                }
                string marshal = Marshal(f.GetMarshallingDescriptor());
                string data = DataDigest(h, f);
                Add("Field", M.FieldId(h) + Sep + ((int)f.Attributes).ToString(CultureInfo.InvariantCulture) +
                    Sep + E(R.GetString(f.Name)) + Sep + f.DecodeSignature(M.Canon, 0) + Sep +
                    f.GetOffset().ToString(CultureInfo.InvariantCulture) + Sep + constant + Sep + marshal + Sep + data);
                M.FieldData[M.FieldId(h)] = data;
            }
        }

        string DataDigest(FieldDefinitionHandle h, FieldDefinition f)
        {
            if ((f.Attributes & FieldAttributes.HasFieldRVA) == 0) return "nil";
            int size = FieldSize(f);
            if (size <= 0) throw new BadImageFormatException("unsized FieldRVA");
            int rva = f.GetRelativeVirtualAddress();
            return size.ToString(CultureInfo.InvariantCulture) + Hex(ReadRva(rva, size));
        }

        int FieldSize(FieldDefinition field)
        {
            var b = R.GetBlobReader(field.Signature);
            if (b.ReadSignatureHeader().Kind != SignatureKind.Field) return 0;
            byte et = b.ReadByte();
            int size = 0;
            switch (et)
            {
                case 0x02: case 0x04: case 0x05: size = 1; break;
                case 0x03: case 0x06: case 0x07: size = 2; break;
                case 0x08: case 0x09: case 0x0c: size = 4; break;
                case 0x0a: case 0x0b: case 0x0d: size = 8; break;
                case 0x11:
                    var th = b.ReadTypeHandle();
                    if (th.Kind != HandleKind.TypeDefinition) return 0;
                    var t = R.GetTypeDefinition((TypeDefinitionHandle)th);
                    if (t.BaseType.Kind != HandleKind.TypeReference ||
                        (t.Attributes & TypeAttributes.LayoutMask) == TypeAttributes.AutoLayout) return 0;
                    var parent = R.GetTypeReference((TypeReferenceHandle)t.BaseType);
                    if (R.GetString(parent.Namespace) != "System" || R.GetString(parent.Name) != "ValueType" ||
                        t.GetFields().Any(x => (R.GetFieldDefinition(x).Attributes & FieldAttributes.Static) == 0)) return 0;
                    size = t.GetLayout().Size;
                    break;
            }
            return b.RemainingBytes == 0 ? size : 0;
        }

        byte[] ReadRva(int rva, int size)
        {
            if (rva <= 0 || size < 0) throw new BadImageFormatException("bad field RVA");
            var sections = M.Pe.PEHeaders.SectionHeaders;
            var section = sections.Where(s => rva >= s.VirtualAddress &&
                (long)rva + size <= (long)s.VirtualAddress + s.SizeOfRawData &&
                (s.VirtualSize == 0 || (long)rva + size <= (long)s.VirtualAddress + s.VirtualSize)).ToList();
            if (section.Count != 1) throw new BadImageFormatException("ambiguous field RVA");
            var s = section[0];
            long offset = (long)s.PointerToRawData + rva - s.VirtualAddress;
            if (offset < 0 || offset + size > M.Data.Length) throw new BadImageFormatException("field RVA outside image");
            var bytes = new byte[size];
            Array.Copy(M.Data, offset, bytes, 0, size);
            return bytes;
        }

        void Methods()
        {
            foreach (var h in R.MethodDefinitions)
            {
                var m = R.GetMethodDefinition(h);
                string id = M.MethodId(h);
                var parameters = new List<string>();
                foreach (var ph in m.GetParameters())
                {
                    var p = R.GetParameter(ph);
                    string constant = "nil";
                    var pc = p.GetDefaultValue();
                    if (!pc.IsNil)
                    {
                        var c = R.GetConstant(pc);
                        constant = ((int)c.TypeCode).ToString(CultureInfo.InvariantCulture) +
                                   Hex(R.GetBlobBytes(c.Value));
                    }
                    string marshal = Marshal(p.GetMarshallingDescriptor());
                    string name = R.GetString(p.Name);
                    if (p.Attributes == 0 && name.Length == 0 && constant == "nil" && marshal == "nil")
                    {
                        // Nothing but a sequence number: no name, no flags, no
                        // default and no marshal descriptor. Such a row carries no
                        // parameter identity, IL text cannot declare it and ILAsm
                        // drops it, so it must not read as a semantic difference.
                        DroppedEmptyParams++;
                        continue;
                    }
                    parameters.Add("[" + p.SequenceNumber + ":" + ((int)p.Attributes) + ":" +
                                   E(name) + ":" + constant + ":" + marshal + "]");
                }
                string body;
                long ilBytes, eh;
                int kind;
                if (m.RelativeVirtualAddress == 0)
                {
                    body = "nobody";
                    ilBytes = 0; eh = 0;
                    kind = (m.Attributes & MethodAttributes.Abstract) != 0 ? 1 : 2;
                }
                else
                {
                    var block = M.Pe.GetMethodBody(m.RelativeVirtualAddress);
                    body = Body(block, out ilBytes, out eh);
                    kind = 0;
                    M.CilBytes += ilBytes;
                    M.EhClauses += eh;
                    M.MethodBodies[id] = body;
                }
                M.MethodNames[id] = TypeName(m.GetDeclaringType()) + "::" + R.GetString(m.Name);
                var row = new StringBuilder();
                row.Append(id).Append(Sep)
                   .Append(((int)m.Attributes).ToString(CultureInfo.InvariantCulture)).Append(Sep)
                   .Append(((int)m.ImplAttributes).ToString(CultureInfo.InvariantCulture)).Append(Sep)
                   .Append(E(R.GetString(m.Name))).Append(Sep)
                   .Append(M.Canon.Signature(m.DecodeSignature(M.Canon, 0))).Append(Sep)
                   .Append("k").Append(kind).Append(Sep)
                   .Append("p[").Append(string.Join(",", parameters)).Append("]").Append(Sep)
                   .Append("b").Append(body);
                Add("MethodDef", row.ToString());
                if ((m.Attributes & MethodAttributes.PinvokeImpl) != 0)
                {
                    var import = m.GetImport();
                    if (import.Module.IsNil || import.Name.IsNil)
                        throw new BadImageFormatException("missing ImplMap");
                    Add("ImplMap", id + Sep + E(R.GetString(R.GetModuleReference(import.Module).Name)) + Sep +
                        E(R.GetString(import.Name)) + Sep + ((int)import.Attributes).ToString(CultureInfo.InvariantCulture));
                }
            }
        }

        /// <summary>
        /// A FieldMarshal descriptor is a sequence of native-type bytes terminated
        /// by NATIVE_TYPE_END (0x00). ILAsm pads the blob with extra zero bytes and
        /// ildasm drops them again, so the trailing terminator run is trimmed; every
        /// real byte of the descriptor stays significant.
        /// </summary>
        string Marshal(BlobHandle handle)
        {
            if (handle.IsNil) return "nil";
            var blob = R.GetBlobBytes(handle);
            int end = blob.Length;
            while (end > 0 && blob[end - 1] == 0) end--;
            var trimmed = new byte[end];
            Array.Copy(blob, trimmed, end);
            return Hex(trimmed);
        }

        string TypeName(TypeDefinitionHandle h)
        {
            var t = R.GetTypeDefinition(h);
            string ns = R.GetString(t.Namespace);
            string name = R.GetString(t.Name);
            return (ns.Length == 0 ? "" : ns + ".") + name;
        }

        string Body(MethodBodyBlock block, out long ilBytes, out long ehClauses)
        {
            byte[] il = block.GetILBytes();
            if (il == null || il.Length == 0) throw new BadImageFormatException("empty CIL body");
            var parts = new List<string>();
            int p = 0, instructions = 0;
            while (p < il.Length)
            {
                int start = p;
                ushort op = il[p++];
                if (op == 0xfe)
                {
                    if (p >= il.Length) throw new BadImageFormatException("truncated long opcode");
                    op = (ushort)(0xfe00 | il[p++]);
                }
                if (!Ops.TryGetValue(op, out var code) || code.OpCodeType == OpCodeType.Nternal)
                    throw new BadImageFormatException("invalid CIL opcode");
                string operand = "";
                switch (code.OperandType)
                {
                    case OperandType.InlineNone: break;
                    case OperandType.ShortInlineVar:
                        Require(p < il.Length, "truncated short variable");
                        operand = "v" + il[p]; p += 1; break;
                    case OperandType.InlineVar:
                        Require(p + 2 <= il.Length, "truncated variable");
                        operand = "V" + BitConverter.ToUInt16(il, p); p += 2; break;
                    case OperandType.ShortInlineI:
                        Require(p < il.Length, "truncated short integer");
                        operand = "i" + unchecked((sbyte)il[p]); p += 1; break;
                    case OperandType.InlineI:
                        Require(p + 4 <= il.Length, "truncated integer");
                        operand = "I" + BitConverter.ToInt32(il, p); p += 4; break;
                    case OperandType.InlineI8:
                        Require(p + 8 <= il.Length, "truncated long");
                        operand = "L" + BitConverter.ToInt64(il, p); p += 8; break;
                    case OperandType.ShortInlineR:
                        Require(p + 4 <= il.Length, "truncated float");
                        operand = "f" + BitConverter.ToUInt32(il, p); p += 4; break;
                    case OperandType.InlineR:
                        Require(p + 8 <= il.Length, "truncated double");
                        operand = "d" + BitConverter.ToUInt64(il, p); p += 8; break;
                    case OperandType.InlineString:
                    case OperandType.InlineMethod:
                    case OperandType.InlineField:
                    case OperandType.InlineType:
                    case OperandType.InlineTok:
                    case OperandType.InlineSig:
                    {
                        Require(p + 4 <= il.Length, "truncated token");
                        int token = BitConverter.ToInt32(il, p);
                        operand = "t" + M.TokenId(token);
                        if (code.OperandType == OperandType.InlineSig &&
                            (unchecked((uint)token) >> 24) == 0x11)
                            ReferencedSigs.Add(M.StandAloneSigId(MetadataTokens.StandaloneSignatureHandle(token & 0xffffff)));
                        p += 4; break;
                    }
                    case OperandType.ShortInlineBrTarget:
                        Require(p < il.Length, "truncated short branch");
                        operand = ">" + (p + 1 + unchecked((sbyte)il[p])); p += 1; break;
                    case OperandType.InlineBrTarget:
                        Require(p + 4 <= il.Length, "truncated branch");
                        operand = ">" + (p + 4 + BitConverter.ToInt32(il, p)); p += 4; break;
                    case OperandType.InlineSwitch:
                    {
                        Require(p + 4 <= il.Length, "truncated switch");
                        int n = BitConverter.ToInt32(il, p);
                        Require(n >= 0 && n <= (il.Length - p - 4) / 4, "invalid switch count");
                        var targets = new List<string>();
                        int table = p + 4 + 4 * n;
                        for (int i = 0; i < n; i++)
                            targets.Add((table + BitConverter.ToInt32(il, p + 4 + 4 * i)).ToString(CultureInfo.InvariantCulture));
                        operand = "W[" + string.Join(",", targets) + "]";
                        p = table; break;
                    }
                    default: throw new BadImageFormatException("unsupported CIL operand " + code.OperandType);
                }
                parts.Add(start.ToString(CultureInfo.InvariantCulture) + ":" + code.Name + ":" + operand);
                instructions++;
            }
            string locals;
            if (block.LocalSignature.IsNil) locals = "nil";
            else
            {
                ReferencedSigs.Add(M.StandAloneSigId(block.LocalSignature));
                try
                {
                    locals = "L(" + string.Join(",", R.GetStandaloneSignature(block.LocalSignature)
                        .DecodeLocalSignature(M.Canon, 0)) + ")";
                }
                catch (Exception)
                {
                    locals = "LX(" + Hex(R.GetBlobBytes(
                        R.GetStandaloneSignature(block.LocalSignature).Signature)) + ")";
                }
            }
            var eh = new List<string>();
            foreach (var region in block.ExceptionRegions)
            {
                string catchType = region.Kind == ExceptionRegionKind.Catch ? M.TypeId(region.CatchType) : "";
                eh.Add(((int)region.Kind) + ":" + region.TryOffset + ":" + region.TryLength + ":" +
                       region.HandlerOffset + ":" + region.HandlerLength + ":" + region.CatchType.IsNil.ToString().ToLowerInvariant() +
                       (catchType.Length == 0 ? "" : ":" + catchType) + ":" + region.FilterOffset);
            }
            ilBytes = il.Length;
            ehClauses = eh.Count;
            M.InstructionCount += instructions;
            return "init" + (locals == "nil" ? "-" : block.LocalVariablesInitialized.ToString()) + ";max" + block.MaxStack + ";n" + instructions +
                   ";" + locals + ";" + string.Join("|", parts) + ";eh[" + string.Join("|", eh) + "]";
        }

        void MemberRefs()
        {
            for (int i = 1; i <= R.GetTableRowCount(TableIndex.MemberRef); i++)
            {
                var handle = MetadataTokens.MemberReferenceHandle(i);
                string id = M.MemberRefId(handle);
                MemberRefRows[MetadataTokens.GetToken(handle)] = id;
                Add("MemberRef", id);
            }
        }

        void ModuleRefs()
        {
            for (int i = 1; i <= R.GetTableRowCount(TableIndex.ModuleRef); i++)
            {
                var m = R.GetModuleReference(MetadataTokens.ModuleReferenceHandle(i));
                Add("ModuleRef", E(R.GetString(m.Name)));
            }
        }

        void TypeSpecs()
        {
            // TypeSpec rows are an encoding artefact: every use is expanded to
            // the signature identity that references it. Rows nobody references
            // carry no execution meaning, and ILAsm may fold or add them.
            TypeSpecRows = R.GetTableRowCount(TableIndex.TypeSpec);
        }

        void StandAloneSigs()
        {
            int total = R.GetTableRowCount(TableIndex.StandAloneSig);
            foreach (var id in ReferencedSigs) Add("StandAloneSig", id);
            UnreferencedSigs = total - ReferencedSigs.Count;
            if (UnreferencedSigs < 0) throw new BadImageFormatException("standalone signature bookkeeping mismatch");
        }

        void AssemblyRows()
        {
            var a = R.GetAssemblyDefinition();
            Add("Assembly", E(R.GetString(a.Name)) + a.Version.ToString() + E(R.GetString(a.Culture)) +
                ((int)a.Flags).ToString(CultureInfo.InvariantCulture) + Hex(R.GetBlobBytes(a.PublicKey)) +
                ((int)a.HashAlgorithm).ToString(CultureInfo.InvariantCulture));
        }

        void AssemblyRefRows()
        {
            for (int i = 1; i <= R.GetTableRowCount(TableIndex.AssemblyRef); i++)
                Add("AssemblyRef", M.AssemblyRefId(MetadataTokens.AssemblyReferenceHandle(i)));
        }

        void FileRows()
        {
            for (int i = 1; i <= R.GetTableRowCount(TableIndex.File); i++)
            {
                var f = R.GetAssemblyFile(MetadataTokens.AssemblyFileHandle(i));
                Add("File", E(R.GetString(f.Name)) + Hex(R.GetBlobBytes(f.HashValue)) + f.ContainsMetadata);
            }
        }

        void ExportedTypes()
        {
            for (int i = 1; i <= R.GetTableRowCount(TableIndex.ExportedType); i++)
            {
                var t = R.GetExportedType(MetadataTokens.ExportedTypeHandle(i));
                Add("ExportedType", ((int)t.Attributes).ToString(CultureInfo.InvariantCulture) + E(R.GetString(t.Namespace)) +
                    E(R.GetString(t.Name)) + (t.Implementation.IsNil ? "nil" : M.EntityId(t.Implementation)) +
                    t.GetTypeDefinitionId().ToString(CultureInfo.InvariantCulture));
            }
        }

        void Resources()
        {
            var dir = M.Pe.PEHeaders.CorHeader.ResourcesDirectory;
            if (dir.Size < 0 || ((dir.Size == 0) != (dir.RelativeVirtualAddress == 0)))
                throw new BadImageFormatException("invalid resource directory");
            byte[] bytes = dir.Size == 0 ? Array.Empty<byte>() : ReadRva(dir.RelativeVirtualAddress, dir.Size);
            int external = 0;
            foreach (var h in R.ManifestResources)
            {
                var m = R.GetManifestResource(h);
                string impl = m.Implementation.IsNil ? "embedded" : M.EntityId(m.Implementation);
                if (!m.Implementation.IsNil)
                {
                    external++;
                    Add("ManifestResource", E(R.GetString(m.Name)) + ((int)m.Attributes) +
                        E(impl) + "external");
                    continue;
                }
                Require(m.Offset >= 0 && m.Offset <= bytes.Length - 4, "bad resource offset");
                int offset = checked((int)m.Offset);
                int len = BitConverter.ToInt32(bytes, offset);
                Require(len >= 0 && len <= bytes.Length - offset - 4, "bad resource length");
                var payload = new byte[len];
                Array.Copy(bytes, offset + 4, payload, 0, len);
                Add("ManifestResource", E(R.GetString(m.Name)) + ((int)m.Attributes).ToString(CultureInfo.InvariantCulture) +
                    E(impl) + len.ToString(CultureInfo.InvariantCulture) + Hash(payload));
            }
            if (external != 0) throw new BadImageFormatException("external manifest resources are not comparable");
        }

        void CustomAttributes()
        {
            int count = 0;
            foreach (var h in R.CustomAttributes)
            {
                var a = R.GetCustomAttribute(h);
                string ctor = a.Constructor.Kind == HandleKind.MethodDefinition
                    ? M.MethodId((MethodDefinitionHandle)a.Constructor)
                    : M.MemberRefId((MemberReferenceHandle)a.Constructor);
                Add("CustomAttribute", M.EntityId(a.Parent) + Sep + ctor + Sep + Hex(R.GetBlobBytes(a.Value)));
                count++;
            }
            if (count != R.GetTableRowCount(TableIndex.CustomAttribute))
                throw new BadImageFormatException("CustomAttribute enumeration mismatch");
        }

        void DeclSecurity()
        {
            int count = 0;
            foreach (var h in R.DeclarativeSecurityAttributes)
            {
                var s = R.GetDeclarativeSecurityAttribute(h);
                Add("DeclSecurity", M.EntityId(s.Parent) + ((int)s.Action).ToString(CultureInfo.InvariantCulture) +
                    PermissionSet(R.GetBlobBytes(s.PermissionSet)));
                count++;
            }
            if (count != R.GetTableRowCount(TableIndex.DeclSecurity))
                throw new BadImageFormatException("DeclSecurity enumeration mismatch");
        }

        static readonly Regex AssemblyKeyword = new Regex(
            @"(?i)\b(publickeytoken|publickey|version|culture|processorarchitecture|retargetable|contenttype)\b",
            RegexOptions.CultureInvariant | RegexOptions.Compiled);
        static readonly Dictionary<string, string> AssemblyKeywordText = new(StringComparer.OrdinalIgnoreCase) {
            ["publickeytoken"] = "PublicKeyToken", ["publickey"] = "PublicKey", ["version"] = "Version",
            ["culture"] = "Culture", ["processorarchitecture"] = "ProcessorArchitecture",
            ["retargetable"] = "Retargetable", ["contenttype"] = "ContentType" };

        /// <summary>
        /// A permission-set blob is 0x2E, one byte, a SerString type name
        /// ("System.Security.Permissions.PermissionSetAttribute, mscorlib,
        /// Version=..., Culture=..., PublicKeyToken=...") and then the binary named
        /// arguments. ILAsm re-spells the assembly display-name keywords
        /// ("Publickeytoken"). Assembly identities are case-insensitive by
        /// specification, so only that keyword casing is folded; the type name and
        /// every value (version, culture, token, arguments) stay significant.
        /// </summary>
        static string PermissionSet(byte[] blob)
        {
            if (blob.Length < 4 || blob[0] != 0x2e) return Hex(blob);
            int index = 2, length;
            int first = blob[index++];
            if ((first & 0x80) == 0) length = first;
            else if ((first & 0xc0) == 0x80)
            {
                if (index >= blob.Length) return Hex(blob);
                length = ((first & 0x3f) << 8) | blob[index++];
            }
            else
            {
                if (index + 2 >= blob.Length) return Hex(blob);
                length = ((first & 0x1f) << 24) | (blob[index] << 16) | (blob[index + 1] << 8) | blob[index + 2];
                index += 3;
            }
            if (length <= 0 || index + length > blob.Length) return Hex(blob);
            string name;
            try { name = Encoding.UTF8.GetString(blob, index, length); }
            catch (ArgumentException) { return Hex(blob); }
            int comma = name.IndexOf(',');
            if (comma < 0) return E(name) + HexRest(blob, index + length);
            string canonical = name.Substring(0, comma) + AssemblyKeyword.Replace(name.Substring(comma),
                match => AssemblyKeywordText[match.Value]);
            return E(canonical) + HexRest(blob, index + length);
        }

        static string HexRest(byte[] bytes, int offset)
        {
            var slice = new byte[bytes.Length - offset];
            Array.Copy(bytes, offset, slice, 0, slice.Length);
            return Hex(slice);
        }

        void MethodSpecs()
        {
            for (int i = 1; i <= R.GetTableRowCount(TableIndex.MethodSpec); i++)
                Add("MethodSpec", M.MethodSpecId(MetadataTokens.MethodSpecificationHandle(i)));
        }

        void InterfaceImpls()
        {
            int count = 0;
            foreach (var th in R.TypeDefinitions)
                foreach (var ih in R.GetTypeDefinition(th).GetInterfaceImplementations())
                {
                    Add("InterfaceImpl", M.EntityId(ih));
                    count++;
                }
            if (count != R.GetTableRowCount(TableIndex.InterfaceImpl))
                throw new BadImageFormatException("InterfaceImpl enumeration mismatch");
        }

        void MethodImpls()
        {
            int count = 0;
            foreach (var th in R.TypeDefinitions)
                foreach (var mh in R.GetTypeDefinition(th).GetMethodImplementations())
                {
                    Add("MethodImpl", M.EntityId(mh));
                    count++;
                }
            if (count != R.GetTableRowCount(TableIndex.MethodImpl))
                throw new BadImageFormatException("MethodImpl enumeration mismatch");
        }

        void PropertyRows()
        {
            int count = 0;
            foreach (var h in R.PropertyDefinitions)
            {
                var p = R.GetPropertyDefinition(h);
                var access = p.GetAccessors();
                string constant = "nil";
                var cv = p.GetDefaultValue();
                if (!cv.IsNil)
                {
                    var c = R.GetConstant(cv);
                    constant = ((int)c.TypeCode).ToString(CultureInfo.InvariantCulture) + Hex(R.GetBlobBytes(c.Value));
                }
                Add("Property", M.EntityId(h) + Sep + ((int)p.Attributes).ToString(CultureInfo.InvariantCulture) + Sep +
                    E(R.GetString(p.Name)) + Sep + M.Canon.Signature(p.DecodeSignature(M.Canon, 0)) + Sep +
                    "acc(" + EntityOrEmpty(access.Getter) + "," + EntityOrEmpty(access.Setter) + "," +
                    string.Join(",", access.Others.Select(x => M.EntityId(x))) + ")" + Sep + constant);
                count++;
            }
            if (count != R.GetTableRowCount(TableIndex.Property))
                throw new BadImageFormatException("Property enumeration mismatch");
        }

        void EventRows()
        {
            int count = 0;
            foreach (var h in R.EventDefinitions)
            {
                var e = R.GetEventDefinition(h);
                var access = e.GetAccessors();
                Add("Event", M.EntityId(h) + Sep + ((int)e.Attributes).ToString(CultureInfo.InvariantCulture) + Sep +
                    E(R.GetString(e.Name)) + Sep + M.TypeId(e.Type) + Sep +
                    "acc(" + EntityOrEmpty(access.Adder) + "," + EntityOrEmpty(access.Remover) + "," +
                    EntityOrEmpty(access.Raiser) + "," +
                    string.Join(",", access.Others.Select(x => M.EntityId(x))) + ")");
                count++;
            }
            if (count != R.GetTableRowCount(TableIndex.Event))
                throw new BadImageFormatException("Event enumeration mismatch");
            Add("EventMapCount", R.GetTableRowCount(TableIndex.EventMap).ToString(CultureInfo.InvariantCulture));
            Add("PropertyMapCount", R.GetTableRowCount(TableIndex.PropertyMap).ToString(CultureInfo.InvariantCulture));
        }

        string EntityOrEmpty(MethodDefinitionHandle h) => h.IsNil ? "" : M.MethodId(h);

        void ClassLayouts()
        {
            foreach (var th in R.TypeDefinitions)
            {
                var layout = R.GetTypeDefinition(th).GetLayout();
                Add("ClassLayout", M.TypeDefId(th) + layout.PackingSize + ":" + layout.Size);
            }
        }

        void FieldLayouts()
        {
            foreach (var fh in R.FieldDefinitions)
            {
                int offset = R.GetFieldDefinition(fh).GetOffset();
                if (offset >= 0) Add("FieldLayout", M.FieldId(fh) + offset.ToString(CultureInfo.InvariantCulture));
            }
            if (Rows.Count(x => x.StartsWith("FieldLayout" + Sep, StringComparison.Ordinal)) !=
                R.GetTableRowCount(TableIndex.FieldLayout))
                throw new BadImageFormatException("FieldLayout enumeration mismatch");
        }

        void ImplMaps()
        {
            int count = R.GetTableRowCount(TableIndex.ImplMap);
            int seen = Rows.Count(x => x.StartsWith("ImplMap" + Sep, StringComparison.Ordinal));
            if (seen != count) throw new BadImageFormatException("ImplMap enumeration mismatch");
            Add("NestedClassCount", R.GetTableRowCount(TableIndex.NestedClass).ToString(CultureInfo.InvariantCulture));
            Add("GenericParamConstraintCount",
                R.GetTableRowCount(TableIndex.GenericParamConstraint).ToString(CultureInfo.InvariantCulture));
            Add("ConstantCount", R.GetTableRowCount(TableIndex.Constant).ToString(CultureInfo.InvariantCulture));
            Add("FieldMarshalCount", R.GetTableRowCount(TableIndex.FieldMarshal).ToString(CultureInfo.InvariantCulture));
            Add("MethodSemanticsCount", R.GetTableRowCount(TableIndex.MethodSemantics).ToString(CultureInfo.InvariantCulture));
            Add("FieldRvaCount", R.GetTableRowCount(TableIndex.FieldRva).ToString(CultureInfo.InvariantCulture));
        }

        void FieldRvas()
        {
            int seen = 0;
            foreach (var fh in R.FieldDefinitions)
            {
                var f = R.GetFieldDefinition(fh);
                if ((f.Attributes & FieldAttributes.HasFieldRVA) == 0) continue;
                seen++;
                Add("FieldRVA", M.FieldId(fh) + DataDigest(fh, f));
            }
            if (seen != R.GetTableRowCount(TableIndex.FieldRva))
                throw new BadImageFormatException("FieldRVA enumeration mismatch");
            Add("FieldMarshalSeen", "0");
        }

        void Counts()
        {
            // MethodSemantics rows are reconstructed from property/event accessors.
            int semantics = 0;
            foreach (var h in R.PropertyDefinitions)
            {
                var a = R.GetPropertyDefinition(h).GetAccessors();
                if (!a.Getter.IsNil) semantics++;
                if (!a.Setter.IsNil) semantics++;
                semantics += a.Others.Length;
            }
            foreach (var h in R.EventDefinitions)
            {
                var a = R.GetEventDefinition(h).GetAccessors();
                if (!a.Adder.IsNil) semantics++;
                if (!a.Remover.IsNil) semantics++;
                if (!a.Raiser.IsNil) semantics++;
                semantics += a.Others.Length;
            }
            if (semantics != R.GetTableRowCount(TableIndex.MethodSemantics))
                throw new BadImageFormatException("MethodSemantics enumeration mismatch");
            int marshalRows = 0;
            foreach (var fh in R.FieldDefinitions)
                if (!R.GetFieldDefinition(fh).GetMarshallingDescriptor().IsNil) marshalRows++;
            foreach (var mh in R.MethodDefinitions)
                foreach (var ph in R.GetMethodDefinition(mh).GetParameters())
                    if (!R.GetParameter(ph).GetMarshallingDescriptor().IsNil) marshalRows++;
            if (marshalRows != R.GetTableRowCount(TableIndex.FieldMarshal))
                throw new BadImageFormatException("FieldMarshal enumeration mismatch");
            int constants = 0;
            foreach (var fh in R.FieldDefinitions)
                if (!R.GetFieldDefinition(fh).GetDefaultValue().IsNil) constants++;
            foreach (var mh in R.MethodDefinitions)
                foreach (var ph in R.GetMethodDefinition(mh).GetParameters())
                    if (!R.GetParameter(ph).GetDefaultValue().IsNil) constants++;
            foreach (var ph in R.PropertyDefinitions)
                if (!R.GetPropertyDefinition(ph).GetDefaultValue().IsNil) constants++;
            if (constants != R.GetTableRowCount(TableIndex.Constant))
                throw new BadImageFormatException("Constant enumeration mismatch");
        }

        public static void Require(bool condition, string message)
        {
            if (!condition) throw new BadImageFormatException(message);
        }
    }

    sealed class PeFacts
    {
        public int Machine, Magic, Characteristics, DllCharacteristics, Subsystem;
        public int OsMajor, OsMinor, ImageMajor, ImageMinor, SubsystemMajor, SubsystemMinor;
        public long ImageBase, StackReserve, StackCommit, HeapReserve, HeapCommit;
        public int SectionAlignment, FileAlignment, CorFlags;
        public string EntryPoint = "", MetadataVersion = "", MetadataKind = "";
        public bool HasImport, HasExport, HasDebug, HasTls, HasReloc;
        public int Sections;
        public string[] SectionNames = Array.Empty<string>();

        public static PeFacts From(Model m)
        {
            var h = m.Pe.PEHeaders;
            var o = h.PEHeader;
            var c = h.CoffHeader;
            var cor = h.CorHeader;
            var f = new PeFacts
            {
                Machine = (int)c.Machine,
                Characteristics = (int)c.Characteristics,
                Magic = (int)o.Magic,
                DllCharacteristics = (int)o.DllCharacteristics,
                Subsystem = (int)o.Subsystem,
                OsMajor = o.MajorOperatingSystemVersion,
                OsMinor = o.MinorOperatingSystemVersion,
                ImageMajor = o.MajorImageVersion,
                ImageMinor = o.MinorImageVersion,
                SubsystemMajor = o.MajorSubsystemVersion,
                SubsystemMinor = o.MinorSubsystemVersion,
                ImageBase = unchecked((long)o.ImageBase),
                StackReserve = unchecked((long)o.SizeOfStackReserve),
                StackCommit = unchecked((long)o.SizeOfStackCommit),
                HeapReserve = unchecked((long)o.SizeOfHeapReserve),
                HeapCommit = unchecked((long)o.SizeOfHeapCommit),
                SectionAlignment = o.SectionAlignment,
                FileAlignment = o.FileAlignment,
                CorFlags = (int)cor.Flags,
                MetadataVersion = m.R.MetadataVersion,
                MetadataKind = m.R.MetadataKind.ToString(),
                HasImport = o.ImportTableDirectory.Size != 0,
                HasExport = o.ExportTableDirectory.Size != 0,
                HasDebug = o.DebugTableDirectory.Size != 0,
                HasTls = o.ThreadLocalStorageTableDirectory.Size != 0,
                HasReloc = o.BaseRelocationTableDirectory.Size != 0,
                Sections = h.SectionHeaders.Length,
                SectionNames = h.SectionHeaders.Select(s => s.Name).ToArray(),
            };
            int entry = cor.EntryPointTokenOrRelativeVirtualAddress;
            if ((cor.Flags & System.Reflection.PortableExecutable.CorFlags.NativeEntryPoint) != 0)
                f.EntryPoint = "native:" + entry.ToString("x8");
            else if (entry == 0) f.EntryPoint = "none";
            else
                f.EntryPoint = m.TokenId(entry);
            return f;
        }
    }

    static int CompareModels(Model left, Model right, List<Dictionary<string, object>> differences,
                             out Dictionary<string, object> summary)
    {
        var l = new Canon { M = left };
        var r = new Canon { M = right };
        try { l.Run(); }
        catch (Exception exc) { throw new BadImageFormatException("left model: " + exc.GetType().Name + ": " + exc.Message + " @ " + exc.StackTrace, exc); }
        try { r.Run(); }
        catch (Exception exc) { throw new BadImageFormatException("right model: " + exc.GetType().Name + ": " + exc.Message + " @ " + exc.StackTrace, exc); }

        var tables = new List<Dictionary<string, object>>();
        int tableDifferences = 0;
        foreach (var name in l.Tables.Keys.Union(r.Tables.Keys).OrderBy(x => x, StringComparer.Ordinal))
        {
            l.Tables.TryGetValue(name, out var a);
            r.Tables.TryGetValue(name, out var b);
            bool equal = a.Item1 == b.Item1 && a.Item2 == b.Item2;
            tables.Add(new Dictionary<string, object> {
                ["name"] = name, ["left_count"] = a.Item1, ["right_count"] = b.Item1,
                ["left_digest"] = a.Item2 ?? "", ["right_digest"] = b.Item2 ?? "", ["equal"] = equal });
            if (!equal)
            {
                tableDifferences++;
                if (differences.Count < 40)
                {
                    var detail = new Dictionary<string, object> {
                        ["kind"] = "table", ["table"] = name,
                        ["left_count"] = a.Item1, ["right_count"] = b.Item1 };
                    List<string> leftRows, rightRows;
                    if (l.RowLists.TryGetValue(name, out leftRows) && r.RowLists.TryGetValue(name, out rightRows))
                    {
                        var onlyLeft = leftRows.GroupBy(x => x).ToDictionary(g => g.Key, g => g.Count());
                        var onlyRight = rightRows.GroupBy(x => x).ToDictionary(g => g.Key, g => g.Count());
                        foreach (var pair in onlyLeft.ToList())
                        {
                            int other = 0;
                            onlyRight.TryGetValue(pair.Key, out other);
                            int common = Math.Min(pair.Value, other);
                            if (common > 0) { onlyLeft[pair.Key] -= common; }
                            if (onlyRight.ContainsKey(pair.Key)) onlyRight[pair.Key] -= common;
                        }
                        var rows = new List<string>();
                        foreach (var pair in onlyLeft.Where(p => p.Value > 0).OrderBy(p => p.Key, StringComparer.Ordinal))
                            if (rows.Count < (name == "TypeSpec" ? 300 : 40)) rows.Add("left:" + pair.Value + ":" + (pair.Key.Length > 300 ? pair.Key.Substring(0, 300) : pair.Key));
                        foreach (var pair in onlyRight.Where(p => p.Value > 0).OrderBy(p => p.Key, StringComparer.Ordinal))
                            if (rows.Count < (name == "TypeSpec" ? 600 : 80)) rows.Add("right:" + pair.Value + ":" + (pair.Key.Length > 300 ? pair.Key.Substring(0, 300) : pair.Key));
                        detail["rows"] = rows;
                    }
                    differences.Add(detail);
                }
            }
        }

        int methodDifferent = 0, methodUnpaired = 0;
        var leftMethods = left.MethodBodies;
        var rightMethods = right.MethodBodies;
        foreach (var key in leftMethods.Keys.Union(rightMethods.Keys).OrderBy(x => x, StringComparer.Ordinal))
        {
            leftMethods.TryGetValue(key, out var a);
            rightMethods.TryGetValue(key, out var b);
            if (a != null && b != null && a == b) continue;
            if (a == null || b == null) methodUnpaired++;
            else methodDifferent++;
            if (differences.Count < 40)
            {
                var detail = new Dictionary<string, object> {
                    ["kind"] = "method",
                    ["name"] = left.MethodNames.TryGetValue(key, out var n) ? n : key,
                    ["left_body_sha256"] = a == null ? "" : HashString(a),
                    ["right_body_sha256"] = b == null ? "" : HashString(b) };
                if (a != null && b != null)
                {
                    int i = 0;
                    while (i < a.Length && i < b.Length && a[i] == b[i]) i++;
                    detail["first_difference_at"] = i;
                    detail["left_excerpt"] = a.Substring(Math.Max(0, i - 120), Math.Min(320, a.Length - Math.Max(0, i - 120)));
                    detail["right_excerpt"] = b.Substring(Math.Max(0, i - 120), Math.Min(320, b.Length - Math.Max(0, i - 120)));
                }
                differences.Add(detail);
            }
        }

        int fieldDifferences = 0;
        foreach (var key in left.FieldData.Keys.Union(right.FieldData.Keys).OrderBy(x => x, StringComparer.Ordinal))
        {
            left.FieldData.TryGetValue(key, out var a);
            right.FieldData.TryGetValue(key, out var b);
            if (a == b) continue;
            fieldDifferences++;
            if (differences.Count < 40)
                differences.Add(new Dictionary<string, object> {
                    ["kind"] = "field_initializer", ["field"] = key,
                    ["left"] = a ?? "", ["right"] = b ?? "" });
        }

        var leftPe = PeFacts.From(left);
        var rightPe = PeFacts.From(right);
        var peDifferences = new List<string>();
        foreach (var field in typeof(PeFacts).GetFields())
        {
            if (field.Name == "CorFlags") continue; // signed/delay-signed pair is checked by the caller
            if (field.Name == "Sections" || field.Name == "SectionNames" || field.Name == "HasReloc") continue;
            // The original PDB directory cannot be carried by IL text; the
            // rebuild is expected to omit it. A rebuild that adds one is
            // still a difference.
            if (field.Name == "HasDebug" && leftPe.HasDebug && !rightPe.HasDebug) continue;
            // A compiler-produced original imports the mscoree loader stub,
            // which ILAsm /nocorostub does not emit; managed_il only admits
            // the single _CorDllMain stub.
            if (field.Name == "HasImport" && leftPe.HasImport && !rightPe.HasImport) continue;
            object a = field.GetValue(leftPe), b = field.GetValue(rightPe);
            if (a is string[] sa && b is string[] sb)
            {
                if (!sa.SequenceEqual(sb, StringComparer.Ordinal)) peDifferences.Add(field.Name);
                continue;
            }
            if (!Equals(a, b)) peDifferences.Add(field.Name);
        }
        foreach (var name in peDifferences)
            if (differences.Count < 40)
                differences.Add(new Dictionary<string, object> {
                    ["kind"] = "pe", ["field"] = name,
                    ["left"] = Value(leftPe, name), ["right"] = Value(rightPe, name) });

        // Rows that nothing references are listed, never silently ignored: the
        // receipt shows every declared omission with its table and identity, while
        // the difference count (and the pass/fail verdict) is driven only by rows
        // that are actually reachable.
        Declared(l, differences, "left");
        Declared(r, differences, "right");

        summary = new Dictionary<string, object> {
            ["left_methods"] = leftMethods.Count,
            ["right_methods"] = rightMethods.Count,
            ["left_cil_bytes"] = left.CilBytes,
            ["right_cil_bytes"] = right.CilBytes,
            ["left_eh_clauses"] = left.EhClauses,
            ["right_eh_clauses"] = right.EhClauses,
            ["left_instructions"] = left.InstructionCount,
            ["right_instructions"] = right.InstructionCount,
            ["left_resources"] = left.R.GetTableRowCount(TableIndex.ManifestResource),
            ["right_resources"] = right.R.GetTableRowCount(TableIndex.ManifestResource),
            ["left_field_rvas"] = left.R.GetTableRowCount(TableIndex.FieldRva),
            ["right_field_rvas"] = right.R.GetTableRowCount(TableIndex.FieldRva),
            ["left_types"] = left.R.TypeDefinitions.Count,
            ["right_types"] = right.R.TypeDefinitions.Count,
            ["left_mvid"] = left.R.GetGuid(left.R.GetModuleDefinition().Mvid).ToString("N"),
            ["right_mvid"] = right.R.GetGuid(right.R.GetModuleDefinition().Mvid).ToString("N"),
            ["left_module_name"] = left.R.GetString(left.R.GetModuleDefinition().Name),
            ["right_module_name"] = right.R.GetString(right.R.GetModuleDefinition().Name),
            ["left_assembly_version"] = left.R.GetAssemblyDefinition().Version.ToString(),
            ["right_assembly_version"] = right.R.GetAssemblyDefinition().Version.ToString(),
            ["left_public_key_sha256"] = PublicKeyHash(left),
            ["right_public_key_sha256"] = PublicKeyHash(right),
            ["table_differences"] = tableDifferences,
            ["method_differences"] = methodDifferent,
            ["method_unpaired"] = methodUnpaired,
            ["field_initializer_differences"] = fieldDifferences,
            ["pe_differences"] = peDifferences.Count,
            ["type_spec_rows"] = new Dictionary<string, object> {
                ["left"] = l.TypeSpecRows, ["right"] = r.TypeSpecRows },
            ["unreferenced_standalone_sigs"] = new Dictionary<string, object> {
                ["left"] = l.UnreferencedSigs, ["right"] = r.UnreferencedSigs },
            ["cor_flags"] = new Dictionary<string, object> { ["left"] = leftPe.CorFlags, ["right"] = rightPe.CorFlags },
            ["metadata_version"] = leftPe.MetadataVersion,
            ["entry_point"] = leftPe.EntryPoint,
            ["declared_unreferenced_rows"] = new Dictionary<string, object> {
                ["left"] = l.DeclaredCounts, ["right"] = r.DeclaredCounts },
            ["dropped_empty_params"] = new Dictionary<string, object> {
                ["left"] = l.DroppedEmptyParams, ["right"] = r.DroppedEmptyParams },
            ["section_names"] = new List<string> { string.Join(",", leftPe.SectionNames), string.Join(",", rightPe.SectionNames) },
        };
        return tableDifferences + methodDifferent + methodUnpaired + fieldDifferences + peDifferences.Count;
    }

    static void Declared(Canon canon, List<Dictionary<string, object>> differences, string side)
    {
        foreach (var row in canon.Declared)
        {
            // A declared row is table + Sep + id, and the id can be a long signature,
            // so the receipt keeps at most 400 characters of it. The bound must be the
            // *remaining* length: a row longer than 400 characters can still have fewer
            // than 400 left after the table prefix, and slicing 400 unconditionally threw
            // ArgumentOutOfRangeException straight out of Compare (status=error).
            int index = row.IndexOf(Sep, StringComparison.Ordinal);
            if (index < 0) index = row.Length;
            int start = Math.Min(index + 1, row.Length);
            differences.Add(new Dictionary<string, object> {
                ["kind"] = "declared_missing", ["declared"] = true, ["side"] = side,
                ["table"] = row.Substring(0, index),
                ["row"] = row.Substring(start, Math.Min(400, row.Length - start)) });
        }
    }

    static object Value(PeFacts f, string name)
    {
        var p = typeof(PeFacts).GetField(name);
        object v = p.GetValue(f);
        if (v is long l) return l.ToString(CultureInfo.InvariantCulture);
        if (v is string[] s) return string.Join(",", s);
        return v;
    }

    static string PublicKeyHash(Model m)
    {
        try
        {
            var a = m.R.GetAssemblyDefinition();
            if ((a.Flags & AssemblyFlags.PublicKey) == 0 || a.PublicKey.IsNil) return "";
            return Hash(m.R.GetBlobBytes(a.PublicKey));
        }
        catch (BadImageFormatException) { return ""; }
    }

    static Model ReadModel(byte[] data, string side)
    {
        try { return new Model(data); }
        catch (Exception exc) { throw new BadImageFormatException(side + " image: " + exc.Message + " | " + exc.StackTrace, exc); }
    }

    public static string Compare(string leftPath, string rightPath)
    {
        var answer = new Dictionary<string, object>();
        try
        {
            var leftBytes = File.ReadAllBytes(leftPath);
            var rightBytes = File.ReadAllBytes(rightPath);
            using var left = ReadModel(leftBytes, "left");
            using var right = ReadModel(rightBytes, "right");
            var differences = new List<Dictionary<string, object>>();
            var summary = new Dictionary<string, object>();
            int total = CompareModels(left, right, differences, out summary);
            answer["status"] = total == 0 ? "equal" : "different";
            answer["difference_count"] = total;
            answer["left_sha256"] = left.Sha256;
            answer["right_sha256"] = right.Sha256;
            answer["summary"] = summary;
            answer["differences"] = differences;
        }
        catch (BadImageFormatException exc)
        {
            answer["status"] = "unsupported";
            answer["reason"] = exc.Message;
        }
        catch (Exception exc)
        {
            answer["status"] = "error";
            answer["reason"] = exc.GetType().Name + ": " + exc.Message;
        }
        return JsonSerializer.Serialize(answer);
    }
}
