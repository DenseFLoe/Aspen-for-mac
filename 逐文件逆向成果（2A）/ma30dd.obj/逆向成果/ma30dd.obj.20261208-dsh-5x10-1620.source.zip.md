# ma30dd.obj｜可编辑 COFF 源码包
产品：Aspen Plus / Aspen Properties  
原件路径：`Program Files/AspenTech/Aspen Open Solvers V15.0/Lib/aos_base.lib!/x64\Release\ma30dd.obj [归档偏移 0xDB9E4]`  
原件 SHA-256：`229f6560ecb00062388db7ddb570d3dba1c9daadef7b7a02793daa17451ba362`  
外层 SHA-256：`c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1`；成员归档头偏移 `0xdb9e4`。

静态主控核对：MA30DD 记录模式计数，先按引用批量标记索引，再反向压紧稀疏工作区，按模式同步挪动 64 位负载、修正引用并发布新起点。核对 336 字节代码段内所有循环和分支、展开与链接声明，两个共享计数重定位和三项展开重定位吻合；十二条同宽同寄存器的等价操作码有逐条证据。

使用 Windows Zig 0.13.0 和 Python 3.12.10。在全新目录解包后运行：

```text
python -B -X utf8 build.py --zig C:/path/to/zig.exe --output ../rebuilt/ma30dd.obj
```

只用随包助记符及符号化数据、链接声明和展开元数据；不需要原件、原库或系统 SDK。输出是单一 x64 COFF 对象，非原库的整库回编。连接到上层组件后的行为对照留待后续阶段。
