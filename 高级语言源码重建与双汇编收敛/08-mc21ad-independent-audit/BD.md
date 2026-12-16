# MC21BD 逐项审查

[总评与勘误](README.md) · [跨段核对及记号](chains.md) · [实物证据](evidence.md) · [CSV](audit.csv)

按清单物理次序列出 31 项。点击“原推导”核对第 07 轮原文。A、B 链接为含标签的清单范围，括号内为各自 .text 首条有效指令偏移。槽位按十进制记，成对寄存器依次为 A、B。每一项都继承原合同。

## MC21BD.1　序言、非正阶、对齐检查

[原推导](../07-mc21ad-semantics/proofs.md#L1406) · [A 487–511](../03-mc21ad-text/A.s#L487-L511) (0x670) · [B 720–762](../04-mc21ad-logic/B.asm#L720-L762) (0x640) · [跨段核对 · 帧](chains.md#帧)

**严密成立**　六次压栈再减 88，两边同到 U−136。B731 先转存 n 的指针，B732 才让 RCX 指 rank，B736 仍能读 n。正阶 R12、RBP 来自 U+48、U+72，R14/R15 收 S，与 C 的 R15/R14 分离。对齐筛选后 .6 另判 p+4。

## MC21BD.9　单项前缀

[原推导](../07-mc21ad-semantics/proofs.md#L1477) · [A 526–534](../03-mc21ad-text/A.s#L526-L534) (0x702) · [B 785–795](../04-mc21ad-logic/B.asm#L785-L795) (0x6dd) · [跨段核对 · 初](chains.md#初)

**严密成立**　共同 .6 已清 R8D、R10D 并装 R11=D。进入前缀意味着 p=1。R9 取第一个度数，减一写 H，零源同时清 S、M。R8 增到 1 就离开，A 的 R15 和 B 的 R14 仍是 C。

## MC21BD.11　seen对齐判断

[原推导](../07-mc21ad-semantics/proofs.md#L1514) · [A 535–542](../03-mc21ad-text/A.s#L535-L542) (0x71e) · [B 796–807](../04-mc21ad-logic/B.asm#L796-L807) (0x6f9) · [跨段核对 · 初](chains.md#初)

**严密成立**　R8 先为 S+8p。TEST 只用低四位，区分的是所选位置的对齐。自比和自异或不要求 XMM 初值相同。非零在此装 D，零由 .15 装 D，都取 U+40。

## MC21BD.13　四项向量一

[原推导](../07-mc21ad-semantics/proofs.md#L1547) · [A 543–557](../03-mc21ad-text/A.s#L543-L557) (0x740) · [B 808–824](../04-mc21ad-logic/B.asm#L808-L824) (0x720) · [跨段核对 · 初](chains.md#初)

**严密成立**　R8 是 D，RDX 是 v。两个 MOVDQU 各读两格，PADDQ 不传递跨格进位。S 的 R14/R15 与 M 的 R12 都清四格，交错写不影响第二次读 D。JB 只在新 h 仍小于 v 时回跳。

## MC21BD.16　四项向量二

[原推导](../07-mc21ad-semantics/proofs.md#L1596) · [A 561–574](../03-mc21ad-text/A.s#L561-L574) (0x790) · [B 829–844](../04-mc21ad-logic/B.asm#L829-L844) (0x770) · [跨段核对 · 初](chains.md#初)

**严密成立**　.15 装入 D，A560 的 66 90 不变更 RAX。两对读先完成，H、S、M 分别覆盖相同的四格。S 换寄存器并未占用 C。以 RAX+4 与 RDX 比较，无整组剩余时落 .17。

## MC21BD.17　向量结束

[原推导](../07-mc21ad-semantics/proofs.md#L1643) · [A 575–576](../03-mc21ad-text/A.s#L575-L576) (0x7d4) · [B 845–848](../04-mc21ad-logic/B.asm#L845-L848) (0x7b4) · [跨段核对 · 初](chains.md#初)

**严密成立**　A576 写 R11，B847 写 R9，均以 RDX+1 生成暂存，RDX 继续作界。若有尾项，B856 把 R9 换成 D，出口由 B872 重新给值，未沿用被杀掉的定义。

## MC21BD.20　标量尾段

[原推导](../07-mc21ad-semantics/proofs.md#L1666) · [A 582–591](../03-mc21ad-text/A.s#L582-L591) (0x7e8) · [B 859–873](../04-mc21ad-logic/B.asm#L859-L873) (0x7c8) · [跨段核对 · 初](chains.md#初)

**严密成立**　R9 供全部标量读，R8 的零用于 S 与 M。A591/B872 位于 JB 之外，后一条覆盖 R9 已安全。无尾项的 .18 直跳则借 .17 的 n+1，下一阶段 D 来自 176。

## MC21BD.22　根和游标初始化

[原推导](../07-mc21ad-semantics/proofs.md#L1705) · [A 592–608](../03-mc21ad-text/A.s#L592-L608) (0x808) · [B 874–892](../04-mc21ad-logic/B.asm#L874-L892) (0x7e8) · [跨段核对 · 帧](chains.md#帧)

**严密成立**　A598–599 和 B880–881 先取两个旧游标，再写 P[1]。B879 提前保存 RBX 只碰 32。RSI 也在复用前存入 40。C 存 80/64 后才让 R15/R14 承担别的量，48、56 是 m、n。首根直接跳 .23。

## MC21BD.53　后续根恢复

[原推导](../07-mc21ad-semantics/proofs.md#L1758) · [A 609–613](../03-mc21ad-text/A.s#L609-L613) (0x85e) · [B 893–897](../04-mc21ad-logic/B.asm#L893-L897) (0x843) · [跨段核对 · 换](chains.md#换)

**严密成立**　A 在两条根末路径都令 R13=C、64=F。先写 80 再读 64，B 则保留 R13=F、64=C。R10/RAX 的 m 与 RDI 的 n 在覆盖前写回 48、56，首根绝不读 A 的旧 64。

## MC21BD.23　搜索层初始化

[原推导](../07-mc21ad-semantics/proofs.md#L1785) · [A 614–617](../03-mc21ad-text/A.s#L614-L617) (0x872) · [B 898–903](../04-mc21ad-logic/B.asm#L898-L903) (0x84d) · [跨段核对 · 界](chains.md#界)

**严密成立**　A 的 R11 与 B 的 R9 给 72，后面即使按度数重用也有备份。EDI 置 1，R10/RAX 从 RDX/R8 的行号乘八得到偏移。这里不以旧列取数组。

## MC21BD.24　行长度与便宜扫描区间

[原推导](../07-mc21ad-semantics/proofs.md#L1812) · [A 618–631](../03-mc21ad-text/A.s#L618-L631) (0x884) · [B 904–925](../04-mc21ad-logic/B.asm#L904-L925) (0x85f) · [跨段核对 · 搜](chains.md#搜)

**严密成立**　R11/R9 缓存 D[u]，RBX/RSI 形成 H+8u。负 H 时绕开 F，非负时 B915 原位合成 E 后才用另一个寄存器 R11 置 t。B 在比较之后借 RBP 取 C，A 借 R15。后继仍有 H 格地址。

## MC21BD.27　试空列与耗尽

[原推导](../07-mc21ad-semantics/proofs.md#L1859) · [A 632–643](../03-mc21ad-text/A.s#L632-L643) (0x8bc) · [B 926–945](../04-mc21ad-logic/B.asm#L926-L945) (0x897) · [跨段核对 · 搜](chains.md#搜)

**严密成立**　A 用 RBP 取 c 而以 RCX 持 M 格地址，B 用 RCX 取 c 而以 R14 持地址。零测试跳出在递增前。耗尽先存 c 到 72 再恢复 H、D，II 写 E+1，行号及度数副本未丢失。

## MC21BD.30　关闭便宜扫描

[原推导](../07-mc21ad-semantics/proofs.md#L1902) · [A 644–645](../03-mc21ad-text/A.s#L644-L645) (0x8f4) · [B 946–949](../04-mc21ad-logic/B.asm#L946-L949) (0x8cf) · [跨段核对 · 搜](chains.md#搜)

**严密成立**　A645 与 B948 的目的地址是 RBX/RSI 减八。无论 H 基址何时恢复，保存的格地址不变。写 −1 不覆盖 R11/R9，.31 可用 D[u]。

## MC21BD.31　装入剩余边数

[原推导](../07-mc21ad-semantics/proofs.md#L1925) · [A 646–652](../03-mc21ad-text/A.s#L646-L652) (0x8fc) · [B 950–958](../04-mc21ad-logic/B.asm#L950-L958) (0x8d7) · [跨段核对 · 搜](chains.md#搜)

**严密成立**　先按 R10/RAX 的旧偏移写 R14/R15 所指的 L，才改作回退计数 1。RBP 和 R12 改持 C、S，P 留在 RSI/RBX。H、M 可重取，u 与计数并未共用寄存器。

## MC21BD.32　候选边区间

[原推导](../07-mc21ad-semantics/proofs.md#L1958) · [A 653–664](../03-mc21ad-text/A.s#L653-L664) (0x91c) · [B 959–975](../04-mc21ad-logic/B.asm#L959-L975) (0x8f6) · [跨段核对 · 搜](chains.md#搜)

**严密成立**　RCX/RSI 的 L[u] 为负时不读取 F。否则 A 以 RBX 暂存 F 而 RSI 仍是 P，B 借 RDX、R11 取 F、D 而 R8 仍是 u。E 写 IN2，t=E−L[u]。非负余数下 JGE 成立。

## MC21BD.34　记录耗尽游标

[原推导](../07-mc21ad-semantics/proofs.md#L2001) · [A 665–666](../03-mc21ad-text/A.s#L665-L666) (0x947) · [B 976–979](../04-mc21ad-logic/B.asm#L976-L979) (0x921) · [跨段核对 · 游](chains.md#游)

**严密成立**　A666 的 R8、B978 的 R11 是位置而非列号。两者目标为第二个静态单元。经 .40 可存越尾位置，后续 .35 读取父指针，不用这个值访问 C。

## MC21BD.35　父链回退与上界

[原推导](../07-mc21ad-semantics/proofs.md#L2024) · [A 667–679](../03-mc21ad-text/A.s#L667-L679) (0x94e) · [B 980–999](../04-mc21ad-logic/B.asm#L980-L999) (0x928) · [跨段核对 · 界](chains.md#界)

**严密成立**　RSI/RBX 读父，RDX/R8 换成父行。先验哨兵才递增 R10/RAX，与 RAX/R10 的根作有符号比较。角色对调不混淆。活动链至多 r 个点，跳离前不可能走超限尾部。

## MC21BD.38　首个候选

[原推导](../07-mc21ad-semantics/proofs.md#L2068) · [A 680–685](../03-mc21ad-text/A.s#L680-L685) (0x989) · [B 1000–1007](../04-mc21ad-logic/B.asm#L1000-L1007) (0x95e) · [跨段核对 · 搜](chains.md#搜)

**严密成立**　RBP 读 C[t] 给 R11/R9，R12 加 8c 得 RBX/RSI，并另算 RCX/R14=8c。JNE 只读与 S[c] 比较的 ZF。相等走 .40，不等走 .42，P 的角色未被覆盖。

## MC21BD.40　跳过同根已访列

[原推导](../07-mc21ad-semantics/proofs.md#L2099) · [A 686–694](../03-mc21ad-text/A.s#L686-L694) (0x9a0) · [B 1008–1021](../04-mc21ad-logic/B.asm#L1008-L1021) (0x975) · [跨段核对 · 搜](chains.md#搜)

**严密成立**　R8/R11 增一后与 R9/RDX 比，超界直接 .34。否则重建 c、S 格地址、8c。最后 JE 读的是第二个 CMP。即使余项全重复，每回跳也已前进一项。

## MC21BD.42　下探写父链和剩余数

[原推导](../07-mc21ad-semantics/proofs.md#L2136) · [A 695–709](../03-mc21ad-text/A.s#L695-L709) (0x9bf) · [B 1022–1040](../04-mc21ad-logic/B.asm#L1022-L1040) (0x994) · [跨段核对 · 界](chains.md#界)

**严密成立**　A696 只回存 C，B 的 64 保持不变。先保存 c，恢复 H/M 后取子行，R11/R9 先留旧行。写 S 后才把 RBX/RSI 作差，P 恰用另一寄存器。新行偏移寻址 P，旧行寻址 L。

## MC21BD.44　搜索层上界

[原推导](../07-mc21ad-semantics/proofs.md#L2184) · [A 710–716](../03-mc21ad-text/A.s#L710-L716) (0xa07) · [B 1041–1052](../04-mc21ad-logic/B.asm#L1041-L1052) (0x9d7) · [跨段核对 · 界](chains.md#界)

**严密成立**　A711/B1043 都增 RDI，与 RAX/R10 比。每次 .42 留下一个此前未标本根的已配列，至多 r−1 次。因此 1+k≤r，最后仍可跳 .24。不能用当前父链短就推断累计数小。

## MC21BD.103　增广前恢复

[原推导](../07-mc21ad-semantics/proofs.md#L2217) · [A 717–721](../03-mc21ad-text/A.s#L717-L721) (0xa21) · [B 1053–1057](../04-mc21ad-logic/B.asm#L1053-L1057) (0x9f1) · [跨段核对 · 换](chains.md#换)

**严密成立**　.96 保留两格地址。A718 存 R13 的 F 到 64，之后取 80 的 C。B1055 起只恢复 m、n。此时 R10/RAX 不再需要作行偏移，RDI 不再需要作下探计数，覆盖安全。

## MC21BD.46　写配对、计数、剩余数

[原推导](../07-mc21ad-semantics/proofs.md#L2244) · [A 722–732](../03-mc21ad-text/A.s#L722-L732) (0xa35) · [B 1058–1073](../04-mc21ad-logic/B.asm#L1058-L1073) (0x9fb) · [跨段核对 · 逆](chains.md#逆)

**严密成立**　A 用 RCX、B 用 R14 先写 M 后算余量，H 的 RBX/RSI 用完再置 1。正根使 A732 的 64 提供 F，B 的 64 提供 C。与各侧 R13 组合后才能对齐反转输入。

## MC21BD.48　限次反转父链

[原推导](../07-mc21ad-semantics/proofs.md#L2285) · [A 733–746](../03-mc21ad-text/A.s#L733-L746) (0xa58) · [B 1074–1092](../04-mc21ad-logic/B.asm#L1074-L1092) (0xa1e) · [跨段核对 · 逆](chains.md#逆)

**严密成立**　P 由 RSI/RBX 读取，反转计数恰在 RBX/RSI。A 以 RCX、R15、R14 读 F、D、L，B 以 R13、RCX、R15 读。还原同一 t 后用 R13/R14 取 C，写回 R12 所指 M，父为 −1 时不执行这些读写。

## MC21BD.51　下一根

[原推导](../07-mc21ad-semantics/proofs.md#L2332) · [A 747–755](../03-mc21ad-text/A.s#L747-L755) (0xa8f) · [B 1093–1106](../04-mc21ad-logic/B.asm#L1093-L1106) (0xa55) · [跨段核对 · 界](chains.md#界)

**严密成立**　RAX/R10 递增时 R10/RAX 的 m 未动。先有符号 JG 检查是否已处理完 n 根，才按新根写 P。TEST 的操作数是新根，故 .53 得到 2..n 的 u，末根只去 .57。

## MC21BD.54　非正阶置零

[原推导](../07-mc21ad-semantics/proofs.md#L2369) · [A 756–758](../03-mc21ad-text/A.s#L756-L758) (0xab1) · [B 1107–1110](../04-mc21ad-logic/B.asm#L1107-L1110) (0xa77) · [跨段核对 · 帧](chains.md#帧)

**严密成立**　A757 由 192 取指针，B 在 B732 预取后沿零阶路径保持 RCX。写零后进共同 .55。此路没有经过 .22，也没有改动 RBX、RSI，不需要读未设的保存槽。

## MC21BD.56　无路退出本根

[原推导](../07-mc21ad-semantics/proofs.md#L2393) · [A 768–776](../03-mc21ad-text/A.s#L768-L776) (0xacf) · [B 1123–1130](../04-mc21ad-logic/B.asm#L1123-L1130) (0xa8d) · [跨段核对 · 换](chains.md#换)

**严密成立**　A 保存当前 RBP 的 C 和 R13 的 F，恢复 H、M，再用 R13 持 C。B 无此交换。两侧 m、n 由 48、56 恢复，哨兵值只作为分支依据。失败不经过 .46。

## MC21BD.57　秩写回与大规模清零

[原推导](../07-mc21ad-semantics/proofs.md#L2427) · [A 777–789](../03-mc21ad-text/A.s#L777-L789) (0xafa) · [B 1131–1151](../04-mc21ad-logic/B.asm#L1131-L1151) (0xaa9) · [跨段核对 · 尾](chains.md#尾)

**严密成立**　A779–780、B1134–1135 在任何正阶返回前恢复 RBX、RSI。写 rank 后满配直返，缺配以 12 分流。大阶 H、8n、0 分别给 RCX、R8、EDX。返回依赖 R12、RBP、RDI 和可重读的 224，不假定易失值保留。

## MC21BD.93　根非正旁路

[原推导](../07-mc21ad-semantics/proofs.md#L2472) · [A 903–906](../03-mc21ad-text/A.s#L903-L906) (0xca1) · [B 1344–1349](../04-mc21ad-logic/B.asm#L1344-L1349) (0xc50) · [跨段核对 · 界](chains.md#界)

**严密成立**　只有 .51 的 TEST 后 JLE 才能到达。新根不回绕且至少为 2。两个 LEA 虽不读内存，也不能据此宣称可用未知 z 写入 M。排除前驱已足够。

## MC21BD.96　命中空列

[原推导](../07-mc21ad-semantics/proofs.md#L2499) · [A 907–912](../03-mc21ad-text/A.s#L907-L912) (0xcaf) · [B 1350–1357](../04-mc21ad-logic/B.asm#L1350-L1357) (0xc5e) · [跨段核对 · 换](chains.md#换)

**严密成立**　A 在 RBP 被还原为 H 前把 c 送入 R11，B 在 RCX 恢复为 D 前把 c 送入 R9。R8/R11 的 t 原值写 II，RBX/RSI、RCX/R14 所持两格地址完整进入 .103。

## MC21BD.97　反向空区间

[原推导](../07-mc21ad-semantics/proofs.md#L2530) · [A 913–915](../03-mc21ad-text/A.s#L913-L915) (0xcce) · [B 1358–1362](../04-mc21ad-logic/B.asm#L1358-L1362) (0xc7d) · [跨段核对 · 搜](chains.md#搜)

**严密成立**　H 非负由前一 TEST 保证，E−H 可表示，JL 所需的 E<t 矛盾。单看 A914/B1360 也只是写 II 再跳 .30。未把这条边的不可达性套给 .40 的越尾出口。
