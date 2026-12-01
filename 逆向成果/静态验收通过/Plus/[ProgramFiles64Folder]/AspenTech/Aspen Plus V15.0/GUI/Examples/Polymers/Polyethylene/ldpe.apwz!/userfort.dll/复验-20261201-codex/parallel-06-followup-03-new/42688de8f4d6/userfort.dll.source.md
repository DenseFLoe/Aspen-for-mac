# userfort.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 11,264 字节与独立登记成员逐字节一致。核对导出 USRHPE、1,226 条含对齐的指令、34 条展开记录及全部五个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Polymers\Polyethylene\ldpe.apwz`，SHA-256 为 `cd07dccecd8d691cc29e92a8ca2dbba9705dd44deabf233af89de600d78be912`。成员路径为 `userfort.dll`，SHA-256 为 `42688de8f4d627359dcacf9092da6a5d75353493cefee2b245a25cfd47e42a46`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Polymers/Polyethylene/ldpe.apwz!/userfort.dll`，选件提交为 `9ee7167ddcf09885125f451911235b1e1f48e168`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 125,538 处的 5,227 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 58 个函数入口和 1,159 个带地址记录。原件与冷构建件分别解码，比较了 224 处直接分支或调用、154 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。

将 `userfort.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `7f801611baac364ef272e983b40c69b67ca256683701f71d9415727053f725e0`。逐件读回见 `userfort.dll.static-evidence.json`，SHA-256 为 `2ff414cfdb82bd7b1c79a9c3066dca1590ef2c21d9bfdb24d4bb3c4dca27aa1e`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
