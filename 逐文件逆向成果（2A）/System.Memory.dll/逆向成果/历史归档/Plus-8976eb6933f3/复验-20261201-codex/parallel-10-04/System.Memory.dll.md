# System.Memory.dll 静态复验

产品归属为 Plus / Properties，主干对象路径为 `[CommonFilesFolder]/AspenTech Shared/System.Memory.dll`。实际核对 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\System.Memory.dll`。文件版本 `4.6.31308.01`，产品版本 `4.6.31308.01 @BuiltBy: cloudtest-841353dfc000000 @Branch: release/2.1-MSRC @SrcCode: https://github.com/dotnet/corefx/tree/32b491939fbd125f304031c35038b1e14b4e3958`。

原件 SHA-256 `bf3fb84664f4097f1a8a9bc71a51dcf8cf1a905d4080a4d290da1730866e856f`。可编辑源包 SHA-256 `263a08af9e05dfd747248e467939c5d17ff7eb222a5c307ffa765e3f39d8230a`。

静态复验通过。两侧完整核对 703 个方法定义、690 个 CIL 方法体、13 个无体声明、4 个异常子句、1 个托管资源、1 个 Win32 资源及 13 个初始化字段（1,465 字节）。

候选多出 47 条重复 TypeSpec 记录，涉及 4 种原有签名。全表解析的签名集合相同，其他表中签名和对象引用均按完整身份相等，全部方法和异常区的引用目标相等。
显式保留了三个原件的独立字段签名记录（int32、uint32、int64）。

从 ZIP 解包到新目录，使用 Core ILAsm 9.0.23 重建。构建只读源输入及工具。双侧回读检查指令、签名、属性、资源与加载字段。发行强名及 Authenticode 签名留待 Windows 重建阶段处理，宿主加载及运行行为在该阶段验证。

[可编辑源包](System.Memory.dll.20261201-static.zip) · [本轮核验](本轮核验.md)
