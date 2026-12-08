# aptime.exe

整件静态复验通过。产品为 Aspen Plus / Properties，安装代际 V15.0，原件未附 VERSIONINFO。实装文件共 29,224 字节，SHA-256 为 0116abb3634022a448950b57578955ca1e6d3e2e97a96a8b8f3a585fbd9e38e6。

原件位置为 C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\aptime.exe。历史归档位置为 逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/aptime.exe。

## 原失败项

旧伪 C 遗失八个字符串地址。按 Windows x64 可变参数调用约定，RVA 0x1AA8 的格式指针放在 RCX，前三个字符串分别放入 RDX、R8、R9，另五个放入调用方 [RSP+0x20] 至 [RSP+0x40]。可编辑业务数据依次给出用途、语法、/K、/L、/M、/Q、/ffname 和默认消息。RVA 0x1B30 的包装函数保存寄存器参数，将首个可变实参地址传给 __stdio_common_vfprintf。同一包装函数共有五个直接调用点。另三处各消耗一个 RDX 指向的字符串，一处由四条错误路径汇入，各错误格式均无转换符。

## 静态读回

可编辑汇编重建 .text 的 8,924 字节，业务数据由 business-data.s 重建，另保留 PE 头、只读数据、展开信息、重定位和证书表字节。PE 无资源叶。Ghidra 12.2 两侧分别标识 113 个函数、2,012 条指令。iced-x86 1.22.0 和 pefile 2024.8.26复查完整执行节以及 64 条展开记录、63 个导入。冷建 PE 与原件完整字节一致。配对反例重新汇编成功，逐址复核检出其变化。详见 evidence/negative-control.json。

## 重现

使用 GNU assembler (Binutils for MinGW-W64 x86_64, built by Brecht Sanders, r3) 2.47.20260726 的 x86_64-w64-mingw32 工具链。源码包根目录下运行 `python -B build.py --binutils <bin目录> --output <新的输出目录>/aptime.exe`。随后运行 `python -B read_gap.py <候选路径> gap.json` 和 `python -B inspect_readback.py <原件路径> <候选路径> verify.json`。evidence 包含旧报告、单项反例、原件与候选的业务读回以及两侧相同的 Ghidra 函数、指令和引用表。Windows 阶段再运行原件与重建件，核对实际输入、输出与错误路径。

[主干原失败报告](https://github.com/DenseFLoe/Aspen-for-mac/blob/6dc82999bf928e9420dec23a338f7f28984833b1/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/aptime.exe/aptime.exe.%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.md)

正式源码包为 aptime.exe.20261201-static.zip，SHA-256 为 77f2b26e4b59d8e8bf8161de75012c5100bf82cc99d3a2058d4cf3a8237fb5b6。
