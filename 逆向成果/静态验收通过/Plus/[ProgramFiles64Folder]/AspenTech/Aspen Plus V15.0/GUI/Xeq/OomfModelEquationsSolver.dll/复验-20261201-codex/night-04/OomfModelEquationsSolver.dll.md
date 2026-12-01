# OomfModelEquationsSolver.dll

整件通过静态验收。实装版本 7.0.2.0，原件 SHA-256 8a536f32733a156cf3f19e458b0de5777221a225229f3adf2a90731787c932d5，85072 字节。产品 Plus。实装路径 C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\OomfModelEquationsSolver.dll。原归档路径 逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/OomfModelEquationsSolver.dll。核对基线 5deca292538fb1aaf3b00d50be8308f21efd0e97。

从可编辑 IL 与资源重新组装。360 个 CIL 方法体、329 个无体声明、49 个异常子句及必要资源对齐。另核对了 1 个 CLR 资源和 1 个 Win32 资源。SecurityAction 仅被同时缺失的孤立构造器签名引用。独立逐条解析 1,508 条签名、360 个方法体和 37 个异常区段。单条 GetObjectData 权限的 Action 与命名参数一致，PublicKeyToken 关键字大小写不同，解析后的程序集身份相同。ILSpy 文本对照 688/689 项一致。文本差异单列在证据中。Cecil 逐方法对照核定解析后的目标、分支、操作码、局部、参数和异常。

源码由实装原件经 ILDasm 导出。按同一原件证据保留 1 条 DebuggableAttribute 声明与 4 个空 InitLocals 方法头。构建配置显式记录 COFF、DLL 特性和子系统版本。源码、资源、字段数据、解析后的声明和调用目标以及 PE 入口绑定均与原件对照核验。从交付 ZIP 解包后，在新目录按同一标准复验。

解包后运行 python -B build.py --out fresh。工具指纹和原始归档定位见 evidence/receipt.json。方法索引逐项记录签名、两侧位置与解析投影指纹。候选保留公开程序集身份，签名与宿主行为留在 Windows 重建对照阶段。
