# WpfPLHyCyc.dll · 20261130-g03 v2

v2 用固定 Roslyn 的 `/highentropyva+` 恢复实装原件的 PE `HIGH_ENTROPY_VA` 位。v1、原复核和 RESULT.json 以原指纹保留。v2 的交付状态、冻结件指纹和独立证据由 RESULT-v2.json 绑定，总控负责归档。

| 对象 | DllCharacteristics | SHA-256 |
| --- | --- | --- |
| 实装 Plus 41.0.0.614 | `0x8560` | `d91c0238fb402ab15c0ab9fd6b3f01999f7a6668ca52c1b3a7590fca27895a1b` |
| v1 直接编译 | `0x8540` | `6c2bc5f56e407219c2a1944f57ef002de3314c96e37a56b32a1cadd889796f3d` |
| v2 独立直接编译 | `0x8560` | `d5ce14315f380b9659a944a955e2d133aeddbd29d093812b498daccb1029de58` |
| 独立单比特负控 | `0x8540` | `77c6118381f4cef38a6de99bcdeef34dcb7195f4cca357e83454f5d521f440dd` |

独立复编从 v2 的六份 C#、必要资源和锁定引用开始。v2 与原件均为 I386、PE32、ILOnly，COFF 标志 `0x2022`，Windows CUI、子系统版本 6.0。COFF 时间戳和 MVID 随确定性编译输入变化。完整包核验增加实际 PE 字段对照，并复跑 100 个 CIL 方法体、48 项无体 COM 声明、5 项 CLR 资源、1 项 Win32 资源及两个 WPF 页面和绑定。源文件、资源与 XAML 的 ZIP 成员指纹与 v1 相同。直接编译件的 Authenticode 状态为 NotSigned。

完整核验入口的正例退出 0。负控从独立编译件复制，文件偏移 222 的低字节由 `0x60` 改为 `0x40`。整件仅改变 `0x0020` 一位。核验入口退出 1，唯一差异为 `PE/dll_characteristics`，方法、资源和绑定结果仍相同。核验记录在 review-v2/。复现命令和原始读回路径见 RESULT-v2.json。

v2 冻结包的 SHA-256 为 `ba868fe65cfbb6c38d893768828ca7513cbb5ffdcbf803ae341213619c9ca55f`。30 项成员中更新了编译参数、PE 读取与比较、逐件说明、实测报告和指纹表，原程序集源码和资源输入均已核对。Windows 加载和运行留至重建对照阶段。
