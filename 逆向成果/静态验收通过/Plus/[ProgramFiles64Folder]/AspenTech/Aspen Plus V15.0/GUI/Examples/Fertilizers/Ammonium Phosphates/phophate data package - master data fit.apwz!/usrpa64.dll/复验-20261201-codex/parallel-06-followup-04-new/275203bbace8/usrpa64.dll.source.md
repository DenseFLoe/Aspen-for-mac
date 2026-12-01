# usrpa64.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 12,288 字节与独立登记成员逐字节一致。核对导出 DRUSR0、1,463 条含对齐的指令、32 条展开记录及全部 5 个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Fertilizers\Ammonium Phosphates\phophate data package - master data fit.apwz`，SHA-256 为 `0634c82677aa8d97c8e1450eaf9ad8b64cec35d6706d68983ca25ebe48c15e88`。成员路径为 `usrpa64.dll`，SHA-256 为 `275203bbace810a8c469c834d8ee773c187a41512a693bd391a97180461736fa`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Fertilizers/Ammonium Phosphates/phophate data package - master data fit.apwz!/usrpa64.dll`，选件提交为 `78ec6d60875b3529736c697c946abeda2bc562df`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 161,426 处的 5,736 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 62 个函数入口和 1,403 个带地址记录。原件与冷构建件分别解码，比较了 216 处直接分支或调用、239 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。本轮源码保留了主干带地址记录以外的 3 条非填充指令。旧清单有 5 个地址落在指令内部。Ghidra 从 .pdata 函数入口 0x1b34 追踪到该区间，两侧的实际起点、指令长度和字节与记录一致。详见《历史清单错位核验.json》。

将 `usrpa64.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `3777e08c8c28e6c67a5e748672fb49b629806eed6eac006249974ba30e456b8e`。逐件读回见 `usrpa64.dll.static-evidence.json`，SHA-256 为 `d31593f53ee750a69d5eea4e44448d88e51edddd7e0d0f433136ebb131cea383`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
