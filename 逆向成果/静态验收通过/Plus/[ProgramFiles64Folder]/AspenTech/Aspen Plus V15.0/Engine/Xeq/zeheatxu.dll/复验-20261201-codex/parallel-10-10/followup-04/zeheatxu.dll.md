# zeheatxu.dll 静态复验

实装原件为 Aspen Plus V15.0 的 C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zeheatxu.dll。文件版本 41.0.0.609，版本字符串 41.0 Build 609。原件共 113,704 字节，SHA-256 为 0548fadb13c508c129c09e5bfb3293d3c55f3129c18a79f54d95e561a40071fb。固定主干历史位置为 逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/zeheatxu.dll。

## 热交换调用与浮点分支

HXU_HXFLSH 在 0x1A75 和 0x1D5D 读取 IAT 0x16160 中的 atdms!DMS_STWKWK 对象基址。逐条追踪函数内控制流和 Windows x64 非易失寄存器 RBX 后，到 0x1DB1、0x1DC9 时其可能来源均为这两个加载点。两处分别从基址加 0x90、0x98 读取双精度值并写入目标。实装提供方可写导出序号 559，RVA 0x17CAE0。实装 COMMON 声明中的对应字段是 STWKWK_TCALC、STWKWK_PCALC。

0x1686 的 UCOMISD 对 HXU_HXRMSS 与 RHXPP_STINIT 比较，0x168E 的 SETA 取 CF 和 ZF 均为零的条件。比较正常完成后，仅模式为零且有序大于才执行 0x16A2、0x16AA 两个双精度写入。任一操作数为 NaN 时比较无序，CF、PF、ZF 同为 1，两个写入均跳过。证据列出小于、等于、大于和无序四种结果。比较保持原单位与二进制值，静态字节核对容差为零。

## 可写导出与必要资源

10 个 COMMON 块按本机 Engine/Commons 的同名声明恢复。声明、完整 SHA-256、字段顺序、数组长度和相对于块首的偏移均随包提供。安装编译脚本使用 /4I8 约定，两组 IHXPP 六元素数组的 8 字节取数步长可由 0x1390 和 0x1410 两个循环复查。按原地址递增，各块字节长为 HXIMSS 8、HXSBD 16、HXSTRB 32、RHXPP 48、HXRMIN 8、HXPKV 120、HXRMSS 8、IHXPP 216、HXOUTP 8、HXPDBG 200。HXU_HXOUTP 采用 8 字节整数存储，0x1057 使用其低 4 字节。HXU_RHXPP 的前 32 字节有磁盘零初值，后 16 字节随 PE 加载置零。源码按每个字段保存类型、位置和初值，并由同一布局生成代码所用的符号地址与 PE 导出绑定。原码未直接引用个别数据块时，使用实装 COMMON 声明和 PE 导出表核对。

RT_VERSION/1/1033 位于 RVA 0x1D060，含 808 字节。构建从可编辑版本字段生成资源负载。另有 13 张只读分派表共 53 项，按受限索引、相对偏移和指令目标生成并双侧读回。

## 整件范围与核验

82,456 个执行节字节由可编辑 AMD64 GNU 汇编生成，含 14,733 个指令或填充记录。按固定 W2 的两份导出逐行重取函数地址，176 个地址均有对应源码标签，覆盖 19 个代码导出和 73 个展开起点。两侧 Ghidra 12.2 独立分析各获得 134 个函数及 14,164 条指令；程序、函数、指令及引用表逐份相同。完整 PE、PE 结构、导入导出、所有执行节指令和资源与实装原件一致。五个单项改动分别覆盖基址字段、NaN 分支、COMMON 初值、导出绑定和版本资源，均从源码冷建并检出对应差异。原件和候选的运行行为留到 Windows 重建阶段验证。

## 复现

在解包目录执行以下命令。BIN 为 x86_64-w64-mingw32 的 GNU binutils 目录，ORIGINAL 为上述实装路径。静态解析使用 Python 3.12、pefile 2024.8.26 和 iced-x86 1.22.0。分别导入 Ghidra 时可运行包内 ReadNative09.java 生成相同结构的 TSV。

~~~powershell
python -B build.py --binutils $BIN --output out/zeheatxu.dll
python -B read_heat.py $ORIGINAL out/zeheatxu.dll out/readback.json --ghidra-original evidence/ghidra-original --ghidra-candidate evidence/ghidra-candidate
python -B controls.py $ORIGINAL $BIN out/controls.json
~~~

[固定主干失败报告](https://github.com/DenseFLoe/Aspen-for-mac/blob/1e457a2de30ad54407e1bd62f0332f11cddf298a/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/Engine/Xeq/zeheatxu.dll/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6-audit-2-20261121-05.md) · [修复跟踪记录](https://github.com/DenseFLoe/Aspen-for-mac/issues/65)

正式源码包为 zeheatxu.dll.20261201-static.zip，SHA-256 为 4eefbfbb05a0dc28e2a9fcffbcfb701d72e8395133fbf2a9355e2af2000dada4。
