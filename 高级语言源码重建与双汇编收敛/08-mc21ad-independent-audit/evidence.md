# 身份、指令与实验材料核查

[结论](README.md) · [输入清单](inputs.csv) · [跨段证明](chains.md)

## 冻结范围

GitHub 仓库 `DenseFLoe/Aspen-for-mac`，分支 `codex/mc21ad-text-20261216-cdb23fa4`。按该分支的 [1270112b144a08283150990d5875817419c28164](https://github.com/DenseFLoe/Aspen-for-mac/commit/1270112b144a08283150990d5875817419c28164) 读出第 07 轮提交的 25 个文件及 [baseline.json](../07-mc21ad-semantics/baseline.json) 绑定的 13 个文件。38 份本地字节重算 Git blob 身份与连接器返回值逐一相符，基线 13 项还与原记载的 blob 和 SHA-256 符合。第 05、06、07 轮 SHA256SUMS 所列 12、17、24 项分别复算通过。输入清单路径相对上级专项目录，列出本次从 GitHub 取证的 38 项，含各清单本身。

|实物|SHA-256|
|---|---|
|本机 aos_base.lib|c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1|
|[库成员](../06-mc21ad-evidence/evidence/original-mc21ad.obj)|cdb23fa46393e96b3919df663a396bfc35c8c2e1c0b4c80e4c6c68cde34b14f6|
|[A.s](../03-mc21ad-text/A.s)|f5c7d3ce0fecc870771feed46b1bd545f0dab8458baa2ca65dc313e1005ff608|
|[B.asm](../04-mc21ad-logic/B.asm)|1f222322ff5e85515f6d17cbe34d8cb7e1a575177b4511e955aa8778f4b08ba8|

复用 [05 的 locate_member](../05-mc21ad-asm-normalization/provenance.py) 读取本机库全部 151 条记录。长名 /2193 唯一指定 `x64\Release\mc21ad.obj`，头 0xd5228、数据 0xd5264、5,016 字节，实际数据与 06 留存件逐字节相等。

## 逐行与对象

按 [05 段表](../05-mc21ad-asm-normalization/segments.csv) 逐段读原清单，并对照 [06 分类](../06-mc21ad-evidence/classification.csv)。核对 07 的条件、推导、出口、R3 补证与展开指令。68 个唯一 ID 恰好覆盖全部 code 段。下表是非填充指令数量，按 A / B 排列。

|入口|差异段|差异指令|上下文段|上下文指令|全部指令|
|---|---:|---:|---:|---:|---:|
|AD|37|310 / 298|16|84 / 84|394 / 382|
|BD|31|253 / 245|22|124 / 124|377 / 369|
|合计|68|563 / 543|38|208 / 208|771 / 751|

只调用 [06 的 inspect 函数](../06-mc21ad-evidence/inspect_images.py#L239) 读取第 07 轮本机 controlled 留存物。内存中复算出的结构与 [images.json](../06-mc21ad-evidence/evidence/images.json) 解析后相等。段表两侧的非填充行号序列与绑定行号全序列一致，逐项首条指令偏移、范围和条数相符。A 的 .byte 以对象解码约束，B 的编译清单与同基线对象绑定。每侧 119 个静态跳转，清零调用另计。填充中如 A560 的 66 90 保持寄存器状态。上述检查确认所读指令及位置，不能证明分支条件等价。

|角色|AD 的 A / B 行|BD 的 A / B 行|
|---|---|---|
|IN2 读|158 / 191|598 / 880|
|II 读|159 / 192|599 / 881|
|IN2 写 .24、.32|184、219 / 226、281|626、660 / 916、970|
|II 写 .27、.34、.42|201、225、261 / 254、289、338|643、666、700 / 944、978、1027|
|II 写 .48、.96、.97|303、478、481 / 398、664、669|742、911、914 / 1087、1355、1360|
|清零调用|351 / 460|789 / 1150|

两入口合计每侧 4 读、16 写为静态站点数。两种游标的 COFF 偏移为 0、8，零加数，隔离映像的目标 RVA 为 0x3000、0x3008。各侧两个清零调用分别到本侧同一桩，A 的 RVA 为 0x1d00，B 为 0x1ca0。实际链接地址不要求相同。桩只用于确认当前映像所指对象，产品库效果仍是条件。

## 如何使用实验

- 读 [实验说明](../07-mc21ad-semantics/experiment.md)、[复跑记录](../07-mc21ad-semantics/replay.md)、[29 次试编台账](../07-mc21ad-semantics/trials.csv) 与 [试编包](../07-mc21ad-semantics/evidence/trials.tar.xz)。在内存中按试次逐份核对源、汇编、编译日志、映射日志共 116 项的 SHA-256。08 与 R3 构建记录的 7 和 4 项命令返回成功。没有据返回码判断逻辑正确。
- [R3 段表](../07-mc21ad-semantics/evidence/R3-segments.csv) 与原表比较，变成 same 的只有 AD.15、.55、.83。按[字节摘录](../07-mc21ad-semantics/evidence/three-sites.json) 前两段 13、17 字节完全相等，.83 共 51 字节，零基偏移 9、20 分别由 A 的 a8、9d 变成 R3 的 b6、ab。相对目的都是本侧 .55。[R3 复核](../07-mc21ad-semantics/review/R3.md) 中两次独立写交换依赖 H 与 M 分离。R3 的 .46 先写 H，不能借该顺序解释冻结 B。两边 .46 助记符收敛指标退步也不构成语义差异。
- [08 展开记录](../07-mc21ad-semantics/evidence/08-unwind.json) 与 [R3 绑定](../07-mc21ad-semantics/evidence/R3-binding.json) 的原件、A、B、R3 合成上下文覆盖 775、775、756、764 个指令起点，失败列表均空。它们不能覆盖所有真实异常。正常退出另查保存与恢复指令。
- [08](../07-mc21ad-semantics/evidence/08-results.json) 与 [R3](../07-mc21ad-semantics/evidence/R3-results.json) 两组三方记录均为每入口 66,067+2,112+2,000=70,179 组，单映像单入口各有 1,986 次清零调用。两组复用样本。按[探针](../06-mc21ad-evidence/review-probe.py)，小阶穷举给的是每行按列升序且无重复的布尔模式。对齐生成只取模 16 的 0、8，定向配置也并非全部独立，AD 只消费部分对齐位。工作区使用固定初值。不能从这里推出任意初态、所有行序或不满足八字节对齐时的机器路径。
- [观测桩](../06-mc21ad-evidence/review-observe.c) 记次数、字节数和填充值，未独立记录目标地址。大样本输出摘要也没有两个游标字段。目标区依靠 .57 的 RCX 来源证明。另查[连续游标记录](../07-mc21ad-semantics/evidence/cursors.json)，四个映像的八步末值依次为 (3,4)、(3,4)、(3,4)、(3,6)、(6,7)、(1,2)、(3,6)、(3,6)。这支持具体轨迹，不能代替静态写点分析。
- 对照 [AD](../07-mc21ad-semantics/review/AD.md)、[BD](../07-mc21ad-semantics/review/BD.md) 两份复核时按各自记号还原，特别注意 BD 附件以 J 表示列数组、C 表示 cheap。已发现的寄存器错误见[勘误](README.md)。重复阅读同份清单存在共同误读的可能，意见数未进入逐项判定。
