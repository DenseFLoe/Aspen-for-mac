# HFUM.dll 内层原件静态复验

**结论为整件通过。** 可编辑 NASM 源码包空目录冷汇编，14,336 字节逐字节相同。核对 66 个历史函数入口、32 条展开记录、243 处直接分支或调用、253 处 RIP 相对引用及全部五个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。父件位于 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Getting Started\Custom\hfum.apwz`，父 SHA-256 为 `a934f790c47cfd1f6e6037cd2d49ffc8cb3cac320dbe797b4ec085cd7c960158`，成员路径为 `HFUM.dll`，成员 SHA-256 为 `c0ea2215cb2a206fcf2336b03959b3b371a7459739f80d5a2a08c52771f64427`。原 DLL 没有文件版本资源。

实装父件的 ZIP 中央目录与本地头一致。复用历史成员，用 raw DEFLATE 重压后，6,288 个压缩字节与父件指定区间完全一致。该件的历史主干目录是 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Getting Started/Custom/hfum.apwz!/HFUM.dll`。历史报告引用的伪 C 文件缺少独立交付，现提供可冷汇编的完整 AMD64 源码。

NASM 3.02 分别编译 DOS 与 PE 头、五个节和导入、导出、异常、加载配置、重定位等结构。ZIP 仅含八份源码及构建输入。在空目录解出后运行 `python -B build.py <nasm.exe> <新路径.dll>`。全件 SHA-256 与原件一致。原件、候选分别由 iced-x86 和 pefile 解码后，分支目标、数据引用、导出 HFUM 和 MEM2VARS、节布局与保护标志均吻合。

历史汇编共 1450 个地址记录，含 6 条数据或对齐伪指令。全部映射到原件指令起点，另识别 59 条对齐指令。独立编辑对照将 RVA 0x1024 的立即数从 2 改为 3，冷汇编后仅 RVA 0x1025 的一个字节改变。正式源码保留原值。

源码包 `HFUM.dll.source.zip` 的 SHA-256 为 `ef88a6be1b9a2f1210df4db97ae6d8e325623f1699a4381617dd28fa0625f952`。逐字段证据见同目录 `HFUM.dll.static-evidence.json`，SHA-256 为 `908090964f26b80333bc6f9a3b0180b918f0a5c31551c08f8fcbfb9a511a6a69`。运行、外部库加载及数值行为留待 Windows 对照阶段。
