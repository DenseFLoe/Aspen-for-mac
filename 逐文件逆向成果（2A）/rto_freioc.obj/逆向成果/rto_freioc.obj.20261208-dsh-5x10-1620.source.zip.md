# rto_freioc.obj｜可编辑 COFF 源码包
产品：Aspen Plus / Aspen Properties  
原件路径：`Program Files/AspenTech/OOMF V15.0/lib/oomfutilslib.lib!/x64\Release\rto_freioc.obj [归档偏移 0x147A0]`  
原件 SHA-256：`e2de01c13b3719fed587975181d1a632c2cef90d1ac54613a7e5dbd9ab17044b`  
外层 SHA-256：`5b4fdd8b8728e16ba802f472c356613456625f0d400122b3503d03b5e920a23c`；成员归档头偏移 `0x147a0`。

静态主控核对：RTO_FREIOC 仅处理编号 60 至 99 的槽位；在 352 字节共享块中记录零基索引并清除所选槽的标记。边界分支、对共享块的三次引用、展开表三项重定位、导出与库依赖完整吻合；一处加法仅有等价编码差异。

使用 Windows Zig 0.13.0 和 Python 3.12.10。在全新目录解包后运行：

```text
python -B -X utf8 build.py --zig C:/path/to/zig.exe --output ../rebuilt/rto_freioc.obj
```

只用随包助记符及符号化数据、链接声明和展开元数据；不需要原件、原库或系统 SDK。输出是单一 x64 COFF 对象，非原库的整库回编。连接到上层组件后的行为对照留待后续阶段。
