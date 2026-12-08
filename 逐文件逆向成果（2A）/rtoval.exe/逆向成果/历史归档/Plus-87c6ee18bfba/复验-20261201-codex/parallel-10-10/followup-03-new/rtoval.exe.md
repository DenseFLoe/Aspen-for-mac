# rtoval.exe

整件静态复验通过。产品为 Aspen Plus，安装代际 V15.0，原件未附 VERSIONINFO。实装文件共 35,880 字节，SHA-256 为 007c337c3a9ae15e4a436ea3f0c6802291664eee8f8bc48467c0d148b590c312。

原件位置为 C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\rtoval.exe。历史归档位置为 逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/rtoval.exe。

## 原失败项

RVA 0x1042 为含终止符的 ASCII 前缀 MSMT.，strncmp 读取 5 个字符。RVA 0x121C 引用同编码的 _MODEL，后续逐字节比较至终止符。两者在 business-data.s 有具名定义。RVA 0x7ED8 为 .data 的虚拟零填充区内的 8 字节表指针。加载时为 NULL。RVA 0x24F7 调用构造例程，RCX 的低 32 位为 2,791，RDX 为比较回调 0x2B20，R8 为清理回调 0x1520。构造例程分配 48 字节表头与每槽 8 字节的桶数组。0x2503 将返回指针写入共享槽。五个读取点分别用于查找、插入、首次遍历、继续遍历和释放。旧报告另列的 0x2EB5、0x3782 均为快速失败例程调用后的 INT3。

## 静态读回

可编辑汇编重建 .text 的 13,500 字节，业务数据由 business-data.s 重建，另保留 PE 头、只读数据、展开信息、重定位和证书表字节。PE 无资源叶。Ghidra 12.2 两侧分别标识 131 个函数、3,096 条指令。iced-x86 1.22.0 和 pefile 2024.8.26复查完整执行节以及 92 条展开记录、68 个导入。冷建 PE 与原件完整字节一致。配对反例重新汇编成功，逐址复核检出其变化。详见 evidence/negative-control.json。

## 重现

使用 GNU assembler (Binutils for MinGW-W64 x86_64, built by Brecht Sanders, r3) 2.47.20260726 的 x86_64-w64-mingw32 工具链。源码包根目录下运行 `python -B build.py --binutils <bin目录> --output <新的输出目录>/rtoval.exe`。随后运行 `python -B read_gap.py <候选路径> gap.json` 和 `python -B inspect_readback.py <原件路径> <候选路径> verify.json`。evidence 包含旧报告、单项反例、原件与候选的业务读回以及两侧相同的 Ghidra 函数、指令和引用表。Windows 阶段再运行原件与重建件，核对实际输入、输出与错误路径。

[主干原失败报告](https://github.com/DenseFLoe/Aspen-for-mac/blob/6dc82999bf928e9420dec23a338f7f28984833b1/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/Engine/Xeq/rtoval.exe/rtoval.exe.%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.md)

正式源码包为 rtoval.exe.20261201-static.zip，SHA-256 为 d416663009b14ef03d317c00b2f70c1a095e871db06cebc2aa0bc6e78ad8df51。
