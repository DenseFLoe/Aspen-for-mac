# CPU 知识覆盖与缺口

“已录入”表示 [结构化资料](cpu-knowledge.json) 有可定位的条款摘要。“部分”表示需要时须回官方条款或固定工具源码。一个记录可以有多个合法模式。本轮当前总数为 45 个形式、78 个形式×模式组合，其中两项是同一非法 LOCK 编码在两种模式的预期拒绝。其余 76 个组合解码有效。此计数只针对本档案所选样本。

## 已录入

| 分类 | 可按 ID 检索的样本 | 已记录的维度 |
| --- | --- | --- |
| 模式与字节 | `ADD-R64-R64`、`MOV-AH-CL`、`MOV-SPL-CL`、`TZCNT-EAX-ECX` | legacy32、long64，REX/ModRM、宽度覆盖、特征回退及合法性 |
| 整数与条件码 | `ADD-*`、`ADC-EAX-ECX`、`INC-EAX`、`CMP-EAX-ECX`、`XOR-EAX-ECX`、`SHL-*`、`BSF-EAX-ECX` | 显隐式输入，GPR 别名，算术标志定义、保留及未定义，零计数与旧处理器脚注 |
| 除法与故障 | `DIV-ECX`、`DIV-RCX`、`IDIV-R8/16/32/64` | 双宽被除数、商与余数、截断方向、除零及商溢出、高半写入与成功后的未定义位 |
| 地址、访存、原子性 | `LEA-RAX-RCX-RDX4`、`MOV-EAX-M32`、`CMOVZ-EAX-M32`、`XCHG-M32-EAX`、`LOCK-ADD-*` | 典型 SIB、有无数据访存、假条件访存、对读写权限的依赖、锁定内存读改写与非法 LOCK |
| 流程、事件与重启 | `JNZ-REL8`、`CALL-REL32-LONG`、`RET-NEAR-LONG`、`UD2`、`INT3`、`REP-MOVSB`、`REPE-CMPSB` | 短跳转和近调用返回，#UD 与 #BP 的保存点，重复迭代的可见提交及重启状态 |
| 浮点与向量 | `FNINIT`、`ADDSS-LEGACY`、`ADDPS-LEGACY`、`VADDPS-*`、`VPGATHERDD-EVEX512` | x87 初始控制状态、MXCSR、向量高位、合并或清零、掩码聚集及部分提交 |
| 环境与入口 | `CPUID`、`RDTSC`、`SYSCALL-LONG`、寄存器组、异常向量 | 环境输入、序列化或特权转换、寄存器家族、异常类别和错误码种类 |

Oracle 来源按证据范围使用。官方条款给架构定义。形式模型给所选模型与定理结果。解码、提升和硬件记录分别给字节、IR 和固定环境观察。字段 `faults` 是样本重点执行异常的索引。跨条目异常优先级、取指故障、系统交付依厂商手册与平台契约。

## 缺失和需要补证

| 缺口 | 当前边界 | 能补齐的证据 |
| --- | --- | --- |
| 完整 opcode/form 索引 | 样本始于 45 个具体 form。SDM 093 与 AMD 4.11 的交集、独有集、重叠编码、别名和所有操作宽度均未枚举 | 固定两厂 opcode/扩展表与 XED IForm，逐项处理别名、多源表行和同字节多语义，以 `form × mode × feature` 计算 |
| 实模式、16 位保护模式、虚拟 8086、兼容子模式 | 已编目，未建立独立样本及执行规则。传统 32 位也未区分一般分段与平坦工作负载的完整差别 | 分模式起始上下文、地址/操作数大小、段及系统行为，分别验证同码解码及指令步进 |
| 精确编码的边界和 CPU 世代 | 样本优先正常完整指令，只有少数前缀、截断和非法形式。旧 Intel BSF 的脚注未落实到全部型号 | 固定 CPU 特征、族/型号/步进、微码和指令版本，追加歧义前缀、15 字节边界与非法矩阵 |
| 寄存器、保留位与状态保存全集 | 12 类是索引。CR、DR、MSR、XCR0/XSS、PKRU、CET shadow stack、AMX tile 与 XSAVE 布局尚未按型号完整建表 | 按厂商手册、CPUID 与 OS 启用条件归档别名、位域、清零、只读及保留位行为 |
| 地址、分页、异常优先级和完整提交 | 当前列重要执行异常，只有少数部分提交案例。省略分页模式与权限全组合、FS/GS、取指跨页、#PF 错误位组合、事件嵌套及 FRED 路径 | 建立地址、访存、权限与异常归约，分别核验故障时的保留、已提交状态、保存 IP、错误码和可见副作用 |
| 并发、内存顺序与锁定异常 | 已录原子内存 XCHG 和 LOCK ADD。TSO、fence、原子范围、写入可见性、MMIO、缓存线和页边界条件仍部分 | 厂商内存模型条款、固定 litmus 样本和平台观测。按 CPL、特征和配置绑定 split-lock 等现象 |
| x87、MMX、SSE、AVX、AVX-512 的数值与逐元素访存 | 有代表性形式和控制字段。舍入、NaN 模式与载荷、DAZ/FTZ、x87 80 位精度、黏滞位、未屏蔽异常、掩码抑制访存、FMA 均缺覆盖矩阵 | 按位级输入输出与有效异常建立独立对照。聚集额外比较旧目的、索引向量、掩码变化、并发中读序及部分提交 |
| 系统和新扩展 | 只含几个入口。VMX/SVM、SMM、FRED、SGX/SEV、CET、MPX、TSX、AMX、APX、AVX10、ACE 等未做全表 | 从独立扩展规范和勘误提取可用性、特权、编解码及异常前提，给新增编码单独验收 |
| Windows ABI 与异常交付全面映射 | 已索引 x64 调用、展开与 x86 约定，历史样本有 Windows 进程结果。当前 CPU 资料缺结构化 #向量→NTSTATUS/SEH 全表 | 固定 Windows 构建、运行模式和 ABI，在对应项目核验端到端递交、展开和异常码 |
| 工具桥接与许可证 | 未跑 XED、Sail 整机、ACL2 认证、K、Remill 的全量语义。PyVEX 新扩展、P-code CALLOTHER、原生绑定及 LLVM 外部辅助的桥接依版本和消费者 | 为每个具体 form 建立 `decode → lift → execution → observation` 的独立证据。保留发行包、源码固定点和依赖许可证所在文件 |

## 分母记录

| 数字 | 实际分母及限制 |
| --- | --- |
| 741 项 | Intel 可执行预览的文档索引项，基于 SDM 092。多个 form 可共用同一页。 [Intel 版本和范围](https://intel.github.io/SDM/release-notes.html) |
| 4,043 / 4,218 | SHINA Sail 作者按 SDM 090 opcode 表行报告，卷外历史编码另行处理。论文用同一分母映射的 K 与 ACL2 数字分别为 1,632 / 4,218 与 1,183 / 4,218。 [论文 §3.1](https://arxiv.org/html/2611.40606v1) |
| 3,155 个变体、774 个助记符 | K 论文的 Haswell 非弃用顺序用户态口径。 [PLDI 论文](https://fsl.cs.illinois.edu/publications/dasgupta-park-kasampalis-adve-rosu-2019-pldi.pdf) |
| 46、67、760 | 历史 46 项同字节×位数组合，补充 67 个固定指令位置、760 个具体输入。三项单位彼此不同。 [历史原件索引](sources.json) |
| 45 个 form、78 个解码组合、8 个 P-code 样本 | 本轮主动选取的通用编码与限界观察。 [本轮核验](decode-verification.json) |
