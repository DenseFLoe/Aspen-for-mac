# mc13d.obj｜可编辑 COFF 源码包
产品：Aspen Plus / Aspen Properties  
原件路径：`Program Files/AspenTech/Aspen Open Solvers V15.0/Lib/aos_base.lib!/x64\Release\mc13d.obj [归档偏移 0x15A38]`  
原件 SHA-256：`9f03e1239ed766e8d39bc6a723c77e82830b9dda1acaa278c0e0f5140368098a`  
外层 SHA-256：`c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1`；成员归档头偏移 `0x15a38`。

静态主控核对：MC13D 保留前九个 Win64 参数，按首参指向的计数在第九参数指定的工作区计算两个偏移，再调用 MC13E。栈帧、展开表和四项重定位相符；三处 ADD/SUB 使用不同方向操作码，但同偏移、同长度且源/目的寄存器完全相同。

使用 Windows Zig 0.13.0 和 Python 3.12.10。在全新目录解包后运行：

```text
python -B -X utf8 build.py --zig C:/path/to/zig.exe --output ../rebuilt/mc13d.obj
```

只用随包助记符及符号化数据、链接声明和展开元数据；不需要原件、原库或系统 SDK。输出是单一 x64 COFF 对象，非原库的整库回编。连接到上层组件后的行为对照留待后续阶段。
