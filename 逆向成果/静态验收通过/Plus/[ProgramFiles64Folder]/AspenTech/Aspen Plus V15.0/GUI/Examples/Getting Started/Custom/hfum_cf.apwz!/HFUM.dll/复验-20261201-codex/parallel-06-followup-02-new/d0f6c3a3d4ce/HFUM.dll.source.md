# HFUM.dll 内层原件静态复验

**整件通过。** 最终源码包冷构建得到 44,032 字节，同本件原指纹一致。核对六节、4,465 条含对齐的指令、六张节内跳转表、86 条展开记录、51 项导入和三个导出。

Aspen Plus V15.0 的 Windows 注册版本为 41.0.0。父文件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Getting Started\Custom\hfum_cf.apwz`，完整 SHA-256 为 `e52c637101e3b025af5e524a91751053e0dfac90043d3770e21c766cf994c63e`。成员路径为 `HFUM.dll`，完整 SHA-256 为 `d0f6c3a3d4cec6a3bd33ec5dd4c684085ba11f08e430397c45f7623d2c977d26`。原 DLL 无文件版本资源。主干基线为 `44b49958cf6072805f8fa58731b2c0ada97d40f1`，原件历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Getting Started/Custom/hfum_cf.apwz!/HFUM.dll`。

复用既有成员原件，核对主干两张逐件表与实装父件。其 ZIP 本地头与中央目录一致，复压所得 17,206 字节与父内压缩片逐字节吻合。

旧汇编遗漏了实际可达的调度路径，例如 RVA 0x2db0 跳至 0x2e50。现提供可编辑 x64 指令及结构化 PE 汇编。代码区包括六张带标签的相对跳转表，共 1,122 个条目。独立解码确认各条目均落在指令边界。`_RDATA` 的 353 个绝对代码指针均有 DIR64 重定位，另有一个零槽。RVA 0x31e6 起的标量指令按原位置保留，其运行可达性待 Windows 对照。

以 AMD64 GNU as 汇编代码，NASM 3.02 汇编头部及五个非执行节。将源码包解入空目录，运行 `python -B build.py --as <as.exe> --nasm <nasm.exe> --out <新文件.dll>`。原件与重建件的指令、530 处直接分支或调用、524 处 RIP 相对引用、展开、导入导出和重定位分别读回，整份文件相同。单独将 RVA 0x1025 的立即数由 2 改为 3，只改变 RVA 0x1026 的一个字节。正式包保留原值。

源码包 `HFUM.dll.source.zip` 的 SHA-256 为 `76f02f6d5d78f001a3a0d27c239b2afcbebeb353208b880ea8925706d7bb7098`。原件级证据见 `HFUM.dll.static-evidence.json`，其 SHA-256 为 `ad5d48af09a612f3a783481f95a3a97d735a77c3671c44885b543951d8969c31`。Windows 阶段再验证加载、数值行为和实际调度路径。
