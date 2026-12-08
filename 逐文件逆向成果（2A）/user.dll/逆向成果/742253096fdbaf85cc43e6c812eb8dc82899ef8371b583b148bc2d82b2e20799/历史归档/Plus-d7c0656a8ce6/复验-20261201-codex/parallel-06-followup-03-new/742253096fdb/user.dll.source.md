# user.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 10,240 字节与独立登记成员逐字节一致。核对导出 USRGEL、1,012 条含对齐的指令、32 条展开记录及全部五个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Polymers\Polystyrene\psea - penultimate effect.apwz`，SHA-256 为 `d7f8116eac5fbe02bc140bf81cd087720183f3fb64eead5cc8620abef55e4860`。成员路径为 `user.dll`，SHA-256 为 `742253096fdbaf85cc43e6c812eb8dc82899ef8371b583b148bc2d82b2e20799`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Polymers/Polystyrene/psea - penultimate effect.apwz!/user.dll`，选件提交为 `9ee7167ddcf09885125f451911235b1e1f48e168`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 326,638 处的 4,333 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 57 个函数入口和 956 个带地址记录。原件与冷构建件分别解码，比较了 196 处直接分支或调用、101 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。

将 `user.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `6800c81d724ebc60ff3558ea02efba81efeba96fc05a7fc0adfa67d8b2a041e1`。逐件读回见 `user.dll.static-evidence.json`，SHA-256 为 `aba8a44dbedb408e245080e7b212b0724f2f6874739ccc7fe9601b93248f5395`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
