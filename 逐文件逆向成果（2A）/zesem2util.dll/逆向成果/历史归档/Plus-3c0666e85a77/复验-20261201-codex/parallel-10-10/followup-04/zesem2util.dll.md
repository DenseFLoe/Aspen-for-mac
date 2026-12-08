# zesem2util.dll 静态复验

本机 Aspen Plus / Aspen Properties 共用组件，文件的产品版本字段为 Aspen Plus，文件版本为 41.0 Build 605（41.0.0.605），厂商为 Aspen Technology, Inc.。安装原路径 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\zesem2util.dll`，48,680 字节，SHA-256 为 `34a0711d7e3d056a0eddb9cab1da1ac5f6be39aa603af0f8aea2b7b801e6cd63`。

主干 `78ec6d60875b3529736c697c946abeda2bc562df` 的历史对象位于 `逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/zesem2util.dll`，归档说明 Git blob 为 `a0ef7cec6724fd0a01bb355c7c08bf2950d4de68`。修复 Issue #126 固定的 C 与 ASM Git blob 分别为 `0305b8509c3c125240959b92c6dfe00dcbd03fb1` 和 `c712c5964809781ec08d89646d6b73c3c44392ef`。两份实际文件的 SHA-256 和原失败行见 evidence/identity.json。原 C 仅在导出函数 SEM2_CHSMPR、VA 0x180001000 留有 DECOMP-FAIL。

## 原缺口的复核

旧 IDA 9.5 导出中该函数的 1,634 个指令起点，与原件和候选各自的 Ghidra 12.2 函数归属集合相同。覆盖 9,535 字节，其中 228 处直接控制转移、576 处 RIP 相对数据引用及 Ghidra 所列的 1,309 个引用均已回读。完整的编辑输入是 source/zesem2util.dll.s。evidence/SEM2_CHSMPR.ghidra.c.txt 保存同函数的辅助伪代码，原工具在其中标注重叠全局符号。汇编读写宽度、目标地址和 PE 的数据布局提供了逐条核对依据。

- 入口从 RDX 指向的内存读 32 位模式值。RVA 0x101E、0x1027、0x1030 依次比较 5、4、2，对应两个等于跳转（0x1282、0x11CC）和一个不等于跳转（0x3596）。
- 模式 2 的路径在 0x103F 调用 DMS_LOCATI，并将 8 字节结果写到 RVA 0xAB88。RVA 0x104B 从导入项取得 DMS_PLEX，0x1052 按索引乘 8 加 0x20 读 16 字节，0x1059 将结果写入 RVA 0xABA0。两个目标在 .data 中均按装载规则补零。
- 0x10F6 的 IU_CALGEN 调用与 DMS_LOCATI 调用均沿直接调用目标核至导入桩和 IAT。原件与候选的实际 DLL、符号、地址和对应源码行见 evidence/paired.json。

## 整件结果

执行节 17,960 字节均从 3,703 条可编辑 AMD64 汇编指令生成。旧 IDA 导出的 147 个函数起点及各块内指令已定位到源码，每个块保留逐指令逻辑投影指纹。两侧 Ghidra 独立获得 105 个函数，函数、指令、引用和块布局记录一致。3 个导出、68 个导入、48 个异常展开区间、PE 装载目录、重定位和各节逐项吻合。唯一的 PE 版本资源由 source/version.json 的可编辑 VERSIONINFO 层级独立编码，余下 PE 非执行区的数据随件交付。证书表保存原文件已有的签名字节。

在独立目录从最终源码包解出后重新组装，完整 PE 与安装原件逐字节相同。三个负例分别把模式比较的 5 改为 6、索引读取位移从 0x20 改至 0x28、版本数字末位从 5 改为 4。各自重建后差异只落在预期位置，配对复核均检出。逐项结果与候选指纹见 evidence/controls.json。静态验收通过。后续 Windows 重建阶段再对照宿主加载、运行时输入与实际计算结果。

## 复现

需要 Python 3.12、pefile 2024.8.26、iced-x86 1.22.0 和 MinGW-w64 x64 GNU Binutils 2.47.20260726。将 `$binutils` 设为含 as、ld、objcopy、nm 的工具目录，将 `$original` 设为本机同 SHA-256 原件。下列命令在解包根目录运行。

```powershell
python -B build.py source/zesem2util.dll.s --binutils $binutils --output out/zesem2util.dll
python -B evidence/audit.py $original out/zesem2util.dll source evidence out/paired.json
python -B evidence/negative.py . $original $binutils out/controls
```

evidence/ghidra-original 与 evidence/ghidra-candidate 是两份独立读取结果。如需重新获取，分别向空的 Ghidra 12.2 项目导入对应 PE，再运行随包脚本 evidence/ReadNative09.java 并指定输出目录。整个复验使用静态分析。

源码包 `zesem2util.dll.20261201-static.zip` 共 242,514 字节，SHA-256 `91328076682f08a9a4cf6102ec0b73797b5d66652806e681eaf893bfa50ec85c`。
