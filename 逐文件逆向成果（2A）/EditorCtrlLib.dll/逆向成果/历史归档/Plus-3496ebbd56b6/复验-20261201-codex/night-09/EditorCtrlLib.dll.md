# EditorCtrlLib.dll

整件通过静态验收。实装版本 1.0.0.0，原件 SHA-256 deda4eb0a723efe5cded35060d0b4ab4b02e6777e13eab4ca29dcba61fd76312，23080 字节。产品 Plus。实装路径 C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\EditorCtrlLib.dll。原归档路径 逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/EditorCtrlLib.dll。核对基线 3024a0a76649fa039ad06a60e80d60eb2d03415e。

从可编辑 IL 与资源重新组装。8 个 CIL 方法体、148 个无体声明、4 个异常子句及必要资源对齐。另核对了 0 个 CLR 资源和 1 个 Win32 资源。补齐原件 VERSIONINFO 资源和四处空局部签名引用。另核对 94 个 Param、38 个 FieldMarshal、72 个 MethodImpl 以及事件、属性和访问器。ILSpy 文本对照 156/156 项一致。

源码由实装原件经 ILDasm 导出。按同一原件证据保留 0 条 DebuggableAttribute 声明与 0 个空 InitLocals 方法头。构建配置显式记录 COFF、DLL 特性和子系统版本。源码、资源、字段数据、解析后的声明和调用目标以及 PE 入口绑定均与原件对照核验。从交付 ZIP 解包后，在新目录按同一标准复验。

解包后运行 python -B build.py --out fresh。工具指纹和原始归档定位见 evidence/receipt.json。方法索引逐项记录签名、两侧位置与解析投影指纹。候选保留公开程序集身份，签名与宿主行为留在 Windows 重建对照阶段。
