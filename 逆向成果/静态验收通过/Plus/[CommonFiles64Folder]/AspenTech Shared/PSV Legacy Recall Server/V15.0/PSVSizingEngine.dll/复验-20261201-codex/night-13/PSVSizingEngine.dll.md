# PSVSizingEngine.dll

整件通过静态验收。实装版本 41.0.0.55，原件 SHA-256 33b6e2f95ac5df4b46e4a5a50c2933c9fb74c4995a890ae47be75c2f3f6fcf94，301504 字节。产品 Plus。实装路径 C:\Program Files\Common Files\AspenTech Shared\PSV Legacy Recall Server\V15.0\PSVSizingEngine.dll。原归档路径 逆向成果/待静态验收/Plus/[CommonFiles64Folder]/AspenTech Shared/PSV Legacy Recall Server/V15.0/PSVSizingEngine.dll。核对基线 a0d2e68d548a2afa92bf20c15466938b4b3ee42e。

从可编辑 IL 与资源重新组装。431 个 CIL 方法体、104 个无体声明、13 个异常子句及必要资源对齐。另核对了 1 个 CLR 资源和 1 个 Win32 资源。带初值的静态字段在两份 PE 中按相同字段令牌与载荷指纹核对一致。ILSpy 文本对照 531/535 项一致。文本差异单列在证据中。Cecil 逐方法对照核定解析后的目标、分支、操作码、局部、参数和异常。

源码由实装原件经 ILDasm 导出。按同一原件证据保留 1 条 DebuggableAttribute 声明与 13 个空 InitLocals 方法头。构建配置显式记录 COFF、DLL 特性和子系统版本。源码、资源、字段数据、解析后的声明和调用目标以及 PE 入口绑定均与原件对照核验。从交付 ZIP 解包后，在新目录按同一标准复验。

解包后运行 python -B build.py --out fresh。工具指纹和原始归档定位见 evidence/receipt.json。方法索引逐项记录签名、两侧位置与解析投影指纹。候选保留公开程序集身份，签名与宿主行为留在 Windows 重建对照阶段。
