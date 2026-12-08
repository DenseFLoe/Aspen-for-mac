# mysetenvqq.obj｜可编辑 COFF 源码包
产品：Aspen Plus / Aspen Properties  
原件路径：`Program Files/AspenTech/OOMF V15.0/lib/oomfhostlib.lib!/x64\Release\mysetenvqq.obj [归档偏移 0x21E]`  
原件 SHA-256：`56456d9ddb78fbe3440b917000dd9d91eac6408c55938edd48c0978aaa981471`  
外层 SHA-256：`d48d67029ff1a66fb313fb50fcf413f7b3270e64fc199670f92968b1e9a4d049`；成员归档头偏移 `0x21e`。

静态主控核对：MYSETENVQQ 封装一次 Win64 SETENVQQ 外部调用，原样传参，再符号扩展返回值；32 字节调用段、栈帧和展开区间、四处重定位与原件相符。没有在系统里实际改写环境变量。

使用 Windows Zig 0.13.0 和 Python 3.12.10。在全新目录解包后运行：

```text
python -B -X utf8 build.py --zig C:/path/to/zig.exe --output ../rebuilt/mysetenvqq.obj
```

只用随包助记符及符号化数据、链接声明和展开元数据；不需要原件、原库或系统 SDK。输出是单一 x64 COFF 对象，非原库的整库回编。连接到上层组件后的行为对照留待后续阶段。
