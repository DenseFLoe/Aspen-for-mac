# BSPCycleManager.dll

整件通过静态验收。产品 Plus，安装版本 41.0.0.613，原件 337,448 字节。

- 安装路径 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\BSPCycleManager.dll`
- 原件 SHA-256 `1d925033cb55b342bd215a84d32c637930b2a6ad12dac76f463ff43910bfa331`
- 主干原件目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AMSystem V15.0/Bin/BSPCycleManager.dll`
- 验收基线 `27eab076942352ad057db9afadc3af8ee78120dc`
- 源码包 SHA-256 `f69d0fea16533f85768a1f48aeccdf1f37686af520cf5365aa2fda89a9f2d800`
- 解包冷建件 SHA-256 `1949f70bf2120bac882a5162b2ea7cd44b837e3aa7effdc8f27cd2244c0686f8`

从可编辑 IL 和资源冷建。核对 330 个 CIL 方法体、85 个无体声明、221 个异常处理子句、1 项托管资源和 8 项 Win32 资源。 逐方法核对操作码、解析后的引用、分支、局部变量和异常处理。IL 来源为 ILDasm 导出，按原件读回恢复了 1 项 DebuggableAttribute 与 2 个空 InitLocals 方法头。两次冷建所得文件指纹相同。

独立读回核对了修复的声明、互操作标志和封送。交付包含本件的双侧证据及复核说明。

AMD64 PE32+、布局标志、CLR 装载标志和程序集标识均已核对。双方无原生入口、导入表、IAT 或重定位。双方均无强名槽。原件 Authenticode 目录为 10,280 字节，调试记录载荷合计 0 字节。独立构建件省略这两项。Windows 装载、信任和运行行为留待重建对照阶段。

解包后运行 `python -B build.py --cecil <匹配 build.json 指纹的 Mono.Cecil.dll> --out fresh`。工具、逐方法指纹、源成员及两侧资源见 [静态验收证据](BSPCycleManager.dll.static-evidence.json)。
