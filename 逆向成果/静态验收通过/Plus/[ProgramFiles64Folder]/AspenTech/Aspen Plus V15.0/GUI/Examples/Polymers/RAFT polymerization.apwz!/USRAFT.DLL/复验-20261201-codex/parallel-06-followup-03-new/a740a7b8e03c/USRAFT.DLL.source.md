# USRAFT.DLL 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 12,288 字节与独立登记成员逐字节一致。核对导出 USRAFT、1,378 条含对齐的指令、33 条展开记录及全部五个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Polymers\RAFT polymerization.apwz`，SHA-256 为 `cc5f9f3df857017b567d76484ec697e41a2ce0d21d4bcbe7fd0512437d095f43`。成员路径为 `USRAFT.DLL`，SHA-256 为 `a740a7b8e03cc7b76eabbcd21eef94420dbeb456dc47cc860d90ef201a9b31e3`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Polymers/RAFT polymerization.apwz!/USRAFT.DLL`，选件提交为 `9ee7167ddcf09885125f451911235b1e1f48e168`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 78,798 处的 5,823 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 62 个函数入口和 1,305 个带地址记录。原件与冷构建件分别解码，比较了 243 处直接分支或调用、188 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。

将 `USRAFT.DLL.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `e275732843e0962c5b50cb3ec5aa74991b266d98e24b38697d962f8ed683c237`。逐件读回见 `USRAFT.DLL.static-evidence.json`，SHA-256 为 `e86794a15eace7fc839e667b6a8cadf96dd7705209cbe299a91629a196715693`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
