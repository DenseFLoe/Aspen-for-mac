# USRKIN.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 56,832 字节与独立登记成员逐字节一致。核对导出 USRKIN、5,107 条含对齐的指令、86 条展开记录及全部 6 个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Power\Coal Gasification\Aspen_Plus_Model_for_Moving_Bed_Coal_Gasifier.apwz`，SHA-256 为 `423df60ef9c2d036d2e7fe1ccc921a7526efead1416fd8513127225901a6ab23`。成员路径为 `USRKIN.dll`，SHA-256 为 `b0ff714dd1e2ddc38828156af177c90fe921a3eb09379925de1efa134f797f56`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Power/Coal Gasification/Aspen_Plus_Model_for_Moving_Bed_Coal_Gasifier.apwz!/USRKIN.dll`，选件提交为 `78ec6d60875b3529736c697c946abeda2bc562df`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 141,575 处的 17,830 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 86 个函数入口和 3,143 个带地址记录。原件与冷构建件分别解码，比较了 580 处直接分支或调用、284 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。本轮源码保留了主干带地址记录以外的 1,601 条非填充指令。代码节含 12 张相对跳转表，共 2,371 个有符号差值。每个目标均指向冷汇编指令起点，全部 574 个非空 _RDATA 指针亦验证了目标与 DIR64 重定位。

将 `USRKIN.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `0592d996bcf5a57ad9e184f9e4e0a92ffe5063b6602fcadb28c45c27c36909b8`。逐件读回见 `USRKIN.dll.static-evidence.json`，SHA-256 为 `82d781c1b3503a25e0f982843d2e7c5e24d803f34b30abb6b58640d0d0de7ca1`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
