# Aspentech.EnergyAnalysis.Integration.dll

整件通过静态验收。产品 Plus / Properties，安装版本 41.0.0，原件 202,280 字节。

- 安装路径 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\Aspentech.EnergyAnalysis.Integration.dll`
- 原件 SHA-256 `5ae8f18a8b04437d070e3ca56cb1619d09ddee0fd4c77348cd982756a961f0c6`
- 主干原件目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/Aspentech.EnergyAnalysis.Integration.dll`
- 验收基线 `d2a7638e613fcb2c661326818fbbf07c05f6f358`
- 源码包 SHA-256 `8421d50d7884e5e3bbcd4221ca8beff00431919f017f351b22486d3ee7a6fc95`
- 解包冷建件 SHA-256 `205650fbb8a7d8b84129651cc268214613ee07b694c5e8b820851cc0a68facc3`

从可编辑 IL 和资源冷建。核对 646 个 CIL 方法体、112 个无体声明、150 个异常处理子句、0 项托管资源和 1 项 Win32 资源。 逐方法核对操作码、解析后的引用、分支、局部变量和异常处理。IL 来源为 ILDasm 导出，按原件读回恢复了 1 项 DebuggableAttribute 与 40 个空 InitLocals 方法头。两次冷建所得文件指纹相同。

独立读回核对了修复的声明、互操作标志和封送。交付包含本件的双侧证据及复核说明。

2 条 FieldRVA 按字段令牌、标志、载荷长度及内容指纹核对一致。

AMD64 PE32+、布局标志、CLR 装载标志和程序集标识均已核对。双方无原生入口、导入表、IAT 或重定位。双方均无强名槽。原件 Authenticode 目录为 10,280 字节，调试记录载荷合计 284 字节。独立构建件省略这两项。Windows 装载、信任和运行行为留待重建对照阶段。

解包后运行 `python -B build.py --ilasm <build.json 指纹匹配的 Core ILAsm> --out fresh`。工具、逐方法指纹、源成员及两侧资源见 [静态验收证据](static-evidence.json)。
