# BFDYLD.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 11,776 字节与独立登记成员逐字节一致。核对导出 BFDYLD、1,340 条含对齐的指令、43 条展开记录及全部 5 个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Biofuel and Biochemicals\Biomass characterization\Biofeed converter.apwz`，SHA-256 为 `226d6c169474b761bbe7381a84bc8f14b55316ab623cfa5371d3880947e3813c`。成员路径为 `BFDYLD.dll`，SHA-256 为 `f80d424238afde109cb1257446f1c0e11914a806f625bad1523cfeb778440216`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Biofuel and Biochemicals/Biomass characterization/Biofeed converter.apwz!/BFDYLD.dll`，选件提交为 `78ec6d60875b3529736c697c946abeda2bc562df`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 78 处的 5,715 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 60 个函数入口和 1,239 个带地址记录。原件与冷构建件分别解码，比较了 236 处直接分支或调用、141 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。

将 `BFDYLD.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `1f8abfb3895664616f645d96cdeee70f19cd9ebcc89aea76f794d7aba7af13ba`。逐件读回见 `BFDYLD.dll.static-evidence.json`，SHA-256 为 `ad634a5f7cbe8f2e216240d9988224b632cd66463c2727a5ef4acfe464416b8f`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
