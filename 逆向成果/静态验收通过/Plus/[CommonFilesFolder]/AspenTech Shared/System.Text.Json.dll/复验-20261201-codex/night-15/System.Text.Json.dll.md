# System.Text.Json.dll 的 IL 组装修复与静态复核

整件通过静态验收。实装文件版本为 8.0.1024.46610，产品版本为 8.0.10+81cabf2857a01351e5ab578947c7403a5b128ad1。产品归属为 Plus。原归档路径为 逆向成果/待静态验收/Plus/[CommonFilesFolder]/AspenTech Shared/System.Text.Json.dll。原件签名与 Windows 宿主行为留待后续对照。

已安装原件位于 C:/Program Files/AspenTech/Aspen Plus V15.0/GUI/Xeq/System.Text.Json.dll，SHA-256 为 86c3f263ae9b4469ab1266c80471087082447eb4a38e6b97bf5e84de15c07a1d。本机及基线 ab8188866be7 两份搁置清单在开工时均有 84 个唯一指纹、SHA-256 为 d5c0e8e9d61f0f8153f54df440ac8d890768208a2c9ece8cd42785d9b966c906，均未命中。输入复用了 cases-followup 中已有的源码和资源。独立构建和读回使用文件解析，没有运行目标程序集。所有改动仅在本目录。

## 首次错误与修复

Framework ILAsm 在现有 IL 第 53,838 行报 syntax error at token 'constraint'，见 framework.log。第 100,991 行还有同类指令。两处分别把 NullableAttribute(byte) 放在 JsonSerializerOptions.AddContext 的 TContext 类型约束和 ReferenceHandler 的 T 类型约束上，均带原始 blob 01 00 01 00 00。Core ILAsm 9.0.23 支持 .param constraint；Win32 资源先由 CVTRES 编译为 x86 COFF 对象，随后与 IL 一起组装。

第一次成功组装产生 70 个仅相差 InitLocals 位的方法，以及 9 个额外的 Param 行。前者在可编辑 IL 的目标方法加入空 .locals init ()。后者逐一比对原件方法签名和实际参数表，将缺行状态写入 parameters.json。构建中的 emit.py 检查堆宽度、表边界与编码索引宽度，按方法身份验证并移除 ILAsm 合成的参数行，更新包含 Param 索引的 MethodDef、Constant 和 CustomAttribute。已在原件及完成件上逐方法验证真实存在的 4,526 条 Param，比较顺序、名称、堆索引是否为空及标志。

## 程序集验证

共享 Evidence.dll 在读取原件时以 CreateIListInfo 为重复方法键抛异常。两个重载的参数签名和方法名相同，泛型元数不同。独立的 GenericMethodReader.cs 将泛型元数纳入方法键，并读出泛型参数及其约束上的自定义属性。该程序仅用于逐件回读。共享验收器、工作流和既有 case 均未改变。

从最终 ZIP 解包并生成候选，6,305 项声明、3,739 项方法记录（3,650 个方法体、161 项异常处理记录）、4,526 条参数记录均匹配。全部 18 个 FieldRVA 按所属字段、解析后的字段类型、数据长度和散列比对一致。两个嵌入托管资源和 Win32 版本资源均按身份及内容匹配。规范化 PE 加载信息相同，强名槽均为 128 字节；原件有源厂商签名和 10,520 字节证书目录，候选强名槽为空，无厂商证书，CLI flags 分别为 9 和 1。Windows 运行时验证留待后续阶段。

## 引用表的物理差异

- 原件额外保留 SecurityAction TypeRef 01000014 和 SecurityPermissionAttribute 构造器 MemberRef 0A000012。唯一内部引用为该构造器签名的 SecurityAction 参数。9,141 行签名、3,650 个方法体和 120 个异常区段已扫描。原件没有来自其他元数据表、IL 或 catch 的输入边。
- 双方程序集各有一条动作 8 的声明式权限。权限构造类型、程序集身份及命名参数字节相同。其序列化类型名的外层 PublicKeyToken 关键字在 Core ILAsm 产物中为 Publickeytoken，程序集显示名解析等价。原始 blob 哈希分别为 d44384426afe4ee03da428e34b915a18cca1f6e06d05c883b002d0dfa09fd1d6、b7171f5a847899cb24375f72d0bc5a843067bd1139ace870b7fb667416b33d4a。
- TypeSpec 原件 521 行，候选 538 行。逐行解码并递归解析 TypeDefOrRef，把完整程序集范围纳入身份，其余签名字节逐项保留。候选的 17 个额外项均为原件已有的 11 种类型签名的重复项。两侧对这些签名的使用各为 27 个 GenericParamConstraint、14 个方法体引用、13 个 MemberRef 和 1 个 InterfaceImpl；其声明、方法与绑定已分别验证。其余表行数一致。现有共享绑定投影仍显示 type_refs 和 member_refs 原始行数不同。

## 交付与复现

| 文件或工具 | SHA-256 |
| --- | --- |
| system-text-json-source.zip，9 个可编辑文件 | 60d1a6f3c3c52e123c743a9b0e1dd11d90bf6a490b2cea7512093ea1427bd10e |
| ZIP 解包后的本次候选 System.Text.Json.dll | c6659210a1940828f1a78a5549a90f023f1ea933d7aacc8922830ca793f40dd3 |
| package-audit/summary.json | 60fc1576fba6fe23a0dc4f3558b095a92e5c2eb15a66c7f9c03f37ba33256f7f |
| package-audit/typespec.json | 01c6463b99791f8b0bedefd1eed5562884800734e908f107dbf131002bd8bcb1 |
| Core ILAsm | 14f6679730953a2ad6a91f4e986b0ef270d5144ef63aa2e8f5e4f823c3dd5fbc |
| CVTRES | 1fe531eac592b480aa4bd16052b909c3431434f17e7ae163d248355558ce43a6 |
| GenericMethodReader.cs | f7b9c8d8ba495260061f8817e57e81414738de836befac540885f04d1338f22d |
| GenericMethodReader.dll | 4ea75332502a1160be4c8c9f1e4ef8c4a67cead3012d966e88ef744f3a7e5699 |

从项目普通目录运行。ILAsm 写入构建标识和时间戳，所以新一次构建应按静态记录比较。summary.json、typespec.json 和两侧 reference-closure.json 保留事实和差异，供总控裁定。

~~~powershell
$r = '.local/codex-router/round-20261201-overnight'
$d = "$r/agent-text-json"
$ilasm = '.local/batch-roundtrip-20261125/tooling/il/ilasm/ilasm.exe'
$dest = Join-Path $d ('recheck-' + [Guid]::NewGuid())
Expand-Archive -LiteralPath "$d/system-text-json-source.zip" -DestinationPath "$dest/src"
python -B "$dest/src/build.py" --ilasm $ilasm --out "$dest/build"
python -B "$d/audit_json.py" "$dest/build/System.Text.Json.dll" "$dest/audit"
python -B "$d/typespecs.py" "$dest/audit" "$dest/build/System.Text.Json.dll"
~~~

