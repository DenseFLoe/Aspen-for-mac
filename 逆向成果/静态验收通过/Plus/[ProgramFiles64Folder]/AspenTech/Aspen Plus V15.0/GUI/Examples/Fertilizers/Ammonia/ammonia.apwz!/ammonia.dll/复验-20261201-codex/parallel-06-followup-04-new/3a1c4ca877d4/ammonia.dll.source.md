# ammonia.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 51,200 字节与独立登记成员逐字节一致。核对导出 BPARM, CMPLOC, DRATE, DTCHK, HTCOEF, HTKIN, LTKIN, MTHKIN, REFHT, REFKIN, REFPD, RKEQ, RNH3, SYNKIN, TWALL, _UNNAMED_DATA$、5,339 条含对齐的指令、104 条展开记录及全部 6 个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Fertilizers\Ammonia\ammonia.apwz`，SHA-256 为 `23fb88962f2bd7408b4a8b8d139bbfca443b97b934b9282a115562e4e2c4b017`。成员路径为 `ammonia.dll`，SHA-256 为 `3a1c4ca877d414655b4ceaee97406463b574ec0274eeb2cefcde38b1d3fe1366`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Fertilizers/Ammonia/ammonia.apwz!/ammonia.dll`，选件提交为 `78ec6d60875b3529736c697c946abeda2bc562df`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 534,299 处的 20,514 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 94 个函数入口和 4,386 个带地址记录。原件与冷构建件分别解码，比较了 615 处直接分支或调用、806 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。本轮源码保留了主干带地址记录以外的 724 条非填充指令。代码节含 6 张相对跳转表，共 1,122 个有符号差值。每个目标均指向冷汇编指令起点，全部 353 个非空 _RDATA 指针亦验证了目标与 DIR64 重定位。

将 `ammonia.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `176ac6d112adf1737c3fa07a8047b3386c1e8cfbffb136dee1cf16c0934cd58d`。逐件读回见 `ammonia.dll.static-evidence.json`，SHA-256 为 `b1dcdd787e974457187028f550134e8bb79ecdee761091b26fdd9bfb41bc3cc2`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
