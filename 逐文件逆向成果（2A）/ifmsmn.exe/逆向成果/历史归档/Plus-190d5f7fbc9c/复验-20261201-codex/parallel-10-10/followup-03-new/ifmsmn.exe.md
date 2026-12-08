# ifmsmn.exe 静态复验

实装产品为 Aspen Plus / Properties 共用的 APrSystem V15.0 组件。安装路径为 C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\ifmsmn.exe。主干按 Plus 安装包来源归档在 逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/ifmsmn.exe。文件版本 41.0 Build 605。实装原件共 36,392 字节，SHA-256 为 066c1c3bd87dc68d8da10cd5971820c7369ca4db479e45686d2e695a41ffb671。

## 原报告的两处写入告警

RVA 0x1000 的函数先读 IAT 0x5330 中的指针，再向 zeifms.dll 的 IFMS_LUNITS 数据块写入 64 位值。0x1096 至 0x10C6 的初始写入覆盖偏移 0、8、16、24、48 和 56，并从偏移 32 复制一项。该函数还经 IAT 0x51C0 向 atdms.dll 的 DMS_GLOBAL 偏移 0xB0 及 0x30 写入 4，经 IAT 0x51D8 向 DMS_FLES 偏移 0xF8 写入 29。

RVA 0x29C0 的函数读取 RVA 0x5430 处 16 个空格，经 IAT 0x51D0 取得 atdms.dll 的 DMS_CMDARG 地址。入口与回退分支各有 16 条 16 字节存储指令，均覆盖该数据块的前 256 字节。实装提供方的导出名、序号、完整指纹和可写节属性见 evidence/providers.json。逐址寄存器、宽度及访问顺序见 evidence/business-readback.json。

## 数据及版本资源

原报告中的 54 个地址均已定位。其中 42 个有磁盘初值，12 个位于加载器置零的 .data 区间 [0x7800,0x8010)。business-data.json 保存有名数据的初始内容、地址、文件布局和虚拟大小。0x7AB0 是按 8 字节步长索引的写入基址。0x42A6 写首项，0x42E4 按循环索引加一写后续项。

0x1103 把 0x754C 的地址装入 RAX，0x110A 将其放到调用方栈参数槽 0x28，0x1134 调用 libifcoremd 的 for_read_seq_fmt。该第六实参所指字段从 0x754C 到下一标签 0x7564 共 24 字节，六个小端 DWORD 为 54、0x00010047、36、1、6、55。源文件按物理字段构建，内部值的格式解释留给相应运行库。RT_VERSION / 1 / 1033 的 816 字节从 version-resource.json 构建，候选中的版本树与原版一致。

## 整件复验

从可编辑 AMD64 汇编、数据定义和资源生成完整候选。原件和候选全文件逐字节相同。覆盖 13,436 个有效执行节字节、3,046 条指令（含填充）、556 个直接分支、514 处 RIP 相对寻址、60 条展开记录和 98 个导入。两个 Ghidra 项目独立分析，各得到 157 个函数，四份地址及引用清单逐字节一致。4 个负例分别修改描述符、导入指针选择、版本号或加载零区大小，均检出相应字段差异。

## 重现

用 Python 3.12.10、GNU binutils 2.47.20260726、pefile 2024.8.26 和 iced-x86 1.22.0。在解包目录中运行，指定本机工具目录与安装路径，使用新输出目录。

~~~powershell
python -B build.py --binutils C:/toolchain/bin --output ../cold/ifmsmn.exe
python -B read_pe.py "C:/Program Files/AspenTech/APrSystem V15.0/Engine/Xeq/ifmsmn.exe" ../cold/ifmsmn.exe ../cold/pe.json
python -B read_business.py ../cold/ifmsmn.exe ../cold/business.json
python -B negative.py . "C:/Program Files/AspenTech/APrSystem V15.0/Engine/Xeq/ifmsmn.exe" C:/toolchain/bin ../controls
~~~

整件静态复验通过。Windows 重建阶段再核对 Fortran 输入输出与命令处理的实际运行行为。
