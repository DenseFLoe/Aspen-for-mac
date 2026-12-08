# rto_resioc.obj｜可编辑 COFF 源码包
产品：Aspen Plus / Aspen Properties  
原件路径：`Program Files/AspenTech/OOMF V15.0/lib/oomfutilslib.lib!/x64\Release\rto_resioc.obj [归档偏移 0xAE2C]`  
原件 SHA-256：`3f8b85aa9475e5fbe045570c973a15ee2662d4695ac1cb7fc3a0394f6b5324bb`  
外层 SHA-256：`5b4fdd8b8728e16ba802f472c356613456625f0d400122b3503d03b5e920a23c`；成员归档头偏移 `0xae2c`。

静态主控核对：RTO_RESIOC 初次调用按状态取得并可能释放槽，随后仅对 60 至 99 号槽置位；原始 8 字节初始化、352 字节共享块、全部调用和展开记录吻合。代码 0x42 处原 REL32_4/加数 0 与重建 REL32/加数 -4 都得到 S−P−8；正负对照确认只有正确加数组合可等价，另有一处 ADD 等价编码。

使用 Windows Zig 0.13.0 和 Python 3.12.10。在全新目录解包后运行：

```text
python -B -X utf8 build.py --zig C:/path/to/zig.exe --output ../rebuilt/rto_resioc.obj
```

只用随包助记符及符号化数据、链接声明和展开元数据；不需要原件、原库或系统 SDK。输出是单一 x64 COFF 对象，非原库的整库回编。连接到上层组件后的行为对照留待后续阶段。
