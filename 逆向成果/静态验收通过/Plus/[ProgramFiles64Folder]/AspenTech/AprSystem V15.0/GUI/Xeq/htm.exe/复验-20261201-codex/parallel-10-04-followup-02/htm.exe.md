# htm.exe

产品为 Aspen Plus。原件位于 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\htm.exe`，SHA-256 为 `65d339a477a7c561c8d5c5f958c7efc4eecc7edcf07485b61edd30ec2d2e93b4`，25,640 字节，版本 41.0 Build 614。版本资源的 OriginalFilename 为 htm.dll，实装名称为 htm.exe，文件为 64 位 Windows PE 可执行程序。主干基线 `5cec12f1c38f30e8a934ab15e74852ef84ec588e` 中的对象路径为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/htm.exe`。

入口 RVA 0x19e0。Ghidra 静态读回表明程序按参数选择 Aspen Plus 或 Aspen Properties 所需目录，查询注册表，更新进程搜索路径，再加载 htmdll.dll 并取得 HPDllMain。该 DLL 的内部实现属于其自身。此 EXE 无导出、无延迟导入。资源只有版本信息与装载清单；导入表、清单和 PE 资源均无 COM 注册入口或类型库。

`source/htm.exe.s` 以可编辑的 x64 GNU 汇编还原 .text 全部 5,196 字节，另有 436 字节文件对齐。GNU as、ld、objcopy 从汇编生成执行节，随后写回固定布局。此前同指纹逐件汇编记录的 78 个函数首地址与 1,282 条指令地址均包含在本次源码中。非执行的 PE 头、数据、资源、展开记录和历史证书表作为独立输入随包保留，详见 `source/pe-layout.json`。

包目录内运行 `python -B build.py source/htm.exe.s --binutils <GNU-binutils目录> --output fresh/htm.exe`。每个工具的 SHA-256 见 `evidence/source.json`。静态证据包含 Ghidra 的函数、交叉引用、指令和伪代码，以及 PE 资源指纹。Windows 文件加载及运行行为留给后续实机阶段。
