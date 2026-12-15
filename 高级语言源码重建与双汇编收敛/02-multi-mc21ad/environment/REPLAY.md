# 实验顺序和复现说明

## 原始材料

本目录是原专项的增量。复跑保留上层目录结构，特别是 ../A、../tools、../runs/76、../mc21ad.f90 和 ../SHA256SUMS。可按 [GitHub 原提交](https://github.com/DenseFLoe/Aspen-for-mac/commit/262aac8e1ebe0397c3519b96c9b35c69173a71df) 核对上轮快照。本地证据 [survey.json](survey.json) 记录选型表第 1555、2022 项、13 个实物工具指纹以及所查调查报告和冻结输入的 SHA-256。[survey.py](survey.py) 仅在具备原始本地调查目录的机器上生成该记录。

本轮从同一份源、同一文件名开始。Windows Server 2022、x64 Python 3.12.10、iced-x86 1.21.0。每轮用独立目录，子进程低于正常优先级，60 秒超时，不并发编译，不更新工具和系统 PATH。以最小系统环境调用 AspenBuild/env.cmd，读取配置，TMP 和 TEMP 再改为各自构建目录。绝对路径调用选定包的 bin 驱动。记录 /QV 输出、实际命令、工具指纹、关键环境、编译秒数、退出码、stdout 和 stderr。VC 工具的目录号与 PE 文件版本分开记录。目录中未被调用的配套文件指纹仅用于区分安装包。

## 执行顺序

C0、C1 是 2024.2.0、2024.2.1 包的 ifort，X0、X1 是相应的 ifx。所有编号都按 [results.csv](results.csv) 中完整 flags 列复跑，命令首部固定 /nologo /c，末尾固定 mc21ad.f90。下列顺序由 [compile.py](compile.py) 和 [targeted.py](targeted.py) 枚举。

|阶段|试验|次数|
|---|---|---:|
|先做基线|00，每个驱动和补丁均为 solver x64，/MD /O2 /winapp|4|
|跨家族对照|01–09，默认优化、去掉 winapp、Qsave 与 4I8、O3、O1、Ob0、精确浮点、禁向量化、AVX2|36|
|Classic 专项|10–34，分离存储和整数宽度、内联、展开、矩阵、数组与表达式假设、架构、过程间优化、自动变量、预取、栈帧、严格浮点、调查示例的组合、MG、预处理、向量寄存器和初始化|50|
|宿主和重编|engine 切到 17.10.4 / SDK 22621.2428，prev 切到 17.7.4 / SDK 22621.1778，repeat 重复 solver 17.7.5 / SDK 22621.1778。只切环境，保留所选 Fortran 驱动|12|
|针对首处差异追加|35–59。Classic 基线 AD 首个分歧是栈帧大小。查本机 ifort /help 后测试 4 种寄存器分区、动态对齐、循环和函数对齐、下标和别名、SSE 级别、微架构调度、展开与向量化阈值、多版本循环，再用优化报告检查内联|50|

第一组 102 次分两段执行，先 0 到 4，再 4 到 102，结束索引不含在内。追加 50 次使用同一编译驱动脚本，未改源。152 次编译子进程墙钟合计 48.061 秒。另两次 MC22AD 正对照合计 0.276 秒，四次独立复核冷编约 1.045 秒。不含 /QV、环境加载、取件、分析、读写、测距、编译复核辅助程序、发布和人工审查。冷启动与缓存会影响耗时，无性能排名。

## 比较规则和证据

使用上轮原样保留的 ../tools/measure.py、run.py 和 coff.py。在每份 COFF 内以 MC21AD 和 MC21BD 的值切分 .text，后段直到节末。整体再从头到尾计算一次。以字节或单条完整机器编码为元素，插入、删除、替换各 1。db、di、same 分别为字节距、指令距、相同相对偏移的相同字节数。保留填充、栈帧、寄存器、位移、所有分支及返回后的尾段。未链接的 call 和 RIP 地址须结合重定位阅读。局部成绩不拼接，整体不剔除时间戳。

同节按长度、属性和内容 SHA-256 核对。未初始化 .bss 不从文件头读取虚构字节。rel_AD、rel_BD 按入口相对偏移比较代码重定位，all_relocations 按节内位置、类型、目标和加数比较全部重定位。符号及整个对象指纹另列。original_equal 对应原库成员，accepted_equal 对应 2A 回编件。pairs.json 逐对给出实际原始对象文件的全部差异偏移，含 76 个补丁对、12 个宿主或重复对、2 个上轮对象对、4 个报告开关对。空数组表示两个文件完全相同，不能推导它们与原件相同。

[runs.json.xz](runs.json.xz) 是 XZ 压缩的 JSON。runs 的每个键对应一项构建，内含完整 build、coff、B 清单、metrics 以及适用时的编译优化报告。输入相同，仅保存一份。pairs 保存上述 94 对的差异。目录直接展开 C1-00 和 X1-00 两套基线及两份代表性优化报告。原件、原生构建产物、编译器和安装包仅存本地。公开证据可重算代码距离、核对节与重定位记录，复核原始对象字节需要本地实物。

## 离线校验

以下命令在本实验目录运行，勿使用 Python -O。保留原始换行。若仅校验，audit.py 不带参数。传入新目录会同时解包 152 组文本证据。

~~~powershell
$dst = Join-Path (Resolve-Path '../../../.local') ('mc21-env-replay-' + (Get-Date -Format yyyyMMddHHmmssfff))
py -3 -B -X utf8 audit.py "$dst/archive"
~~~

校验包含文件指纹、冻结输入、试验清单、每条指令编码与解码互验、节内容摘要、全部 152 组指标重算、配对记录与对象元数据的一致性，以及逐轮 CSV 的字节复现。pack 是首次制作开关，读取本机实物与上一轮原始对象，拒绝覆盖已有证据，不用于普通复跑。

## 重新编译

使用上述全新 dst，工具默认在项目根的 AspenBuild，可用 MC21_AB 指向同结构目录。构建会在每组目录保留源、对象、日志和适用的优化报告。两份脚本均以单进程循环运行。只复跑四个基线时，在第一行参数末加 0 4，省去 targeted.py。

~~~powershell
py -3 -B -X utf8 compile.py "$dst/build"
py -3 -B -X utf8 targeted.py "$dst/build"
py -3 -B -X utf8 control.py "$dst/control"
py -3 -B -X utf8 review/check.py "$dst/review" "$dst/build"
~~~

最后一行要求本机原库、项目根 AspenBuild 与完整 152 组实物。仅独立冷编四个基线时省略最后一个参数。独立复核重新解码，用 C 滚动行算法计算，不依赖制作方的距离函数。对未来复跑，时间戳可以不同，要按新实物记录原始差异。正对照使用 [MC22AD 已冻结源码](control/mc22ad.f90)，成员数据起点 0x22B92。它的 [B 清单](control/B.txt) 与[记录](control/control.json)单列，未纳入 MC21AD 排名。
