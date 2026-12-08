# rtogen.exe 固定布局源码及复验

产品为 Aspen Plus V15，文件版本 41.0.0.609。实装路径为 C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\rtogen.exe。原件和冷建候选各 84,520 字节，SHA-256 均为 024611d1a18e0e0841cbc84b68ae31692987f9c0537a4c71a3902f87e35ea127。来源目录为 逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/rtogen.exe。

## 修复 Issue 57

旧 C 把初始化数据写成未定义的 unk_14000D528。启动例程在 RVA 0x1368 取该对象的地址送入 RCX，在 0x136F 调用 0x9F21 跳板。跳板经 IAT 0xD2A0 进入 atdms.dll 的 DMS_APOPEN。该提供方的实装指纹与读取位置见 evidence/provider.json。导出入口把 RCX 复制到 RSI，随后把 [RSI] 移入 R14，一次读取 8 字节。源文件 initialized-data.json 将这 8 字节定义为小端有符号整数 −2，汇编中以 apopen_mode_minus_two 引用。其余 RIP 相对寻址共用同一固定布局，1,342 处目标与读取宽度或地址形成时的上下文字节指纹均见 evidence/paired.json。

RT_VERSION / 1 / 1033 位于 RVA 0x17060，长 816 字节。version-resource.json 包含定长字段、字符串表和语言代码页，version_info.py 按块计算长度、对齐及字串终止符。构建将该定义及 64 位初值直接装入相应节。

## 执行节和两侧读回

rtogen.exe.s 含 7,697 条 AMD64 指令（含填充指令）和 6 张以标签之差定义的 64 位分派表，共 1,122 个表项。6 张表的基址、受限索引、8 字节取数、间接跳转和目标清单指纹见 paired.json。0x5850 处为连续 130 项，所见无符号长度比较仅允许索引至 128，末项按镜像保留。0x6140 开始的 9 个字节曾被 Ghidra 列为三条指令。分派路径在 0x5E1F 取表首，在 0x5E26 按 R8×8 减去偏移，0x5E2A 跳到所得地址。512 项均落在指令起点。另一个 x86 解码器核对了该表以外的 Ghidra 指令。

冷建后比较全部 45,567 个虚拟执行节字节、1,123 个直接转移目标、114 个导入和 85 条异常表记录。逐节、PE 目录、重定位、版本资源及完整文件吻合。Ghidra 12.2 在两个独立项目分别读取原件和候选，四组 TSV 指纹一致。修改初始化常量、可编辑版本注释、表中一项去向的三个样本各改变一个文件字节。对应语义字段的两侧比较均出现差异。

## 复验命令

在本目录执行。将工具和实装文件参数换成本机路径，并为输出使用空目录。Python 3.12.10，pefile 2024.8.26，iced-x86 1.22.0，GNU binutils 2.47.20260726。

~~~powershell
python -B build.py --binutils C:/toolchain/bin --output ../cold/rtogen.exe
python -B readback.py "C:/Program Files/AspenTech/Aspen Plus V15.0/Engine/Xeq/rtogen.exe" ../cold/rtogen.exe ../cold/readback.json
python -B provider.py "C:/Program Files/AspenTech/APrSystem V15.0/Engine/Xeq/atdms.dll" ../cold/provider.json
python -B mutations.py . "C:/Program Files/AspenTech/Aspen Plus V15.0/Engine/Xeq/rtogen.exe" C:/toolchain/bin ../controls
~~~

组内结论为静态复验通过。Windows 重建阶段再以一致输入验证 RTO 业务流程及运行行为。
