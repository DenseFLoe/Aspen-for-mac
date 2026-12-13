# 双模式 CPU 实验与入口合同

[结构化成绩](summary.json) · [主机](host.json) · [输入向量](live/input.txt) · [逐条观测](live/observations.tsv) · [逐函数观测](live/abi.tsv) · [函数标志与位置](live/leaf_flags.tsv) · [x86 区间](live/regions32.tsv) · [x64 区间](live/regions64.tsv) · [第七轮重放](r7b/raw.log) · [区间证明](proof/Screen.log) · [第六轮重放](r6live/experimental.log)

Windows Server 2022 上原生编译、链接和运行静态算术程序。机器报告 Xeon Platinum 8255C、CVM、HypervisorPresent=true。64 位 PE 与兼容环境的 32 位 PE 都由本机 Windows 运行，无需另装操作系统。这里的 CPU 对照只能说明该主机上进程可见的效果，不能认证裸机或推广至其他硬件。

## 样本和结论

本实验在原型冻结前准备，冻结后对冻结定义重放。未参与独立考试抽题或排名。汇编由固定模板生成，探针只接受数字向量。没有执行使用者提交的程序、动态内存代码或任意机器字节。

| 项目 | 32 位 | 64 位 | 结论上限 |
| --- | ---: | ---: | --- |
| 54 种双寄存器编码，每种 96 个向量 | 5184/5184 | 5184/5184 | 三个完整寄存器、指定标志位、可见后继 |
| 含 C3 的五种叶函数，每种 96 个向量 | 480/480 | 480/480 | 再核对实际返回槽、栈恢复、返回位置、编译器直调低 EAX |
| VirtualQuery 返回的区间记录 | 6624/6624 | 6624/6624 | 查询时的页属性与覆盖区间 |
| R7.raw 重放 | 5664/5664 | 5664/5664 | 同一批观测，同一模型下选择流全零和全一各一次 |
| R6 实际解码和执行重放 | 无该模式 | 5664/5664 | 表内单步及叶函数的指定投影 |
| R7 CPU 重放器的观测行负对照 | 35/35 | 35/35 | 人为破坏记录后重放失败，单独计数 |

共计 11328 个模式、程序、输入序号三元组。某些向量在被测投影上会重复。初版、页对齐版、最终版、复跑、R6 重放以及两套选择流都不增加样本数。计数中的 13248 个区间含多次查询同一页。没有检查完整 CPU、全内存、微架构、时序或所有未定义位组合。

### 如何读这些记录

- [构建器](build.py)沿用第五轮补充的 Windows MinGW 本地链接方案，GCC 16.2.0 编译[驱动](driver.c)，GNU as 直接汇编，链接后核对符号、机器类型、.text 文件偏移、目标字节、静态调用及采样跳转。两个程序的 [32 位表](live/cpu32.json)、[64 位表](live/cpu64.json)及[32 位反汇编](live/cpu32.dis)、[64 位反汇编](live/cpu64.dis)保留全部位置。构建命令和依赖指纹见 [build.log](live/build.log)、[tools.tsv](live/tools.tsv)。
- [向量和复算](observe.py)以 0、1、15、16、0x7fffffff、0x80000000、0xfffffffe、0xffffffff 八值构成 64 组低位排列。三对寄存器分别覆盖全部 8 × 8 种成对输入。另有 32 组固定种子随机数。高半部单独变化。预先用 8 位 ADD 设置算术标志，采样前后借助 PUSHFD 或 PUSHFQ。x86 数据以高 32 位补零记录。原始输出见 [raw32.txt](live/raw32.txt)、[raw64.txt](live/raw64.txt)。片段取实际执行前后的 A、C、D 及标志。由汇编后继标签到达推断 PC，片段末 SP 沿用入口，未单独读取末 SP。
- 入口从各自 4096 字节对齐页开始。例程共 3、41、128、256、1024 条，均含末尾 C3，最长 2047 字节。测试函数首条 MOV EAX, ECX，其余主体使用重复的寄存器算术和逻辑序列。长度实验没有覆盖任意 1024 条组合。C 编译器以两个 uint32 参数调用。受控汇编调用保留输入高位，借助只读采样桩记录实际入口 SP 与栈顶返回字，再恢复 A 并跳到同一个叶函数。桩只用 MOV 和直接 JMP，测试主体没有插桩。另设监测函数复核参数、返回标签和栈布局，x64 在该监测函数中实际写入四个参数槽。原始 A 行记录的是受控调用及监测结果，C 直接调用只取返回低 EAX。证据取自 [x86 __fastcall](https://learn.microsoft.com/en-us/cpp/cpp/fastcall?view=msvc-170)、[x64 调用约定](https://learn.microsoft.com/en-us/cpp/build/x64-calling-convention?view=msvc-170)和 [x64 栈布局](https://learn.microsoft.com/en-us/cpp/build/stack-usage?view=msvc-170)适用的两个 32 位整数情形。采样驱动的异常展开没有验收。
- [page.h](page.h)从进程实际映射回读每段目标字节，调用结束后用 [VirtualQuery](https://learn.microsoft.com/en-us/windows/win32/api/memoryapi/nf-memoryapi-virtualquery) 判断包含目标区间的 [MEMORY_BASIC_INFORMATION](https://learn.microsoft.com/en-us/windows/win32/api/winnt/ns-winnt-memory_basic_information)。[regions.py](regions.py)要求代码整页和返回位置为已提交的映像 RX，栈含返回槽及 x64 的 32 字节 home 区为已提交的私有 RW，排除保护页。x86 入口 SP 按 4 对齐、上界 2^31，x64 入口模 16 余 8、上界 2^47。逐行复核页、栈、返回地址分离及映像重定位差值。两个进程 [GetProcessMitigationPolicy](https://learn.microsoft.com/en-us/windows/win32/api/processthreadsapi/nf-processthreadsapi-getprocessmitigationpolicy) 的用户影子栈查询均成功，策略字 256，按[结构定义](https://learn.microsoft.com/en-us/windows/win32/api/winnt/ns-winnt-process_mitigation_user_shadow_stack_policy)最低位为 0。没有测试全部 CET 特性。
- 对于[逐条观测](live/observations.tsv)，十进制掩码 2261 取 CF、PF、AF、ZF、SF、OF，2245 排除 AF，适用于逻辑操作。MOV 保留六位。参见 [Intel 手册](https://www.intel.com/content/www/us/en/developer/articles/technical/intel-sdm.html)和 [XOR 标志摘要](https://www.felixcloutier.com/x86/xor)。第 5240 行含表头计数，x64 的 89 C0 把 A45E243E00000000 写成 0，标志 2706 不变。同名 MOV 当空操作将错 261 次。第 660 行中 x86 加法 1 加 2147483647 得 2147483648，OF=1 且 CF=0。误用 CF 代替 OF 会在 734 个加法样本中暴露。全字奇偶代替低字节会出现 2628 次差异。逻辑 AF 在 5184 次单条观测中均为 0，仍保留未定义选择，不能固化为常量。诊断计数见 [status.json](live/status.json)。

## 证明与重放边界

[Live.lean](Live.lean)读取逐行重建的小状态，以 R7.raw 对两种模式直接从字节递归执行，不调用题目解法。P 行以片段运行，L 行以函数运行。读取实际返回字，按小端分配给模型内存，再用 ra 和返回时的 readLE 核对。还比较完整三寄存器、定义状态标志、预计后继、栈和叶函数直接调用值。逻辑标志允许两种 AF，程序运行两条常值选择流。对于长函数没有穷尽所有分叉。输入拼接见 [raw7.py](raw7.py)、[x86](r7b/join32.tsv)、[x64](r7b/join64.tsv)及[输入指纹](r7b/inputs.json)。[负对照标签](r7b/mutants.labels.tsv)含模式、长度、破坏项、零基列号、异或值，覆盖寄存器错误、权限、地址、栈、标志、错误编码等，见[变异值](r7b/mutants.tsv)。

[Screen.lean](proof/Screen.lean) 的 live_sound 经 Lean 内核证明，条件为重建条目的 screen 返回 true，结论为此条目满足 R7.legal。interval 将区间覆盖条件提升到逐字节权限。依赖 propext、Classical.choice 和 Quot.sound。这个定理不验证采样器、Windows 的契约、输入字节身份或观测记录的真实性。逐行通过来自运行实验，未把每一行转换成内核证书。

[Replay.lean](Replay.lean) 另在只读的第六轮 Question 与 Zellic 源模型上进行 Sheet.parse、advance、exec、Prog.run、finish 重放，含实际 C3。x64 以 0x400000 为模型 PC，重建栈顶槽。片段比较三寄存器与定义标志。函数初始标志取 0x202，只比较三寄存器、恢复后的 RSP、返回 RIP 和直接调用 EAX。未重放 Sheet.intact、代码加载和旧验收器，超过 40 条的项仅测底层定义。中性 Profile 只作执行载体，不要求 Profile.Consistent。另证明 Sample.inhabitedR6，即 R6 的 legal 存在模型见证，空内存与中性环境足够，不意味着可以在 Windows 构造这一整个状态。

重建模型只把测得的目标权限区间、返回字、SP、三活动寄存器和标志输入题目定义。未读取的寄存器和内存以零作占位。无异步事件、调试、并发干扰或代码别名变化为假设。查询时权限未必能代表每个执行时刻。PUSHF 家族保存的标志副本会将 RF、VM 置零，[相关指令说明](https://www.felixcloutier.com/x86/pushf:pushfd:pushfq)可查。这两位没有得到独立现场核验。未证明 Windows 用户进程一定满足题目初态。没有对任意 A/B 命题判真。

## 复现与遗留记录

在同级第七轮完整实验副本的 cpu 目录运行以下命令。保留原有上级工具链、第五轮 Lean 和第六轮位置。前缀须唯一。脚本自动创建新目录，各项失败即停。

~~~powershell
py -3 -B -X utf8 reproduce.py trial1
~~~

[复现脚本](reproduce.py) 顺序为 live_build.py、observe.py、regions.py、replay.py、raw7.py、attest.py。固定主机条件可变化，ASLR、栈地址和时间一般变化。如果新环境启用了用户影子栈、布局不满足约定或输入指纹与冻结不合，该投影重放应当停止。

- draft 是第一版静态探针。反汇编窗口从前一个函数内部开始，首行边缘有误解码，未用于评分。run 调整窗口，入口未页对齐。两版 PE 指纹一致。aligned/build.log 保留首次调用 Windows 查询接口时因宏及头文件缺失而编译失败的记录。修正后 pages 增加页对齐和区间实测，但当时用静态返回标签重建槽值。live 再加入只读采样桩，本页只以 live 为正式实验样本。
- r6a、r6pages 对应旧布局的重放。r7a 的 Live.lean 因过长列表模式失败，s1、s2 为证明改写失败，错误输出中的 sorryAx 不可作证。s3 首次成功，proof 由 attest.py 独立重编。r7b 与 r6live 为主重放记录。指纹参考第七轮总清单。

实际用前缀 repeat 从空输出位置重跑[完整命令](repeat.log)。两种模式的 PE 与 10368 行片段观测逐字节相同。960 次叶函数的 IP、SP、返回地址和入口 PF 在复跑时全部发生变化。包装器的栈调整 SUB 会受栈地址影响，模型应读取当次标志。五组函数均在返回前重新定义 PF，复跑的三个终态寄存器、返回值和目标标志一致。[复跑汇总](repeat_summary.json)及[去除位置变化后的对照脚本](verify_repeat.py)保留了此判断的依据。
