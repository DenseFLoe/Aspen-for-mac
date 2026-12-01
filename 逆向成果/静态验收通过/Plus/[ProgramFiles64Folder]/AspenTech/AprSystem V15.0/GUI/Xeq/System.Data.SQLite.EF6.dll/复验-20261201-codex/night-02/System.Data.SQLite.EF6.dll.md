# System.Data.SQLite.EF6.dll

整件通过静态验收。实装版本 1.0.118.0，原件 SHA-256 996ac5f7d5f791c8fe5473e1e0525fba594f6a1d779f2b3a1254805302770725，206512 字节。产品 Plus。实装路径 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\System.Data.SQLite.EF6.dll。原归档路径 逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/System.Data.SQLite.EF6.dll。核对基线 c3b2c08a5a872e59e876a552875e4c7934eea816。

从可编辑 IL 与资源重新组装。456 个 CIL 方法体、14 个无体声明、53 个异常子句及必要资源对齐。另核对了 5 个 CLR 资源和 1 个 Win32 资源。带初值的静态字段在两份 PE 中按相同字段令牌与载荷指纹核对一致。ILSpy 文本对照 470/470 项一致。

源码由实装原件经 ILDasm 导出。按同一原件证据保留 1 条 DebuggableAttribute 声明与 20 个空 InitLocals 方法头。构建配置显式记录 COFF、DLL 特性和子系统版本。源码、资源、字段数据、解析后的声明和调用目标以及 PE 入口绑定均与原件对照核验。从交付 ZIP 解包后，在新目录按同一标准复验。

解包后运行 python -B build.py --out fresh。工具指纹和原始归档定位见 evidence/receipt.json。方法索引逐项记录签名、两侧位置与解析投影指纹。候选保留公开程序集身份，签名与宿主行为留在 Windows 重建对照阶段。
