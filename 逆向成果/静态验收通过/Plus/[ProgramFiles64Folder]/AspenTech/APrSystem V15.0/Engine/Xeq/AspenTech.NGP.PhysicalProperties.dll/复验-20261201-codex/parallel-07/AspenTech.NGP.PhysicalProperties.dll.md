# AspenTech.NGP.PhysicalProperties.dll

整件通过静态验收。产品 Plus / Properties，安装版本 41.0.0.39，原件 4,150,824 字节。

- 安装路径 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\AspenTech.NGP.PhysicalProperties.dll`
- 原件 SHA-256 `afe464d6c72920c6842d1018e7c32955b56427d12389b61da301b4ebd521cce2`
- 主干原件目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/AspenTech.NGP.PhysicalProperties.dll`
- 验收基线 `27eab076942352ad057db9afadc3af8ee78120dc`
- 源码包 SHA-256 `d385ede2ae251164f5c2d3736ab4ed243e2256bf3115d39e5823517fa7421c30`
- 解包冷建件 SHA-256 `898b14dc18ed3b09a815df57609730bae0d4fd21bdb5449d79935460ca222869`

从可编辑 IL 和资源冷建。核对 10872 个 CIL 方法体、4 个无体声明、115 个异常处理子句、1 项托管资源和 1 项 Win32 资源。 逐方法核对操作码、解析后的引用、分支、局部变量和异常处理。IL 来源为 ILDasm 导出，按原件读回恢复了 1 项 DebuggableAttribute 与 5073 个空 InitLocals 方法头。两次冷建所得文件指纹相同。

独立读回核对了修复的声明、互操作标志和封送。交付包含本件的双侧证据及复核说明。

AMD64 PE32+、布局标志、CLR 装载标志和程序集标识均已核对。双方无原生入口、导入表、IAT 或重定位。候选保留原公钥和 128 字节空强名槽，CLI StrongNameSigned 位由 1 变为 0。原件 Authenticode 目录为 10,280 字节，调试记录载荷合计 191 字节。独立构建件省略这两项。Windows 装载、信任和运行行为留待重建对照阶段。

解包后运行 `python -B build.py --cecil <匹配 build.json 指纹的 Mono.Cecil.dll> --out fresh`。工具、逐方法指纹、源成员及两侧资源见 [静态验收证据](static-evidence.json)。
