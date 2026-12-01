# BkpPreviewHandler.dll

整件静态验收通过。产品 Plus / Properties V15.0，文件版本 41.0.0.614。安装原件 28,712 字节，SHA-256 0e1f48986bcaadc7dee0919a2ce35abad3fc59b9ea8bd7029b72d850a4487267。

- 原件路径 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\BkpPreviewHandler.dll
- 主干历史路径 逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/BkpPreviewHandler.dll

## 原失败条件

补齐原报告两处 CRT 线程附加与分离函数，完整 x86 PE 由可编辑汇编及 PE 数据重组，冷建结果与原件逐字节一致。旧 IDA 报告的 0x2544 和 0x2563 两处失败在 Ghidra 12.2 均能恢复。逐函数核对入口、全部指令范围、分支与调用，读取导入、导出、重定位及每项 PE 资源。旧失败函数 0x2549 单条测试指令的寄存器变更经冷建定位到该指令，整件核验拒绝该候选。

Ghidra 12.2 分析并核对 120 个函数和 2453 条已分析指令。重组的 .text 包含 2720 个已解码记录，3 个保留原指令编码的记录及其解码写入证据。非执行节单列为 PE 数据。解包后以 NASM 3.02 执行 `python -B build.py --nasm <nasm.exe> --out fresh`。原件和候选的 SHA-256、完整 Ghidra 读回、旧报告和逐址证据可在 evidence 中复核。应用运行行为留到 Windows 重建对照阶段。

[主干原失败报告](https://github.com/DenseFLoe/Aspen-for-mac/blob/7c2a87abb4a51770547cc41983e6cc6a06863cc9/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem%20V15.0/GUI/Xeq/BkpPreviewHandler.dll/BkpPreviewHandler.dll.%E5%BD%92%E6%A1%A3%E8%AF%B4%E6%98%8E.md)
