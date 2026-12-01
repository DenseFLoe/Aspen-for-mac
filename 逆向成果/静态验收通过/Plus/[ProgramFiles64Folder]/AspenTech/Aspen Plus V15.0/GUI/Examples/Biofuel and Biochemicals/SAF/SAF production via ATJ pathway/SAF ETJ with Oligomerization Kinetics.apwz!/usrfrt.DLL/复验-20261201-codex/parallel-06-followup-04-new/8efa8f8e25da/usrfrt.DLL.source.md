# usrfrt.DLL 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 71,680 字节与独立登记成员逐字节一致。核对导出 USRCONV, USRVLXE、6,635 条含对齐的指令、103 条展开记录及全部 6 个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Biofuel and Biochemicals\SAF\SAF production via ATJ pathway\SAF ETJ with Oligomerization Kinetics.apwz`，SHA-256 为 `861f85bfb69e8dd1f95f57c2fd1cfa7a1503fea021769812637512d00af774ad`。成员路径为 `usrfrt.DLL`，SHA-256 为 `8efa8f8e25da98e199114ac00d8cbcdc9e4a23481f602c3adaa1a324e3118bd8`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Biofuel and Biochemicals/SAF/SAF production via ATJ pathway/SAF ETJ with Oligomerization Kinetics.apwz!/usrfrt.DLL`，选件提交为 `78ec6d60875b3529736c697c946abeda2bc562df`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 543,783 处的 23,828 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 117 个函数入口和 6,349 个带地址记录。原件与冷构建件分别解码，比较了 975 处直接分支或调用、713 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。本轮源码保留了主干带地址记录以外的 12 条非填充指令。代码节含 12 张相对跳转表，共 2,371 个有符号差值。每个目标均指向冷汇编指令起点，全部 574 个非空 _RDATA 指针亦验证了目标与 DIR64 重定位。

将 `usrfrt.DLL.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `87341cd8f929b7560840315189b3a1d9371d58c5830521bcaa95e846d5786b82`。逐件读回见 `usrfrt.DLL.static-evidence.json`，SHA-256 为 `9f9819fe27a7c1b6e7909599505c829d08f2a3796a9e82f360fa5d9b0765d3cd`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
