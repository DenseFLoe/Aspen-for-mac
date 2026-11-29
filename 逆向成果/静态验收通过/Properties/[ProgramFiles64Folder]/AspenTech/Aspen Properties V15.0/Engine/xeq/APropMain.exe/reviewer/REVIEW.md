# APropMain.exe p26 v1 独立静态复核

**裁定：原件级静态通过，独立复核 confirmed。** 本人未参与制作。先在 `PLAN.md` 定下检查项，再在独立目录一次解开冻结包并从不存在的输出目录实测。签名文件整体 SHA 与无签名重建文件分别记录。总控办理归档和主干状态更新。

| 身份 | 实测 |
| --- | --- |
| 原件 | 独立 Properties V15.0，`C:\Program Files\AspenTech\Aspen Properties V15.0\Engine\Xeq\APropMain.exe`，32,296 B，SHA-256 `ca0ec070260a290b705e6f3156a35980e3b51bc60ea6cd9aa846d30ed2991ee5` |
| 版本 | RT_VERSION 中 FileVersion `41.0 Build 605`、ProductVersion `41.0`、ProductName `Aspen Plus`。所属产品按实装位置记录。 |
| 适用标准 | main `cd5c56ca9fed4373564d12abc413e151aa820a18` 的 `docs/static-acceptance.md`，已对本地原文计算 Git blob `c96bbb63b42f9233b9915e473086b3e36d1fc49f`。 |
| 冻结交付 | `../producer/APropMain.exe.p26.v1.zip`，107,419 B，SHA-256 `b6c030265505b3874d95cd62697b583e220a6fa724923f8b356d3960cd11df64`。外部成员表 SHA-256 `a1cc17d43691672457e451ee7b633f7b4b6629de4cbfd78195ac25ff2df51428`，22 个实际成员的文件名、大小和哈希与之完全相符。 |
| 独立输出 | `rebuilt/APropMain-unsigned.exe`，22,016 B，SHA-256 `1332351f70a2b26d507191fafe1c4593073799236f33b70f7bd92bde061ec82f`。 |

## 构建来源及恢复层次

直接阅读 `build.py` 及其所有输入。实际构建只调用已核指纹的 NASM 3.02，将 PE 头、指令和数据节汇编为短期的部件，再按 PE 节表放置，并用 JSON 资源树和 824 B 版本成员重建资源节。构建不读取实装路径、历史反汇编、制作输出、对照报告或包内 `evidence/`。包内的生成脚本有单独的原件取证入口，不在构建调用链内。唯一二进制资源的内容与原件实际 RT_VERSION 一致。构建脚本和 NASM include 均已审读。没有 incbin 原节、原始 PE、压缩代码块或指令数组作为构建输入。

可修改逻辑为 x64 NASM 指令、符号目标及 8 项跳转表。寄存器方向宏用助记符相应的 opcode、寄存器编号和位宽生成 REX/ModR/M；源码内 24 行单独的 db 仅给出原编码的冗余前缀（25 B）。覆盖每条原件指令的长度、无重叠、无空洞且完整编译匹配。PE 头、只读/可写数据中未另作语义恢复的内容按原布局数据声明保存，包括部分异常附属数据、链接元数据及常量。资源叶保留原始成员。这是本件的低层可编辑恢复范围。修改指令长度或布局时，保留原位置的绑定和 PE 数据字段仍须同步维护。

## 独立实测

1. **PE 逐字节比较。** 独立脚本引入 pefile 和 iced_x86，未引用制作方比较器。原重建两端均为 AMD64 PE32+，唯一可执行节 `.text`。各节原始长度依次为 10,752、7,168、512、1,024、1,024、512 B，节名分别为 `.text .rdata .data .pdata .rsrc .reloc`，RVA、虚拟长度、标志及各节 SHA-256 全同。数据节虚拟长度 1,872 B 包含加载时的零填充。前 22,016 B 中实有六个不同字节，位于 `0x158,0x159,0x15a,0x1a9,0x1ac,0x1ad`。重建校验和在 `0x158` 为独立复算值 `0x808f`，原为 `0x144c6`。原安全目录位于 `0x1a8`，独占文件尾 `[0x5600,0x7e28)` 10,280 B，WIN_CERTIFICATE 版本 0x200、类型 2。重建安全目录为零。原厂签名静态查询为 Valid、签名主体 Aspentech Corporation，重建输出为 NotSigned。
2. **代码和工具边界。** 独立解码原件 `.text` 的实存虚拟范围 10,514 B，排除已由 `0x1082` 索引、`0x108d` 间跳使用的 32 B 表；8 项表值逐一指向指令起点。解码 2,945 条，包含 2,500 条常规记录/9,882 B、418 条 Ghidra 未标记的 INT3/418 B 和 27 条按多字节 NOP 记录的对齐指令/182 B。另有 238 B 文件尾部对齐。377 个直接控制转移均落在原件解码起点。实际 Ghidra 12.2 清单中 2,330 条/9,266 B 均与原件逐起点及长度吻合。历史 IDA W2 的 185 个 FUNC 起点均落于解码起点，包括 Ghidra 的 127 个函数起点。75 个 RUNTIME_FUNCTION 起点中 71 个同 Ghidra 函数起点一致。展开区段可以从同一函数中部开始，叶函数也可没有独立展开记录。以实际可执行全区间证明覆盖，保留历史伪 C 和 W2 指纹；未把其视为唯一可用实现。
3. **入口、调用与异常。** PE 入口 `0x23d4` 分配 `0x28` 栈空间，`0x23d8` 调原 CRT 初始化函数 `0x2d54`，恢复 RSP 后 `0x23e1` 转 `0x21c8`。启动框架取 argc、argv、环境，在 `0x22c7–0x22cf` 分别用 R8、RDX、ECX 传 envp、argv、argc，直接调用 `0x1860`。全部 75 项展开条目均可解析并与重建节字节一致。入口展开 `0x4eec` 记 ALLOCSTACK 0x28，主函数 `0x4e30` 记保存 RBX 等非易失寄存器、分配 0x4e0 栈及异常处理器，片段 `[0x1c80,0x1ebf)` 在 `0x4e50` 链回主函数，保存 R14、R15。启动框架的展开 `0x4ea4` 记录处理器 RVA `0x3748`。
4. **静态与动态绑定。** 原件包含 10 个导入描述符、70 个导入成员和 20 条 DIR64 重定位。独立从 IAT 和 RIP 相对字符串还原 `0x1c88–0x1d3f` 中的三次 LoadLibraryA、四次 GetProcAddress。覆盖 apmainDLL.dll 的 APMAIN_F、oomfutils.dll 的 rto_setprobId 及 atdms.dll 的两个原符号、相应空结果分支。APMAIN_F 返回地址保存至 R15；`0x1e7f` 准备 RCX 后 `0x1e84` 间接调用。外部 DLL 的实现和运行时解析结果由原厂受支持的真实组件负责。本次静态确认范围为本文件的绑定逻辑、原数据和调用边界。
5. **资源。** 独立遍历实际 PE 的三级目录，唯一叶为 RT_VERSION/1/1033，RVA `0x8060`，824 B，CodePage 0，SHA-256 `b0212defbf2e61e6848c6ae5ae454cdc0b0c36322d54cd1e06524e6385ea34ba`。原件、重建件和交付中的版本资源成员一致，整个 `.rsrc` 也一致。

## 复现及证据

在项目根运行下面的 PowerShell。原始独立输出保留在本目录；再次从空目录核验时可将本目录的 `intake_review.py` 与 `independent.py` 放进同级新空目录并把 `$r` 指向新目录，输入沿用冻结的 producer 包和 intake 现场指纹。两条 Python 脚本均已留存。输入及逐成员指纹见 `intake-verified.json`，包内比较的独立实测输出见 `compare.stdout.json`，另行解析的完整字段及工具指纹见 `independent.json`。静态签名查询见 `authenticode.json`。

```powershell
$r = (Resolve-Path '.local/codex-router/work/ca0ec070260a290b705e6f3156a35980e3b51bc60ea6cd9aa846d30ed2991ee5/20261130-p26/reviewer').Path
$nasm = (Resolve-Path '.local/apwnres-full-source-20261127/work/nasm/nasm-3.02/nasm.exe').Path
$o = 'C:/Program Files/AspenTech/Aspen Properties V15.0/Engine/Xeq/APropMain.exe'
python -B -X utf8 (Join-Path $r 'intake_review.py')
python -B -X utf8 (Join-Path $r 'package/build.py') --nasm $nasm --out (Join-Path $r 'rebuilt')
$u = Join-Path $r 'rebuilt/APropMain-unsigned.exe'
python -B -X utf8 (Join-Path $r 'package/compare.py') --original $o --rebuilt $u
python -B -X utf8 (Join-Path $r 'independent.py')
Get-AuthenticodeSignature -LiteralPath $o,$u
```

本次没有影响静态判定的未解决差异。Windows 阶段使用正常授权环境、原版签名和真实依赖，验证系统签名策略、实际 DLL 解析、正常启动与异常路径行为。复核中未启动原件或候选。
