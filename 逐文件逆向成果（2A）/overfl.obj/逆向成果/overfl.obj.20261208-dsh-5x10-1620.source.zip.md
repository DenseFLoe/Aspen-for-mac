# overfl.obj｜可编辑 COFF 源码包
产品：Aspen Plus / Aspen Properties  
原件路径：`Program Files/AspenTech/Aspen Open Solvers V15.0/Lib/aos_base.lib!/x64\Release\overfl.obj [归档偏移 0x80FE]`  
原件 SHA-256：`7ab79898a7a0c3d3aed35468eefd83e6aa34c02821f14fd213bee2b0327643a3`  
外层 SHA-256：`c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1`；成员归档头偏移 `0x80fe`。

静态主控核对：OVERFL 先清除 y 的符号位，绝对值不小于 1 或无序时返回 0；否则按原件常量缩放，再与 x 的绝对值比较，保留返回逻辑掩码。检查全分支、原件浮点位模式、四处数据重定位和链接声明；仅同一寄存器操作存在等价编码。

使用 Windows Zig 0.13.0 和 Python 3.12.10。在全新目录解包后运行：

```text
python -B -X utf8 build.py --zig C:/path/to/zig.exe --output ../rebuilt/overfl.obj
```

只用随包助记符及符号化数据、链接声明和展开元数据；不需要原件、原库或系统 SDK。输出是单一 x64 COFF 对象，非原库的整库回编。连接到上层组件后的行为对照留待后续阶段。
