# AspenTech.Modeler.ACMExpUtilities.dll

整件通过静态验收。实装版本 41.0.0.613，原件 SHA-256 c87dd8f650eabe61933fa7aeb420d732d23e6c5e4b99b23c1c3d54dab14c613f，113192 字节。产品 Plus。实装路径 C:\Program Files\AspenTech\AMSystem V15.0\Bin\AspenTech.Modeler.ACMExpUtilities.dll。原归档路径 逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AMSystem V15.0/Bin/AspenTech.Modeler.ACMExpUtilities.dll。核对基线 84ddf55908c2430c45aff2fa5bc2e069e1426f0d。

从可编辑 IL 与资源重新组装。726 个 CIL 方法体、354 个无体声明、48 个异常子句及必要资源对齐。原件与回编均为 AMD64 PE32+，零原生入口、导入表、IAT 和重定位目录。另核对了 0 个 CLR 资源和 1 个 Win32 资源。STGOPTIONS 类型恢复缺省 ClassLayout，保留四个字段的 0、2、4、8 字节偏移，以及 LPWStr。全件 23 条 FieldMarshal 与 8 条 ImplMap 附独立原始表核对。ILSpy 文本对照 1080/1080 项一致。

源码由实装原件经 ILDasm 导出。按同一原件证据保留 1 条 DebuggableAttribute 声明与 30 个空 InitLocals 方法头。构建配置显式记录 COFF、DLL 特性和子系统版本。源码、资源、字段数据、解析后的声明和调用目标以及 PE 入口绑定均与原件对照核验。从交付 ZIP 解包后，在新目录按同一标准复验。

解包后运行 python -B build.py --cecil <匹配构建配置的 Mono.Cecil.dll> --out fresh。工具指纹和原始归档定位见 evidence/receipt.json。方法索引逐项记录签名、两侧位置与解析投影指纹。候选保留公开程序集身份，签名与宿主行为留在 Windows 重建对照阶段。
