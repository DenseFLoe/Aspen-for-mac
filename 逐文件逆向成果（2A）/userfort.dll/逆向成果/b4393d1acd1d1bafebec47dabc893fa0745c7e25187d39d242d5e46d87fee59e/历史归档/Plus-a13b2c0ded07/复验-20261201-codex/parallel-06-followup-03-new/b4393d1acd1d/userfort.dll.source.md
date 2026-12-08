# userfort.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 10,240 字节与独立登记成员逐字节一致。核对导出 USRPRP、1,161 条含对齐的指令、34 条展开记录及全部五个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Polymers\Polyethylene\hdpe.apwz`，SHA-256 为 `b372d343d18dcf4215c9a4f0fe5754a04d6a4f972e528044f54edf471ffc8ad3`。成员路径为 `userfort.dll`，SHA-256 为 `b4393d1acd1d1bafebec47dabc893fa0745c7e25187d39d242d5e46d87fee59e`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Polymers/Polyethylene/hdpe.apwz!/userfort.dll`，选件提交为 `9ee7167ddcf09885125f451911235b1e1f48e168`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 366,210 处的 4,907 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 60 个函数入口和 1,107 个带地址记录。原件与冷构建件分别解码，比较了 233 处直接分支或调用、132 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。

将 `userfort.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `4ee271c7cb79ba4870a4103d42d2bc42d4d52944d3d1c84d7471e6b45e775a86`。逐件读回见 `userfort.dll.static-evidence.json`，SHA-256 为 `0df5a7281e5d54595ba24c012c86a309a6ec9623307e728eaf700027643ab66e`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
