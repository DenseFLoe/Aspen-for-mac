# 68 段条件等价推导

[实验总表](README.md) · [证明的适用域与跨段不变量](argument.md) · [逐项 CSV](ledger.csv) · [AD 独立复核](review/AD.md) · [BD 独立复核](review/BD.md) · [候选复核](review/R3.md)

按冻结段表的物理顺序列出 [MC21AD](#mc21ad) 37 段和 [MC21BD](#mc21bd) 31 段。每个编号的主判定都比较冻结 A 与 08 的 B。R3 的三处收敛另标。点击段内清单可核读原行，展开指令可看第 05 轮统一为目的操作数在前的双栏数据。偏移以各自 COFF 的 .text 首字节为零，取本段第一条有效指令，与统一的跳转目标编号分列。清单行范围包含标签、注释及部分填充。方言中保留的 sym? 由第 06 轮实物重定位约束。

成对寄存器和槽按 A/B 排列。单个 [数字] 是十进制的当前 RSP 相对槽，U 是入口 RSP。F、D、C 分别为 first、degree、col，M 为 mate，P、H、S、L 分别为 parent、cheap、seen、left。W 为 AD 的 work。r 为根，u 为当前行，m 为累计秩，E 为当前行末，t 为列数组位置，c 为列号，z 为不保证有效的旧列暂存值。初始化的 h 是零基偏移，p 是前缀长度，v 是向量终点。搜索阶段局部记 v=M[c]。数组用一基下标。寄存器中的 E、t 与共享 IN2、II 只在相应写入点同步。

“直接”指给定活跃输入相等和地址对应后，可在段内推导一步或同形循环。“上下文”段需要再找出参数、帧或游标的来源，解释跨段重新分配或证明保护边不可达等。每行都继承共同调用条件。判断只覆盖实际入口可达状态。

## MC21AD

### MC21AD.1

**序言、非正阶、对齐检查** · 结合上下文证明等价

[A 37–72](../03-mc21ad-text/A.s#L37-L72) · [B 23–73](../04-mc21ad-logic/B.asm#L23-L73) · [08 源 5–10](../04-mc21ad-logic/mc21ad.f90#L5) · [R3 23–73](mc21ad.asm#L23-L73)

**条件**　入口栈顶 U，允许提前读取实参槽

**推导**　8 次 push 后是 U−64，再由 A46/B35 减104/88，帧基为 U−168/U−152。取 W=[232/216]，运算先造 W−8n，再加 16n、24n、32n 得 RSI=H、R14/R11=S、RBP=L。C 在 R12/RDX，P 在 R15/实参槽。B49 的 R13 只预取 rank 指针。

**出口**　TEST n≤0 到 .54。正阶 RBX=M，n<4 或 M 低三位非零到 .98，余下 M 模16为0/8 令 RAX=p=0/1 到 .6。

<details><summary>展开本段 A / B 指令（35 / 34 条）</summary>

```text
A   .text+0x0   MC21AD
38 push rbx
39 push rsi
40 push rdi
41 push r12
42 push r13
43 push r14
44 push r15
45 push rbp
46 sub rsp, 104
47 mov r12, rdx
48 mov rdi, m64[rcx]
49 mov rsi, rdi
50 mov r15, m64[rsp+232]
51 mov rbp, r15
52 mov rax, rdi
53 mov r13d, 1
54 shl rsi, 4
55 lea r8, addr[rdi*8]
56 shl rax, 5
57 sub rbp, r8
58 add rsi, rbp
59 lea r14, addr[r8+r8*2]
60 add r14, rbp
61 add rbp, rax
62 test rdi, rdi
63 jle MC21AD.54
64 mov rbx, m64[rsp+216]
65 cmp rdi, 4
66 jl MC21AD.98
67 mov rax, rbx
68 and rax, 15
69 je MC21AD.6
70 test rax, 7
71 jne MC21AD.98
72 mov eax, 1
B   .text+0x0   .B1.1
27 push rbx
28 push rsi
29 push rdi
30 push r12
31 push r13
32 push r14
33 push r15
34 push rbp
35 sub rsp, 88
36 mov r10d, 1
37 mov rdi, m64[rcx]
38 mov rsi, rdi
39 mov rax, rdi
40 mov rbp, m64[rsp+216]
41 shl rsi, 4
42 lea r8, addr[rdi*8]
43 shl rax, 5
44 sub rbp, r8
45 add rsi, rbp
46 lea r11, addr[r8+r8*2]
47 add r11, rbp
48 add rbp, rax
49 mov r13, m64[rsp+208]
50 test rdi, rdi
51 jle MC21AD.54
55 mov rbx, m64[rsp+200]
56 cmp rdi, 4
57 jl MC21AD.98
61 mov rax, rbx
62 and rax, 15
63 je MC21AD.6
67 test rax, 7
68 jne MC21AD.98
72 mov eax, 1
```

</details>

### MC21AD.6

**前缀和四项界限** · 结合上下文证明等价

[A 73–86](../03-mc21ad-text/A.s#L73-L86) · [B 74–95](../04-mc21ad-logic/B.asm#L74-L95) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 74–95](mc21ad.asm#L74-L95)

**条件**　.1 给 p∈{0,1}，见帧表

**推导**　有符号 n<p+4 转 .98。否则 RDX/R12=n−((n−p) AND 3)=v，R10D 清零。TEST p 清 CF，JBE 恰在 p=0 成立。

**出口**　无前缀到 .11。否则 RCX=[208/192]=D，R13D/R15D 置零到 .9。原 col 已在另一寄存器。

<details><summary>展开本段 A / B 指令（13 / 13 条）</summary>

```text
A   .text+0x82   .L82
74 lea rdx, addr[rax+4]
75 cmp rdi, rdx
76 jl MC21AD.98
77 mov rdx, rdi
78 xor r10d, r10d
79 sub rdx, rax
80 and rdx, 3
81 neg rdx
82 add rdx, rdi
83 test rax, rax
84 jbe MC21AD.11
85 mov rcx, m64[rsp+208]
86 xor r13d, r13d
B   .text+0x84   .B1.6
76 lea r12, addr[rax+4]
77 cmp rdi, r12
78 jl MC21AD.98
82 mov r12, rdi
83 xor r10d, r10d
84 sub r12, rax
85 and r12, 3
86 neg r12
87 add r12, rdi
88 test rax, rax
89 jbe MC21AD.11
93 mov rcx, m64[rsp+192]
94 xor r15d, r15d
```

</details>

### MC21AD.9

**单项前缀** · 直接证明等价

[A 87–95](../03-mc21ad-text/A.s#L87-L95) · [B 96–106](../04-mc21ad-logic/B.asm#L96-L106) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 96–106](mc21ad.asm#L96-L106)

**条件**　R10=h<p，RCX=D，RSI=H，RBX=M，R13/R15=0

**推导**　R11/R14 取 D[h+1] 后 DEC，写 H[h+1]。R14/R11 是 S，随后 S、M 各写同一 64 位零。临时数和 S 基址在两侧对换且从未相互覆盖。

**出口**　h 增一，无符号 h<p 回 .9，否则 .11。RAX=p 未改。

<details><summary>展开本段 A / B 指令（8 / 8 条）</summary>

```text
A   .text+0xb2   .Lb2
88 mov r11, m64[rcx+r10*8]
89 dec r11
90 mov m64[rsi+r10*8], r11
91 mov m64[r14+r10*8], r13
92 mov m64[rbx+r10*8], r13
93 inc r10
94 cmp r10, rax
95 jb MC21AD.9
B   .text+0xb4   .B1.9
98 mov r14, m64[rcx+r10*8]
99 dec r14
100 mov m64[rsi+r10*8], r14
101 mov m64[r11+r10*8], r15
102 mov m64[rbx+r10*8], r15
103 inc r10
104 cmp r10, rax
105 jb MC21AD.9
```

</details>

### MC21AD.11

**seen对齐判断** · 结合上下文证明等价

[A 96–103](../03-mc21ad-text/A.s#L96-L103) · [B 107–118](../04-mc21ad-logic/B.asm#L107-L118) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 107–118](mc21ad.asm#L107-L118)

**条件**　.6 或 .9 后 RAX=p，S 在 R14/R11

**推导**　R10=S+8p，PCMPEQD 自比给每个 64 位通道全 1，PXOR 自异或给零。TEST 与 15 取交，不依赖前一比较标志。

**出口**　低四位为零走 .15，否则由各自 [208/192] 取同一个 D 到 R10 后走 .13。

<details><summary>展开本段 A / B 指令（6 / 6 条）</summary>

```text
A   .text+0xcd   .Lcd
97 lea r10, addr[r14+rax*8]
98 pcmpeqd xmm1, xmm1
99 pxor xmm0, xmm0
100 test r10, 15
101 je MC21AD.15
102 mov r10, m64[rsp+208]
B   .text+0xcf   .B1.11
109 lea r10, addr[r11+rax*8]
110 pcmpeqd xmm1, xmm1
111 pxor xmm0, xmm0
112 test r10, 15
113 je MC21AD.15
117 mov r10, m64[rsp+192]
```

</details>

### MC21AD.13

**四项向量一** · 直接证明等价

[A 104–118](../03-mc21ad-text/A.s#L104-L118) · [B 119–135](../04-mc21ad-logic/B.asm#L119-L135) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 119–135](mc21ad.asm#L119-L135)

**条件**　RAX=h，RDX/R12=v，h+4≤v，R10=D，XMM1 全1，XMM0 全0

**推导**　两次 MOVDQU 读偏移 8h、8h+16，PADDQ 分别做两路 D−1 写 RSI 对应四格。交错写 R14/R11 和 RBX 的两对零，读写顺序逐条对应，不要求 S 对齐。

**出口**　RAX 加4，无符号小于 v 回 .13，否则跳 .17。无跨通道进位。

<details><summary>展开本段 A / B 指令（14 / 14 条）</summary>

```text
A   .text+0xf0   .Lf0
105 movdqu xmm2, m128[r10+rax*8]
106 movdqu m128[r14+rax*8], xmm0
107 paddq xmm2, xmm1
108 movdqu m128[r14+rax*8+16], xmm0
109 movdqu m128[rsi+rax*8], xmm2
110 movdqu xmm3, m128[r10+rax*8+16]
111 paddq xmm3, xmm1
112 movdqu m128[rbx+rax*8], xmm0
113 movdqu m128[rsi+rax*8+16], xmm3
114 movdqu m128[rbx+rax*8+16], xmm0
115 add rax, 4
116 cmp rax, rdx
117 jb MC21AD.13
118 jmp MC21AD.17
B   .text+0xf0   .B1.13
121 movdqu xmm2, m128[r10+rax*8]
122 movdqu m128[r11+rax*8], xmm0
123 paddq xmm2, xmm1
124 movdqu m128[r11+rax*8+16], xmm0
125 movdqu m128[rsi+rax*8], xmm2
126 movdqu xmm3, m128[r10+rax*8+16]
127 paddq xmm3, xmm1
128 movdqu m128[rbx+rax*8], xmm0
129 movdqu m128[rsi+rax*8+16], xmm3
130 movdqu m128[rbx+rax*8+16], xmm0
131 add rax, 4
132 cmp rax, r12
133 jb MC21AD.13
134 jmp MC21AD.17
```

</details>

### MC21AD.15

**第二路基址** · 结合上下文证明等价 · **R3 消除差异**

[A 119–121](../03-mc21ad-text/A.s#L119-L121) · [B 136–139](../04-mc21ad-logic/B.asm#L136-L139) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 136–139](mc21ad.asm#L136-L139)

**条件**　.11 对齐分支，序言后 RSP 未再动

**推导**　唯一加载 A120 是 U−168+208，B138 是 U−152+192，二者都从 U+40 取 D。MOV 不写标志，R10 的旧对齐地址已用完。

**出口**　R10=D 进入 .16。R3 的 U−168+208 与 A 连偏移也相同。

**收敛**　R3 第138行现为 mov r10,[rsp+208]，与 A120 一致。

<details><summary>展开本段 A / B 指令（1 / 1 条）</summary>

```text
A   .text+0x133   .L133
120 mov r10, m64[rsp+208]
B   .text+0x133   .B1.15
138 mov r10, m64[rsp+192]
```

</details>

### MC21AD.16

**四项向量二** · 直接证明等价

[A 122–135](../03-mc21ad-text/A.s#L122-L135) · [B 140–155](../04-mc21ad-logic/B.asm#L140-L155) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 140–155](mc21ad.asm#L140-L155)

**条件**　R10=D，RAX=h，h+4≤v，S 在 R14/R11，向量常数如 .11

**推导**　先读两对 D 到 XMM2/3，再逐通道加全1，按序写 H 的两对值，接着交替写 S、M 的前后两对零。所有地址均从偏移 8h 开始。

**出口**　加4，CMP RAX,RDX/R12 后 JB 回 .16，否则落 .17。比较的是新下标。

<details><summary>展开本段 A / B 指令（13 / 13 条）</summary>

```text
A   .text+0x140   .L140
123 movdqu xmm2, m128[r10+rax*8]
124 movdqu xmm3, m128[r10+rax*8+16]
125 paddq xmm2, xmm1
126 paddq xmm3, xmm1
127 movdqu m128[rsi+rax*8], xmm2
128 movdqu m128[rsi+rax*8+16], xmm3
129 movdqu m128[r14+rax*8], xmm0
130 movdqu m128[rbx+rax*8], xmm0
131 movdqu m128[r14+rax*8+16], xmm0
132 movdqu m128[rbx+rax*8+16], xmm0
133 add rax, 4
134 cmp rax, rdx
135 jb MC21AD.16
B   .text+0x140   .B1.16
142 movdqu xmm2, m128[r10+rax*8]
143 movdqu xmm3, m128[r10+rax*8+16]
144 paddq xmm2, xmm1
145 paddq xmm3, xmm1
146 movdqu m128[rsi+rax*8], xmm2
147 movdqu m128[rsi+rax*8+16], xmm3
148 movdqu m128[r11+rax*8], xmm0
149 movdqu m128[rbx+rax*8], xmm0
150 movdqu m128[r11+rax*8+16], xmm0
151 movdqu m128[rbx+rax*8+16], xmm0
152 add rax, 4
153 cmp rax, r12
154 jb MC21AD.16
```

</details>

### MC21AD.17

**向量结束** · 直接证明等价

[A 136–137](../03-mc21ad-text/A.s#L136-L137) · [B 156–159](../04-mc21ad-logic/B.asm#L156-L159) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 156–159](mc21ad.asm#L156-L159)

**条件**　RDX/R12=v

**推导**　LEA 在 R13/R10 生成 v+1，不解引用，也不改标志。v 自身未被修改。

**出口**　落 .18。该值只是列变量的暂存值，不是一次列访问。

<details><summary>展开本段 A / B 指令（1 / 1 条）</summary>

```text
A   .text+0x181   .L181
137 lea r13, addr[rdx+1]
B   .text+0x181   .B1.17
158 lea r10, addr[r12+1]
```

</details>

### MC21AD.18

**尾段界限** · 结合上下文证明等价

[A 138–142](../03-mc21ad-text/A.s#L138-L142) · [B 160–169](../04-mc21ad-logic/B.asm#L160-L169) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 160–169](mc21ad.asm#L160-L169)

**条件**　来自 .17 或 .98，RDX/R12=h 为 v 或 0

**推导**　无符号 h≥n 到 .22，此时 h=n 且保留 n+1。否则 R11/R14 从 [208/192] 取 D。两边 XOR R10D 生成 64 位零，B 同时覆盖旧 h+1。

**出口**　.20 至少执行一次，尾部会重新定义 n+1。A 暂留的 h+1 在此期间不读。

<details><summary>展开本段 A / B 指令（4 / 4 条）</summary>

```text
A   .text+0x185   .L185
139 cmp rdx, rdi
140 jae MC21AD.22
141 mov r11, m64[rsp+208]
142 xor r10d, r10d
B   .text+0x186   .B1.18
162 cmp r12, rdi
163 jae MC21AD.22
167 mov r14, m64[rsp+192]
168 xor r10d, r10d
```

</details>

### MC21AD.20

**标量尾段** · 结合上下文证明等价

[A 143–152](../03-mc21ad-text/A.s#L143-L152) · [B 170–184](../04-mc21ad-logic/B.asm#L170-L184) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 170–184](mc21ad.asm#L170-L184)

**条件**　.18 的 h<n，R11/R14=D，R14/R11=S，R10=0

**推导**　以 RDX/R12 为 h，逐个写 H=D−1、S=M=0。先 INC 再无符号比较，最后一次处理下标 n−1。B183 在最后一次零写后才复用 R10，A152 用 R13。

**出口**　回边 .20 仍有零。退出时各自的列暂存均为 n+1，.22 不再需要零源。

<details><summary>展开本段 A / B 指令（9 / 9 条）</summary>

```text
A   .text+0x195   .L195
144 mov rax, m64[r11+rdx*8]
145 dec rax
146 mov m64[rsi+rdx*8], rax
147 mov m64[r14+rdx*8], r10
148 mov m64[rbx+rdx*8], r10
149 inc rdx
150 cmp rdx, rdi
151 jb MC21AD.20
152 lea r13, addr[rdx+1]
B   .text+0x196   .B1.20
172 mov rax, m64[r14+r12*8]
173 dec rax
174 mov m64[rsi+r12*8], rax
175 mov m64[r11+r12*8], r10
176 mov m64[rbx+r12*8], r10
177 inc r12
178 cmp r12, rdi
179 jb MC21AD.20
183 lea r10, addr[r12+1]
```

</details>

### MC21AD.22

**根和游标初始化** · 结合上下文证明等价

[A 153–166](../03-mc21ad-text/A.s#L153-L166) · [B 185–202](../04-mc21ad-logic/B.asm#L185-L202) · [08 源 27–30](../04-mc21ad-logic/mc21ad.f90#L27) · [R3 185–202](mc21ad.asm#L185-L202)

**条件**　.18/.20 完成，P=W，R8=8n，R9=F

**推导**　A 的 R15 与 B187 取出的 [216] 指向同一 P。先读 IN2、II 到 RCX/R15、RDX/R14，再写 P[1]=−1，游标不清零。保存 [32]=8n、[40]=0、[48]=n、[64/56]=S、[88/64]=C。A 的 R12 与 B 的 RDX 均在保存 C 后才于 .24 复用。

**出口**　.23 初根 r 在 R11/R12，u 在 R10/RAX，二者为1。R14/R13=D，R15/R11=P，H/M/L 在 RSI/RBX/RBP。

<details><summary>展开本段 A / B 指令（13 / 15 条）</summary>

```text
A   .text+0x1b4   .L1b4
154 xor eax, eax
155 mov r11d, 1
156 mov m64[rsp+64], r14
157 mov r10, r11
158 mov rcx, m64[rip+MC21BD$IN2.0.2]
159 mov rdx, m64[rip+MC21BD$II.0.2]
160 mov m64[r15], -1
161 mov m64[rsp+40], rax
162 mov m64[rsp+32], r8
163 mov m64[rsp+48], rdi
164 mov m64[rsp+88], r12
165 mov r14, m64[rsp+208]
166 jmp MC21AD.23
B   .text+0x1b6   .B1.22
187 mov rax, m64[rsp+216]
188 xor ecx, ecx
189 mov r12d, 1
190 mov m64[rsp+56], r11
191 mov r15, m64[sym?:MC21BD$IN2.0.2]
192 mov r14, m64[sym?:MC21BD$II.0.2]
193 mov m64[rax], -1
194 mov rax, r12
195 mov m64[rsp+40], rcx
196 mov m64[rsp+32], r8
197 mov m64[rsp+48], rdi
198 mov m64[rsp+64], rdx
199 mov r13, m64[rsp+192]
200 mov r11, m64[rsp+216]
201 jmp MC21AD.23
```

</details>

### MC21AD.53

**后续根恢复** · 结合上下文证明等价

[A 167–171](../03-mc21ad-text/A.s#L167-L171) · [B 203–207](../04-mc21ad-logic/B.asm#L203-L207) · [08 源 28–30](../04-mc21ad-logic/mc21ad.f90#L28) · [R3 203–208](mc21ad.asm#L203-L208)

**条件**　后续根 .51，成功 .103/.48 或失败 .56

**推导**　A 的 R9=C，先写 [88]，再读 [56]=F 还给 R9。B 的 [64]=C 和 R9=F 从未交换。两边把 RAX/RCX=m 和 RDI=n 存入 [40]、[48]。

**出口**　落 .23，与首根直跳状态同型。不能把 A 的 [56] 映成 B 的 [56]。

<details><summary>展开本段 A / B 指令（4 / 2 条）</summary>

```text
A   .text+0x1f7   .L1f7
168 mov m64[rsp+88], r9
169 mov m64[rsp+40], rax
170 mov m64[rsp+48], rdi
171 mov r9, m64[rsp+56]
B   .text+0x209   .B1.53
205 mov m64[rsp+40], rcx
206 mov m64[rsp+48], rdi
```

</details>

### MC21AD.23

**搜索层初始化** · 直接证明等价

[A 172–175](../03-mc21ad-text/A.s#L172-L175) · [B 208–213](../04-mc21ad-logic/B.asm#L208-L213) · [08 源 30–33](../04-mc21ad-logic/mc21ad.f90#L30) · [R3 209–214](mc21ad.asm#L209-L214)

**条件**　行 u 在 R10/RAX，暂存 z 在 R13/R10

**推导**　写同偏移 [80]=z，EAX/ECX 写 1 零扩展为深度，RDI=8u。无以 z 为下标的访问。

**出口**　.24 使用行偏移。即使 z=n+1，本段也只搬移 64 位值。

<details><summary>展开本段 A / B 指令（3 / 3 条）</summary>

```text
A   .text+0x20b   .L20b
173 mov m64[rsp+80], r13
174 mov eax, 1
175 lea rdi, addr[r10*8]
B   .text+0x213   .B1.23
210 mov m64[rsp+80], r10
211 mov ecx, 1
212 lea rdi, addr[rax*8]
```

</details>

### MC21AD.24

**行长度与便宜扫描区间** · 结合上下文证明等价

[A 176–189](../03-mc21ad-text/A.s#L176-L189) · [B 214–235](../04-mc21ad-logic/B.asm#L214-L235) · [08 源 35–38](../04-mc21ad-logic/mc21ad.f90#L35) · [R3 215–236](mc21ad.asm#L215-L236)

**条件**　.23/.44 的 u 合法，RDI=8u，RSI=H，R9=F

**推导**　R13/R10 取 D[u]，R8/RDX=H+8u，R12/R8 取 H[u]。负数直去 .31。余路以 RCX/R15 写 E=F[u]+D[u]−1 到 IN2，RDX/R14=t=E−H[u]。

**出口**　有符号 E<t 才到 .97。否则 A 以 [88]=C 覆盖 P 所在 R15，B 以 [64]=C 覆盖 D 所在 R13，至 .27。

<details><summary>展开本段 A / B 指令（13 / 13 条）</summary>

```text
A   .text+0x21d   .L21d
177 mov r13, m64[r14+rdi-8]
178 lea r8, addr[rdi+rsi]
179 mov r12, m64[r8-8]
180 test r12, r12
181 jl MC21AD.31
182 mov rdx, m64[r9+rdi-8]
183 lea rcx, addr[rdx+r13-1]
184 mov m64[rip+MC21BD$IN2.0.2], rcx
185 mov rdx, rcx
186 sub rdx, r12
187 cmp rcx, rdx
188 jl MC21AD.97
189 mov r15, m64[rsp+88]
B   .text+0x225   .B1.24
216 mov r10, m64[r13+rdi-8]
217 lea rdx, addr[rsi+rdi]
218 mov r8, m64[rdx-8]
219 test r8, r8
220 jl MC21AD.31
224 mov r14, m64[r9+rdi-8]
225 lea r15, addr[r14+r10-1]
226 mov m64[sym?:MC21BD$IN2.0.2], r15
227 mov r14, r15
228 sub r14, r8
229 cmp r15, r14
230 jl MC21AD.97
234 mov r13, m64[rsp+64]
```

</details>

### MC21AD.27

**试空列与耗尽** · 结合上下文证明等价

[A 190–201](../03-mc21ad-text/A.s#L190-L201) · [B 236–255](../04-mc21ad-logic/B.asm#L236-L255) · [08 源 38–42](../04-mc21ad-logic/mc21ad.f90#L38) · [R3 237–256](mc21ad.asm#L237-L256)

**条件**　.24 已给有效 t≤E，C 在 R15/R13

**推导**　R14/R11=C[t]=c，R12/R8=M+8c，若 M[c]=0 则 .96，未先增 t。否则递增 RDX/R14，有符号 t≤E 回扫。耗尽后把最后的 c 存 [80]，从实参槽复原 D 和 P。

**出口**　耗尽写 II=E+1 再落 .30。H+8u 在 R8/RDX 始终存活，命中分支不执行这些尾写。

<details><summary>展开本段 A / B 指令（11 / 11 条）</summary>

```text
A   .text+0x254   .L254
191 mov r14, m64[r15+rdx*8-8]
192 lea r12, addr[rbx+r14*8]
193 cmp m64[r12-8], 0
194 je MC21AD.96
195 inc rdx
196 cmp rdx, rcx
197 jle MC21AD.27
198 mov m64[rsp+80], r14
199 mov r14, m64[rsp+208]
200 mov r15, m64[rsp+232]
201 mov m64[rip+MC21BD$II.0.2], rdx
B   .text+0x25c   .B1.27
238 mov r11, m64[r13+r14*8-8]
239 lea r8, addr[rbx+r11*8]
240 cmp m64[r8-8], 0
241 je MC21AD.96
245 inc r14
246 cmp r14, r15
247 jle MC21AD.27
251 mov m64[rsp+80], r11
252 mov r13, m64[rsp+192]
253 mov r11, m64[rsp+216]
254 mov m64[sym?:MC21BD$II.0.2], r14
```

</details>

### MC21AD.30

**关闭便宜扫描** · 直接证明等价

[A 202–203](../03-mc21ad-text/A.s#L202-L203) · [B 256–259](../04-mc21ad-logic/B.asm#L256-L259) · [08 源 42](../04-mc21ad-logic/mc21ad.f90#L42) · [R3 257–260](mc21ad.asm#L257-L260)

**条件**　R8/RDX=H+8u

**推导**　唯一指令向基址减8处写符号扩展的 64 位 −1，恰关闭 H[u]。没有写标志、其他数组或共享游标。

**出口**　落 .31，D[u] 仍在 R13/R10。

<details><summary>展开本段 A / B 指令（1 / 1 条）</summary>

```text
A   .text+0x28d   .L28d
203 mov m64[r8-8], -1
B   .text+0x294   .B1.30
258 mov m64[rdx-8], -1
```

</details>

### MC21AD.31

**装入剩余边数** · 结合上下文证明等价

[A 204–211](../03-mc21ad-text/A.s#L204-L211) · [B 260–269](../04-mc21ad-logic/B.asm#L260-L269) · [08 源 44–46](../04-mc21ad-logic/mc21ad.f90#L44) · [R3 261–270](mc21ad.asm#L261-L270)

**条件**　来自 .24 的跳过或 .30 的耗尽，RDI=8u

**推导**　R13/R10 先减1并写 L[u]，再用 EDI=1 开始回退计数。H 存 [72]，取 [80] 的 z，RSI 取 [64/56]=S，RBX 取 [88/64]=C。

**出口**　.32 以 R10/RAX=u 计算索引。原 M 不必驻留，可从 [216/200] 重取。

<details><summary>展开本段 A / B 指令（7 / 7 条）</summary>

```text
A   .text+0x295   .L295
205 dec r13
206 mov m64[rbp+rdi-8], r13
207 mov edi, 1
208 mov m64[rsp+72], rsi
209 mov r13, m64[rsp+80]
210 mov rsi, m64[rsp+64]
211 mov rbx, m64[rsp+88]
B   .text+0x29c   .B1.31
262 dec r10
263 mov m64[rbp+rdi-8], r10
264 mov edi, 1
265 mov m64[rsp+72], rsi
266 mov r10, m64[rsp+80]
267 mov rsi, m64[rsp+56]
268 mov rbx, m64[rsp+64]
```

</details>

### MC21AD.32

**候选边区间** · 结合上下文证明等价

[A 212–223](../03-mc21ad-text/A.s#L212-L223) · [B 270–286](../04-mc21ad-logic/B.asm#L270-L286) · [08 源 47–50](../04-mc21ad-logic/mc21ad.f90#L47) · [R3 271–287](mc21ad.asm#L271-L287)

**条件**　.31 新行或 .35 退父，RBP=L，R9=F，R14/R13=D

**推导**　R8/RDX 取 L[u]，为负直接 .35。否则从 F、D 算 E，RCX/R15 写 IN2。B 先借 R14 取度数，构造 E 后才重用 R14 保存 t，A 相应先以 RDX 取 F。

**出口**　RDX/R14=E−L[u]，有符号 E≥t 到 .38，否则落 .34。负路不读 F 或写游标。

<details><summary>展开本段 A / B 指令（11 / 11 条）</summary>

```text
A   .text+0x2b6   .L2b6
213 mov r8, m64[rbp+r10*8-8]
214 test r8, r8
215 jl MC21AD.35
216 mov rdx, m64[r9+r10*8-8]
217 mov rcx, m64[r14+r10*8-8]
218 lea rcx, addr[rdx+rcx-1]
219 mov m64[rip+MC21BD$IN2.0.2], rcx
220 mov rdx, rcx
221 sub rdx, r8
222 cmp rcx, rdx
223 jge MC21AD.38
B   .text+0x2bd   .B1.32
272 mov rdx, m64[rbp+rax*8-8]
273 test rdx, rdx
274 jl MC21AD.35
278 mov r8, m64[r9+rax*8-8]
279 mov r14, m64[r13+rax*8-8]
280 lea r15, addr[r8+r14-1]
281 mov m64[sym?:MC21BD$IN2.0.2], r15
282 mov r14, r15
283 sub r14, rdx
284 cmp r15, r14
285 jge MC21AD.38
```

</details>

### MC21AD.34

**记录耗尽游标** · 直接证明等价

[A 224–225](../03-mc21ad-text/A.s#L224-L225) · [B 287–290](../04-mc21ad-logic/B.asm#L287-L290) · [08 源 50–60](../04-mc21ad-logic/mc21ad.f90#L50) · [R3 288–291](mc21ad.asm#L288-L291)

**条件**　RDX/R14=t，II 的地址由重定位绑定

**推导**　A225 与 B289 均把 t 原值写入同一角色的 8 字节 II，未改 IN2 或标志。局部等式对任意 t 成立。

**出口**　落 .35。正常由 .40 耗尽到达，t=E+1，即使 .32 的反向区间边不可达也不能删掉此写。

<details><summary>展开本段 A / B 指令（1 / 1 条）</summary>

```text
A   .text+0x2e1   .L2e1
225 mov m64[rip+MC21BD$II.0.2], rdx
B   .text+0x2e8   .B1.34
289 mov m64[sym?:MC21BD$II.0.2], r14
```

</details>

### MC21AD.35

**父链回退与上界** · 结合上下文证明等价

[A 226–239](../03-mc21ad-text/A.s#L226-L239) · [B 291–310](../04-mc21ad-logic/B.asm#L291-L310) · [08 源 61–64](../04-mc21ad-logic/mc21ad.f90#L61) · [R3 292–311](mc21ad.asm#L292-L311)

**条件**　P 在 R15/R11，回退计数 b 在 RDI

**推导**　取 u=P[u]，先比较 −1 并到 .56，哨兵不会参与寻址。否则 b++，与 R11/R12 的根作有符号比较，b≤r 回 .32。活动链最多 r 个结点，非哨兵超限边不可达。

**出口**　若只看余码，A 回存的 S、C 本已在 [64]、[88]，两边同存 z、换回 M/H 后去 .44。此余码不作为失败增广依据。

<details><summary>展开本段 A / B 指令（13 / 11 条）</summary>

```text
A   .text+0x2e8   .L2e8
227 mov r10, m64[r15+r10*8-8]
228 cmp r10, -1
229 je MC21AD.56
230 inc rdi
231 cmp rdi, r11
232 jle MC21AD.32
233 mov m64[rsp+64], rsi
234 lea rdi, addr[r10*8]
235 mov m64[rsp+88], rbx
236 mov m64[rsp+80], r13
237 mov rbx, m64[rsp+216]
238 mov rsi, m64[rsp+72]
239 jmp MC21AD.44
B   .text+0x2ef   .B1.35
293 mov rax, m64[r11+rax*8-8]
294 cmp rax, -1
295 je MC21AD.56
299 inc rdi
300 cmp rdi, r12
301 jle MC21AD.32
305 mov m64[rsp+80], r10
306 lea rdi, addr[rax*8]
307 mov rbx, m64[rsp+200]
308 mov rsi, m64[rsp+72]
309 jmp MC21AD.44
```

</details>

### MC21AD.38

**首个候选** · 直接证明等价

[A 240–245](../03-mc21ad-text/A.s#L240-L245) · [B 311–318](../04-mc21ad-logic/B.asm#L311-L318) · [08 源 50–52](../04-mc21ad-logic/mc21ad.f90#L50) · [R3 312–319](mc21ad.asm#L312-L319)

**条件**　C 在 RBX，S 在 RSI，RDX/R14=t 有效

**推导**　R13/R10 读 c=C[t]，R12/RDX 指向 S+8c，R8=8c，比较 R11/R12 的 r 与 S[c]。CMP 只由 JNE 取 ZF。

**出口**　未访到 .42，已访落 .40。两路都保留 t 和 E，没有写内存。

<details><summary>展开本段 A / B 指令（5 / 5 条）</summary>

```text
A   .text+0x328   .L328
241 mov r13, m64[rbx+rdx*8-8]
242 lea r12, addr[rsi+r13*8]
243 lea r8, addr[r13*8]
244 cmp r11, m64[r12-8]
245 jne MC21AD.42
B   .text+0x322   .B1.38
313 mov r10, m64[rbx+r14*8-8]
314 lea rdx, addr[rsi+r10*8]
315 lea r8, addr[r10*8]
316 cmp r12, m64[rdx-8]
317 jne MC21AD.42
```

</details>

### MC21AD.40

**跳过同根已访列** · 直接证明等价

[A 246–254](../03-mc21ad-text/A.s#L246-L254) · [B 319–332](../04-mc21ad-logic/B.asm#L319-L332) · [08 源 50–52](../04-mc21ad-logic/mc21ad.f90#L50) · [R3 320–333](mc21ad.asm#L320-L333)

**条件**　当前列已访，RDX/R14=t，RCX/R15=E

**推导**　递增 t 后先有符号 JG，越过 E 直接 .34，不读取 C[E+1]。否则重取 c，重建 S+8c 与 8c，比较 r 和 S[c]。

**出口**　相等才循环 .40，否则落 .42。遇重复列依然每次前进一个位置。

<details><summary>展开本段 A / B 指令（8 / 8 条）</summary>

```text
A   .text+0x340   .L340
247 inc rdx
248 cmp rdx, rcx
249 jg MC21AD.34
250 mov r13, m64[rbx+rdx*8-8]
251 lea r12, addr[rsi+r13*8]
252 lea r8, addr[r13*8]
253 cmp r11, m64[r12-8]
254 je MC21AD.40
B   .text+0x339   .B1.40
321 inc r14
322 cmp r14, r15
323 jg MC21AD.34
327 mov r10, m64[rbx+r14*8-8]
328 lea rdx, addr[rsi+r10*8]
329 lea r8, addr[r10*8]
330 cmp r12, m64[rdx-8]
331 je MC21AD.40
```

</details>

### MC21AD.42

**下探写父链和剩余数** · 结合上下文证明等价

[A 255–270](../03-mc21ad-text/A.s#L255-L270) · [B 333–351](../04-mc21ad-logic/B.asm#L333-L351) · [08 源 53–58](../04-mc21ad-logic/mc21ad.f90#L53) · [R3 334–352](mc21ad.asm#L334-L352)

**条件**　.38/.40 得未访 c，R8=8c，M[c]=v 是先前已匹配行

**推导**　A256–257 重存从 .31 取来且未变的 S、C。两侧存 c 至 [80]，换回 M/H、写 II=t，保留旧 u 再读 v。A 先算 E−t−1，B 先写 S[c]=r 才复用 RDX 算差。该算术不读 S，标志在 .44 被新比较替代。

**出口**　P[v]=u，L[u]=E−t−1，RDI=8v，R10/RAX=v。四个写目标 II、S、P、L 各自独立。

<details><summary>展开本段 A / B 指令（15 / 13 条）</summary>

```text
A   .text+0x360   .L360
256 mov m64[rsp+64], rsi
257 mov m64[rsp+88], rbx
258 mov m64[rsp+80], r13
259 mov rbx, m64[rsp+216]
260 mov rsi, m64[rsp+72]
261 mov m64[rip+MC21BD$II.0.2], rdx
262 mov r13, r10
263 mov r10, m64[r8+rbx-8]
264 mov r8, rcx
265 sub r8, rdx
266 dec r8
267 mov m64[r12-8], r11
268 lea rdi, addr[r10*8]
269 mov m64[r15+rdi-8], r13
270 mov m64[rbp+r13*8-8], r8
B   .text+0x358   .B1.42
335 mov m64[rsp+80], r10
336 mov rbx, m64[rsp+200]
337 mov rsi, m64[rsp+72]
338 mov m64[sym?:MC21BD$II.0.2], r14
342 mov r10, rax
343 mov rax, m64[r8+rbx-8]
344 mov m64[rdx-8], r12
345 mov rdx, r15
346 sub rdx, r14
347 dec rdx
348 lea rdi, addr[rax*8]
349 mov m64[r11+rdi-8], r10
350 mov m64[rbp+r10*8-8], rdx
```

</details>

### MC21AD.44

**搜索层上界** · 结合上下文证明等价

[A 271–277](../03-mc21ad-text/A.s#L271-L277) · [B 352–363](../04-mc21ad-logic/B.asm#L352-L363) · [08 源 33、58–64](../04-mc21ad-logic/mc21ad.f90#L33) · [R3 353–364](mc21ad.asm#L353-L364)

**条件**　从 .42 到达，深度 d 在 RAX/RCX，从1起

**推导**　入口 d 经 INC，按有符号 d+1≤r 回 .24。第 k 次下探后的新深度为 1+k。不同已匹配列至多 r−1 个，故 d≤r。.35 超限入口也由回退界排除。

**出口**　不能让陈旧 [80] 成为配对下标。未走的尾部两边都取 z，算 H+8u、M+8z 再落 .103，不据此假设 z 合法。

<details><summary>展开本段 A / B 指令（6 / 6 条）</summary>

```text
A   .text+0x3ab   .L3ab
272 inc rax
273 cmp rax, r11
274 jle MC21AD.24
275 mov r13, m64[rsp+80]
276 lea r8, addr[rdi+rsi]
277 lea r12, addr[rbx+r13*8]
B   .text+0x398   .B1.44
354 inc rcx
355 cmp rcx, r12
356 jle MC21AD.24
360 mov r10, m64[rsp+80]
361 lea rdx, addr[rsi+rdi]
362 lea r8, addr[rbx+r10*8]
```

</details>

### MC21AD.103

**增广前恢复** · 结合上下文证明等价

[A 278–282](../03-mc21ad-text/A.s#L278-L282) · [B 364–368](../04-mc21ad-logic/B.asm#L364-L368) · [08 源 66–69](../04-mc21ad-logic/mc21ad.f90#L66) · [R3 365–370](mc21ad.asm#L365-L370)

**条件**　有效前驱 .96，R9=F，A[88]/B[64]=C

**推导**　A279 先写 [56]=F 再把 R9 换为 C。B 不交换，仍 R9=F。共同恢复 m=[40] 到 RAX/RCX、n=[48] 到 RDI。命中的两个地址与游标原样保留。

**出口**　.46 会分别从 [56]/[64] 取 F/C，.48 再配合 R9，不能要求 .103 出口的 R9 同值。

<details><summary>展开本段 A / B 指令（4 / 2 条）</summary>

```text
A   .text+0x3c4   .L3c4
279 mov m64[rsp+56], r9
280 mov rax, m64[rsp+40]
281 mov rdi, m64[rsp+48]
282 mov r9, m64[rsp+88]
B   .text+0x3b1   .B1.103
366 mov rcx, m64[rsp+40]
367 mov rdi, m64[rsp+48]
```

</details>

### MC21AD.46

**写配对、计数、剩余数** · 结合上下文证明等价

[A 283–293](../03-mc21ad-text/A.s#L283-L293) · [B 369–384](../04-mc21ad-logic/B.asm#L369-L384) · [08 源 67–70](../04-mc21ad-logic/mc21ad.f90#L67) · [R3 371–387](mc21ad.asm#L371-L387)

**条件**　.96→.103，R12/R8=M+8c，R8/RDX=H+8u

**推导**　先写 M[c]=u 再复用该地址寄存器，取 RCX/R15 减 RDX/R14 再 DEC 得 E−t−1 写 H[u]。RAX/RCX 只加1。R8D/EDX 置1时原操作数已用完。

**出口**　正根取 A 的 R12=[56]=F、B 的 R8=[64]=C 进 .48。TEST r≤0 去 .51 的保护边域内不走。

<details><summary>展开本段 A / B 指令（10 / 10 条）</summary>

```text
A   .text+0x3d8   .L3d8
284 mov m64[r12-8], r10
285 mov r12, rcx
286 sub r12, rdx
287 inc rax
288 dec r12
289 mov m64[r8-8], r12
290 mov r8d, 1
291 test r11, r11
292 jle MC21AD.51
293 mov r12, m64[rsp+56]
B   .text+0x3bb   .B1.46
371 mov m64[r8-8], rax
372 mov r8, r15
373 sub r8, r14
374 inc rcx
375 dec r8
376 mov m64[rdx-8], r8
377 mov edx, 1
378 test r12, r12
379 jle MC21AD.51
383 mov r8, m64[rsp+64]
```

</details>

### MC21AD.48

**限次反转父链** · 结合上下文证明等价

[A 294–307](../03-mc21ad-text/A.s#L294-L307) · [B 385–403](../04-mc21ad-logic/B.asm#L385-L403) · [08 源 70–77](../04-mc21ad-logic/mc21ad.f90#L70) · [R3 388–406](mc21ad.asm#L388-L406)

**条件**　P 有根哨兵，A 的 R12/R9 是 F/C，B 的 R9/R8 是 F/C

**推导**　先读父行 u，−1 立即 .51。否则 R8/RDX 计数加1。RDX/R14=F[u]+D[u]−L[u]−2。代入 .42 保存的 L[u]=F[u]+D[u]−t−2 得原 t。写 II=t，重取 C[t]，令 M[C[t]]=u。

**出口**　有符号计数≤r 回 .48，至多 r−1 次有效回写和一次哨兵退出。回边读的是 P，反转写 M 不改 P、L 或 C。

<details><summary>展开本段 A / B 指令（13 / 13 条）</summary>

```text
A   .text+0x3fd   .L3fd
295 mov r10, m64[r15+r10*8-8]
296 cmp r10, -1
297 je MC21AD.51
298 inc r8
299 mov rdx, m64[r12+r10*8-8]
300 add rdx, m64[r14+r10*8-8]
301 sub rdx, m64[rbp+r10*8-8]
302 add rdx, -2
303 mov m64[rip+MC21BD$II.0.2], rdx
304 mov r13, m64[r9+rdx*8-8]
305 mov m64[rbx+r13*8-8], r10
306 cmp r8, r11
307 jle MC21AD.48
B   .text+0x3de   .B1.48
387 mov rax, m64[r11+rax*8-8]
388 cmp rax, -1
389 je MC21AD.51
393 inc rdx
394 mov r14, m64[r9+rax*8-8]
395 add r14, m64[r13+rax*8-8]
396 sub r14, m64[rbp+rax*8-8]
397 add r14, -2
398 mov m64[sym?:MC21BD$II.0.2], r14
399 mov r10, m64[r8+r14*8-8]
400 mov m64[rbx+r10*8-8], rax
401 cmp rdx, r12
402 jle MC21AD.48
```

</details>

### MC21AD.51

**下一根** · 直接证明等价

[A 308–316](../03-mc21ad-text/A.s#L308-L316) · [B 404–417](../04-mc21ad-logic/B.asm#L404-L417) · [08 源 28–30、72](../04-mc21ad-logic/mc21ad.f90#L28) · [R3 407–420](mc21ad.asm#L407-L420)

**条件**　1≤r≤n，R11/R12=r，RDI=n，R15/R11=P

**推导**　根加1，有符号大于 n 就到 .57，先判再写。否则 R10/RAX 复制新根 u，P[u] 写 64 位 −1。TEST 的是刚加过的根。

**出口**　新根在 2..n，JLE .93 不取，JMP .53。未改累计秩和游标。

<details><summary>展开本段 A / B 指令（8 / 8 条）</summary>

```text
A   .text+0x434   .L434
309 inc r11
310 cmp r11, rdi
311 jg MC21AD.57
312 mov r10, r11
313 mov m64[r15+r11*8-8], -1
314 test r11, r11
315 jle MC21AD.93
316 jmp MC21AD.53
B   .text+0x415   .B1.51
406 inc r12
407 cmp r12, rdi
408 jg MC21AD.57
412 mov rax, r12
413 mov m64[r11+r12*8-8], -1
414 test r12, r12
415 jle MC21AD.93
416 jmp MC21AD.53
```

</details>

### MC21AD.54

**非正阶置零** · 结合上下文证明等价

[A 317–319](../03-mc21ad-text/A.s#L317-L319) · [B 418–421](../04-mc21ad-logic/B.asm#L418-L421) · [08 源 22–28](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 421–424](mc21ad.asm#L421-L424)

**条件**　.1 的非正阶直达，源域只有 n=0

**推导**　A318 从 [224] 即 U+56 处取出 rank 地址，B420 用 B49 的 R13=[208]，两者之间只有 n 的测试和转移，没有覆写或失效。

**出口**　均只写 8 字节 rank=0 后到 .55。RAX 的差值不是此子程序返回值。

<details><summary>展开本段 A / B 指令（2 / 1 条）</summary>

```text
A   .text+0x456   .L456
318 mov rax, m64[rsp+224]
319 mov m64[rax], 0
B   .text+0x437   .B1.54
420 mov m64[r13], 0
```

</details>

### MC21AD.55

**还栈返回** · 结合上下文证明等价 · **R3 消除差异**

[A 320–330](../03-mc21ad-text/A.s#L320-L330) · [B 422–434](../04-mc21ad-logic/B.asm#L422-L434) · [08 源 11、79、100](../04-mc21ad-logic/mc21ad.f90#L11) · [R3 425–437](mc21ad.asm#L425-L437)

**条件**　.54/.57/.83 任一路，RSP 已回到本侧帧基

**推导**　分别加104/88 均回 U−64，按 RBP、R15、R14、R13、R12、RDI、RSI、RBX 顺序弹出相同调用者值。RET 从 U 取返回地址。

**出口**　均以 U+8 交回调用者，私有槽失效。R3 亦加104，消除原立即数差异。

**收敛**　R3 第427行分配回收量已为104，弹栈序列与返回一致。

<details><summary>展开本段 A / B 指令（10 / 10 条）</summary>

```text
A   .text+0x465   .L465
321 add rsp, 104
322 pop rbp
323 pop r15
324 pop r14
325 pop r13
326 pop r12
327 pop rdi
328 pop rsi
329 pop rbx
330 ret
B   .text+0x43f   .B1.55
424 add rsp, 88
425 pop rbp
426 pop r15
427 pop r14
428 pop r13
429 pop r12
430 pop rdi
431 pop rsi
432 pop rbx
433 ret
```

</details>

### MC21AD.56

**无路退出本根** · 结合上下文证明等价

[A 331–340](../03-mc21ad-text/A.s#L331-L340) · [B 435–442](../04-mc21ad-logic/B.asm#L435-L442) · [08 源 61–62](../04-mc21ad-logic/mc21ad.f90#L61) · [R3 438–446](mc21ad.asm#L438-L446)

**条件**　.35 哨兵边，RSI=S，RBX=C，R9=F

**推导**　A 把 C、S 写回未变的 [88]、[64]，存 F 至 [56] 并令 R9=C。B 的 F/C 始终在 R9/[64]。两侧从 [216/200]、[72]、[40]、[48] 取回 M、H、m、n。

**出口**　无 M 更新、无增秩，跳 .51，其活跃状态与增广出口相容。失败根对 P、L、S 的已有写入仍保留。

<details><summary>展开本段 A / B 指令（9 / 5 条）</summary>

```text
A   .text+0x476   .L476
332 mov m64[rsp+88], rbx
333 mov m64[rsp+64], rsi
334 mov m64[rsp+56], r9
335 mov rbx, m64[rsp+216]
336 mov rsi, m64[rsp+72]
337 mov rax, m64[rsp+40]
338 mov rdi, m64[rsp+48]
339 mov r9, m64[rsp+88]
340 jmp MC21AD.51
B   .text+0x450   .B1.56
437 mov rbx, m64[rsp+200]
438 mov rsi, m64[rsp+72]
439 mov rcx, m64[rsp+40]
440 mov rdi, m64[rsp+48]
441 jmp MC21AD.51
```

</details>

### MC21AD.57

**秩写回与大规模清零** · 结合上下文证明等价

[A 341–351](../03-mc21ad-text/A.s#L341-L351) · [B 443–461](../04-mc21ad-logic/B.asm#L443-L461) · [08 源 79–84](../04-mc21ad-logic/mc21ad.f90#L79) · [R3 447–465](mc21ad.asm#L447-L465)

**条件**　.51 完成 n 根，RAX/RCX=m，RDI=n，RSI=H

**推导**　[224/208] 取 rank 指针，A343/B446 无条件从 [32] 取 8n 至 R8，再写 m。m=n 到 .55，缺配按有符号 n≤12 到 .86。仅大阶缺配设 RCX=H、EDX=0 并以 R8 的 8n 外调一次。

**出口**　帧对齐并留32字节影子区。按清零契约返回后 .60 重建易失计数，保留 n、H、M、L。小阶由 .86–.90 达到同样清零。

<details><summary>展开本段 A / B 指令（10 / 10 条）</summary>

```text
A   .text+0x4a3   .L4a3
342 mov rdx, m64[rsp+224]
343 mov r8, m64[rsp+32]
344 mov m64[rdx], rax
345 cmp rax, rdi
346 je MC21AD.55
347 cmp rdi, 12
348 jle MC21AD.86
349 mov rcx, rsi
350 xor edx, edx
351 call _intel_fast_memset
B   .text+0x469   .B1.57
445 mov r13, m64[rsp+208]
446 mov r8, m64[rsp+32]
447 mov m64[r13], rcx
448 cmp rcx, rdi
449 je MC21AD.55
453 cmp rdi, 12
454 jle MC21AD.86
458 mov rcx, rsi
459 xor edx, edx
460 call _intel_fast_memset
```

</details>

### MC21AD.83

**末行与返回** · 结合上下文证明等价 · **R3 消除差异**

[A 430–447](../03-mc21ad-text/A.s#L430-L447) · [B 590–615](../04-mc21ad-logic/B.asm#L590-L615) · [08 源 94–100](../04-mc21ad-logic/mc21ad.f90#L94) · [R3 594–619](mc21ad.asm#L594-L619)

**条件**　.75/.81 使 R11=2⌊n/2⌋+1，R10 为已用空列数

**推导**　RAX=R11−1，无符号 ≥n 即偶数到 .55。奇数若 H[R11] 非零亦去 .55。否则读 L[R10+1]，写 M[该空列]=R11。缺行数等于空列数，故读取有定义。

**出口**　内联尾声同 .55，A 加104、B 加88 后同回 U−64。R3 的指令和目标已对齐，两个位移字节另见复核。

**收敛**　R3 第609行同样加104。两次条件转移均指向 .55，位移仍随布局而变。

<details><summary>展开本段 A / B 指令（17 / 17 条）</summary>

```text
A   .text+0x5b0   .L5b0
431 lea rax, addr[r11-1]
432 cmp rax, rdi
433 jae MC21AD.55
434 cmp m64[rsi+rax*8], 0
435 jne MC21AD.55
436 mov rax, m64[rbp+r10*8]
437 mov m64[rbx+rax*8-8], r11
438 add rsp, 104
439 pop rbp
440 pop r15
441 pop r14
442 pop r13
443 pop r12
444 pop rdi
445 pop rsi
446 pop rbx
447 ret
B   .text+0x577   .B1.83
592 lea rax, addr[r11-1]
593 cmp rax, rdi
594 jae MC21AD.55
598 cmp m64[rsi+rax*8], 0
599 jne MC21AD.55
603 mov rax, m64[rbp+r10*8]
604 mov m64[rbx+rax*8-8], r11
605 add rsp, 88
606 pop rbp
607 pop r15
608 pop r14
609 pop r13
610 pop r12
611 pop rdi
612 pop rsi
613 pop rbx
614 ret
```

</details>

### MC21AD.93

**根非正旁路** · 结合上下文证明等价

[A 470–473](../03-mc21ad-text/A.s#L470-L473) · [B 653–658](../04-mc21ad-logic/B.asm#L653-L658) · [08 源 28–33、67](../04-mc21ad-logic/mc21ad.f90#L28) · [R3 657–662](mc21ad.asm#L657-L662)

**条件**　唯一前驱 .51 的新根非正边

**推导**　首根由 .22 直接去 .23。后继根须满足 r+1≤n 且 r+1≤0，与 1≤r 且无溢出矛盾。即使列暂存为 n+1 也不会进入。

**出口**　局部 LEA 生成 R8/RDX=H+8r、R12/R8=M+8z 后跳 .46，无实际读写。不给伪造入口承诺。

<details><summary>展开本段 A / B 指令（3 / 3 条）</summary>

```text
A   .text+0x62c   .L62c
471 lea r8, addr[rsi+r11*8]
472 lea r12, addr[rbx+r13*8]
473 jmp MC21AD.46
B   .text+0x5f3   .B1.93
655 lea rdx, addr[rsi+r12*8]
656 lea r8, addr[rbx+r10*8]
657 jmp MC21AD.46
```

</details>

### MC21AD.96

**命中空列** · 结合上下文证明等价

[A 474–479](../03-mc21ad-text/A.s#L474-L479) · [B 659–666](../04-mc21ad-logic/B.asm#L659-L666) · [08 源 39–40、66](../04-mc21ad-logic/mc21ad.f90#L39) · [R3 663–670](mc21ad.asm#L663-L670)

**条件**　.27 命中 M[c]=0，A R14/B R11 是 c

**推导**　A 先取 [232]=P，再复制 c 至 R13，才把 R14 恢复为 D。B 先取 [192]=D，再复制 c 至 R10，才把 R11 恢复为 P。读参槽与复制不冲突。

**出口**　写 II=t 直接去 .103，H 与 M 的候选地址保留，不执行耗尽自增及 .30。

<details><summary>展开本段 A / B 指令（5 / 5 条）</summary>

```text
A   .text+0x639   .L639
475 mov r15, m64[rsp+232]
476 mov r13, r14
477 mov r14, m64[rsp+208]
478 mov m64[rip+MC21BD$II.0.2], rdx
479 jmp MC21AD.103
B   .text+0x600   .B1.96
661 mov r13, m64[rsp+192]
662 mov r10, r11
663 mov r11, m64[rsp+216]
664 mov m64[sym?:MC21BD$II.0.2], r14
665 jmp MC21AD.103
```

</details>

### MC21AD.97

**反向空区间** · 结合上下文证明等价

[A 480–482](../03-mc21ad-text/A.s#L480-L482) · [B 667–671](../04-mc21ad-logic/B.asm#L667-L671) · [08 源 35–42](../04-mc21ad-logic/mc21ad.f90#L35) · [R3 671–675](mc21ad.asm#L671-L675)

**条件**　唯一前驱 .24，H[u]≥0 且 E−H[u] 可表示

**推导**　JL 要求 E<t，而 t=E−H[u]≤E，故在域内不可达。若仅把该片段当作变换，A481/B669 都存相应 t 到 II，未再读 C。

**出口**　跳 .30，H 地址仍在 R8/RDX。与耗尽时可达的 .34 区分。

<details><summary>展开本段 A / B 指令（2 / 2 条）</summary>

```text
A   .text+0x658   .L658
481 mov m64[rip+MC21BD$II.0.2], rdx
482 jmp MC21AD.30
B   .text+0x61f   .B1.97
669 mov m64[sym?:MC21BD$II.0.2], r14
670 jmp MC21AD.30
```

</details>

### MC21AD.98

**全标量入口** · 直接证明等价

[A 483–486](../03-mc21ad-text/A.s#L483-L486) · [B 672–677](../04-mc21ad-logic/B.asm#L672-L677) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 676–681](mc21ad.asm#L676-L681)

**条件**　.1 或 .6 不满足向量条件，C 在 R12/RDX

**推导**　XOR EDX,EDX 与 XOR R12D,R12D 都清整个 64 位尾起点寄存器，不碰各自 C。均令 ZF=1、CF=OF=0。

**出口**　跳 .18，h=0，从第一格开始。后继 CMP 自行定义分支标志。

<details><summary>展开本段 A / B 指令（2 / 2 条）</summary>

```text
A   .text+0x664   .L664
484 xor edx, edx
485 jmp MC21AD.18
B   .text+0x62b   .B1.98
674 xor r12d, r12d
675 jmp MC21AD.18
```

</details>

## MC21BD

### MC21BD.1

**序言、非正阶、对齐检查** · 结合上下文证明等价

[A 487–511](../03-mc21ad-text/A.s#L487-L511) · [B 720–762](../04-mc21ad-logic/B.asm#L720-L762) · [08 源 13–20](../04-mc21ad-logic/mc21ad.f90#L13) · [R3 724–766](mc21ad.asm#L724-L766)

**条件**　入口 U，独立 BD 的七个栈参数槽合法

**推导**　两边压六个寄存器并减88，帧基 U−136。A 从 RCX 读 n，B 先存 RCX 到 RAX，再取 [192] 的 rank 指针到 RCX，用 RAX 读 n。F 均入 R13，R15/R14=C，正阶从 [184] 取 M、[208] 取 H、[216] 取 S 至 R14/R15。

**出口**　n≤0 到 .54。n<4 或 M 低三位非零走 .98，否则按模16得 p=0/1 去 .6。提前写 1 的 R11/R9 在实际列使用前被重定义。

<details><summary>展开本段 A / B 指令（24 / 26 条）</summary>

```text
A   .text+0x670   MC21BD
488 push rdi
489 push r12
490 push r13
491 push r14
492 push r15
493 push rbp
494 sub rsp, 88
495 mov r13, r9
496 mov rdi, m64[rcx]
497 mov r15, rdx
498 mov r11d, 1
499 test rdi, rdi
500 jle MC21BD.54
501 mov r12, m64[rsp+184]
502 mov rbp, m64[rsp+208]
503 mov r14, m64[rsp+216]
504 cmp rdi, 4
505 jl MC21BD.98
506 mov rax, r12
507 and rax, 15
508 je MC21BD.6
509 test rax, 7
510 jne MC21BD.98
511 mov eax, 1
B   .text+0x640   .B2.1
724 push rdi
725 push r12
726 push r13
727 push r14
728 push r15
729 push rbp
730 sub rsp, 88
731 mov rax, rcx
732 mov rcx, m64[rsp+192]
733 mov r13, r9
734 mov r14, rdx
735 mov r9d, 1
736 mov rdi, m64[rax]
737 test rdi, rdi
738 jle MC21BD.54
742 mov r12, m64[rsp+184]
743 mov rbp, m64[rsp+208]
744 mov r15, m64[rsp+216]
745 cmp rdi, 4
746 jl MC21BD.98
750 mov rax, r12
751 and rax, 15
752 je MC21BD.6
756 test rax, 7
757 jne MC21BD.98
761 mov eax, 1
```

</details>

### MC21BD.9

**单项前缀** · 直接证明等价

[A 526–534](../03-mc21ad-text/A.s#L526-L534) · [B 785–795](../04-mc21ad-logic/B.asm#L785-L795) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 789–799](mc21ad.asm#L789-L799)

**条件**　.6 使 R8=h<p，R11=D，R10=0，RBP=H，R12=M

**推导**　R9 读 D[h+1] 并减1后写 H。S 的基址只从 R14 换至 R15，两者与 M 均按 8h 偏移各写 8 字节零，不碰 R15/R14 所存的 C。

**出口**　INC R8 后与 RAX=p 无符号比较。JB 回 .9，否则到 .11。

<details><summary>展开本段 A / B 指令（8 / 8 条）</summary>

```text
A   .text+0x702   .L702
527 mov r9, m64[r11+r8*8]
528 dec r9
529 mov m64[rbp+r8*8], r9
530 mov m64[r14+r8*8], r10
531 mov m64[r12+r8*8], r10
532 inc r8
533 cmp r8, rax
534 jb MC21BD.9
B   .text+0x6dd   .B2.9
787 mov r9, m64[r11+r8*8]
788 dec r9
789 mov m64[rbp+r8*8], r9
790 mov m64[r15+r8*8], r10
791 mov m64[r12+r8*8], r10
792 inc r8
793 cmp r8, rax
794 jb MC21BD.9
```

</details>

### MC21BD.11

**seen对齐判断** · 直接证明等价

[A 535–542](../03-mc21ad-text/A.s#L535-L542) · [B 796–807](../04-mc21ad-logic/B.asm#L796-L807) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 800–811](mc21ad.asm#L800-L811)

**条件**　RAX=p，R14/R15=S，同一帧偏移 [176]=D

**推导**　R8 取得 S+8p，XMM1 自比为全1，XMM0 自异或为零。TEST R8,15 只检查等地址的低四位。

**出口**　对齐进 .15 由同指令加载 D，否则本段末将 [176] 取到 R8 后去 .13。

<details><summary>展开本段 A / B 指令（6 / 6 条）</summary>

```text
A   .text+0x71e   .L71e
536 lea r8, addr[r14+rax*8]
537 pcmpeqd xmm1, xmm1
538 pxor xmm0, xmm0
539 test r8, 15
540 je MC21BD.15
541 mov r8, m64[rsp+176]
B   .text+0x6f9   .B2.11
798 lea r8, addr[r15+rax*8]
799 pcmpeqd xmm1, xmm1
800 pxor xmm0, xmm0
801 test r8, 15
802 je MC21BD.15
806 mov r8, m64[rsp+176]
```

</details>

### MC21BD.13

**四项向量一** · 直接证明等价

[A 543–557](../03-mc21ad-text/A.s#L543-L557) · [B 808–824](../04-mc21ad-logic/B.asm#L808-L824) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 812–828](mc21ad.asm#L812-L828)

**条件**　R8=D，RAX=h，RDX=v，h+4≤v，向量常数如 .11

**推导**　逐条对应偏移 8h 与 8h+16。XMM2/3 各取两个度数按 64 位加全1，结果写 RBP 的四格。R14/R15 及 R12 对应的 S、M 各两次 16 字节清零，交错次序相同。

**出口**　h 加4 后无符号比较 RDX，JB 回 .13，否则 JMP .17。C 寄存器未写。

<details><summary>展开本段 A / B 指令（14 / 14 条）</summary>

```text
A   .text+0x740   .L740
544 movdqu xmm2, m128[r8+rax*8]
545 movdqu m128[r14+rax*8], xmm0
546 paddq xmm2, xmm1
547 movdqu m128[r14+rax*8+16], xmm0
548 movdqu m128[rbp+rax*8], xmm2
549 movdqu xmm3, m128[r8+rax*8+16]
550 paddq xmm3, xmm1
551 movdqu m128[r12+rax*8], xmm0
552 movdqu m128[rbp+rax*8+16], xmm3
553 movdqu m128[r12+rax*8+16], xmm0
554 add rax, 4
555 cmp rax, rdx
556 jb MC21BD.13
557 jmp MC21BD.17
B   .text+0x720   .B2.13
810 movdqu xmm2, m128[r8+rax*8]
811 movdqu m128[r15+rax*8], xmm0
812 paddq xmm2, xmm1
813 movdqu m128[r15+rax*8+16], xmm0
814 movdqu m128[rbp+rax*8], xmm2
815 movdqu xmm3, m128[r8+rax*8+16]
816 paddq xmm3, xmm1
817 movdqu m128[r12+rax*8], xmm0
818 movdqu m128[rbp+rax*8+16], xmm3
819 movdqu m128[r12+rax*8+16], xmm0
820 add rax, 4
821 cmp rax, rdx
822 jb MC21BD.13
823 jmp MC21BD.17
```

</details>

### MC21BD.16

**四项向量二** · 直接证明等价

[A 561–574](../03-mc21ad-text/A.s#L561-L574) · [B 829–844](../04-mc21ad-logic/B.asm#L829-L844) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 833–848](mc21ad.asm#L833-L848)

**条件**　.15 后 R8=D，RAX=h，RDX=v，h+4≤v

**推导**　两次 MOVDQU 先读满四格，PADDQ 使每格减1，写 H 两对，再按 S 前对、M 前对、S 后对、M 后对清零。仅 S 用 R14/R15，M 均用 R12。

**出口**　RAX 加4，与 v 的无符号比较决定 .16 或 .17。四项范围没有多写尾格。

<details><summary>展开本段 A / B 指令（13 / 13 条）</summary>

```text
A   .text+0x790   .L790
562 movdqu xmm2, m128[r8+rax*8]
563 movdqu xmm3, m128[r8+rax*8+16]
564 paddq xmm2, xmm1
565 paddq xmm3, xmm1
566 movdqu m128[rbp+rax*8], xmm2
567 movdqu m128[rbp+rax*8+16], xmm3
568 movdqu m128[r14+rax*8], xmm0
569 movdqu m128[r12+rax*8], xmm0
570 movdqu m128[r14+rax*8+16], xmm0
571 movdqu m128[r12+rax*8+16], xmm0
572 add rax, 4
573 cmp rax, rdx
574 jb MC21BD.16
B   .text+0x770   .B2.16
831 movdqu xmm2, m128[r8+rax*8]
832 movdqu xmm3, m128[r8+rax*8+16]
833 paddq xmm2, xmm1
834 paddq xmm3, xmm1
835 movdqu m128[rbp+rax*8], xmm2
836 movdqu m128[rbp+rax*8+16], xmm3
837 movdqu m128[r15+rax*8], xmm0
838 movdqu m128[r12+rax*8], xmm0
839 movdqu m128[r15+rax*8+16], xmm0
840 movdqu m128[r12+rax*8+16], xmm0
841 add rax, 4
842 cmp rax, rdx
843 jb MC21BD.16
```

</details>

### MC21BD.17

**向量结束** · 直接证明等价

[A 575–576](../03-mc21ad-text/A.s#L575-L576) · [B 845–848](../04-mc21ad-logic/B.asm#L845-L848) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 849–852](mc21ad.asm#L849-L852)

**条件**　RDX=v

**推导**　A576 置 R11=v+1，B847 置 R9=v+1。LEA 无内存副作用，两边均保持 RDX 和标志。

**出口**　落 .18，列暂存值尚未当作列号使用。

<details><summary>展开本段 A / B 指令（1 / 1 条）</summary>

```text
A   .text+0x7d4   .L7d4
576 lea r11, addr[rdx+1]
B   .text+0x7b4   .B2.17
847 lea r9, addr[rdx+1]
```

</details>

### MC21BD.20

**标量尾段** · 结合上下文证明等价

[A 582–591](../03-mc21ad-text/A.s#L582-L591) · [B 859–873](../04-mc21ad-logic/B.asm#L859-L873) · [08 源 22–26](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 863–877](mc21ad.asm#L863-L877)

**条件**　.18 使 RDX=h<n，R9=D，R8=0

**推导**　以 RAX 取度数减1写 H，再写 S、M 为零，S 在 R14/R15。RDX 递增后 JB 回扫，最后一次读 D 后 B872 才把 D 的基址寄存器 R9 用作 n+1，A591 则用 R11。

**出口**　.22 重新从 [176] 取 D。若没有尾段，.18 直达 .22 时 .17 已令 R11/R9=n+1。

<details><summary>展开本段 A / B 指令（9 / 9 条）</summary>

```text
A   .text+0x7e8   .L7e8
583 mov rax, m64[r9+rdx*8]
584 dec rax
585 mov m64[rbp+rdx*8], rax
586 mov m64[r14+rdx*8], r8
587 mov m64[r12+rdx*8], r8
588 inc rdx
589 cmp rdx, rdi
590 jb MC21BD.20
591 lea r11, addr[rdx+1]
B   .text+0x7c8   .B2.20
861 mov rax, m64[r9+rdx*8]
862 dec rax
863 mov m64[rbp+rdx*8], rax
864 mov m64[r15+rdx*8], r8
865 mov m64[r12+rdx*8], r8
866 inc rdx
867 cmp rdx, rdi
868 jb MC21BD.20
872 lea r9, addr[rdx+1]
```

</details>

### MC21BD.22

**根和游标初始化** · 结合上下文证明等价

[A 592–608](../03-mc21ad-text/A.s#L592-L608) · [B 874–892](../04-mc21ad-logic/B.asm#L874-L892) · [08 源 27–30](../04-mc21ad-logic/mc21ad.f90#L27) · [R3 878–896](mc21ad.asm#L878-L896)

**条件**　M、H、S 初始化完毕，R15/R14=C，R13=F

**推导**　从 [200] 得 P，A598–599/B880–881 读 IN2、II 到 R9/RDX、R8/R11，A600/B882 再写 P[1]=−1，随后以 RSI/RBX 持 P。C 落 [80/64]，L、D 从 [224]、[176] 至 R14/R15、R15/RCX。A603 才存 RBX，B879 提前存，二者与 [40] 的 RSI 都先保存调用者值再复用。

**出口**　[32]=旧 RBX，[40]=旧 RSI，[48]=0，[56]=n。RAX/R10=r=1，RDX/R8=u=1。跳 .23，分段保存只发生在正阶路径。

<details><summary>展开本段 A / B 指令（16 / 16 条）</summary>

```text
A   .text+0x808   .L808
593 mov rcx, m64[rsp+200]
594 xor r10d, r10d
595 mov eax, 1
596 mov m64[rsp+80], r15
597 mov rdx, rax
598 mov r9, m64[rip+MC21BD$IN2.0.2]
599 mov r8, m64[rip+MC21BD$II.0.2]
600 mov m64[rcx], -1
601 mov m64[rsp+48], r10
602 mov m64[rsp+56], rdi
603 mov m64[rsp+32], rbx
604 mov m64[rsp+40], rsi
605 mov rsi, rcx
606 mov r14, m64[rsp+224]
607 mov r15, m64[rsp+176]
608 jmp MC21BD.23
B   .text+0x7e8   .B2.22
876 mov r8, m64[rsp+200]
877 xor eax, eax
878 mov r10d, 1
879 mov m64[rsp+32], rbx
880 mov rdx, m64[sym?:MC21BD$IN2.0.2]
881 mov r11, m64[sym?:MC21BD$II.0.2]
882 mov m64[r8], -1
883 mov r8, r10
884 mov m64[rsp+48], rax
885 mov m64[rsp+56], rdi
886 mov m64[rsp+64], r14
887 mov m64[rsp+40], rsi
888 mov r15, m64[rsp+224]
889 mov rbx, m64[rsp+200]
890 mov rcx, m64[rsp+176]
891 jmp MC21BD.23
```

</details>

### MC21BD.53

**后续根恢复** · 结合上下文证明等价

[A 609–613](../03-mc21ad-text/A.s#L609-L613) · [B 893–897](../04-mc21ad-logic/B.asm#L893-L897) · [08 源 28–30](../04-mc21ad-logic/mc21ad.f90#L28) · [R3 897–902](mc21ad.asm#L897-L902)

**条件**　.51 续根，.103 或 .56 已建立根末映射

**推导**　A 的 R13=C，写至 [80] 后再从 [64] 装 F。B 的 R13 仍为 F，[64] 一直为 C。R10/RAX 存 m 至 [48]，RDI 存 n 至 [56]。

**出口**　落 .23。首根不会读取 A 未初始化的 [64]，.22 绕过本段。

<details><summary>展开本段 A / B 指令（4 / 2 条）</summary>

```text
A   .text+0x85e   .L85e
610 mov m64[rsp+80], r13
611 mov m64[rsp+48], r10
612 mov m64[rsp+56], rdi
613 mov r13, m64[rsp+64]
B   .text+0x843   .B2.53
895 mov m64[rsp+48], rax
896 mov m64[rsp+56], rdi
```

</details>

### MC21BD.23

**搜索层初始化** · 直接证明等价

[A 614–617](../03-mc21ad-text/A.s#L614-L617) · [B 898–903](../04-mc21ad-logic/B.asm#L898-L903) · [08 源 30–33](../04-mc21ad-logic/mc21ad.f90#L30) · [R3 903–908](mc21ad.asm#L903-L908)

**条件**　R11/R9=z，RDX/R8=u

**推导**　在相同 [72] 存 z，EDI=1 使整 RDI 为初始深度1。R10/RAX=8u 是行偏移。

**出口**　到 .24。对 z 没有范围要求，本段无数组解引用。

<details><summary>展开本段 A / B 指令（3 / 3 条）</summary>

```text
A   .text+0x872   .L872
615 mov m64[rsp+72], r11
616 mov edi, 1
617 lea r10, addr[rdx*8]
B   .text+0x84d   .B2.23
900 mov m64[rsp+72], r9
901 mov edi, 1
902 lea rax, addr[r8*8]
```

</details>

### MC21BD.24

**行长度与便宜扫描区间** · 结合上下文证明等价

[A 618–631](../03-mc21ad-text/A.s#L618-L631) · [B 904–925](../04-mc21ad-logic/B.asm#L904-L925) · [08 源 35–38](../04-mc21ad-logic/mc21ad.f90#L35) · [R3 909–930](mc21ad.asm#L909-L930)

**条件**　R10/RAX=8u，RBP=H，R13=F

**推导**　R11/R9 读 D[u]，RBX/RSI=H+8u，RCX/R14 取 H[u]。负路直接 .31。否则 A 用 R8 读 F，B 用 RDX 读 F 后原位合成 E，R9/RDX 写 IN2，R8/R11 算 t=E−H[u]。

**出口**　有符号 E<t 才 .97，未覆盖 D/H。否则 A 把 [80]=C 装入 R15 覆盖 D，B 把 [64]=C 装入 RBP 覆盖 H，再进 .27。

<details><summary>展开本段 A / B 指令（13 / 13 条）</summary>

```text
A   .text+0x884   .L884
619 mov r11, m64[r15+r10-8]
620 lea rbx, addr[rbp+r10]
621 mov rcx, m64[rbx-8]
622 test rcx, rcx
623 jl MC21BD.31
624 mov r8, m64[r13+r10-8]
625 lea r9, addr[r8+r11-1]
626 mov m64[rip+MC21BD$IN2.0.2], r9
627 mov r8, r9
628 sub r8, rcx
629 cmp r9, r8
630 jl MC21BD.97
631 mov r15, m64[rsp+80]
B   .text+0x85f   .B2.24
906 mov r9, m64[rcx+rax-8]
907 lea rsi, addr[rbp+rax]
908 mov r14, m64[rsi-8]
909 test r14, r14
910 jl MC21BD.31
914 mov rdx, m64[r13+rax-8]
915 lea rdx, addr[rdx+r9-1]
916 mov m64[sym?:MC21BD$IN2.0.2], rdx
917 mov r11, rdx
918 sub r11, r14
919 cmp rdx, r11
920 jl MC21BD.97
924 mov rbp, m64[rsp+64]
```

</details>

### MC21BD.27

**试空列与耗尽** · 结合上下文证明等价

[A 632–643](../03-mc21ad-text/A.s#L632-L643) · [B 926–945](../04-mc21ad-logic/B.asm#L926-L945) · [08 源 38–42](../04-mc21ad-logic/mc21ad.f90#L38) · [R3 931–950](mc21ad.asm#L931-L950)

**条件**　有效 t≤E，C 在 R15/RBP，H 地址在 RBX/RSI

**推导**　RBP/RCX 取 c=C[t]，RCX/R14 置 M+8c，M[c]=0 立即 .96。非空才增 R8/R11 并与 R9/RDX 有符号比较回扫。耗尽把 c 留 [72]，用 [208]、[176] 恢复 H 和 D。

**出口**　耗尽写 II=E+1 去 .30。B 的 RCX 在保存 c 后才恢复 D，A 的 RBP 在保存 c 后才恢复 H。

<details><summary>展开本段 A / B 指令（11 / 11 条）</summary>

```text
A   .text+0x8bc   .L8bc
633 mov rbp, m64[r15+r8*8-8]
634 lea rcx, addr[r12+rbp*8]
635 cmp m64[rcx-8], 0
636 je MC21BD.96
637 inc r8
638 cmp r8, r9
639 jle MC21BD.27
640 mov m64[rsp+72], rbp
641 mov rbp, m64[rsp+208]
642 mov r15, m64[rsp+176]
643 mov m64[rip+MC21BD$II.0.2], r8
B   .text+0x897   .B2.27
928 mov rcx, m64[rbp+r11*8-8]
929 lea r14, addr[r12+rcx*8]
930 cmp m64[r14-8], 0
931 je MC21BD.96
935 inc r11
936 cmp r11, rdx
937 jle MC21BD.27
941 mov m64[rsp+72], rcx
942 mov rbp, m64[rsp+208]
943 mov rcx, m64[rsp+176]
944 mov m64[sym?:MC21BD$II.0.2], r11
```

</details>

### MC21BD.30

**关闭便宜扫描** · 直接证明等价

[A 644–645](../03-mc21ad-text/A.s#L644-L645) · [B 946–949](../04-mc21ad-logic/B.asm#L946-L949) · [08 源 42](../04-mc21ad-logic/mc21ad.f90#L42) · [R3 951–954](mc21ad.asm#L951-L954)

**条件**　RBX/RSI=H+8u

**推导**　A645 与 B948 都在地址减8处写满 64 位全1即 H[u]=−1，不改变已存于 R11/R9 的度数或标志。

**出口**　落 .31。不会重新写 II。

<details><summary>展开本段 A / B 指令（1 / 1 条）</summary>

```text
A   .text+0x8f4   .L8f4
645 mov m64[rbx-8], -1
B   .text+0x8cf   .B2.30
948 mov m64[rsi-8], -1
```

</details>

### MC21BD.31

**装入剩余边数** · 结合上下文证明等价

[A 646–652](../03-mc21ad-text/A.s#L646-L652) · [B 950–958](../04-mc21ad-logic/B.asm#L950-L958) · [08 源 44–46](../04-mc21ad-logic/mc21ad.f90#L44) · [R3 955–963](mc21ad.asm#L955-L963)

**条件**　R11/R9=D[u]，R10/RAX=8u，R14/R15=L

**推导**　写 L[u]=D[u]−1 后，行偏移寄存器改为1作回退计数。由 [72] 取 z 覆盖度数。RBP 从 [80/64] 换成 C，R12 由 [216] 换成 S。

**出口**　.32 的当前行仍在 RDX/R8。H、M 的来源 [208]、[184] 未被改动。

<details><summary>展开本段 A / B 指令（6 / 6 条）</summary>

```text
A   .text+0x8fc   .L8fc
647 dec r11
648 mov m64[r14+r10-8], r11
649 mov r10d, 1
650 mov r11, m64[rsp+72]
651 mov rbp, m64[rsp+80]
652 mov r12, m64[rsp+216]
B   .text+0x8d7   .B2.31
952 dec r9
953 mov m64[r15+rax-8], r9
954 mov eax, 1
955 mov r9, m64[rsp+72]
956 mov rbp, m64[rsp+64]
957 mov r12, m64[rsp+216]
```

</details>

### MC21BD.32

**候选边区间** · 结合上下文证明等价

[A 653–664](../03-mc21ad-text/A.s#L653-L664) · [B 959–975](../04-mc21ad-logic/B.asm#L959-L975) · [08 源 47–50](../04-mc21ad-logic/mc21ad.f90#L47) · [R3 964–980](mc21ad.asm#L964-L980)

**条件**　.31 或 .35 后，RDX/R8=u，R14/R15=L

**推导**　RCX/RSI 取 L[u]，负值跳 .35。正或零时 A 用 RBX 取 F、R8 取 D，B 用 RDX 取 F、R11 取 D。R9/RDX 写 E 到 IN2，R8/R11 复用为 t=E−L[u]。

**出口**　有符号 E≥t 到 .38，否则落 .34。B 未覆盖当前行 R8，A 未覆盖父表 RSI。

<details><summary>展开本段 A / B 指令（11 / 11 条）</summary>

```text
A   .text+0x91c   .L91c
654 mov rcx, m64[r14+rdx*8-8]
655 test rcx, rcx
656 jl MC21BD.35
657 mov rbx, m64[r13+rdx*8-8]
658 mov r8, m64[r15+rdx*8-8]
659 lea r9, addr[rbx+r8-1]
660 mov m64[rip+MC21BD$IN2.0.2], r9
661 mov r8, r9
662 sub r8, rcx
663 cmp r9, r8
664 jge MC21BD.38
B   .text+0x8f6   .B2.32
961 mov rsi, m64[r15+r8*8-8]
962 test rsi, rsi
963 jl MC21BD.35
967 mov rdx, m64[r13+r8*8-8]
968 mov r11, m64[rcx+r8*8-8]
969 lea rdx, addr[rdx+r11-1]
970 mov m64[sym?:MC21BD$IN2.0.2], rdx
971 mov r11, rdx
972 sub r11, rsi
973 cmp rdx, r11
974 jge MC21BD.38
```

</details>

### MC21BD.34

**记录耗尽游标** · 直接证明等价

[A 665–666](../03-mc21ad-text/A.s#L665-L666) · [B 976–979](../04-mc21ad-logic/B.asm#L976-L979) · [08 源 50–60](../04-mc21ad-logic/mc21ad.f90#L50) · [R3 981–984](mc21ad.asm#L981-L984)

**条件**　R8/R11=t，II 已绑定到共享区偏移8

**推导**　A666 和 B978 都单次写 II=t。无需假设该 t 可作下标，指令不读取 C，也不改标志。

**出口**　落 .35，来自 .40 时 t=E+1。不能因 .32 正常不直落而删去。

<details><summary>展开本段 A / B 指令（1 / 1 条）</summary>

```text
A   .text+0x947   .L947
666 mov m64[rip+MC21BD$II.0.2], r8
B   .text+0x921   .B2.34
978 mov m64[sym?:MC21BD$II.0.2], r11
```

</details>

### MC21BD.35

**父链回退与上界** · 结合上下文证明等价

[A 667–679](../03-mc21ad-text/A.s#L667-L679) · [B 980–999](../04-mc21ad-logic/B.asm#L980-L999) · [08 源 61–64](../04-mc21ad-logic/mc21ad.f90#L61) · [R3 985–1004](mc21ad.asm#L985-L1004)

**条件**　RSI/RBX=P，R10/RAX=b，RAX/R10=r

**推导**　RDX/R8 取 P[u]，先验 −1 去 .56。否则 b 增一，有符号 b≤r 回 .32。链上最多 r−1 条边，返回根后下一次先验哨兵，故无非哨兵超限。

**出口**　未走的余码 A 多写 [80]=原 C，双方存 z 至 [72]、重建行偏移、从 [208]/[184] 取 H/M 后跳 .44。

<details><summary>展开本段 A / B 指令（12 / 11 条）</summary>

```text
A   .text+0x94e   .L94e
668 mov rdx, m64[rsi+rdx*8-8]
669 cmp rdx, -1
670 je MC21BD.56
671 inc r10
672 cmp r10, rax
673 jle MC21BD.32
674 mov m64[rsp+80], rbp
675 lea r10, addr[rdx*8]
676 mov m64[rsp+72], r11
677 mov rbp, m64[rsp+208]
678 mov r12, m64[rsp+184]
679 jmp MC21BD.44
B   .text+0x928   .B2.35
982 mov r8, m64[rbx+r8*8-8]
983 cmp r8, -1
984 je MC21BD.56
988 inc rax
989 cmp rax, r10
990 jle MC21BD.32
994 mov m64[rsp+72], r9
995 lea rax, addr[r8*8]
996 mov rbp, m64[rsp+208]
997 mov r12, m64[rsp+184]
998 jmp MC21BD.44
```

</details>

### MC21BD.38

**首个候选** · 直接证明等价

[A 680–685](../03-mc21ad-text/A.s#L680-L685) · [B 1000–1007](../04-mc21ad-logic/B.asm#L1000-L1007) · [08 源 50–52](../04-mc21ad-logic/mc21ad.f90#L50) · [R3 1005–1012](mc21ad.asm#L1005-L1012)

**条件**　RBP=C，R12=S，R8/R11=t

**推导**　R11/R9 读 c，RBX/RSI=S+8c，RCX/R14=8c。比较 RAX/R10 的 r 与指针减8处 S[c]。

**出口**　不等到 .42，相等落 .40，t 和两种地址都留给后继。

<details><summary>展开本段 A / B 指令（5 / 5 条）</summary>

```text
A   .text+0x989   .L989
681 mov r11, m64[rbp+r8*8-8]
682 lea rbx, addr[r12+r11*8]
683 lea rcx, addr[r11*8]
684 cmp rax, m64[rbx-8]
685 jne MC21BD.42
B   .text+0x95e   .B2.38
1002 mov r9, m64[rbp+r11*8-8]
1003 lea rsi, addr[r12+r9*8]
1004 lea r14, addr[r9*8]
1005 cmp r10, m64[rsi-8]
1006 jne MC21BD.42
```

</details>

### MC21BD.40

**跳过同根已访列** · 直接证明等价

[A 686–694](../03-mc21ad-text/A.s#L686-L694) · [B 1008–1021](../04-mc21ad-logic/B.asm#L1008-L1021) · [08 源 50–52](../04-mc21ad-logic/mc21ad.f90#L50) · [R3 1013–1026](mc21ad.asm#L1013-L1026)

**条件**　已访，R8/R11=t，R9/RDX=E

**推导**　先 INC 再有符号 CMP，JG .34 时不再取列。否则从 RBP 读新 c 到 R11/R9，重建 RBX/RSI=S+8c 与 RCX/R14=8c，比较 S[c] 和 r。

**出口**　JE 再跳 .40，未访落 .42。循环每轮 t 严格增加，不会重复停在同一项。

<details><summary>展开本段 A / B 指令（8 / 8 条）</summary>

```text
A   .text+0x9a0   .L9a0
687 inc r8
688 cmp r8, r9
689 jg MC21BD.34
690 mov r11, m64[rbp+r8*8-8]
691 lea rbx, addr[r12+r11*8]
692 lea rcx, addr[r11*8]
693 cmp rax, m64[rbx-8]
694 je MC21BD.40
B   .text+0x975   .B2.40
1010 inc r11
1011 cmp r11, rdx
1012 jg MC21BD.34
1016 mov r9, m64[rbp+r11*8-8]
1017 lea rsi, addr[r12+r9*8]
1018 lea r14, addr[r9*8]
1019 cmp r10, m64[rsi-8]
1020 je MC21BD.40
```

</details>

### MC21BD.42

**下探写父链和剩余数** · 结合上下文证明等价

[A 695–709](../03-mc21ad-text/A.s#L695-L709) · [B 1022–1040](../04-mc21ad-logic/B.asm#L1022-L1040) · [08 源 53–58](../04-mc21ad-logic/mc21ad.f90#L53) · [R3 1027–1045](mc21ad.asm#L1027-L1045)

**条件**　来自 .38/.40，RCX/R14=8c，M[c]=v 已匹配

**推导**　A696 将 RBP 的原 C 回存 [80]，B[64] 未变。双方存 c 至 [72]，复原 H/M，写 II=t。R11/R9 保留旧 u，RDX/R8 取 v。先写 S[c]=r 才覆盖 RBX/RSI 为 E−t−1。

**出口**　新偏移 R10/RAX=8v，写 P[v]=u、L[u]=E−t−1 到 .44。RSI/RBX 在另一侧一直是 P，不能把 RBX 全程等同。

<details><summary>展开本段 A / B 指令（14 / 13 条）</summary>

```text
A   .text+0x9bf   .L9bf
696 mov m64[rsp+80], rbp
697 mov m64[rsp+72], r11
698 mov rbp, m64[rsp+208]
699 mov r12, m64[rsp+184]
700 mov m64[rip+MC21BD$II.0.2], r8
701 mov r11, rdx
702 mov rdx, m64[rcx+r12-8]
703 mov m64[rbx-8], rax
704 mov rbx, r9
705 sub rbx, r8
706 dec rbx
707 lea r10, addr[rdx*8]
708 mov m64[rsi+r10-8], r11
709 mov m64[r14+r11*8-8], rbx
B   .text+0x994   .B2.42
1024 mov m64[rsp+72], r9
1025 mov rbp, m64[rsp+208]
1026 mov r12, m64[rsp+184]
1027 mov m64[sym?:MC21BD$II.0.2], r11
1031 mov r9, r8
1032 mov r8, m64[r14+r12-8]
1033 mov m64[rsi-8], r10
1034 mov rsi, rdx
1035 sub rsi, r11
1036 dec rsi
1037 lea rax, addr[r8*8]
1038 mov m64[rbx+rax-8], r9
1039 mov m64[r15+r9*8-8], rsi
```

</details>

### MC21BD.44

**搜索层上界** · 结合上下文证明等价

[A 710–716](../03-mc21ad-text/A.s#L710-L716) · [B 1041–1052](../04-mc21ad-logic/B.asm#L1041-L1052) · [08 源 33、58–64](../04-mc21ad-logic/mc21ad.f90#L33) · [R3 1046–1057](mc21ad.asm#L1046-L1057)

**条件**　.42 后 RDI=d，RAX/R10=r

**推导**　入口 d 经 INC，按有符号 d+1≤r 回 .24。根内每次 .42 对应一个尚未标记的已匹配列，最多 r−1 次。初值1，.35 超界亦不可达，因此从不耗尽此限额。

**出口**　余码取 [72] 的 z 到 R11/R9，以 RBX/RSI、RCX/R14 分别构造 H、M 地址去 .103。未证明 z 总在界内，也无需此假设。

<details><summary>展开本段 A / B 指令（6 / 6 条）</summary>

```text
A   .text+0xa07   .La07
711 inc rdi
712 cmp rdi, rax
713 jle MC21BD.24
714 mov r11, m64[rsp+72]
715 lea rbx, addr[rbp+r10]
716 lea rcx, addr[r12+r11*8]
B   .text+0x9d7   .B2.44
1043 inc rdi
1044 cmp rdi, r10
1045 jle MC21BD.24
1049 mov r9, m64[rsp+72]
1050 lea rsi, addr[rbp+rax]
1051 lea r14, addr[r12+r9*8]
```

</details>

### MC21BD.103

**增广前恢复** · 结合上下文证明等价

[A 717–721](../03-mc21ad-text/A.s#L717-L721) · [B 1053–1057](../04-mc21ad-logic/B.asm#L1053-L1057) · [08 源 66–69](../04-mc21ad-logic/mc21ad.f90#L66) · [R3 1058–1063](mc21ad.asm#L1058-L1063)

**条件**　可达前驱 .96，R13=F，A[80]/B[64]=C

**推导**　A718 保存 F 至 [64] 后 R13 从 [80] 换入 C，B 保持 R13=F。两边取 m=[48] 到 R10/RAX、n=[56] 到 RDI，不改候选格地址。

**出口**　到 .46。虽 [64] 两侧偏移相同，A 取 F，B 取 C，随后 .48 按相反角色使用。

<details><summary>展开本段 A / B 指令（4 / 2 条）</summary>

```text
A   .text+0xa21   .La21
718 mov m64[rsp+64], r13
719 mov r10, m64[rsp+48]
720 mov rdi, m64[rsp+56]
721 mov r13, m64[rsp+80]
B   .text+0x9f1   .B2.103
1055 mov rax, m64[rsp+48]
1056 mov rdi, m64[rsp+56]
```

</details>

### MC21BD.46

**写配对、计数、剩余数** · 结合上下文证明等价

[A 722–732](../03-mc21ad-text/A.s#L722-L732) · [B 1058–1073](../04-mc21ad-logic/B.asm#L1058-L1073) · [08 源 67–70](../04-mc21ad-logic/mc21ad.f90#L67) · [R3 1064–1080](mc21ad.asm#L1064-L1080)

**条件**　RCX/R14=M+8c，RBX/RSI=H+8u，RDX/R8=u

**推导**　先写 M[c]=u。RCX/R14 复用为 R9/RDX 的 E 减 R8/R11 的 t 再减1，写 H[u]。R10/RAX 仅加1。EBX/ESI 在 H 地址最后使用后置1。

**出口**　根为正时由 [64] 取 F/C 至 RCX/R14 进 .48。若只观察 TEST，非正根同去 .51，但有效根无该分支。

<details><summary>展开本段 A / B 指令（10 / 10 条）</summary>

```text
A   .text+0xa35   .La35
723 mov m64[rcx-8], rdx
724 mov rcx, r9
725 sub rcx, r8
726 inc r10
727 dec rcx
728 mov m64[rbx-8], rcx
729 mov ebx, 1
730 test rax, rax
731 jle MC21BD.51
732 mov rcx, m64[rsp+64]
B   .text+0x9fb   .B2.46
1060 mov m64[r14-8], r8
1061 mov r14, rdx
1062 sub r14, r11
1063 inc rax
1064 dec r14
1065 mov m64[rsi-8], r14
1066 mov esi, 1
1067 test r10, r10
1068 jle MC21BD.51
1072 mov r14, m64[rsp+64]
```

</details>

### MC21BD.48

**限次反转父链** · 结合上下文证明等价

[A 733–746](../03-mc21ad-text/A.s#L733-L746) · [B 1074–1092](../04-mc21ad-logic/B.asm#L1074-L1092) · [08 源 70–77](../04-mc21ad-logic/mc21ad.f90#L70) · [R3 1081–1099](mc21ad.asm#L1081-L1099)

**条件**　RSI/RBX=P，R14/R15=L，R15/RCX=D，A 的 RCX/R13 为 F/C，B 的 R13/R14 为 F/C

**推导**　父行为 −1 到 .51，否则 RBX/RSI 加1，R8/R11 依次取 F、加 D、减 L、减2，代入 .42 的 L=E−t−1 正好还原 t。写 II=t，以 C[t] 更新 M[C[t]]=父行。

**出口**　计数与 RAX/R10 的 r 有符号比较，JLE 回 .48。最多 r−1 次回写，哨兵在额内退出。R13 的不同角色一直保留到 .53。

<details><summary>展开本段 A / B 指令（13 / 13 条）</summary>

```text
A   .text+0xa58   .La58
734 mov rdx, m64[rsi+rdx*8-8]
735 cmp rdx, -1
736 je MC21BD.51
737 inc rbx
738 mov r8, m64[rcx+rdx*8-8]
739 add r8, m64[r15+rdx*8-8]
740 sub r8, m64[r14+rdx*8-8]
741 add r8, -2
742 mov m64[rip+MC21BD$II.0.2], r8
743 mov r11, m64[r13+r8*8-8]
744 mov m64[r12+r11*8-8], rdx
745 cmp rbx, rax
746 jle MC21BD.48
B   .text+0xa1e   .B2.48
1076 mov r8, m64[rbx+r8*8-8]
1077 cmp r8, -1
1078 je MC21BD.51
1082 inc rsi
1083 mov r11, m64[r13+r8*8-8]
1084 add r11, m64[rcx+r8*8-8]
1085 sub r11, m64[r15+r8*8-8]
1086 add r11, -2
1087 mov m64[sym?:MC21BD$II.0.2], r11
1088 mov r9, m64[r14+r11*8-8]
1089 mov m64[r12+r9*8-8], r8
1090 cmp rsi, r10
1091 jle MC21BD.48
```

</details>

### MC21BD.51

**下一根** · 直接证明等价

[A 747–755](../03-mc21ad-text/A.s#L747-L755) · [B 1093–1106](../04-mc21ad-logic/B.asm#L1093-L1106) · [08 源 28–30、72](../04-mc21ad-logic/mc21ad.f90#L28) · [R3 1100–1113](mc21ad.asm#L1100-L1113)

**条件**　1≤r≤n，RAX/R10=r，RDI=n，RSI/RBX=P

**推导**　根自增后先 JG .57，否则新根复制到 RDX/R8，在 P[新根] 存 −1。TEST 自身使有符号非正分支只由新根值决定。

**出口**　2≤新根≤n 时跳 .53，.93 不取。累计秩 R10/RAX 不受根自增影响。

<details><summary>展开本段 A / B 指令（8 / 8 条）</summary>

```text
A   .text+0xa8f   .La8f
748 inc rax
749 cmp rax, rdi
750 jg MC21BD.57
751 mov rdx, rax
752 mov m64[rsi+rax*8-8], -1
753 test rax, rax
754 jle MC21BD.93
755 jmp MC21BD.53
B   .text+0xa55   .B2.51
1095 inc r10
1096 cmp r10, rdi
1097 jg MC21BD.57
1101 mov r8, r10
1102 mov m64[rbx+r10*8-8], -1
1103 test r10, r10
1104 jle MC21BD.93
1105 jmp MC21BD.53
```

</details>

### MC21BD.54

**非正阶置零** · 结合上下文证明等价

[A 756–758](../03-mc21ad-text/A.s#L756-L758) · [B 1107–1110](../04-mc21ad-logic/B.asm#L1107-L1110) · [08 源 22–28](../04-mc21ad-logic/mc21ad.f90#L22) · [R3 1114–1117](mc21ad.asm#L1114-L1117)

**条件**　.1 的非正阶，源域 n=0

**推导**　A757 从 [192] 即 U+56 处取出 rank 指针，B732 已经由同槽取至 RCX，RAX 仍可读 n 后不影响 RCX。之间无修改该槽、RCX 或输出的操作。

**出口**　均写 rank=0。此路未进入 .22，不恢复未保存的 RBX/RSI，直接走共同 .55。

<details><summary>展开本段 A / B 指令（2 / 1 条）</summary>

```text
A   .text+0xab1   .Lab1
757 mov rax, m64[rsp+192]
758 mov m64[rax], 0
B   .text+0xa77   .B2.54
1109 mov m64[rcx], 0
```

</details>

### MC21BD.56

**无路退出本根** · 结合上下文证明等价

[A 768–776](../03-mc21ad-text/A.s#L768-L776) · [B 1123–1130](../04-mc21ad-logic/B.asm#L1123-L1130) · [08 源 61–62](../04-mc21ad-logic/mc21ad.f90#L61) · [R3 1130–1138](mc21ad.asm#L1130-L1138)

**条件**　.35 先读到哨兵，RBP=C，R13=F

**推导**　A 还原 [80]=C，存 [64]=F，再把 C 给 R13。B 的 [64]=C、R13=F 无须交换。RBP、R12 分别从 [208]、[184] 还原 H、M。R10/RAX 和 RDI 取 [48]、[56]。

**出口**　不增加 m，不执行 .46 的写入，跳 .51，供 .53 或 .57 使用的状态齐全。

<details><summary>展开本段 A / B 指令（8 / 5 条）</summary>

```text
A   .text+0xacf   .Lacf
769 mov m64[rsp+80], rbp
770 mov m64[rsp+64], r13
771 mov rbp, m64[rsp+208]
772 mov r12, m64[rsp+184]
773 mov r10, m64[rsp+48]
774 mov rdi, m64[rsp+56]
775 mov r13, m64[rsp+80]
776 jmp MC21BD.51
B   .text+0xa8d   .B2.56
1125 mov rbp, m64[rsp+208]
1126 mov r12, m64[rsp+184]
1127 mov rax, m64[rsp+48]
1128 mov rdi, m64[rsp+56]
1129 jmp MC21BD.51
```

</details>

### MC21BD.57

**秩写回与大规模清零** · 结合上下文证明等价

[A 777–789](../03-mc21ad-text/A.s#L777-L789) · [B 1131–1151](../04-mc21ad-logic/B.asm#L1131-L1151) · [08 源 79–84](../04-mc21ad-logic/mc21ad.f90#L79) · [R3 1139–1159](mc21ad.asm#L1139-L1159)

**条件**　.51 正阶末次，.22 已保存 RBX、RSI

**推导**　两处均从 [192] 装 rank 地址，恢复 [32]、[40] 给 RBX、RSI，写 R10/RAX 的 m。m=n 跳 .55，否则 n≤12 跳 .86。大阶 RCX=RBP=H，R8=8n，EDX=0，调用同一清零契约。

**出口**　返回进 .60。非易失 R12=M、RBP=H、RDI=n。L 由 .61/.74/.75/.83 按需从 [224] 重读。零阶不经过此恢复。

<details><summary>展开本段 A / B 指令（12 / 12 条）</summary>

```text
A   .text+0xafa   .Lafa
778 mov rax, m64[rsp+192]
779 mov rbx, m64[rsp+32]
780 mov rsi, m64[rsp+40]
781 mov m64[rax], r10
782 cmp r10, rdi
783 je MC21BD.55
784 cmp rdi, 12
785 jle MC21BD.86
786 mov rcx, rbp
787 lea r8, addr[rdi*8]
788 xor edx, edx
789 call _intel_fast_memset
B   .text+0xaa9   .B2.57
1133 mov rcx, m64[rsp+192]
1134 mov rbx, m64[rsp+32]
1135 mov rsi, m64[rsp+40]
1136 mov m64[rcx], rax
1137 cmp rax, rdi
1138 je MC21BD.55
1142 cmp rdi, 12
1143 jle MC21BD.86
1147 mov rcx, rbp
1148 lea r8, addr[rdi*8]
1149 xor edx, edx
1150 call _intel_fast_memset
```

</details>

### MC21BD.93

**根非正旁路** · 结合上下文证明等价

[A 903–906](../03-mc21ad-text/A.s#L903-L906) · [B 1344–1349](../04-mc21ad-logic/B.asm#L1344-L1349) · [08 源 28–33、67](../04-mc21ad-logic/mc21ad.f90#L28) · [R3 1352–1357](mc21ad.asm#L1352-L1357)

**条件**　仅 .51 的新根非正边

**推导**　新根至少2，且 n+1 不溢出。有符号 JLE 不可能成立。即使单看本段，RBX/RSI=H+8r，RCX/R14=M+8z，两次 LEA 无写内存。

**出口**　跳 .46 的假设路径不能以未核 z 更新配对。结论只对从公开入口可达的状态成立。

<details><summary>展开本段 A / B 指令（3 / 3 条）</summary>

```text
A   .text+0xca1   .Lca1
904 lea rbx, addr[rbp+rax*8]
905 lea rcx, addr[r12+r11*8]
906 jmp MC21BD.46
B   .text+0xc50   .B2.93
1346 lea rsi, addr[rbp+r10*8]
1347 lea r14, addr[r12+r9*8]
1348 jmp MC21BD.46
```

</details>

### MC21BD.96

**命中空列** · 结合上下文证明等价

[A 907–912](../03-mc21ad-text/A.s#L907-L912) · [B 1350–1357](../04-mc21ad-logic/B.asm#L1350-L1357) · [08 源 39–40、66](../04-mc21ad-logic/mc21ad.f90#L39) · [R3 1358–1365](mc21ad.asm#L1358-L1365)

**条件**　.27 命中，RBP/RCX=c，RCX/R14=M+8c

**推导**　A 先从 [176] 复原 D，复制 RBP 到 R11 再重取 H。B 先从 [208] 复原 H，复制 RCX 到 R9 再重取 D。各自覆盖发生在复制 c 之后。

**出口**　R8/R11 写 II=t 到 .103。H 候选格 RBX/RSI 和 M 候选格仍指同一对单元。

<details><summary>展开本段 A / B 指令（5 / 5 条）</summary>

```text
A   .text+0xcaf   .Lcaf
908 mov r15, m64[rsp+176]
909 mov r11, rbp
910 mov rbp, m64[rsp+208]
911 mov m64[rip+MC21BD$II.0.2], r8
912 jmp MC21BD.103
B   .text+0xc5e   .B2.96
1352 mov rbp, m64[rsp+208]
1353 mov r9, rcx
1354 mov rcx, m64[rsp+176]
1355 mov m64[sym?:MC21BD$II.0.2], r11
1356 jmp MC21BD.103
```

</details>

### MC21BD.97

**反向空区间** · 结合上下文证明等价

[A 913–915](../03-mc21ad-text/A.s#L913-L915) · [B 1358–1362](../04-mc21ad-logic/B.asm#L1358-L1362) · [08 源 35–42](../04-mc21ad-logic/mc21ad.f90#L35) · [R3 1366–1370](mc21ad.asm#L1366-L1370)

**条件**　.24 非负 H 分支，t=E−H[u] 可表示

**推导**　若 JL 成立需 E<t，与 H[u]≥0 矛盾。局部 A914/B1360 都只把 R8/R11 写至 II，不改 H 地址和度数。

**出口**　跳 .30。无效溢出输入无法由此推导排除该边。

<details><summary>展开本段 A / B 指令（2 / 2 条）</summary>

```text
A   .text+0xcce   .Lcce
914 mov m64[rip+MC21BD$II.0.2], r8
915 jmp MC21BD.30
B   .text+0xc7d   .B2.97
1360 mov m64[sym?:MC21BD$II.0.2], r11
1361 jmp MC21BD.30
```

</details>
