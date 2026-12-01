# nitric.dll 内层原件静态复验

**整件通过。** 可编辑源码包空目录冷汇编后 38,912 字节与独立登记成员逐字节一致。核对导出 CMPLOC, NCKIN1, NCKIN2, NOABS、3,775 条含对齐的指令、86 条展开记录及全部 6 个 PE 节。

原件属于 Aspen Plus V15.0，Windows 注册版本为 41.0.0。安装父件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Fertilizers\Nitric Acid\Nitric Acid.apwz`，SHA-256 为 `2596152a89ab41a5512516dc09164478b716e1eeffeddcd5d1dad7539d72409d`。成员路径为 `nitric.dll`，SHA-256 为 `9a9428f43421354ba7568165a2602d6b102aa7782c26dc308872c3939773fb25`。该 DLL 没有文件版本资源。主干历史目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Examples/Fertilizers/Nitric Acid/Nitric Acid.apwz!/nitric.dll`，选件提交为 `78ec6d60875b3529736c697c946abeda2bc562df`。

从既有归档复用成员。其长度及 CRC32 同时吻合实装父件的 ZIP 中央目录和本地头，raw DEFLATE 重压结果与父件内偏移 1,457,346 处的 14,487 个字节逐字节一致。

源码以 GNU Intel 汇编保存代码和标签，以 NASM 保存头部和非执行节。主干汇编有 77 个函数入口和 2,842 个带地址记录。原件与冷构建件分别解码，比较了 474 处直接分支或调用、356 处 RIP 相对引用、导入导出、展开、加载配置、重定位及节内容。本轮源码保留了主干带地址记录以外的 703 条非填充指令。代码节含 6 张相对跳转表，共 1,122 个有符号差值。每个目标均指向冷汇编指令起点，全部 353 个非空 _RDATA 指针亦验证了目标与 DIR64 重定位。

将 `nitric.dll.source.zip` 解到空目录，运行 `python -B build.py --as <AMD64 as.exe> --nasm <nasm.exe> --out <新文件.dll>`。完整源码包 SHA-256 为 `a1fbb428ef266c34a6b4475646e9a34f2d01f12dc1e363e536e54e7ba5e24223`。逐件读回见 `nitric.dll.static-evidence.json`，SHA-256 为 `c6457141fdead3f4011a94ec1da958f12c0a50a48ad53715317f15aead3d1c07`。

各函数与表按原件 RVA 组装。宿主加载、分支实际可达性和数值行为留待 Windows 对照。
