# J2 资料类专项研究 · CPU 指令知识库

研究日期为 2026-12-15。范围为通用 IA-32 与 AMD64/Intel 64 指令、状态和异常资料。依据厂商手册、开源模型及已有通用实验，整理了 **45 个带具体机器码的指令形式、12 类寄存器状态、17 项 RFLAGS 位或位域、16 个异常向量**。已登记 42 项外部来源及 15 件历史原件。指令形式面向默认 32 位保护模式和 64 位子模式，其他模式见覆盖清单。

| 文件 | 用途 |
| --- | --- |
| [cpu-knowledge.json](cpu-knowledge.json) | 按形式、模式、特征及原始条款查编码、读写集合、标志、故障与副作用 |
| [sources.json](sources.json) | 官方 PDF、源码/发行、论文和局部原件的版本、来源、许可与核验索引 |
| [coverage.md](coverage.md) | 已覆盖、部分覆盖与待补知识，以及不同统计的分母 |
| [核验记录.md](核验记录.md) | 本轮复核结果、历史证据边界及复跑说明 |
| [decode-verification.json](decode-verification.json) | 本轮 78 项解码记录、6 项对照、8 项原始 P-code |

## 规范和版本

- **Intel SDM 093（2026-09）**。Vol. 1 管执行状态，Vol. 2 管编码、操作及指令异常，Vol. 3 管保护、分页、异常交付和排序，Vol. 4 管 MSR。芯片勘误按目标处理器的 Specification Update 核对。Vol. 2A 的 ADDPS 条目同时收录 VEX/EVEX VADDPS，按助记符首字母去 Vol. 2C 会漏掉该形式。 [Intel 官方卷册](https://www.intel.com/content/www/us/en/developer/articles/technical/intel-sdm.html) · [Vol. 2A 固定 PDF](https://cdrdv2-public.intel.com/929353/253666-093-sdm-vol-2a.pdf) · [Documentation Changes 085](https://cdrdv2-public.intel.com/929348/252046-085-sdm-change-document.pdf)
- **AMD64 APM 40332 Rev. 4.11（2026-10）**。卷 1/2 用于应用和系统环境，卷 3 用于整数及系统指令，卷 4/5 用于媒体与 x87 等。单卷 AMD 24593 Rev. 3.46 与 24594 Rev. 3.39 已独立固定。Intel 和 AMD 的条款各自以厂商与版次标注，CPU 型号勘误需回到相应系列。 [AMD 合刊](https://docs.amd.com/v/u/en-US/40332_4.11_APM_Vol1-5) · [AMD 定版卷 2](https://docs.amd.com/v/u/en-US/24593_3.46_APM_Vol2) · [AMD 定版卷 3](https://docs.amd.com/v/u/en-US/24594_3.39_APM_Vol3)
- **扩展**。补查 Intel ISE 063、APX Rev. 9.0、AVX10.2 Rev. 7.0、ACE v1 1.16.3.1 与 ACE v2/AVX10.3 0.9.2.4。编码、CPU 报告的特征、OS 启用状态及厂商勘误分别入档。新扩展目前以规范索引为主。 [ISE](https://cdrdv2-public.intel.com/932753/319433-063-architecture-instruction-set-extensions-programming-reference.pdf) · [APX](https://cdrdv2-public.intel.com/926860/355828-009-intel-apx-arch-spec.pdf) · [AVX10.2](https://cdrdv2-public.intel.com/919693/361050-007-intel-avx10.2-arch-spec.pdf) · [ACE v1](https://x86ecosystem.org/wp-content/uploads/2026/07/ACE_v1_Specification_public.pdf) · [ACE v2](https://x86ecosystem.org/wp-content/uploads/2026/11/ACE_v2_AVX10_3_Specification_public.pdf)

## 成熟工具、形式模型与验证边界

| 资料与版本 | 可引用的证据 | 核验后的限制 |
| --- | --- | --- |
| Intel 可执行 SDM 预览 `35eface1` | 官方结构化说明，可用 IForm 关联 XED 与定版指导。基于 SDM 092，归档索引有 741 个文档条目 | 一项文档可覆盖多个具体形式。APX、AVX10、VMX、SGX、TSX、SMM、SEAM、ISE 等缺项，内存访问顺序和异常优先级回查正文。数据条款依仓库，解释器 `isa-tools` 单独许可。 [官方公告](https://intel.github.io/SDM/announcement/2026/08/20/announce-preview.html) · [固定源码](https://github.com/intel/SDM/tree/35eface1b7ee003a1cda95005ec5fd83de658a64) · [范围与缺口](https://intel.github.io/SDM/faq.html) · [ISL 工具](https://github.com/IntelLabs/isa-tools/tree/73da4d843f85ed0c43a06543ac200947d605ed11) |
| SHINA Lab sail-x86 `518a8d48` | MIT 的 ISA 模型，可取指、解码、步进，覆盖实模式、32 位兼容、长模式、x87 至 AVX-512、分页、异常和 VMX 等。作者按 SDM 090 统计 4,043/4,218 opcode 表行，有硬件差分和整机启动证据 | 分母为 SDM 090 表行，以 Intel 为主。SGX、AMX、CET、MPX、TSX、并发和内存顺序超出论文的建模范围，浮点算术依外部 C/C++ 代码。作者的测试与本机历史 SMT 重放需要分别引用。 [模型](https://github.com/shina-lab/sail-x86/tree/518a8d48c2e6b5d776c0c260022957a08e38ae05) · [论文 §3、§4、§9](https://arxiv.org/html/2611.40606v1) |
| ACL2 x86isa `51e66daf`、REMS Sail `0c6c023d` | ACL2 有取指、解码与机器状态，区分应用视图和系统视图。REMS 提供 ACL2 向 Sail 的翻译与后续补充 | 按固定视图检查各条实现。REMS 与 ACL2 存在共同证据链。固定 ACL2 除法源码中的除零 fault 和商超界模型状态分别核读，完整认证待补。 [ACL2 固定源码](https://github.com/acl2/acl2/tree/51e66daf8d8b0038bcce3543449a9f2c5d31b244/books/projects/x86isa) · [REMS Sail 固定源码](https://github.com/rems-project/sail-x86-from-acl2/tree/0c6c023dccc7c20d8d9dbfc481f01d9bb49d62bf) |
| K `592380ae` | PLDI 2019 论文声明 Haswell 非弃用顺序用户态范围内 3,155 个变体、774 个助记符，适合查看相应指令的规则与作者差分证据 | 论文的范围排除原始字节解码、异常和并发，有 NaN/FMA 精度限制。3,155 是论文自己的变体口径，不能和 Sail 表行直接比。 [K 工件](https://github.com/kframework/X86-64-semantics/tree/592380aea04820ea11cfa5475b343f0257f2474e) · [PLDI 论文](https://fsl.cs.illinois.edu/publications/dasgupta-park-kasampalis-adve-rosu-2019-pldi.pdf) |
| Ghidra 12.2／pypcode 4.1.0 | SLEIGH 从不同模式的机器码产生原始 P-code，可留存语义分支、寄存器以及读写内存。pypcode Windows wheel 的 80 个 x86 语言源文件与固定 Ghidra 目录逐件相同 | 两者共享语言定义。用户操作和异常 hook 需单列契约，本轮实测 `IDIV` 与 `VPGATHERDD` 直接展示提升边界。 [Ghidra 发布](https://github.com/NationalSecurityAgency/ghidra/releases/tag/Ghidra_12.2_build) · [pypcode 发布](https://pypi.org/project/pypcode/4.1.0/) |
| PyVEX 9.2.130／10.0.8 | 可提取 IRSB、访存、寄存器和惰性标志。2026-09 fork 增入部分 AVX-512 提升，新版 angr 同期补了部分符号支持 | 惰性标志及 helper 需要具体求值规则。lift、符号执行、故障交付三层分别查证。未支持操作的绕过值是模型未知，VNNI/GFNI/IFMA 等具体操作须查询固定版。cozy 与 angr 默认共享 VEX。 [PyVEX 10.0.8](https://pypi.org/project/pyvex/10.0.8/) · [VEX PR 99](https://github.com/angr/vex/pull/99) · [angr PR 7120](https://github.com/angr/angr/pull/7120) |
| Remill 6.0.1 与历史审阅快照 | XED 解码、LLVM bitcode 提升，覆盖项目所列 x86/AMD64 及部分 AVX/AVX-512。历史源码含除零与商超界检查 | 外部 helper、hypercall、StopFailure 要映射到统一异常观察。上游 APX 问题仍可佐证缺口，未核全部向量形式。 [6.0.1 源码](https://github.com/lifting-bits/remill/tree/0e324aee8c67a63ec759ef379dcfafa0b3cb1448) · [历史除法实现](https://github.com/lifting-bits/remill/blob/66c488c9911fd9b368e4d0c9647d74239f8bba8b/lib/Arch/X86/Semantics/BINARY.cpp#L440-L501) · [APX 问题](https://github.com/lifting-bits/remill/issues/761) |
| Triton 1.0.0rc4、Zellic 与 x86lean | Triton 可构造符号 AST。Zellic 与 x86lean 可沿用第五轮补充的 5 种编码、6 条选定投影的 Lean 证据 | Triton 的历史商超界对照有漏报；局部定理的起始状态、消费边界、桥接和观察量保持原限定。Zellic 项目的 Linux 运行契约须与 Windows 区分。 [Triton](https://pypi.org/project/triton-library/1.0.0rc4/) · [Zellic 固定源码](https://github.com/Zellic/x86-formal-verification-research/tree/5f8ed375bc60d7d140415061bad01d491e497f0e) · [x86lean 固定源码](https://github.com/jyh/x86lean/tree/ed3a24fe13053bbaf331d5bd4932071a38a16654) |

Intel XED v2026.11.29 提供 IForm、操作数、CPUID、flags API 和结构化导出，发布记录明示对齐 SDM 093、ISE 063 和相应 ACE 版次。iced-x86 1.22.0 和历史 Zydis 4.1.1 可交叉验证字节边界及显隐式读写。本轮固定本机 iced-x86 1.21.0，单独保留结果。运行状态、异常和硬件本体变化仍须查规范或独立模型。uops.info 的操作数元数据来自 XED，性能证据按微架构、指令形式和操作数对解释。 [XED](https://github.com/intelxed/xed/releases/tag/v2026.11.29) · [XED flags API](https://intelxed.github.io/ref-manual/group__FLAGS.html) · [iced-x86 1.22.0](https://pypi.org/project/iced-x86/1.22.0/) · [Zydis 4.1.1](https://github.com/zyantific/zydis/releases/tag/v4.1.1) · [uops.info XML](https://uops.info/xml.html)

## 状态与副作用

1. **解码要绑定条件。** `48 01 C8` 在本轮 legacy32 下消费为 `DEC EAX` 和 `ADD EAX,ECX`，在 long64 下是单条 `ADD RAX,RCX`。同一 ModRM 可因 REX 使 AH 切换为 SPL。含 `F3 0F BC` 的 `TZCNT` 样本还需 BMI1，特征缺失时读 `BSF` 的规则。 [Intel Vol. 1](https://cdrdv2-public.intel.com/929351/253665-093-sdm-vol-1.pdf) · [TZCNT](https://cdrdv2-public.intel.com/929354/253667-093-sdm-vol-2b.pdf#page=739)
2. **父寄存器、定义位和条件写。** 64 位子模式的 32 位 GPR 写清父寄存器高半，8/16 位写一般保留其余位。有效计数为零的 `SHL EAX,CL` 保留标志，低 32 位写回仍清 RAX 高半。相同 `BSF` 形式在 Intel 092/093 与 AMD 3.39 对五个非 ZF 算术标志的承诺不同。有些旧 Intel 芯片的目的高半及标志行为另有脚注。 [Intel 移位条款](https://cdrdv2-public.intel.com/929354/253667-093-sdm-vol-2b.pdf#page=614) · [Sail 论文 §7.1](https://arxiv.org/html/2611.40606v1#S7.SS1) · [Intel BSF](https://cdrdv2-public.intel.com/929353/253666-093-sdm-vol-2a.pdf#page=225) · [AMD BSF](https://docs.amd.com/api/khub/documents/BqEoC2FadIAgbrUdEzDJIg/content#page=161)
3. **访存和异常是后继的一部分。** `CMOVZ EAX,[RCX]` 的源可在条件为假时引发故障，而且正常假分支仍清 RAX 高半。整数除法的零除与商溢出都触发 `#DE`，成功时算术标志未定义。REP 迭代和掩码聚集可能先提交一部分结果，恢复时需要剩余计数、索引或掩码。 [Intel CMOVcc](https://cdrdv2-public.intel.com/929353/253666-093-sdm-vol-2a.pdf#page=277) · [Intel IDIV](https://cdrdv2-public.intel.com/929353/253666-093-sdm-vol-2a.pdf#page=566) · [Intel REP](https://cdrdv2-public.intel.com/929354/253667-093-sdm-vol-2b.pdf) · [Intel VPGATHERDD](https://cdrdv2-public.intel.com/929355/326018-093-sdm-vol-2c.pdf)
4. **浮点和系统状态。** x87 的 ST(i) 以 TOP 相对寻址，MMX 与物理槽重叠。SIMD 浮点关心 MXCSR 舍入、异常位、保留和清零的向量高位，以及写掩码。系统指令还依 CPUID、XCR0、CPL 和具体 MSR。将时间戳及 CPU 叶结果保留为环境输入。 [Intel Vol. 1](https://cdrdv2-public.intel.com/929351/253665-093-sdm-vol-1.pdf) · [Intel Vol. 3A](https://cdrdv2-public.intel.com/929359/253668-093-sdm-vol-3a.pdf) · [Intel MSR](https://cdrdv2-public.intel.com/929363/335592-093-sdm-vol-4.pdf)
5. **异常、未定义与平台观察各有条件。** 记录 fault/trap/abort、错误码、保存的 IP、提交状态和重启条件。未定义位允许所有规范未排除的值，模型缺项保留待核。Windows x64 调用约定、shadow space、非易失寄存器和 SEH 数据另作 ABI/OS 证据。x86 cdecl、stdcall、fastcall 和 thiscall 合同不能相互套用。 [Intel 异常参考](https://cdrdv2-public.intel.com/929359/253668-093-sdm-vol-3a.pdf) · [Windows x64 调用约定](https://learn.microsoft.com/en-us/cpp/build/x64-calling-convention?view=msvc-170) · [Windows x64 SEH](https://learn.microsoft.com/en-us/cpp/build/exception-handling-x64?view=msvc-170) · [Windows x86 参数约定](https://learn.microsoft.com/en-us/cpp/cpp/argument-passing-and-naming-conventions?view=msvc-170)

## 历史结果复用

- J2 首轮 2.1 已回读 Windows 逐项数据，并记录正式对应须同时绑定字节、模式、投影和初态。选取的 J2 首轮与第五轮文件及指纹均列在 [sources.json](sources.json) 的 `localEvidence`。
- 第五轮主报告包含 46 个编码×模式组合。两后端在 24 个寄存器形式的 3 个观察量上有 72 个 UNSAT 结果。另有 16 份历史脚本的 162 项义务，157 UNSAT，5 项 SAT 涉及未定义 AF。结论限定于所选输入、后继及观察量。
- 第五轮补充在固定 Windows 环境得到 760 个输入，angr 9.2.130 的历史分类为 643 个选定投影相符、75 个值差异、4 个商溢出漏报、2 个除零引擎异常、36 个未解码。此档案重计分类并核对原件，历史 CPU 执行和 Lean 证明沿用归档证据。5 种编码的 6 个局部定理由原报告定位。

对 J2 整合，解码、语义、架构异常和平台观察可以共用编码键和来源版本。JSON 保留当前样本的描述式规则，消费方应按 [覆盖清单](coverage.md) 处理未登记状态、规格冲突和工具缺口。
