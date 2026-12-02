# USRSUB.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 60,928 字节与独立登记成员逐字节一致。核对导出 USRKIN, USRPRES、5,631 条含对齐的指令、82 条展开记录及全部 6 个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Power\Coal Gasification\Aspen_Plus_Model_for_Entrained_Flow_Coal_Gasifier.apwz`，SHA-256 为 `da5a386ce5ec5adeb166c8f63393d359cd48691583a7ae97e3c0e59a36354f38`。成员路径为 `USRSUB.dll`，SHA-256 为 `84cb7915a061f794d119b66fa690b4d454369b825ab3ab5b86fee1710c90897a`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Power/Coal Gasification/Aspen_Plus_Model_for_Entrained_Flow_Coal_Gasifier.apwz!/USRSUB.dll`，选件提交为 `78ec6d60875b3529736c697c946abeda2bc562df`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 268,228 处的 20,289 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 84 个函数入口和 3,713 个带地址记录。原件与冷构建件分别解码，比较了 575 处直接分支或调用、380 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。本轮源码保留了主干带地址记录以外的 1,601 条非填充指令。代码节含 12 张相对跳转表，共 2,371 个有符号差值。每个目标均指向冷汇编指令起点，全部 574 个非空 _RDATA 指针亦验证了目标与 DIR64 重定位。

将 `USRSUB.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `445eb50ad9fa8adc711ce24f34599c8d27a65502c5e22f44084e3deb511824be`。逐件读回见 `USRSUB.dll.static-evidence.json`，SHA-256 为 `e79f593dec5823b44f564db0e957fd73856ba840c2c0bda4fece95ba592de952`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
