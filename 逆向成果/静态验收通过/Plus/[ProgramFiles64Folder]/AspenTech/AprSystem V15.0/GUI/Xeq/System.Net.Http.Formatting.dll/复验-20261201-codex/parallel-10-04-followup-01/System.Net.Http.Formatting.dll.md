# System.Net.Http.Formatting.dll

Aspen Plus V15.0 GUI 组件，实装路径 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\System.Net.Http.Formatting.dll`，文件版本 5.2.61129.10，大小 179680 字节。原件 SHA-256 为 `00664130b963ace5f1243ae4786926ea81bc181086fc7149d6123567c304d35b`。本轮复验对应 Issue #52，基线提交 `b7cf0dfae09e22829a9aa5c726e78b5ca7a68103` 的历史目录为 `逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/System.Net.Http.Formatting.dll`。

可编辑 IL 与三份资源来自同一原件的既有提取。构建仅使用包内 IL、资源、声明及本机工具。还原了程序集的 DebuggableAttribute 声明、49 个带 InitLocals 的空局部方法头、146 个用户类型的声明次序和 8 组同一 owner 下的属性声明次序。每项属性均以其所属对象、实际构造器和原始载荷核对。

整件通过静态对照。147 个类型，1,050 个方法，其中 1,039 个有 CIL 方法体，11 个为无体声明。ILSpy 规范化方法文本 1,050/1,050 项相同。另按完整声明类型、签名、泛型元数、参数和返回类型对应方法，解析全部令牌操作数、分支、栈头、局部签名、105 个异常处理子句及目标。1,448 条实际 Param 行按所属方法和序号逐项核对，85 条泛型参数、7 条约束、159 条 TypeSpec 与 124 条 MethodSpec 的语义投影一致。

全部 471 条自定义属性的 owner、构造器、属性载荷及同一 owner 内次序一致，物理行和按 owner 枚举一致。所有非空且标为排序的表均核实单调。两个嵌入资源的名称、可见性、长度与内容指纹一致。Win32 资源按类型、名称、语言、代码页和载荷核对。

在 Windows 的包目录运行 `python -B build.py --out fresh`。需要 .NET Framework 64 位 ILAsm、PowerShell 7 及 Python。两侧证据与工具指纹见 `evidence/`。候选用于静态对照，程序集签名、PE 布局及 Authenticode 状态见 `evidence/pe.json`。Windows 宿主行为留待后续重建阶段。
