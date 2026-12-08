# USERPP.DLL 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 10,752 字节与独立登记成员逐字节一致。核对导出 UPSPPP、1,256 条含对齐的指令、32 条展开记录及全部五个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Polymers\Polypropylene\Spheripol High Impact Polypropylene Copolymer Process.apwz`，SHA-256 为 `d55baaf4f6bccfefccfe07b49b37e336e1b5178f414482a4eff52451c6fe322f`。成员路径为 `USERPP.DLL`，SHA-256 为 `2d4037fcbd5d806cec92c100fcebdf81b91ce6185934a919a91a5428f21cf2a8`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Polymers/Polypropylene/Spheripol High Impact Polypropylene Copolymer Process.apwz!/USERPP.DLL`，选件提交为 `9ee7167ddcf09885125f451911235b1e1f48e168`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 344,228 处的 5,034 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 61 个函数入口和 1,192 个带地址记录。原件与冷构建件分别解码，比较了 244 处直接分支或调用、126 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。

将 `USERPP.DLL.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `f1a7a6c6b1a726d6d744aa9f4ca0c5f7f98a0f09d2c2ccacc67d44253d9c8f34`。逐件读回见 `USERPP.DLL.static-evidence.json`，SHA-256 为 `526c78f67aa7b5ee8fd0288e39fa78e995bffbd4892549e9d6ca89e47cf4f49e`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
