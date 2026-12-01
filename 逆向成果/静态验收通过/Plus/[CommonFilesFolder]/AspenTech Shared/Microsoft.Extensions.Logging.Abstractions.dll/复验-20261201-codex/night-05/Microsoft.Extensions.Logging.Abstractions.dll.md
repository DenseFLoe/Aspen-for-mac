# Microsoft.Extensions.Logging.Abstractions.dll

整件通过静态验收。实装版本 8.0.23.53103，原件 SHA-256 5907c585797617c998df0953d2a05d334a9d80f04a5c0bc20377725327e3355d，67856 字节。产品 Plus。实装路径 C:\Program Files (x86)\Common Files\AspenTech Shared\Microsoft.Extensions.Logging.Abstractions.dll。原归档路径 逆向成果/待静态验收/Plus/[CommonFilesFolder]/AspenTech Shared/Microsoft.Extensions.Logging.Abstractions.dll。核对基线 5deca292538fb1aaf3b00d50be8308f21efd0e97。

从可编辑 IL 与资源重新组装。417 个 CIL 方法体、10 个无体声明、2 个异常子句及必要资源对齐。另核对了 2 个 CLR 资源和 1 个 Win32 资源。恢复六个参数应无 Param 行的记录，核对全部 579 个 Param 行及 95 个 TypeSpec。原始 DeclSecurity 声明的权限集逐字节一致。ILSpy 文本对照 313/427 项一致。文本差异单列在证据中。Cecil 逐方法对照核定解析后的目标、分支、操作码、局部、参数和异常。

源码由实装原件经 ILDasm 导出。按同一原件证据保留 1 条 DebuggableAttribute 声明与 14 个空 InitLocals 方法头。构建配置显式记录 COFF、DLL 特性和子系统版本。源码、资源、字段数据、解析后的声明和调用目标以及 PE 入口绑定均与原件对照核验。从交付 ZIP 解包后，在新目录按同一标准复验。

解包后运行 python -B build.py --out fresh。工具指纹和原始归档定位见 evidence/receipt.json。方法索引逐项记录签名、两侧位置与解析投影指纹。候选保留公开程序集身份，签名与宿主行为留在 Windows 重建对照阶段。
