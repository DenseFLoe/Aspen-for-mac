# aos_include.dll 静态复验

本件属于 Aspen Plus V15 的 Aspen Open Solvers V15.0 安装组件，产品清单合并归属 Plus / Properties。实装路径为 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Include\aos_include.dll`。旧归档记录的介质来源为 64 位 MSI 的 `Ars_In~2.cab` 成员 `aos_include.dll.B9EEB0DC_5677_47CC_9351_9012BB37AA6B`。文件版本 41.0.0.11，482,856 字节，SHA-256 `017dc805c3b123f708c059ca2389ad234cfeeb8a466501016fb6045d693dc5ab`。

2026-12-01 针对 Issue 54 的 2026-11-21 失败报告逐点复验，结论为静态通过。基线提交 `1e457a2de30ad54407e1bd62f0332f11cddf298a`，报告 blob `770d19f2cb3754a76b4422e4632f3c47c0d96095`。历史 W2 伪 C、反汇编的完整指纹和访问位置见 `evidence/history-pinned.json`。原件与候选均作为静态文件读取。

## 四处局部变量分配警告

可编辑 AMD64 汇编在每条指令前使用 RVA 标签。调用约定采用 Windows x64。下列栈偏移以函数入口的 RSP 为原点。证据 `evidence/verification.json` 的 `warnings` 逐址列出机器字节、读写寄存器、标志位、栈访问宽度、后继、跨指令活跃寄存器和每一个返回点的恢复状态。

| 旧函数 | 两侧可达指令 | 原版给出的局部量、寄存器和返回关系 |
| --- | ---: | --- |
| `0x4F91C c32rtomb` | 40 | 入口将 RBX、RDI 保存于 +8、+16，压入 RBP 后令 RBP 等于入口 RSP−8，再分配 0x60。0x4F95C 将 RBP−0x40 的缓存区地址装入第四参数 R9。条件初始化把 16 字节从 RVA 0x6F758 拷至 RBP−0x28。调用 0x4F878 的返回值在 0x4F969 转入 RDI，跨后续辅助调用保存。标志按字节读，两个条件写回值各为 32 位，依次从 RBP−0x14、RBP−0xC 进入 EBX，再由 EBX 写到辅助函数返回指针 +0x20、+0x24。0x4F9A8 将首调用结果传回 RAX。所有路径恢复 RBP、RBX、RDI。 |
| `0x55810 log10` | 255 | 入口保留 0x58 字节，XMM6 的 128 位保存槽为入口 RSP−0x38。0x5581A 读取 RVA 0x710B8 的 32 位门值。0x55821 的非零边进入 0x55B10 的 AVX/FMA 路径，零边执行 SSE2 路径。正常结果由 XMM0 低 64 位返回。异常调用点传 XMM0、XMM1、R8D 至 0x58D20。八个返回点各自从同一槽恢复 XMM6 并恢复 RSP。历史 IDA 列出另十行 align，逐段重解均为 INT3/NOP，这十段无可达入边。 |
| `0x58D80 _log_special_common` | 33 | RAX 在 0x58D80 保存入口 RSP，当前 RSP 随即减 0x68。保存 XMM6 于入口−0x18，再用 XMM6 保留 XMM1，EDX 保留 R9D，XMM3 保留 XMM0。按传入 R8D 的 1、2、其他值分支。原因 1 的 R9D、错误号、标志依次为 2、34、4；原因 2 依次为 1、33、8。0x58DF1 从入口+0x28 取得 RCX，0x58DF9～0x58DFF 把 XMM6 低 64 位通过入口+0x10 送入 R8。出栈参数中的两个浮点槽均写 8 字节。0x58E04 调用 0x58A00。其他原因直接走公共返回。 |
| `0x58E38 _logf_special_common` | 34 | RAX 同样保存入口 RSP，函数保留 0x78 字节。XMM6 的保存槽仍为入口−0x18，入参 XMM0 临时留在 XMM2。两个已处理原因、错误号与标志和双精度函数相同，出栈浮点槽各写 4 字节。0x58EA9 先将八字节槽清零，0x58EB7 再把 XMM6 低 32 位写入低半，0x58EBD 把整个槽读入 R8，故高 32 位为零。第五个入参仍从入口+0x28 读取。0x58EC2 调用单精度辅助 0x58B28。两个 special 函数都先将保留值交回 XMM0，再恢复调用者的 XMM6。 |

两侧从四个入口追踪得到 362 条可达指令，覆盖 W2 四段中的全部实际指令。局部别名由 RSP、RBP、入口 RSP 的 RAX 副本推导。活跃集采用寄存器族粒度，向量子通道的精确宽度另由逐址指令和内存操作给出。对直接调用，模型纳入对应实参及 Windows x64 易失寄存器；返回点以整数或浮点 ABI 结果作为活跃根。前向必保留分析在每条入边上检查非易失寄存器的保存与恢复。

## 分派表、PE 与资源

三张表位于同一可执行节，槽为 32 位镜像相对 RVA。0x48FEC、0x49028、0x49068 依次有 15、16、16 槽。共 188 字节，每槽指向本函数的真实指令起点，槽目标集合与各自间接跳转的 Ghidra 目标集合一致。第一张和第三张用立即数 14、15 作上界。第二张在 0x48D8C 设置 R9D=15，非零掩码的 BSF 结果在 EDX，两条中间分支汇入 0x48DC4。经 MOV EAX,R9D、SUB EAX,EDX，0x48DC9 比较 EAX 与 R9D，随后 JA；0x48DD2 取槽，0x48DD9 加镜像基址。源码中的槽位直接引用指令标签。核验结果保留有序槽和全部目标。

整件七节。可执行节的 371,472 个虚拟字节由汇编重建，含上列三表及其余 371,284 字节的指令与对齐。线性解码 107,142 行，历史 W2 的 2,987 个函数入口、98,620 个独立指令行地址及 1,511 个异常范围起点均能定位。Ghidra 两侧独立导出 1,681 个函数、92,337 条指令，每条与线性读回字节吻合。线性扫描另含未被 W2 指令行或 Ghidra 列表标注的 8,493 行，其中有对齐与填充；这些行均保有可编辑表述和整节字节对照。入口 0x134C，无 PE 导出，读取 89 个导入项、异常表、重定位、加载配置、各节权限及数据目录。源码以带偏移与长度的文件保存非代码节和 PE 布局，带证书的尾部按原值重建。

版本叶 `16/1/2057` 从 `version.json` 重建，含固定版本、字符串表及 Translation 2057/1200，888 字节，SHA-256 `bc7c5e0990f323fe76648affe72ba48413d15b10c6c90a21e33024783759c6db`。清单叶 `24/2/1033` 由可编辑 XML 重建，权限为 `asInvoker`、`uiAccess=false`，381 字节，SHA-256 `4bb79dcea0a901f7d9eac5aa05728ae92acb42e0cb22e5dd14134f4421a3d8df`。

Ghidra 的 program、functions、listing、references 四张表在两侧逐字节相同。四个受影响函数的 Ghidra 伪 C 也相同。两份全库伪 C 在其他两个变参格式化函数各有一行类型转换差异，详见 `evidence/pseudocode-review.json`。实际调用处 0x334E、0x33DC 均保留完整宽度的 MOVQ R9,XMM6 以及浮点参数副本，候选和原件机器码一致。

## 复建与复验

解压 ZIP，在源码根执行下列命令。需要 Python 3.11 或更新版本、pefile、iced-x86 和面向 x86-64 Windows 的 GNU Binutils。输出文件应指定新的路径。Ghidra 独立证据来自 12.2；验证器默认读取包内原件侧与候选侧各自的四张表。更新取证时，可用 `ghidra/ReadNative09.java` 对两件分别静态导入，将两侧新输出目录分别传给 `--original-ghidra` 与 `--candidate-ghidra`。

```powershell
python -B build.py --binutils C:/tools/bin --output C:/scratch/aos_include.dll
python -B review_solver.py "C:/Program Files/AspenTech/Aspen Open Solvers V15.0/Include/aos_include.dll" C:/scratch/aos_include.dll --out C:/scratch/verification.json
python -B controls.py "C:/Program Files/AspenTech/Aspen Open Solvers V15.0/Include/aos_include.dll" --binutils C:/tools/bin --scratch C:/scratch/controls --out C:/scratch/controls.json
```

八项负控分别改变缓存区的取值偏移、log10 分支方向、双精度错误号、单精度结果来源、第二表索引运算、第一表首槽、固定文件版本与清单 uiAccess。每项均独立冷建，读取修改后的具体字段。差异只落在预期指令、槽或资源叶内。结果和完整对照指纹见 `evidence/controls.json`。本件静态判据已覆盖，Windows 运行行为与数值实测留待运行对照阶段。

源码包 aos_include.dll.20261201-static.zip 共 4,353,744 字节，SHA-256 为 `6a9aa47b9a83eb524e5b7f2586abac7ad8c4009bb35757475f40ef1b4f223f05`。
