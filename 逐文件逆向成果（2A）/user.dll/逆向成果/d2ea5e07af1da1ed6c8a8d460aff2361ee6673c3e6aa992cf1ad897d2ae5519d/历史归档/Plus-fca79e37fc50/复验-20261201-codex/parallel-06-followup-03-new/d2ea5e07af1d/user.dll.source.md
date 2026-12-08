# user.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 10,240 字节与独立登记成员逐字节一致。核对导出 USRGEL、1,012 条含对齐的指令、32 条展开记录及全部五个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Polymers\Polystyrene\Penultimate effect example - sensitivity to feed monomer ratio.apwz`，SHA-256 为 `6a5ba41e9aa92cf21176451fd0fe493fa31e4d6f8c7bb2f34456069766ababbc`。成员路径为 `user.dll`，SHA-256 为 `d2ea5e07af1da1ed6c8a8d460aff2361ee6673c3e6aa992cf1ad897d2ae5519d`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Polymers/Polystyrene/Penultimate effect example - sensitivity to feed monomer ratio.apwz!/user.dll`，选件提交为 `9ee7167ddcf09885125f451911235b1e1f48e168`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 343,784 处的 4,334 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 57 个函数入口和 956 个带地址记录。原件与冷构建件分别解码，比较了 196 处直接分支或调用、101 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。

将 `user.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `c37d30a40532d9684668ded8edba3117623b53f28e0b00b41a0fae34fe44071a`。逐件读回见 `user.dll.static-evidence.json`，SHA-256 为 `09462715ffe40426bd885c2b19f98300916f4f01a0355b8653da5536623a84b3`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
