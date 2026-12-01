# AspenTech.AspenCxs.SummaryGrid.dll

整件通过静态验收。实装版本 41.0.0.57，原件 SHA-256 0dc6f91ea586e18cf8eb658911defadaca2478c9828d1271444c8896a2094458，381480 字节。产品 Plus。实装路径 C:\Program Files (x86)\Common Files\AspenTech Shared\Aspen CXS V15.0\SummaryGrid\AspenTech.AspenCxs.SummaryGrid.dll。原归档路径 逆向成果/待静态验收/Plus/[CommonFilesFolder]/AspenTech Shared/Aspen CXS V15.0/SummaryGrid/AspenTech.AspenCxs.SummaryGrid.dll。核对基线 ab8188866be7019eb6515af2aa634b87b406c710。

从可编辑 IL 与资源重新组装。1034 个 CIL 方法体、51 个无体声明、266 个异常子句及必要资源对齐。另核对了 63 个 CLR 资源和 1 个 Win32 资源。带初值的静态字段在两份 PE 中按相同字段令牌与载荷指纹核对一致。ILSpy 文本对照 1075/1085 项一致。文本差异单列在证据中。Cecil 逐方法对照核定解析后的目标、分支、操作码、局部、参数和异常。

源码由实装原件经 ILDasm 导出。按同一原件证据保留 1 条 DebuggableAttribute 声明与 50 个空 InitLocals 方法头。构建配置显式记录 COFF、DLL 特性和子系统版本。源码、资源、字段数据、解析后的声明和调用目标以及 PE 入口绑定均与原件对照核验。从交付 ZIP 解包后，在新目录按同一标准复验。

解包后运行 python -B build.py --out fresh。工具指纹和原始归档定位见 evidence/receipt.json。方法索引逐项记录签名、两侧位置与解析投影指纹。候选保留公开程序集身份，签名与宿主行为留在 Windows 重建对照阶段。
