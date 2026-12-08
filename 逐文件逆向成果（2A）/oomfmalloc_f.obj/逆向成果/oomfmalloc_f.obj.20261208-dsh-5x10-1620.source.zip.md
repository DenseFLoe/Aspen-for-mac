# oomfmalloc_f.obj｜可编辑 COFF 源码包
产品：Aspen Plus / Aspen Properties  
原件路径：`Program Files/AspenTech/OOMF V15.0/lib/oomfutilslib.lib!/x64\Release\oomfmalloc_f.obj [归档偏移 0x422C]`  
原件 SHA-256：`36041a09f30c96c9d8a80c9471e6ddc7995f83cdc7e29621b43497f2da0fb804`  
外层 SHA-256：`5b4fdd8b8728e16ba802f472c356613456625f0d400122b3503d03b5e920a23c`；成员归档头偏移 `0x422c`。

静态主控核对：FORTRAN_MALLOC_INIT 把同一 128 字节链接共享块基址置于 RCX、RDX、R8，调用 RTO_MALLOC_INIT 并原样转送返回值。全部汇编、外部符号、共享块与调用的四处代码重定位、展开表三处重定位和链接命令均保留；等价寄存器操作编码逐项记录。

使用 Windows Zig 0.13.0 和 Python 3.12.10。在全新目录解包后运行：

```text
python -B -X utf8 build.py --zig C:/path/to/zig.exe --output ../rebuilt/oomfmalloc_f.obj
```

只用随包助记符及符号化数据、链接声明和展开元数据；不需要原件、原库或系统 SDK。输出是单一 x64 COFF 对象，非原库的整库回编。连接到上层组件后的行为对照留待后续阶段。
