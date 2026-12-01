# CefSharp.dll

整件通过静态验收。实装版本 113.1.40.0，原件 SHA-256 a0910a088dda2292f3b3bda45f7a792c2a2fba0e444c0880059b7599eaafda44，291992 字节。产品 Plus。实装路径 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\CefSharp.dll。原归档路径 逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/CefSharp.dll。核对基线 a0d2e68d548a2afa92bf20c15466938b4b3ee42e。

从可编辑 IL 与资源重新组装。1543 个 CIL 方法体、744 个无体声明、73 个异常子句及必要资源对齐。另核对了 0 个 CLR 资源和 1 个 Win32 资源。原件有三条未被表列、签名、方法体及异常区段引用的 WCF 枚举 TypeRef。候选两条有效属性仍保存完全相同的枚举程序集限定名、属性值、所有者、构造器和完整字节。该表行差异保留于证据，相关程序绑定与原件一致；字段初值按实际 RVA 对照 6 字节。带初值的静态字段在两份 PE 中按相同字段令牌与载荷指纹核对一致。ILSpy 文本对照 2285/2287 项一致。文本差异单列在证据中。Cecil 逐方法对照核定解析后的目标、分支、操作码、局部、参数和异常。

源码由实装原件经 ILDasm 导出。按同一原件证据保留 1 条 DebuggableAttribute 声明与 28 个空 InitLocals 方法头。构建配置显式记录 COFF、DLL 特性和子系统版本。源码、资源、字段数据、解析后的声明和调用目标以及 PE 入口绑定均与原件对照核验。从交付 ZIP 解包后，在新目录按同一标准复验。

解包后运行 python -B build.py --out fresh。工具指纹和原始归档定位见 evidence/receipt.json。方法索引逐项记录签名、两侧位置与解析投影指纹。候选保留公开程序集身份，签名与宿主行为留在 Windows 重建对照阶段。
