# System.Numerics.Vectors.dll 静态复验

产品归属为 Plus / Properties，主干对象路径为 `[CommonFilesFolder]/AspenTech Shared/System.Numerics.Vectors.dll`。实际核对 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\System.Numerics.Vectors.dll`。文件版本 `4.6.26515.06`，产品版本 `4.6.26515.06 @BuiltBy: dlab-DDVSOWINAGE059 @Branch: release/2.1 @SrcCode: https://github.com/dotnet/corefx/tree/30ab651fcb4354552bd4891619a0bdd81e0ebdbf`。

原件 SHA-256 `1d3ef8698281e7cf7371d1554afef5872b39f96c26da772210a33da041ba1183`。可编辑源包 SHA-256 `22b59c9778f564b3e429787a0980c8e470fec483be4dbad419d50f800e15c3f7`。

静态复验通过。两侧完整核对 188 个方法定义、188 个 CIL 方法体、0 个无体声明、1 个异常子句、1 个托管资源、2 个 Win32 资源及 0 个初始化字段（0 字节）。

Win32 资源目录保留原件的两个语言 0 的 RT_VERSION/1 项，载荷为 1,316 和 1,360 字节。CVTRES 临时以不同语言编号生成 COFF，构建器核对目录键、重定位和载荷后恢复第二项语言 0。
修复 8 个空局部变量声明的 InitLocals，恢复 5 个原始 TypeSpec 记录，并核对 7 个类型转发条目。

从 ZIP 解包到新目录，使用 Core ILAsm 9.0.23 重建。构建只读源输入及工具。双侧回读检查指令、签名、属性、资源与加载字段。发行强名及 Authenticode 签名留待 Windows 重建阶段处理，宿主加载及运行行为在该阶段验证。

[可编辑源包](System.Numerics.Vectors.dll.20261201-static.zip) · [本轮核验](本轮核验.md)
