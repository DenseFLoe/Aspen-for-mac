# AspenTech.HtmlHelp.HelpCefViewer.dll

整件通过静态验收。实装版本 2023.15.0.2，原件 SHA-256 78a67fbf7302dc111d2cd2e318353baa3e9da8b46bdfe066ab957dc21e7334f4，68760 字节。产品 Plus。实装路径 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\AspenTech.HtmlHelp.HelpCefViewer.dll。原归档路径 逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/AspenTech.HtmlHelp.HelpCefViewer.dll。核对基线 84ddf55908c2430c45aff2fa5bc2e069e1426f0d。

从可编辑 IL 与资源重新组装。239 个 CIL 方法体、28 个无体声明、14 个异常子句及必要资源对齐。原件与回编均为 AMD64 PE32+，零原生入口、导入表、IAT 和重定位目录。另核对了 5 个 CLR 资源和 1 个 Win32 资源。ILSpy 文本对照 266/267 项一致。文本差异单列在证据中。Cecil 逐方法对照核定解析后的目标、分支、操作码、局部、参数和异常。

源码由实装原件经 ILDasm 导出。按同一原件证据保留 1 条 DebuggableAttribute 声明与 7 个空 InitLocals 方法头。构建配置显式记录 COFF、DLL 特性和子系统版本。源码、资源、字段数据、解析后的声明和调用目标以及 PE 入口绑定均与原件对照核验。从交付 ZIP 解包后，在新目录按同一标准复验。

解包后运行 python -B build.py --cecil <匹配构建配置的 Mono.Cecil.dll> --out fresh。工具指纹和原始归档定位见 evidence/receipt.json。方法索引逐项记录签名、两侧位置与解析投影指纹。候选保留公开程序集身份，签名与宿主行为留在 Windows 重建对照阶段。
