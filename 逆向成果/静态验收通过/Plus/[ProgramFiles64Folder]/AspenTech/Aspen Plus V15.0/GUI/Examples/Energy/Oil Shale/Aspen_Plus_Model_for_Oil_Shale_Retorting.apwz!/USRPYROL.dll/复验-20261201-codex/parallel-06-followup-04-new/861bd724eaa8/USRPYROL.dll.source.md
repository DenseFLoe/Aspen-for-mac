# USRPYROL.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 54,272 字节与独立登记成员逐字节一致。核对导出 PYROLKIN、4,708 条含对齐的指令、81 条展开记录及全部 6 个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Energy\Oil Shale\Aspen_Plus_Model_for_Oil_Shale_Retorting.apwz`，SHA-256 为 `473ea2e69a771d10a6d4850bdf339ea0ceeab46dd797d4e875b4211574b4702b`。成员路径为 `USRPYROL.dll`，SHA-256 为 `861bd724eaa8036eca6ca5eb1e6e2e247987778344b8f355282943dd0e215334`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Energy/Oil Shale/Aspen_Plus_Model_for_Oil_Shale_Retorting.apwz!/USRPYROL.dll`，选件提交为 `78ec6d60875b3529736c697c946abeda2bc562df`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 105,894 处的 16,594 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 79 个函数入口和 2,830 个带地址记录。原件与冷构建件分别解码，比较了 538 处直接分支或调用、242 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。本轮源码保留了主干带地址记录以外的 1,601 条非填充指令。代码节含 12 张相对跳转表，共 2,371 个有符号差值。每个目标均指向冷汇编指令起点，全部 574 个非空 _RDATA 指针亦验证了目标与 DIR64 重定位。

将 `USRPYROL.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `213813ee5372eb9e240968dd09cdda1dade97e2266ad60625cc5ada9e78215a3`。逐件读回见 `USRPYROL.dll.static-evidence.json`，SHA-256 为 `47b96ff6fcc9bfd512453c50d68a4a8141ab1807db9783668f807f3590e27557`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
