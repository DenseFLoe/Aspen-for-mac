# CompositionSolver.dll

通过静态验收。产品 Plus，文件版本 `41.0.0.99`，程序集版本 `41.0.0.0`。安装原件 `C:\Program Files\AspenTech\Aspen Hydraulics V15.0\CompositionSolver.dll`，146888 字节，完整 SHA-256 `c878f3a416aba616b20a59c1816a71f11e4007c1c9af2f4ad8c561004135c6e5`。主干 `d2a7638e613fcb2c661326818fbbf07c05f6f358`，原目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Hydraulics V15.0/CompositionSolver.dll`。

两侧核对 513 个 CIL 方法体、19 个无体声明、18 个异常子句、0 项 CLR 资源、0 个静态字段初值和 1 项 Win32 资源。

原件额外保留 1 条 TypeRef 和 1 条 MemberRef。在原始表中，差异类型只被将省去的构造器签名引用。两侧 IL、异常捕获和其他元数据列均没有引用这些差异令牌。已从实装 .NET Framework 的 `mscorlib.dll` 读回真实的类型和构造器签名。

两侧的 DeclSecurity 共 1 条，所有者、动作和解码后的权限参数一致。原始载荷差异限程序集名称键 `PublicKeyToken` 的大小写。原始表、签名、配置和权限的逐项记录在 `evidence/reference-readback.json`、`evidence/config-readback.json` 与 `evidence/framework-definition-readback.json`。直接枚举原始元数据表可观察到行差异。

交付含可编辑 IL、原始资源文件和构建入口。使用 Framework ILAsm 4.8.4161.0，解包后运行 `python -B build.py --out fresh`。签名验证与宿主装载留到 Windows 重建对照阶段。
