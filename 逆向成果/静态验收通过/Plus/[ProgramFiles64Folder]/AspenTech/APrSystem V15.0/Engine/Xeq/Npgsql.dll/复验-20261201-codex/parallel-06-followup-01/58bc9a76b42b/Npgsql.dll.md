# Npgsql.dll

整件静态复验通过。产品归属 Plus / Properties，实装文件版本 8.0.3.0。原件 C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\Npgsql.dll，1395240 字节，SHA-256 58bc9a76b42bc6a75f2b16b64037d77a03e1a48d97048e8b6439151f3aff5504。主干基线 6dc82999bf928e9420dec23a338f7f28984833b1，原件目录 逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/Npgsql.dll。

## 逐件读回

- 7,284 个 CIL 方法体、162 个无体声明及 623 个异常子句均按签名、调用操作数、分支、异常和方法头核对。
- 8,067 个 Param、7 个 ClassLayout、17 个 FieldLayout 与原件对应。后处理校正 18 个补出的空元数据参数和 3 个合成的零值 ClassLayout，保留原有参数序号、默认值、封送标志与属性载荷，恢复 15 处原始参数属性顺序。受行号变化影响的 Constant 和 CustomAttribute 均重新读回。
- 六处泛型约束改用相同位置的 !1。1,006 个 TypeSpec 逐项对齐。受影响签名的 11 条直接入边、6 处间接 IL 调用、4 个序列化属性和 12 项完整程序集引用身份均一致。剩余 3 项 TypeRef 与 1 项 MemberRef 的差异已追到原始令牌及全部使用位置，形成无保留方消费者的引用组。DeclSecurity 保留原始的 161 字节。
- 12 个 FieldRVA 共 131 字节，托管资源与 Win32 版本资源逐项对照。PE32 装载字段和 CLR 标志已核对。

## 构建与后续验证

解包后用 python -B build.py --out fresh --ilasm <Core ILAsm 路径> --cvtres <cvtres 路径>。工具指纹在 evidence/receipt.json。软件的 Windows 宿主绑定和签名验证放到实机对照。两侧静态 AssemblyRef 均要求 System.Buffers 4.0.2.0，已查产品目录和 GAC 中的程序集身份为 4.0.3.0。实际宿主重定向待 Windows 对照验证。
