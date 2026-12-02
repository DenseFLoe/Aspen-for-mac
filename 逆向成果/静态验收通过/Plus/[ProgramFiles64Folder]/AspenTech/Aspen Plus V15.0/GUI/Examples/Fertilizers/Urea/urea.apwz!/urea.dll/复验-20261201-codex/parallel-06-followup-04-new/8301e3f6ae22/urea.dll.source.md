# urea.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 56,320 字节与独立登记成员逐字节一致。核对导出 CMPLOC, UPROPU, USURA、5,409 条含对齐的指令、106 条展开记录及全部 6 个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Fertilizers\Urea\urea.apwz`，SHA-256 为 `31da1fa95f94dd6716991b11df8d6be9f79fcaec7353fd81dcccf09bb7516486`。成员路径为 `urea.dll`，SHA-256 为 `8301e3f6ae22fad547bf82e64845b450b7385ed1dc028d04a7f4914e0bc632eb`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Fertilizers/Urea/urea.apwz!/urea.dll`，选件提交为 `78ec6d60875b3529736c697c946abeda2bc562df`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 109,470 处的 20,930 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 112 个函数入口和 4,248 个带地址记录。原件与冷构建件分别解码，比较了 793 处直接分支或调用、776 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。本轮源码保留了主干带地址记录以外的 957 条非填充指令。代码节含 6 张相对跳转表，共 1,249 个有符号差值。每个目标均指向冷汇编指令起点，全部 221 个非空 _RDATA 指针亦验证了目标与 DIR64 重定位。导出 UPROPU 使用 .rdata 中 RVA 0xa2c0 的 7 个无符号 16 位表项，偏移基址为 0x1394。源码逐项表达目标，原件与构建件读回的每个目标均落在指令起点。详见《UPROPU分派核验.json》。

将 `urea.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `90aaa97d046abd6b1dfcf1e18cb9aa06599c2e9643ac657293e5c6d7a729f956`。逐件读回见 `urea.dll.static-evidence.json`，SHA-256 为 `68e623357b084ff0e35f441abb79a0eb4f5802344782d471c45042aa4c1a66d1`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
