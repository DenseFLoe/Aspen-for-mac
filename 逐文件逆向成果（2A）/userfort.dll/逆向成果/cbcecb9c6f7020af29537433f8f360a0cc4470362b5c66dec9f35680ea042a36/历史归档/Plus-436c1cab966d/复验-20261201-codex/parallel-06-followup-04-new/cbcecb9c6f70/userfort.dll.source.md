# userfort.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 12,288 字节与独立登记成员逐字节一致。核对导出 DDJERR, USRBAY、1,662 条含对齐的指令、32 条展开记录及全部 5 个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Metals and Minerals\Bayer Process\bayer.apwz`，SHA-256 为 `bbde6c13a77cfea596818f11e47d04b2b30940399c234325d5a49bc958c88b00`。成员路径为 `userfort.dll`，SHA-256 为 `cbcecb9c6f7020af29537433f8f360a0cc4470362b5c66dec9f35680ea042a36`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Metals and Minerals/Bayer Process/bayer.apwz!/userfort.dll`，选件提交为 `78ec6d60875b3529736c697c946abeda2bc562df`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 103,651 处的 5,335 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 57 个函数入口和 1,597 个带地址记录。原件与冷构建件分别解码，比较了 280 处直接分支或调用、175 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。

将 `userfort.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `e94435ceca23030206dd8fbf7b58bba20bc6628c3f6c5034dfe210cfb9f0f4fe`。逐件读回见 `userfort.dll.static-evidence.json`，SHA-256 为 `6807dbe15204817ff6cc3d266fd635d9964d3be9d2860fe4cb1d20e736d8d049`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
