# ma28cd.obj｜可编辑 COFF 源码包
产品：Aspen Plus / Aspen Properties  
原件路径：`Program Files/AspenTech/Aspen Open Solvers V15.0/Lib/aos_base.lib!/x64\Release\ma28cd.obj [归档偏移 0x7CD28]`  
原件 SHA-256：`20918d2854bc66118d53f6025e35ed642e2fc5f38cc65f6d99292946914203a5`  
外层 SHA-256：`c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1`；成员归档头偏移 `0x7cd28`。

静态主控核对：MA28CD 调整输入寄存器顺序，将工作区按 n 拆为各偏移，再带三个共享块链接关系调用 MA30CD；调用返回后把 MA30HD 首字段复制到 MA28FD 的 16 字节偏移处。核对 176 字节代码段、四项代码重定位、三项展开重定位和全部链接声明，等价寄存器编码已定位。

使用 Windows Zig 0.13.0 和 Python 3.12.10。在全新目录解包后运行：

```text
python -B -X utf8 build.py --zig C:/path/to/zig.exe --output ../rebuilt/ma28cd.obj
```

只用随包助记符及符号化数据、链接声明和展开元数据；不需要原件、原库或系统 SDK。输出是单一 x64 COFF 对象，非原库的整库回编。连接到上层组件后的行为对照留待后续阶段。
