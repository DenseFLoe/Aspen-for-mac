# Serilog.dll 静态复验

产品归属为 Plus / Properties，主干对象路径为 `[CommonFilesFolder]/AspenTech Shared/Serilog.dll`。实际核对 `C:\Program Files (x86)\Common Files\AspenTech Shared\Serilog.dll`。文件版本 `4.0.0.0`，产品版本 `4.0.0-main-573a6287+573a62874260d7a1708f620076b5469f69bc79b3`。

原件 SHA-256 `ee8e5b4856627afee4ab1a3a556f8b03ba7503b37f794b40569df854844a625d`。可编辑源包 SHA-256 `9d98f7fd34fe63c09caf99c540ad412211dab824f954ff4e400acc5bfd1f7393`。

静态复验通过。两侧完整核对 1145 个方法定义、1047 个 CIL 方法体、98 个无体声明、48 个异常子句、1 个托管资源、1 个 Win32 资源及 0 个初始化字段（0 字节）。

按实际 Param 表保留四个编译器属性构造器的参数行缺省；本次还原 121 组同一所有者的属性声明顺序。

从 ZIP 解包到新目录，使用 Core ILAsm 9.0.23 重建。构建只读源输入及工具。双侧回读检查指令、签名、属性、资源与加载字段。发行强名及 Authenticode 签名留待 Windows 重建阶段处理，宿主加载及运行行为在该阶段验证。

[可编辑源包](Serilog.dll.20261201-static.zip) · [本轮核验](本轮核验.md)
