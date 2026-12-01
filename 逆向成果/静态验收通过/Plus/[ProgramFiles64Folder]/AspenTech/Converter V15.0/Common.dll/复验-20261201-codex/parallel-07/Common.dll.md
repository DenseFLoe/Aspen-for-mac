# Common.dll

整件通过静态验收。产品 Plus，安装版本 41.0.0.0，原件 210,376 字节。

- 安装路径 `C:\Program Files\AspenTech\Converter V15.0\Common.dll`
- 原件 SHA-256 `1cfdbbe9c1bdfaebda6185a417b6d2bc22a7059e159aeaced5031458062dbf7d`
- 主干原件目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Converter V15.0/Common.dll`
- 验收基线 `27eab076942352ad057db9afadc3af8ee78120dc`
- 源码包 SHA-256 `a40e89e1e1d49833f79c697148b3bc7166bb01f1bb75d8bd10cdfb1ed81055c7`
- 解包冷建件 SHA-256 `901832cf9921a617b07bf5024d0ffd954c6825ceb40d20eeb14814bd5dc7a92c`

从可编辑 IL 和资源冷建。核对 786 个 CIL 方法体、0 个无体声明、16 个异常处理子句、4 项托管资源和 1 项 Win32 资源。 逐方法核对操作码、解析后的引用、分支、局部变量和异常处理。IL 来源为 ILDasm 导出，按原件读回恢复了 1 项 DebuggableAttribute 与 26 个空 InitLocals 方法头。两次冷建所得文件指纹相同。

两项 BAML 与图像均已按资源名及载荷逐项核对。BAML 载荷逐字节一致，包含其控件、事件和绑定记录。托管连接代码随全部 CIL 方法核对。

AMD64 PE32+、布局标志、CLI flags 1 和程序集标识均已核对。双方无原生入口、导入表、IAT、重定位或强名槽。原件 Authenticode 目录为 11,720 字节，调试记录载荷合计 284 字节。独立构建件省略这两项。Windows 装载、信任和运行行为留待重建对照阶段。

解包后运行 `python -B build.py --cecil <匹配 build.json 指纹的 Mono.Cecil.dll> --out fresh`。工具、逐方法指纹、源成员及两侧资源见 [静态验收证据](Common.dll.static-evidence.json)。
