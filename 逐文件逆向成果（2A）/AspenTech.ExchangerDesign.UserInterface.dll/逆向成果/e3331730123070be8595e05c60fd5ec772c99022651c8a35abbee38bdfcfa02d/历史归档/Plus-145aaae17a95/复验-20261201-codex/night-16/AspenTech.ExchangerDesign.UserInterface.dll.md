# AspenTech.ExchangerDesign.UserInterface.dll

整件通过静态验收。实装版本 41.0.0.0，原件 SHA-256 e3331730123070be8595e05c60fd5ec772c99022651c8a35abbee38bdfcfa02d，160808 字节。产品 Plus。实装路径 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\Modules\AspenTech.ExchangerDesign.UserInterface.dll。原归档路径 逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/Modules/AspenTech.ExchangerDesign.UserInterface.dll。核对基线 3ec6861f276ae7a3def082233cf20654d106799b。

从可编辑 IL 与资源重新组装。248 个 CIL 方法体、0 个无体声明、25 个异常子句及必要资源对齐。另核对了 2 个 CLR 资源和 1 个 Win32 资源。ILSpy 文本对照 245/248 项一致。文本差异单列在证据中。Cecil 逐方法对照核定解析后的目标、分支、操作码、局部、参数和异常。

源码由实装原件经 ILDasm 导出。按同一原件证据保留 1 条 DebuggableAttribute 声明与 24 个空 InitLocals 方法头。构建配置显式记录 COFF、DLL 特性和子系统版本。源码、资源、字段数据、解析后的声明和调用目标以及 PE 入口绑定均与原件对照核验。从交付 ZIP 解包后，在新目录按同一标准复验。

解包后运行 python -B build.py --out fresh。工具指纹和原始归档定位见 evidence/receipt.json。方法索引逐项记录签名、两侧位置与解析投影指纹。候选保留公开程序集身份，签名与宿主行为留在 Windows 重建对照阶段。

安装记录将此完整指纹绑定至 Plus 和 Properties 的 AprSystem GUI/Xeq/Modules 共享组件。Aspen Plus 的配置登记了此路径的模块。 [实装归属证据](source-scope.json)
