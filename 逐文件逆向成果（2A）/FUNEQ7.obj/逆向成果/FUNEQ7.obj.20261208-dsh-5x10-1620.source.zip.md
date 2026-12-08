# FUNEQ7.obj｜可编辑 COFF 源码包
产品：Aspen Plus / Aspen Properties  
原件路径：`Program Files/AspenTech/APrSystem V15.0/Engine/Lib/azeotropesearch.lib!/g:\agent\work\4\s\src\apbinrel\source\atsplit\algorithms\azeotropesearch\nt\FUNEQ7.obj [归档偏移 0xC298]`  
原件 SHA-256：`4594d404ddb672b62d9db8f4cb7bdd8f38dc12830a044034f4e839aac7f8e235`  
外层 SHA-256：`2d899bf19778990ef879b9c8dfaf07b57ed65cff287ad56bf722f15fefb0c2e2`；成员归档头偏移 `0xc298`。

静态主控核对：单个 FUNEQ7 函数按方向标志正序或逆序交换 8 字节元素；长度小于 2 直接返回。对照完整的 123 字节指令、前后向循环边和退出、0 处重定位；检查全部链接声明及编译器文件记录。

使用 Windows Zig 0.13.0 和 Python 3.12.10。在全新目录解包后运行：

```text
python -B -X utf8 build.py --zig C:/path/to/zig.exe --output ../rebuilt/FUNEQ7.obj
```

只用随包助记符及符号化数据、链接声明和展开元数据；不需要原件、原库或系统 SDK。输出是单一 x64 COFF 对象，非原库的整库回编。连接到上层组件后的行为对照留待后续阶段。
