# fd15ad.obj｜可编辑 COFF 源码包
产品：Aspen Plus / Aspen Properties  
原件路径：`Program Files/AspenTech/Aspen Open Solvers V15.0/Lib/aos_base.lib!/x64\Release\fd15ad.obj [归档偏移 0xA1FA]`  
原件 SHA-256：`d99083c84c25715b2ae48166f4408c3290a63b151447701013b6ee222c903741`  
外层 SHA-256：`c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1`；成员归档头偏移 `0xa1fa`。

静态主控核对：FD15AD 读取选择字符，为 E/T/H/R 分别返回双精度机器精度、最小正正规数、最大有限值和基数 2，其他字符置零。四个准确的 IEEE 754 位模式、四处相对数据重定位、全指令和链接节均匹配。

使用 Windows Zig 0.13.0 和 Python 3.12.10。在全新目录解包后运行：

```text
python -B -X utf8 build.py --zig C:/path/to/zig.exe --output ../rebuilt/fd15ad.obj
```

只用随包助记符及符号化数据、链接声明和展开元数据；不需要原件、原库或系统 SDK。输出是单一 x64 COFF 对象，非原库的整库回编。连接到上层组件后的行为对照留待后续阶段。
