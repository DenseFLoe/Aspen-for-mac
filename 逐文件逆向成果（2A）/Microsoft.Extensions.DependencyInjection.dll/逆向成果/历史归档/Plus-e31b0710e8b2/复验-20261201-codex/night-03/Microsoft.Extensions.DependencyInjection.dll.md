# Microsoft.Extensions.DependencyInjection.dll

整件通过静态验收。实装版本 8.0.23.53103，原件 SHA-256 18b39777ee45220217459641991ab700bc9253acaf0940cf6e017e9392b43698，96928 字节。产品 Plus。实装路径 C:\Program Files (x86)\Common Files\AspenTech Shared\Microsoft.Extensions.DependencyInjection.dll。原归档路径 逆向成果/待静态验收/Plus/[CommonFilesFolder]/AspenTech Shared/Microsoft.Extensions.DependencyInjection.dll。核对基线 5deca292538fb1aaf3b00d50be8308f21efd0e97。

从可编辑 IL 与资源重新组装。467 个 CIL 方法体、9 个无体声明、25 个异常子句及必要资源对齐。另核对了 2 个 CLR 资源和 1 个 Win32 资源。以可编辑参数声明恢复五个构造器和 AddCallSite 尾部两个参数的原始 Param 表结构。具名的 callSite 和 index 保留。全部 532 条参数记录和 ServiceCollection 类型转发身份另作独立对照。ILSpy 文本对照 377/476 项一致。文本差异单列在证据中。Cecil 逐方法对照核定解析后的目标、分支、操作码、局部、参数和异常。

源码由实装原件经 ILDasm 导出。按同一原件证据保留 1 条 DebuggableAttribute 声明与 10 个空 InitLocals 方法头。构建配置显式记录 COFF、DLL 特性和子系统版本。源码、资源、字段数据、解析后的声明和调用目标以及 PE 入口绑定均与原件对照核验。从交付 ZIP 解包后，在新目录按同一标准复验。

解包后运行 python -B build.py --out fresh。工具指纹和原始归档定位见 evidence/receipt.json。方法索引逐项记录签名、两侧位置与解析投影指纹。候选保留公开程序集身份，签名与宿主行为留在 Windows 重建对照阶段。
