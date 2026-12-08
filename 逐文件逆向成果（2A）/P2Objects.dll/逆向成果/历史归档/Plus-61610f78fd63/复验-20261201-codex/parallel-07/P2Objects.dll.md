# P2Objects.dll

整件通过静态验收。产品 Plus，安装版本 41.0.0.0，原件 574,408 字节。

- 安装路径 `C:\Program Files\AspenTech\Converter V15.0\P2Objects.dll`
- 原件 SHA-256 `26027134dfd0d32287e364535555fccdf13e1436f477a86fe5e9fb9c5b4a4cea`
- 主干原件目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Converter V15.0/P2Objects.dll`
- 验收基线 `27eab076942352ad057db9afadc3af8ee78120dc`
- 源码包 SHA-256 `0259a5be90fc795673b9e8e234b4fc14c2d349a51ce92be7ea2cdb333cd2c00f`
- 解包冷建件 SHA-256 `c6a3ed268ae22f2338331046d709c959f79417d766a5e9e0e362bee290802d48`

从可编辑 IL 和资源冷建。核对 3388 个 CIL 方法体、0 个无体声明、599 个异常处理子句、1 项托管资源和 1 项 Win32 资源。 逐方法核对操作码、解析后的引用、分支、局部变量和异常处理。IL 来源为 ILDasm 导出，按原件读回恢复了 1 项 DebuggableAttribute 与 97 个空 InitLocals 方法头。两次冷建所得文件指纹相同。

两项 BAML 与图像均已按资源名及载荷逐项核对。BAML 载荷逐字节一致，包含其控件、事件和绑定记录。托管连接代码随全部 CIL 方法核对。

原绑定投影的成员引用数组顺序有差异。使用序数比较重新排序后，完整 2100 项引用及重复项逐项相等。方法内解析后的引用目标也相同。

AMD64 PE32+、布局标志、CLI flags 1 和程序集标识均已核对。双方无原生入口、导入表、IAT、重定位或强名槽。原件 Authenticode 目录为 11,720 字节，调试记录载荷合计 284 字节。独立构建件省略这两项。Windows 装载、信任和运行行为留待重建对照阶段。

解包后运行 `python -B build.py --cecil <匹配 build.json 指纹的 Mono.Cecil.dll> --out fresh`。工具、逐方法指纹、源成员及两侧资源见 [静态验收证据](P2Objects.dll.static-evidence.json)。
