# AspenEngine.dll

整件通过静态验收。产品 Plus，安装版本 41.0.0.0，原件 55,240 字节。

- 安装路径 `C:\Program Files\AspenTech\Shared Engineering Models V15.0\AspenEngine.dll`
- 原件 SHA-256 `a78a0df6899af627e78d0dfcebc38c91833dd22e1e44db5bb4f11d962328ba6e`
- 主干原件目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Shared Engineering Models V15.0/AspenEngine.dll`
- 验收基线 `27eab076942352ad057db9afadc3af8ee78120dc`
- 源码包 SHA-256 `21d298ae79944169e36163a297c2aa3d63a5066eb9fdbd7c4bad5280ce5db85d`
- 解包冷建件 SHA-256 `9c06c93cb77bae80289cbc2a10c4c2eb699d111712a247a288572b6e80b24b7c`

从可编辑 IL 和资源冷建。核对 131 个 CIL 方法体、20 个无体声明、19 个异常处理子句、1 项托管资源和 2 项 Win32 资源。 逐方法核对操作码、解析后的引用、分支、局部变量和异常处理。IL 来源为 ILDasm 导出，按原件读回恢复了 1 项 DebuggableAttribute 与 8 个空 InitLocals 方法头。两次冷建所得文件指纹相同。

该文件的 PE/CLR 标志表明它是 Console 可执行映像。托管入口 Program.Main(string[]) 及 P/Invoke 见 [入口评审](AspenEngine.dll.entry-review.md)。

AMD64 PE32+、布局标志、CLR 装载标志和程序集标识均已核对。双方无原生入口、导入表、IAT 或重定位。双方均无强名槽。原件 Authenticode 目录为 11,720 字节，调试记录载荷合计 126 字节。独立构建件省略这两项。Windows 装载、信任和运行行为留待重建对照阶段。

解包后运行 `python -B build.py --cecil <匹配 build.json 指纹的 Mono.Cecil.dll> --out fresh`。工具、逐方法指纹、源成员及两侧资源见 [静态验收证据](AspenEngine.dll.static-evidence.json)。
