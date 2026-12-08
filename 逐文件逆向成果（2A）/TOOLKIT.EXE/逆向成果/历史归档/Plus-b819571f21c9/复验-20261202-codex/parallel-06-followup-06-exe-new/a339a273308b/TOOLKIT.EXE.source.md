# TOOLKIT.EXE 静态验收源码

本件是 Aspen Plus 与 Aspen Properties 共用的 Win32 控制台自解压工具。已从可编辑程序源码和全部 254 份成员源码在空目录重新生成 597,360 字节，候选与本机安装原件逐字节相同。

| 项目 | 记录 |
| --- | --- |
| 原件 | `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Utl\TOOLKIT.EXE` |
| 产品和版本 | Aspen Plus 与 Aspen Properties 共用 APrSystem V15.0。该 PE 未含文件版本资源，已取得的 MSI 记录未列文件版本号 |
| SHA-256 | `a339a273308b44c280c705e2d494290f8f2c6bf7ae198e7a3c962c15fae80c18` |
| 主干原目录 | `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Utl/TOOLKIT.EXE` |
| 选件基线 | `cfd7f05e37aa0d90215e9f201be786760ba5ab77` |
| 交付包 | `TOOLKIT.EXE.source.zip`，1,135,360 字节，310 个文件 |
| 交付包 SHA-256 | `87aa2708ce356e4ed02c67dbc314e1e08857f64d817a8f667cd8cdb870581ef8` |

## 原件级核对

PE 入口 RVA 为 `0xEA2D0`，子系统为 Windows CUI，CLI 目录为空。原有汇编覆盖 UPX 启动段的 178 条指令和 1 字节对齐。独立 Info-ZIP 6.0 Win32 发行物中普通 UnZipSFX 的各 PE 节与外壳相符。旧报告所列的单个启动函数未覆盖解包后的自解压程序及附带源码。

恢复后的程序入口 RVA 为 `0xC8A0`。两侧独立读回了入口、3 个 DLL 的 109 个导入、程序节、数据节和 27,444 条指令。其余 1,421 个 `.text` 字节的表、常量和填充亦有源码。异常目录为空，另在解包程序中核对了 x86 异常处理表和运行库回调。未压缩程序冷建结果 SHA-256 为 `25a10b2d1716b5b48fc3deafc3f02617095fd6fce2340d081e756f7817583c47`。

UPX 在压缩流中保存的 PE 头明确给出了原校验和及 IAT 的位置和长度。采用这三个具名字段构造压缩前的可编辑映像，经 UPX 3.03 生成的 56,320 字节与独立发行的公共外壳逐字节一致。程序源码为可编辑指令和 NASM 布局。包中另有上游 C 源码，MinGW 冷建得到另一种工具链输出，此处所述逐字节结果来自指令源码路线。

全部 253 份 Fortran 源码和 1 份 C 源码按原路径置于 `resources/toolkit/`，合计 1,514,280 字节。冷建逐成员重新压缩，从记录的 ZIP 元数据重写本地文件头和中央目录。保留原始公开签名记录后，整个文件及成员内容均读回相符。完整构建命令、所需外部工具和逐项证据见包内 `README.md` 与 `evidence/`。

## 范围和待验事项

独立复核从封存源码包的空目录副本完成 3 次冷建。原样签名候选与安装原件完全相同。另两次未签名冷建之间只改了 `tkwhlr.f` 的一行注释，逐项读回时仅该成员内容变化，程序代码保持相同。复核使用的 NASM 来自 WinLibs i686 POSIX DWARF GCC 16.2.0、MinGW-w64 UCRT 14.0.0 r3 发行包，成员为 `mingw32/bin/nasm.exe`。[WinLibs 固定发行页](https://github.com/brechtsanders/winlibs_mingw/releases/tag/16.2.0posix-23.1.3-14.0.0-ucrt-r3)

44 字节运行库片段已逐指令复现并匹配归一化函数签名，静态资料未确定本程序中的外部调用者。8 字节的 `VC20XC00` 标志亦已复现，读取路径尚待核实。本轮仅作静态取证及冷建。启动、自解压行为和证书信任链留在 Windows 对照阶段。
