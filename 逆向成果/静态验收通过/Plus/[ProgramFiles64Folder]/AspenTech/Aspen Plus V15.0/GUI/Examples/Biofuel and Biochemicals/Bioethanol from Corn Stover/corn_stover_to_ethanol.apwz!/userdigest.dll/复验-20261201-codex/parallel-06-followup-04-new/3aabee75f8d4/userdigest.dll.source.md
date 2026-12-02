# userdigest.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 15,872 字节与独立登记成员逐字节一致。核对导出 USRAN4、2,011 条含对齐的指令、32 条展开记录及全部 5 个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Biofuel and Biochemicals\Bioethanol from Corn Stover\corn_stover_to_ethanol.apwz`，SHA-256 为 `426eff87647bc91c372f12af5d123c85f18c9676884d95148329074233c046c5`。成员路径为 `userdigest.dll`，SHA-256 为 `3aabee75f8d45e401cd27572ae4dc40fffa2ba3f06129c0a2a65c1141d5427c1`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Biofuel and Biochemicals/Bioethanol from Corn Stover/corn_stover_to_ethanol.apwz!/userdigest.dll`，选件提交为 `78ec6d60875b3529736c697c946abeda2bc562df`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 3,142,296 处的 7,556 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 57 个函数入口和 1,954 个带地址记录。原件与冷构建件分别解码，比较了 292 处直接分支或调用、172 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。

将 `userdigest.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `467902014e2e62cecf46253ee692952273828cd96373cd4131418688ff174057`。逐件读回见 `userdigest.dll.static-evidence.json`，SHA-256 为 `4a8fbf997157f6a484392c54cf0733696b78cc54a49dd07945977ae7246cd5e9`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
