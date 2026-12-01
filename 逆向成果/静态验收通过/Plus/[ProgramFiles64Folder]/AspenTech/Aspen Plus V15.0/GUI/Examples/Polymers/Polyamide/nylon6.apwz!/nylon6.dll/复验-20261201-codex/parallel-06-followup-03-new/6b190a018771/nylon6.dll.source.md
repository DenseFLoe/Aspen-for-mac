# nylon6.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 15,360 字节与独立登记成员逐字节一致。核对导出 URCNY6, USR002, USRNY6、1,976 条含对齐的指令、36 条展开记录及全部五个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Polymers\Polyamide\nylon6.apwz`，SHA-256 为 `4c6af90152bafe91189a5d41b6e21f2eadab684c5e0cbe252ec7c2b0064195f6`。成员路径为 `nylon6.dll`，SHA-256 为 `6b190a0187713bc2e2620b2c2994d8e7248747c529ebca8f78c39e06b2ff60c6`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Polymers/Polyamide/nylon6.apwz!/nylon6.dll`，选件提交为 `9ee7167ddcf09885125f451911235b1e1f48e168`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 355,718 处的 7,242 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 63 个函数入口和 1,858 个带地址记录。原件与冷构建件分别解码，比较了 386 处直接分支或调用、283 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。其中 63 条非填充指令此前未列入主干汇编。从 URCNY6 导出入口在 Ghidra 12.2 静态追踪，已核对全部 63 个地址与指令长度。

将 `nylon6.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `5d4776555de3b6848ecfc0758fd6b5a484701d57ab40499eb3df0611f1e0edd7`。逐件读回见 `nylon6.dll.static-evidence.json`，SHA-256 为 `8ebe5ecc7f89178d20b350cc95b1f98fe8ecec6362506e72eedc25ebc2a8857e`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
