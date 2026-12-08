# AspenTech.NGP.CalculationService.dll

整件通过静态验收。产品 Plus / Properties，安装版本 41.0.0.39，原件 79,400 字节。

- 安装路径 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\AspenTech.NGP.CalculationService.dll`
- 原件 SHA-256 `b712067d888beaafe147fc268564200519a5f05a7918aa1765f3924b3bea91b7`
- 主干原件目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/AspenTech.NGP.CalculationService.dll`
- 验收基线 `d2a7638e613fcb2c661326818fbbf07c05f6f358`
- 源码包 SHA-256 `2c8456d706c4949ff46015f63be5214e1e301aea2ee69649455e1a694470a245`
- 解包冷建件 SHA-256 `4dd6c9fc335052fc31710aa32e08ed01af9ac4c578eece3de26c08308b125ff1`

从可编辑 IL 和资源冷建。核对 595 个 CIL 方法体、29 个无体声明、37 个异常处理子句、0 项托管资源和 1 项 Win32 资源。 逐方法核对操作码、解析后的引用、分支、局部变量和异常处理。IL 来源为 ILDasm 导出，按原件读回恢复了 1 项 DebuggableAttribute 与 53 个空 InitLocals 方法头。两次冷建所得文件指纹相同。

独立读回核对了修复的声明、互操作标志和封送。交付包含本件的双侧证据及复核说明。

AMD64 PE32+、布局标志、CLR 装载标志和程序集标识均已核对。双方无原生入口、导入表、IAT 或重定位。双方均无强名槽。原件 Authenticode 目录为 10,280 字节，调试记录载荷合计 191 字节。独立构建件省略这两项。Windows 装载、信任和运行行为留待重建对照阶段。

解包后运行 `python -B build.py --cecil <匹配 build.json 指纹的 Mono.Cecil.dll> --out fresh`。工具、逐方法指纹、源成员及两侧资源见 [静态验收证据](static-evidence.json)。
