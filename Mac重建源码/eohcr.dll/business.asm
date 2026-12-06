# eohcr.dll business instructions with original RVAs and symbolic imports.

# AT_HCR_UKINCEQN
1000 mov rdx, qword ptr [rsp+0x50]
1005 mov r8, qword ptr [rsp+0x28]
100a mov rax, qword ptr [r8+0x10]
100e mov r8, qword ptr [r8+0x40]
1012 mov qword ptr [rdx], 0x0
1019 movzx r9d, byte ptr [rcx]
101d add r9d, -0x49
1021 cmp r9d, 0xa
1025 ja rva_1089
1027 mov rcx, qword ptr [rsp+0x30]
102c lea r10, [rip+rva_13290]
1033 movsxd r9, dword ptr [r10+r9*0x4]
1037 add r9, r10
103a jmp r9
103d movsd xmm0, qword ptr [rcx+rax*0x8-0x8]
1043 movsd qword ptr [rcx+r8*0x8-0x8], xmm0
104a ret
104b mov rdx, qword ptr [rsp+0x40]
1050 movsd xmm0, qword ptr [rcx+r8*0x8-0x8]
1057 subsd xmm0, qword ptr [rcx+rax*0x8-0x8]
105d movsd qword ptr [rdx], xmm0
1061 ret
1062 mov rax, qword ptr [rsp+0x48]
1067 mov rcx, 0x3ff0000000000000
1071 mov qword ptr [rax], rcx
1074 mov qword ptr [rdx], 0x2
107b mov rcx, -0x4010000000000000
1085 mov qword ptr [rax+0x8], rcx
1089 ret
108a mov rcx, qword ptr [rsp+0x60]
108f mov r9, qword ptr [rsp+0x58]
1094 mov qword ptr [r9], 0x1
109b mov qword ptr [rcx], r8
109e mov qword ptr [rdx], 0x2
10a5 mov qword ptr [r9+0x8], 0x1
10ad mov qword ptr [rcx+0x8], rax
10b1 ret

# AT_HCR_UKINGEQN
10c0 push r15
10c2 push r14
10c4 push r13
10c6 push r12
10c8 push rsi
10c9 push rdi
10ca push rbp
10cb push rbx
10cc sub rsp, 0x108
10d3 movaps xmmword ptr [rsp+0xf0], xmm15
10dc movapd xmmword ptr [rsp+0xe0], xmm14
10e6 movapd xmmword ptr [rsp+0xd0], xmm13
10f0 movaps xmmword ptr [rsp+0xc0], xmm12
10f9 movapd xmmword ptr [rsp+0xb0], xmm11
1103 movapd xmmword ptr [rsp+0xa0], xmm10
110d movapd xmmword ptr [rsp+0x90], xmm9
1117 movapd xmmword ptr [rsp+0x80], xmm8
1121 movapd xmmword ptr [rsp+0x70], xmm7
1127 movapd xmmword ptr [rsp+0x60], xmm6
112d mov qword ptr [rsp+0x50], r8
1132 mov rdi, rcx
1135 mov rbp, qword ptr [rsp+0x1a8]
113d mov rsi, qword ptr [rsp+0x1b0]
1145 mov rbx, qword ptr [rsp+0x1b8]
114d mov rax, qword ptr [r9+0x8]
1151 mov qword ptr [rip+rva_17168], rax
1158 mov rax, qword ptr [r9+0x10]
115c mov qword ptr [rip+rva_17160], rax
1163 mov rax, qword ptr [r9+0x30]
1167 mov qword ptr [rip+rva_17158], rax
116e mov rax, qword ptr [r9+0x38]
1172 mov qword ptr [rip+rva_17150], rax
1179 lea r12, [rip+rva_136a4]
1180 lea r14, [rip+rva_17138]
1187 mov r9d, 0x6
118d mov rcx, r12
1190 mov rdx, r14
1193 mov r8, rbx
1196 call dmo_eucindex
119b mov qword ptr [rsp+0x28], 0x10
11a4 mov qword ptr [rsp+0x20], 0x6
11ad lea rdx, [rip+rva_17100]
11b4 lea r15, [rip+rva_17130]
11bb mov rcx, r12
11be mov r8, r15
11c1 mov r9, rbx
11c4 call dmo_eucdef
11c9 mov qword ptr [rsp+0x38], rbx
11ce mov qword ptr [rsp+0x30], rsi
11d3 mov qword ptr [rsp+0x28], rbp
11d8 lea rax, [rip+rva_17120]
11df mov qword ptr [rsp+0x20], rax
11e4 lea r12, [rip+rva_136b0]
11eb lea r13, [rip+rva_136b8]
11f2 lea r9, [rip+rva_17128]
11f9 mov rcx, r14
11fc mov rdx, r12
11ff mov r8, r13
1202 call dmo_eucconv
1207 mov qword ptr [rsp+0x38], rbx
120c mov qword ptr [rsp+0x30], rsi
1211 mov qword ptr [rsp+0x28], rbp
1216 mov rbp, qword ptr [rsp+0x190]
121e lea rax, [rip+rva_17110]
1225 mov qword ptr [rsp+0x20], rax
122a lea r9, [rip+rva_17118]
1231 mov rcx, r15
1234 mov rdx, r12
1237 mov r8, r13
123a call dmo_eucconv
123f movsd xmm0, qword ptr [rip+rva_17118]
1247 movsd xmm1, qword ptr [rip+rva_17128]
124f divsd xmm0, xmm1
1253 movsd xmm2, qword ptr [rip+rva_17110]
125b subsd xmm2, qword ptr [rip+rva_17120]
1263 divsd xmm2, xmm1
1267 movsd xmm15, qword ptr [rip+rva_132c0]
1270 movapd xmm12, xmm15
1275 divsd xmm12, xmm0
127a movsd qword ptr [rip+rva_17140], xmm12
1283 mov qword ptr [rip+rva_17148], 0x0
128e mov qword ptr [rbp], 0x0
1296 movzx eax, byte ptr [rdi]
1299 add eax, -0x49
129c cmp eax, 0xa
129f ja rva_8340
12a5 mov rdi, qword ptr [rsp+0x170]
12ad lea rcx, [rip+rva_13678]
12b4 movsxd rax, dword ptr [rcx+rax*0x4]
12b8 add rax, rcx
12bb jmp rax
12bd mov qword ptr [rip+rva_17148], 0x1
12c8 mov rax, qword ptr [rip+rva_17160]
12cf movsd xmm0, qword ptr [rip+rva_132d8]
12d7 movsd xmm1, qword ptr [rdi+rax*0x8+0x50]
12dd mulsd xmm1, xmm0
12e1 movsd xmm2, qword ptr [rdi+rax*0x8+0x68]
12e7 mulsd xmm2, xmm0
12eb addsd xmm2, xmm1
12ef mulsd xmm0, qword ptr [rdi+rax*0x8+0x70]
12f5 movsd xmm3, qword ptr [rdi+rax*0x8+0x98]
12fe mulsd xmm3, xmm15
1303 addsd xmm3, xmm0
1307 addsd xmm3, xmm2
130b movsd xmm0, qword ptr [rdi+rax*0x8+0xa0]
1314 movsd xmm2, qword ptr [rip+rva_132e0]
131c mulsd xmm2, qword ptr [rdi+rax*0x8+0xb8]
1325 mulsd xmm0, xmm15
132a addsd xmm2, xmm0
132e movsd xmm1, qword ptr [rip+rva_13358]
1336 movsd xmm4, qword ptr [rdi+rax*0x8+0xd0]
133f mulsd xmm4, xmm1
1343 addsd xmm4, xmm2
1347 addsd xmm4, xmm3
134b movsd xmm0, qword ptr [rdi+rax*0x8+0xd8]
1354 mulsd xmm0, xmm1
1358 movsd xmm3, qword ptr [rip+rva_13360]
1360 movsd xmm2, qword ptr [rdi+rax*0x8+0xe0]
1369 mulsd xmm2, xmm3
136d addsd xmm2, xmm0
1371 movsd xmm0, qword ptr [rip+rva_13368]
1379 movsd xmm5, qword ptr [rdi+rax*0x8+0xe8]
1382 mulsd xmm5, xmm0
1386 addsd xmm5, xmm2
138a movsd xmm2, qword ptr [rdi+rax*0x8+0xf0]
1393 mulsd xmm2, xmm3
1397 addsd xmm2, xmm5
139b addsd xmm2, xmm4
139f movsd xmm5, qword ptr [rdi+rax*0x8+0x100]
13a8 mulsd xmm5, xmm0
13ac movsd xmm4, qword ptr [rip+rva_13370]
13b4 movsd xmm6, qword ptr [rdi+rax*0x8+0x110]
13bd mulsd xmm6, xmm4
13c1 addsd xmm6, xmm5
13c5 movsd xmm5, qword ptr [rdi+rax*0x8+0x120]
13ce mulsd xmm5, xmm0
13d2 addsd xmm5, xmm6
13d6 movsd xmm7, qword ptr [rdi+rax*0x8+0x138]
13df mulsd xmm7, xmm3
13e3 addsd xmm7, xmm5
13e7 movsd xmm6, qword ptr [rdi+rax*0x8+0x140]
13f0 mulsd xmm6, xmm0
13f4 addsd xmm6, xmm7
13f8 addsd xmm6, xmm2
13fc movsd xmm5, qword ptr [rip+rva_13378]
1404 movsd xmm7, qword ptr [rdi+rax*0x8+0x148]
140d mulsd xmm7, xmm5
1411 movsd xmm2, qword ptr [rip+rva_13380]
1419 movsd xmm8, qword ptr [rdi+rax*0x8+0x158]
1423 mulsd xmm8, xmm2
1428 addsd xmm8, xmm7
142d mulsd xmm4, qword ptr [rdi+rax*0x8+0x168]
1436 addsd xmm4, xmm8
143b movsd xmm7, qword ptr [rdi+rax*0x8+0x170]
1444 mulsd xmm7, xmm2
1448 addsd xmm7, xmm4
144c mulsd xmm3, qword ptr [rdi+rax*0x8+0x188]
1455 addsd xmm3, xmm7
1459 movsd xmm4, qword ptr [rdi+rax*0x8+0x190]
1462 mulsd xmm4, xmm5
1466 addsd xmm4, xmm3
146a addsd xmm4, xmm6
146e movsd xmm3, qword ptr [rdi+rax*0x8+0x198]
1477 mulsd xmm5, qword ptr [rdi+rax*0x8+0x1a0]
1480 mulsd xmm3, xmm0
1484 addsd xmm5, xmm3
1488 movsd xmm3, qword ptr [rdi+rax*0x8+0x1b0]
1491 mulsd xmm3, xmm1
1495 addsd xmm3, xmm5
1499 movsd xmm5, qword ptr [rdi+rax*0x8+0x1b8]
14a2 mulsd xmm5, xmm2
14a6 addsd xmm5, xmm3
14aa movsd xmm6, qword ptr [rdi+rax*0x8+0x1d8]
14b3 mulsd xmm6, xmm2
14b7 addsd xmm6, xmm5
14bb movsd xmm3, qword ptr [rip+rva_13388]
14c3 movsd xmm7, qword ptr [rdi+rax*0x8+0x1e0]
14cc mulsd xmm7, xmm3
14d0 addsd xmm7, xmm6
14d4 movsd xmm5, qword ptr [rdi+rax*0x8+0x1e8]
14dd mulsd xmm5, xmm2
14e1 addsd xmm5, xmm7
14e5 addsd xmm5, xmm4
14e9 movsd xmm4, qword ptr [rdi+rax*0x8+0x1f0]
14f2 mulsd xmm4, xmm2
14f6 movsd xmm6, qword ptr [rdi+rax*0x8+0x1f8]
14ff mulsd xmm6, xmm0
1503 addsd xmm6, xmm4
1507 movsd xmm4, qword ptr [rdi+rax*0x8+0x208]
1510 mulsd xmm4, xmm2
1514 addsd xmm4, xmm6
1518 movsd xmm13, qword ptr [rip+rva_13390]
1521 movsd xmm6, qword ptr [rdi+rax*0x8+0x210]
152a mulsd xmm6, xmm13
152f addsd xmm6, xmm4
1533 movsd xmm4, qword ptr [rdi+rax*0x8+0x218]
153c mulsd xmm4, xmm13
1541 addsd xmm4, xmm6
1545 movsd xmm6, qword ptr [rdi+rax*0x8+0x220]
154e mulsd xmm6, xmm13
1553 addsd xmm6, xmm4
1557 movsd xmm7, qword ptr [rdi+rax*0x8+0x228]
1560 mulsd xmm7, xmm13
1565 addsd xmm7, xmm6
1569 movsd xmm4, qword ptr [rdi+rax*0x8+0x230]
1572 mulsd xmm4, xmm13
1577 addsd xmm4, xmm7
157b addsd xmm4, xmm5
157f movsd xmm5, qword ptr [rdi+rax*0x8+0x238]
1588 mulsd xmm5, xmm13
158d movsd xmm6, qword ptr [rdi+rax*0x8+0x248]
1596 mulsd xmm6, xmm13
159b addsd xmm6, xmm5
159f movsd xmm5, qword ptr [rdi+rax*0x8+0x250]
15a8 mulsd xmm5, xmm13
15ad addsd xmm5, xmm6
15b1 movsd xmm6, qword ptr [rdi+rax*0x8+0x258]
15ba mulsd xmm6, xmm13
15bf addsd xmm6, xmm5
15c3 movsd xmm5, qword ptr [rdi+rax*0x8+0x260]
15cc mulsd xmm5, xmm13
15d1 addsd xmm5, xmm6
15d5 mulsd xmm1, qword ptr [rdi+rax*0x8+0x278]
15de addsd xmm1, xmm5
15e2 mulsd xmm3, qword ptr [rdi+rax*0x8+0x298]
15eb addsd xmm3, xmm1
15ef movsd xmm5, qword ptr [rdi+rax*0x8+0x2a0]
15f8 mulsd xmm5, xmm13
15fd addsd xmm5, xmm3
1601 movsd xmm1, qword ptr [rdi+rax*0x8+0x2a8]
160a mulsd xmm1, xmm2
160e addsd xmm1, xmm5
1612 addsd xmm1, xmm4
1616 movsd xmm3, qword ptr [rdi+rax*0x8+0x2b0]
161f mulsd xmm3, xmm13
1624 mulsd xmm0, qword ptr [rdi+rax*0x8+0x2b8]
162d addsd xmm0, xmm3
1631 movsd xmm3, qword ptr [rdi+rax*0x8+0x2c0]
163a mulsd xmm3, xmm2
163e addsd xmm3, xmm0
1642 movsd xmm0, qword ptr [rdi+rax*0x8+0x2c8]
164b mulsd xmm0, xmm13
1650 addsd xmm0, xmm3
1654 mulsd xmm2, qword ptr [rdi+rax*0x8+0x2d0]
165d addsd xmm2, xmm0
1661 movsd xmm0, qword ptr [rdi+rax*0x8+0x2d8]
166a mulsd xmm0, xmm13
166f addsd xmm0, xmm2
1673 movsd xmm2, qword ptr [rdi+rax*0x8+0x2e0]
167c mulsd xmm2, xmm13
1681 addsd xmm2, xmm0
1685 movsd xmm0, qword ptr [rdi+rax*0x8+0x2e8]
168e mulsd xmm0, xmm13
1693 addsd xmm0, xmm2
1697 movsd xmm2, qword ptr [rdi+rax*0x8+0x2f0]
16a0 mulsd xmm2, xmm13
16a5 addsd xmm2, xmm0
16a9 movsd xmm0, qword ptr [rdi+rax*0x8+0x2f8]
16b2 mulsd xmm0, xmm13
16b7 addsd xmm0, xmm2
16bb addsd xmm0, xmm1
16bf mov rax, qword ptr [rip+rva_17158]
16c6 movsd qword ptr [rdi+rax*0x8+0x18], xmm0
16cc mov rcx, qword ptr [rsp+0x50]
16d1 mov r8, qword ptr [rcx]
16d4 mov rcx, qword ptr [rip+rva_17150]
16db mov rdx, qword ptr [rip+rva_17160]
16e2 lea r9, [rdi+rdx*0x8]
16e6 add r9, 0x300
16ed cmp r8, 0x62
16f1 jl rva_1731
16f3 lea r10, [r8-0x61]
16f7 lea r11, [rdi+rcx*0x8]
16fb add r11, 0x108
1702 xor esi, esi
1704 nop
1710 movsd xmm1, qword ptr [r11]
1715 mulsd xmm1, qword ptr [r9+rsi*0x8]
171b addsd xmm0, xmm1
171f movsd qword ptr [rdi+rax*0x8+0x18], xmm0
1725 inc rsi
1728 add r11, 0x10
172c cmp r10, rsi
172f jnz rva_1710
1731 mov rsi, qword ptr [rip+rva_17148]
1738 lea r10, [rsi+0x1]
173c movsd xmm1, qword ptr [rdi+rcx*0x8+0xb8]
1745 movsd xmm2, qword ptr [rdi+rcx*0x8+0xc0]
174e mulsd xmm1, qword ptr [rdi+rdx*0x8+0x78]
1754 mulsd xmm2, qword ptr [rdi+rdx*0x8+0x98]
175d mov qword ptr [rip+rva_17148], r10
1764 movsd xmm3, qword ptr [rdi+rcx*0x8+0xc8]
176d mulsd xmm3, qword ptr [rdi+rdx*0x8+0xe0]
1776 addsd xmm2, xmm1
177a movsd xmm1, qword ptr [rdi+rcx*0x8+0xd0]
1783 mulsd xmm1, qword ptr [rdi+rdx*0x8+0xe8]
178c addsd xmm1, xmm3
1790 movsd xmm3, qword ptr [rdi+rcx*0x8+0xd8]
1799 mulsd xmm3, qword ptr [rdi+rdx*0x8+0x120]
17a2 addsd xmm1, xmm2
17a6 movsd xmm2, qword ptr [rdi+rcx*0x8+0xe0]
17af mulsd xmm2, qword ptr [rdi+rdx*0x8+0x238]
17b8 addsd xmm2, xmm3
17bc movsd xmm3, qword ptr [rdi+rcx*0x8+0xe8]
17c5 mulsd xmm3, qword ptr [rdi+rdx*0x8+0x250]
17ce addsd xmm3, xmm2
17d2 movsd xmm2, qword ptr [rdi+rcx*0x8+0xf0]
17db mulsd xmm2, qword ptr [rdi+rdx*0x8+0x258]
17e4 addsd xmm3, xmm1
17e8 movsd xmm4, qword ptr [rdi+rcx*0x8+0xf8]
17f1 mulsd xmm4, qword ptr [rdi+rdx*0x8+0x2a0]
17fa addsd xmm4, xmm2
17fe movsd xmm1, qword ptr [rdi+rcx*0x8+0x100]
1807 mulsd xmm1, qword ptr [rdi+rdx*0x8+0x2f0]
1810 addsd xmm1, xmm4
1814 addsd xmm1, xmm3
1818 movsd qword ptr [rdi+rax*0x8+0x20], xmm1
181e cmp r8, 0x61
1822 jle rva_1861
1824 add r8, -0x61
1828 lea r10, [rdi+rcx*0x8]
182c add r10, 0x110
1833 xor r11d, r11d
1836 nop
1840 movsd xmm2, qword ptr [r10]
1845 mulsd xmm2, qword ptr [r9+r11*0x8]
184b addsd xmm1, xmm2
184f movsd qword ptr [rdi+rax*0x8+0x20], xmm1
1855 inc r11
1858 add r10, 0x10
185c cmp r8, r11
185f jnz rva_1840
1861 lea r8, [rdi+rdx*0x8]
1865 xorpd xmm2, xmm2
1869 mov r9d, 0x7
186f nop
1870 addsd xmm2, qword ptr [r8+r9*0x8]
1876 inc r9
1879 cmp r9, 0x60
187d jnz rva_1870
187f mulsd xmm2, qword ptr [rip+rva_17140]
1887 mov r8, qword ptr [rip+rva_17168]
188e divsd xmm2, qword ptr [rdi+r8*0x8-0x8]
1895 movsd qword ptr [rdi+rax*0x8+0xb8], xmm2
189e movsd xmm2, qword ptr [rdi+rcx*0x8-0x8]
18a4 mulsd xmm2, xmm1
18a8 movsd qword ptr [rdi+rax*0x8+0x28], xmm2
18ae movsd xmm2, qword ptr [rdi+rcx*0x8]
18b3 mulsd xmm2, qword ptr [rdi+rdx*0x8]
18b8 movsd qword ptr [rdi+rax*0x8+0x30], xmm2
18be movsd xmm2, qword ptr [rdi+rcx*0x8+0x8]
18c4 mulsd xmm2, xmm0
18c8 movsd qword ptr [rdi+rax*0x8+0x38], xmm2
18ce movsd xmm2, qword ptr [rdi+rcx*0x8+0x10]
18d4 mulsd xmm2, xmm1
18d8 movsd qword ptr [rdi+rax*0x8+0x40], xmm2
18de movsd xmm2, qword ptr [rdi+rcx*0x8+0x18]
18e4 mulsd xmm2, xmm0
18e8 movsd qword ptr [rdi+rax*0x8+0x48], xmm2
18ee movsd xmm2, qword ptr [rdi+rcx*0x8+0x20]
18f4 mulsd xmm2, qword ptr [rdi+rdx*0x8+0x8]
18fa movsd qword ptr [rdi+rax*0x8+0x50], xmm2
1900 movsd xmm2, qword ptr [rdi+rcx*0x8+0x28]
1906 mulsd xmm2, qword ptr [rdi+rdx*0x8+0x8]
190c movsd qword ptr [rdi+rax*0x8+0x58], xmm2
1912 mulsd xmm1, qword ptr [rdi+rcx*0x8+0x30]
1918 movsd qword ptr [rdi+rax*0x8+0x60], xmm1
191e mulsd xmm0, qword ptr [rdi+rcx*0x8+0x38]
1924 movsd qword ptr [rdi+rax*0x8+0x68], xmm0
192a mov rax, qword ptr [rip+rva_17150]
1931 movsd xmm0, qword ptr [rdi+rax*0x8+0x40]
1937 mov r14, qword ptr [rip+rva_17160]
193e mulsd xmm0, qword ptr [rdi+r14*0x8+0x8]
1945 mov rbx, qword ptr [rip+rva_17158]
194c movsd qword ptr [rdi+rbx*0x8+0x70], xmm0
1952 movsd xmm0, qword ptr [rdi+rax*0x8+0x48]
1958 mulsd xmm0, qword ptr [rdi+rbx*0x8+0x20]
195e movsd qword ptr [rdi+rbx*0x8+0x78], xmm0
1964 movsd xmm0, qword ptr [rdi+rax*0x8+0x50]
196a mulsd xmm0, qword ptr [rdi+rbx*0x8+0x18]
1970 movsd qword ptr [rdi+rbx*0x8+0x80], xmm0
1979 movsd xmm9, qword ptr [rdi+rbx*0x8+0x40]
1980 movsd xmm7, qword ptr [rdi+rbx*0x8+0xb8]
1989 movsd xmm10, qword ptr [rip+rva_132c8]
1992 movapd xmm0, xmm7
1996 divsd xmm0, xmm10
199b movsd xmm6, qword ptr [rip+rva_132d0]
19a3 movaps xmm1, xmm6
19a6 call pow
19ab movapd xmm11, xmm15
19b0 divsd xmm11, xmm0
19b5 movsd xmm8, qword ptr [rdi+r14*0x8+0x10]
19bc movsd xmm12, qword ptr [rip+rva_132d8]
19c5 movapd xmm0, xmm8
19ca movaps xmm1, xmm12
19ce call pow
19d3 movapd xmm1, xmm15
19d8 divsd xmm1, xmm0
19dc addsd xmm9, qword ptr [rdi+rbx*0x8+0x48]
19e3 addsd xmm9, qword ptr [rdi+rbx*0x8+0x50]
19ea divsd xmm9, xmm8
19ef addsd xmm9, xmm1
19f4 divsd xmm11, xmm9
19f9 movsd qword ptr [rdi+rbx*0x8-0x8], xmm11
1a00 movapd xmm0, xmm7
1a04 divsd xmm0, xmm10
1a09 movaps xmm1, xmm6
1a0c call pow
1a11 movapd xmm8, xmm13
1a16 movapd xmm14, xmm13
1a1b divsd xmm14, xmm0
1a20 movsd xmm9, qword ptr [rdi+r14*0x8+0x10]
1a27 movsd xmm1, qword ptr [rip+rva_13308]
1a2f movapd xmm0, xmm9
1a34 call pow
1a39 movapd xmm1, xmm15
1a3e divsd xmm1, xmm0
1a42 movsd xmm0, qword ptr [rdi+rbx*0x8+0x28]
1a48 movsd xmm13, qword ptr [rdi+rbx*0x8+0x58]
1a4f addsd xmm0, qword ptr [rdi+rbx*0x8+0x30]
1a55 addsd xmm0, qword ptr [rdi+rbx*0x8+0x38]
1a5b divsd xmm0, xmm9
1a60 addsd xmm0, xmm1
1a64 divsd xmm14, xmm0
1a69 movsd xmm9, qword ptr [rip+rva_17140]
1a72 mov r15, qword ptr [rip+rva_17168]
1a79 movapd xmm0, xmm9
1a7e divsd xmm0, qword ptr [rdi+r15*0x8-0x8]
1a85 movsd xmm11, qword ptr [rip+rva_13310]
1a8e movaps xmm1, xmm11
1a92 call pow
1a97 mulsd xmm0, xmm14
1a9c movsd qword ptr [rdi+rbx*0x8], xmm0
1aa1 divsd xmm7, xmm10
1aa6 movapd xmm0, xmm7
1aaa movaps xmm1, xmm6
1aad call pow
1ab2 movapd xmm7, xmm15
1ab7 divsd xmm7, xmm0
1abb movsd xmm0, qword ptr [rdi+r14*0x8+0x10]
1ac2 movaps xmm1, xmm12
1ac6 call pow
1acb movapd xmm1, xmm15
1ad0 divsd xmm1, xmm0
1ad4 addsd xmm13, qword ptr [rdi+rbx*0x8+0x60]
1adb mov r14, qword ptr [rip+rva_17158]
1ae2 addsd xmm13, qword ptr [rdi+r14*0x8+0x68]
1ae9 mov rbx, qword ptr [rip+rva_17160]
1af0 divsd xmm13, qword ptr [rdi+rbx*0x8+0x10]
1af7 addsd xmm13, xmm1
1afc divsd xmm7, xmm13
1b01 movsd qword ptr [rdi+r14*0x8+0x8], xmm7
1b08 movsd xmm7, qword ptr [rdi+r14*0x8+0x70]
1b0f movsd xmm0, qword ptr [rdi+r14*0x8+0xb8]
1b19 divsd xmm0, xmm10
1b1e movaps xmm1, xmm6
1b21 call pow
1b26 divsd xmm8, xmm0
1b2b movsd xmm6, qword ptr [rdi+rbx*0x8+0x10]
1b31 movapd xmm0, xmm6
1b35 movsd xmm1, qword ptr [rip+rva_13308]
1b3d call pow
1b42 addsd xmm7, qword ptr [rdi+r14*0x8+0x78]
1b49 divsd xmm15, xmm0
1b4e addsd xmm7, qword ptr [rdi+r14*0x8+0x80]
1b58 divsd xmm7, xmm6
1b5c addsd xmm7, xmm15
1b61 divsd xmm8, xmm7
1b66 divsd xmm9, qword ptr [rdi+r15*0x8-0x8]
1b6d movapd xmm0, xmm9
1b72 movaps xmm1, xmm11
1b76 call pow
1b7b mulsd xmm0, xmm8
1b80 movsd qword ptr [rdi+r14*0x8+0x10], xmm0
1b87 movsd xmm0, qword ptr [rdi+rbx*0x8+0x38]
1b8d mulsd xmm0, qword ptr [rip+rva_13398]
1b95 movsd xmm1, qword ptr [rdi+rbx*0x8+0x40]
1b9b mulsd xmm1, qword ptr [rip+rva_133a0]
1ba3 addsd xmm1, xmm0
1ba7 movsd xmm2, qword ptr [rdi+rbx*0x8+0x48]
1bad mulsd xmm2, qword ptr [rip+rva_133a8]
1bb5 movsd xmm0, qword ptr [rdi+rbx*0x8+0x50]
1bbb mulsd xmm0, qword ptr [rip+rva_133b0]
1bc3 addsd xmm0, xmm2
1bc7 addsd xmm0, xmm1
1bcb movsd xmm1, qword ptr [rdi+rbx*0x8+0x58]
1bd1 mulsd xmm1, qword ptr [rip+rva_133b8]
1bd9 movsd xmm2, qword ptr [rdi+rbx*0x8+0x60]
1bdf mulsd xmm2, qword ptr [rip+rva_133c0]
1be7 addsd xmm2, xmm1
1beb movsd xmm1, qword ptr [rdi+rbx*0x8+0x68]
1bf1 mulsd xmm1, qword ptr [rip+rva_133c8]
1bf9 addsd xmm1, xmm2
1bfd movsd xmm2, qword ptr [rdi+rbx*0x8+0x70]
1c03 mulsd xmm2, qword ptr [rip+rva_133d0]
1c0b addsd xmm2, xmm1
1c0f movsd xmm1, qword ptr [rdi+rbx*0x8+0x78]
1c15 mulsd xmm1, qword ptr [rip+rva_133d8]
1c1d addsd xmm1, xmm2
1c21 mov rax, qword ptr [rip+rva_17160]
1c28 movsd xmm2, qword ptr [rdi+rax*0x8+0x80]
1c31 movsd xmm3, qword ptr [rdi+rax*0x8+0x88]
1c3a mulsd xmm2, qword ptr [rip+rva_133e0]
1c42 addsd xmm2, xmm1
1c46 mulsd xmm3, qword ptr [rip+rva_133e8]
1c4e addsd xmm3, xmm2
1c52 movsd xmm1, qword ptr [rdi+rax*0x8+0x90]
1c5b mulsd xmm1, qword ptr [rip+rva_133f0]
1c63 addsd xmm1, xmm3
1c67 movsd xmm2, qword ptr [rdi+rax*0x8+0x98]
1c70 mulsd xmm2, qword ptr [rip+rva_133f8]
1c78 addsd xmm2, xmm1
1c7c movsd xmm1, qword ptr [rdi+rax*0x8+0xa0]
1c85 mulsd xmm1, qword ptr [rip+rva_13400]
1c8d addsd xmm1, xmm2
1c91 movsd xmm2, qword ptr [rdi+rax*0x8+0xa8]
1c9a mulsd xmm2, qword ptr [rip+rva_13408]
1ca2 addsd xmm2, xmm1
1ca6 movsd xmm1, qword ptr [rdi+rax*0x8+0xb0]
1caf mulsd xmm1, qword ptr [rip+rva_13410]
1cb7 addsd xmm1, xmm2
1cbb movsd xmm2, qword ptr [rdi+rax*0x8+0xb8]
1cc4 mulsd xmm2, qword ptr [rip+rva_13418]
1ccc addsd xmm2, xmm1
1cd0 movsd xmm1, qword ptr [rdi+rax*0x8+0xc0]
1cd9 mulsd xmm1, qword ptr [rip+rva_13420]
1ce1 addsd xmm1, xmm2
1ce5 movsd xmm2, qword ptr [rdi+rax*0x8+0xc8]
1cee mulsd xmm2, qword ptr [rip+rva_13428]
1cf6 addsd xmm2, xmm1
1cfa movsd xmm1, qword ptr [rdi+rax*0x8+0xd0]
1d03 mulsd xmm1, qword ptr [rip+rva_13430]
1d0b addsd xmm1, xmm0
1d0f movsd xmm0, qword ptr [rdi+rax*0x8+0xd8]
1d18 mulsd xmm0, qword ptr [rip+rva_13438]
1d20 addsd xmm0, xmm2
1d24 movsd xmm2, qword ptr [rdi+rax*0x8+0xe0]
1d2d mulsd xmm2, qword ptr [rip+rva_13440]
1d35 addsd xmm2, xmm1
1d39 movsd xmm1, qword ptr [rdi+rax*0x8+0xe8]
1d42 mulsd xmm1, qword ptr [rip+rva_13448]
1d4a addsd xmm1, xmm0
1d4e movsd xmm0, qword ptr [rdi+rax*0x8+0xf0]
1d57 mulsd xmm0, qword ptr [rip+rva_13450]
1d5f addsd xmm0, xmm2
1d63 movsd xmm2, qword ptr [rdi+rax*0x8+0xf8]
1d6c mulsd xmm2, qword ptr [rip+rva_13458]
1d74 addsd xmm2, xmm1
1d78 movsd xmm1, qword ptr [rdi+rax*0x8+0x100]
1d81 mulsd xmm1, qword ptr [rip+rva_13460]
1d89 addsd xmm1, xmm0
1d8d movsd xmm0, qword ptr [rdi+rax*0x8+0x108]
1d96 mulsd xmm0, qword ptr [rip+rva_13468]
1d9e addsd xmm0, xmm2
1da2 movsd xmm2, qword ptr [rdi+rax*0x8+0x110]
1dab mulsd xmm2, qword ptr [rip+rva_13470]
1db3 addsd xmm2, xmm1
1db7 movsd xmm1, qword ptr [rdi+rax*0x8+0x118]
1dc0 mulsd xmm1, qword ptr [rip+rva_13478]
1dc8 addsd xmm1, xmm0
1dcc movsd xmm0, qword ptr [rdi+rax*0x8+0x120]
1dd5 mulsd xmm0, qword ptr [rip+rva_13480]
1ddd addsd xmm0, xmm2
1de1 movsd xmm2, qword ptr [rdi+rax*0x8+0x128]
1dea mulsd xmm2, qword ptr [rip+rva_13488]
1df2 addsd xmm2, xmm1
1df6 movsd xmm1, qword ptr [rdi+rax*0x8+0x130]
1dff mulsd xmm1, qword ptr [rip+rva_13490]
1e07 addsd xmm1, xmm0
1e0b movsd xmm0, qword ptr [rdi+rax*0x8+0x138]
1e14 mulsd xmm0, qword ptr [rip+rva_13498]
1e1c addsd xmm0, xmm2
1e20 movsd xmm2, qword ptr [rdi+rax*0x8+0x140]
1e29 mulsd xmm2, qword ptr [rip+rva_134a0]
1e31 addsd xmm2, xmm1
1e35 movsd xmm1, qword ptr [rdi+rax*0x8+0x148]
1e3e mulsd xmm1, qword ptr [rip+rva_134a8]
1e46 addsd xmm1, xmm0
1e4a movsd xmm0, qword ptr [rdi+rax*0x8+0x150]
1e53 mulsd xmm0, qword ptr [rip+rva_134b0]
1e5b addsd xmm0, xmm2
1e5f movsd xmm2, qword ptr [rdi+rax*0x8+0x158]
1e68 mulsd xmm2, qword ptr [rip+rva_134b8]
1e70 addsd xmm2, xmm1
1e74 movsd xmm1, qword ptr [rdi+rax*0x8+0x160]
1e7d mulsd xmm1, qword ptr [rip+rva_134c0]
1e85 addsd xmm1, xmm0
1e89 movsd xmm0, qword ptr [rdi+rax*0x8+0x168]
1e92 mulsd xmm0, qword ptr [rip+rva_134c8]
1e9a addsd xmm0, xmm2
1e9e movsd xmm2, qword ptr [rdi+rax*0x8+0x170]
1ea7 mulsd xmm2, qword ptr [rip+rva_134d0]
1eaf addsd xmm2, xmm1
1eb3 movsd xmm1, qword ptr [rdi+rax*0x8+0x178]
1ebc mulsd xmm1, qword ptr [rip+rva_134d8]
1ec4 addsd xmm1, xmm0
1ec8 movsd xmm0, qword ptr [rdi+rax*0x8+0x180]
1ed1 mulsd xmm0, qword ptr [rip+rva_134e0]
1ed9 addsd xmm0, xmm2
1edd movsd xmm2, qword ptr [rdi+rax*0x8+0x188]
1ee6 mulsd xmm2, qword ptr [rip+rva_134e8]
1eee addsd xmm2, xmm1
1ef2 movsd xmm1, qword ptr [rdi+rax*0x8+0x190]
1efb mulsd xmm1, qword ptr [rip+rva_134f0]
1f03 addsd xmm1, xmm0
1f07 movsd xmm0, qword ptr [rdi+rax*0x8+0x198]
1f10 mulsd xmm0, qword ptr [rip+rva_134f8]
1f18 addsd xmm0, xmm2
1f1c movsd xmm2, qword ptr [rdi+rax*0x8+0x1a0]
1f25 mulsd xmm2, qword ptr [rip+rva_13500]
1f2d addsd xmm2, xmm1
1f31 movsd xmm1, qword ptr [rdi+rax*0x8+0x1a8]
1f3a mulsd xmm1, qword ptr [rip+rva_13508]
1f42 addsd xmm1, xmm0
1f46 movsd xmm15, qword ptr [rip+rva_13510]
1f4f movsd xmm0, qword ptr [rdi+rax*0x8+0x1b0]
1f58 mulsd xmm0, xmm15
1f5d addsd xmm0, xmm2
1f61 movsd xmm2, qword ptr [rdi+rax*0x8+0x1b8]
1f6a mulsd xmm2, qword ptr [rip+rva_13518]
1f72 addsd xmm2, xmm1
1f76 movsd xmm13, qword ptr [rip+rva_13520]
1f7f movsd xmm1, qword ptr [rdi+rax*0x8+0x1c0]
1f88 mulsd xmm1, xmm13
1f8d addsd xmm1, xmm0
1f91 movsd xmm0, qword ptr [rdi+rax*0x8+0x1c8]
1f9a mulsd xmm0, qword ptr [rip+rva_13528]
1fa2 addsd xmm0, xmm2
1fa6 movsd xmm2, qword ptr [rdi+rax*0x8+0x1d0]
1faf mulsd xmm2, xmm15
1fb4 addsd xmm2, xmm1
1fb8 movsd xmm12, qword ptr [rip+rva_13530]
1fc1 movsd xmm1, qword ptr [rdi+rax*0x8+0x1d8]
1fca mulsd xmm1, xmm12
1fcf addsd xmm1, xmm0
1fd3 movsd xmm0, qword ptr [rdi+rax*0x8+0x1e0]
1fdc mulsd xmm0, qword ptr [rip+rva_13538]
1fe4 addsd xmm0, xmm2
1fe8 movsd xmm2, qword ptr [rdi+rax*0x8+0x1e8]
1ff1 mulsd xmm2, qword ptr [rip+rva_13540]
1ff9 addsd xmm2, xmm1
1ffd movsd xmm5, qword ptr [rip+rva_13548]
2005 movsd xmm1, qword ptr [rdi+rax*0x8+0x1f0]
200e mulsd xmm1, xmm5
2012 addsd xmm1, xmm0
2016 movsd xmm14, qword ptr [rip+rva_13550]
201f movsd xmm0, qword ptr [rdi+rax*0x8+0x1f8]
2028 mulsd xmm0, xmm14
202d addsd xmm0, xmm2
2031 movsd xmm2, qword ptr [rdi+rax*0x8+0x200]
203a mulsd xmm2, qword ptr [rip+rva_13558]
2042 addsd xmm2, xmm1
2046 movsd xmm1, qword ptr [rdi+rax*0x8+0x208]
204f mulsd xmm1, xmm5
2053 addsd xmm1, xmm0
2057 movsd xmm0, qword ptr [rdi+rax*0x8+0x210]
2060 mulsd xmm0, qword ptr [rip+rva_13560]
2068 addsd xmm0, xmm2
206c movsd xmm2, qword ptr [rdi+rax*0x8+0x218]
2075 mulsd xmm2, qword ptr [rip+rva_13568]
207d addsd xmm2, xmm1
2081 movsd xmm3, qword ptr [rip+rva_13570]
2089 movsd xmm1, qword ptr [rdi+rax*0x8+0x220]
2092 mulsd xmm1, xmm3
2096 addsd xmm1, xmm0
209a movsd xmm0, qword ptr [rdi+rax*0x8+0x228]
20a3 mulsd xmm0, xmm3
20a7 addsd xmm0, xmm2
20ab movsd xmm2, qword ptr [rdi+rax*0x8+0x230]
20b4 mulsd xmm2, qword ptr [rip+rva_13578]
20bc addsd xmm2, xmm1
20c0 movsd xmm1, qword ptr [rdi+rax*0x8+0x238]
20c9 mulsd xmm1, qword ptr [rip+rva_13580]
20d1 addsd xmm1, xmm0
20d5 movsd xmm0, qword ptr [rdi+rax*0x8+0x240]
20de mulsd xmm0, qword ptr [rip+rva_13588]
20e6 addsd xmm0, xmm2
20ea movsd xmm2, qword ptr [rdi+rax*0x8+0x248]
20f3 mulsd xmm2, qword ptr [rip+rva_13590]
20fb addsd xmm2, xmm1
20ff movsd xmm11, qword ptr [rip+rva_13598]
2108 movsd xmm1, qword ptr [rdi+rax*0x8+0x250]
2111 mulsd xmm1, xmm11
2116 addsd xmm1, xmm0
211a movsd xmm0, qword ptr [rdi+rax*0x8+0x258]
2123 mulsd xmm0, qword ptr [rip+rva_135a0]
212b addsd xmm0, xmm2
212f movsd xmm2, qword ptr [rdi+rax*0x8+0x260]
2138 mulsd xmm2, qword ptr [rip+rva_135a8]
2140 addsd xmm2, xmm1
2144 movsd xmm1, qword ptr [rdi+rax*0x8+0x268]
214d mulsd xmm1, qword ptr [rip+rva_135b0]
2155 addsd xmm1, xmm0
2159 movsd xmm0, qword ptr [rdi+rax*0x8+0x270]
2162 mulsd xmm0, qword ptr [rip+rva_135b8]
216a addsd xmm0, xmm2
216e movsd xmm3, qword ptr [rip+rva_135c0]
2176 movsd xmm2, qword ptr [rdi+rax*0x8+0x278]
217f mulsd xmm2, xmm3
2183 addsd xmm2, xmm1
2187 movsd xmm1, qword ptr [rdi+rax*0x8+0x280]
2190 mulsd xmm1, qword ptr [rip+rva_135c8]
2198 addsd xmm1, xmm0
219c movsd xmm10, qword ptr [rip+rva_135d0]
21a5 movsd xmm0, qword ptr [rdi+rax*0x8+0x288]
21ae mulsd xmm0, xmm10
21b3 addsd xmm0, xmm2
21b7 movsd xmm2, qword ptr [rdi+rax*0x8+0x290]
21c0 mulsd xmm2, xmm3
21c4 addsd xmm2, xmm1
21c8 movsd xmm1, qword ptr [rdi+rax*0x8+0x298]
21d1 mulsd xmm1, qword ptr [rip+rva_135d8]
21d9 addsd xmm1, xmm0
21dd movsd xmm0, qword ptr [rdi+rax*0x8+0x2a0]
21e6 mulsd xmm0, qword ptr [rip+rva_135e0]
21ee addsd xmm0, xmm2
21f2 movsd xmm8, qword ptr [rip+rva_135e8]
21fb movsd xmm3, qword ptr [rdi+rax*0x8+0x2a8]
2204 mulsd xmm3, xmm8
2209 addsd xmm3, xmm1
220d movsd xmm1, qword ptr [rdi+rax*0x8+0x2b0]
2216 mulsd xmm1, qword ptr [rip+rva_135f0]
221e addsd xmm1, xmm0
2222 movsd xmm0, qword ptr [rdi+rax*0x8+0x2b8]
222b mulsd xmm0, qword ptr [rip+rva_135f8]
2233 addsd xmm0, xmm3
2237 movsd xmm4, qword ptr [rdi+rax*0x8+0x2c0]
2240 mulsd xmm4, xmm8
2245 addsd xmm4, xmm1
2249 movsd xmm9, qword ptr [rip+rva_13600]
2252 movsd xmm7, qword ptr [rdi+rax*0x8+0x2c8]
225b mulsd xmm7, xmm9
2260 addsd xmm7, xmm0
2264 movsd xmm0, qword ptr [rdi+rax*0x8+0x2d0]
226d mulsd xmm0, qword ptr [rip+rva_13608]
2275 addsd xmm0, xmm4
2279 movsd xmm6, qword ptr [rip+rva_13610]
2281 movsd xmm4, qword ptr [rdi+rax*0x8+0x2d8]
228a mulsd xmm4, xmm6
228e addsd xmm4, xmm7
2292 movsd xmm3, qword ptr [rdi+rax*0x8+0x2e0]
229b mulsd xmm3, xmm6
229f addsd xmm3, xmm0
22a3 movsd xmm7, qword ptr [rip+rva_13618]
22ab movsd xmm2, qword ptr [rdi+rax*0x8+0x2e8]
22b4 mulsd xmm2, xmm7
22b8 addsd xmm2, xmm4
22bc movsd xmm4, qword ptr [rip+rva_13620]
22c4 movsd xmm1, qword ptr [rdi+rax*0x8+0x2f0]
22cd mulsd xmm1, xmm4
22d1 addsd xmm1, xmm3
22d5 movsd xmm3, qword ptr [rip+rva_13628]
22dd movsd xmm0, qword ptr [rdi+rax*0x8+0x2f8]
22e6 mulsd xmm0, xmm3
22ea addsd xmm0, xmm2
22ee addsd xmm0, xmm1
22f2 mov rcx, qword ptr [rip+rva_17158]
22f9 movsd qword ptr [rdi+rcx*0x8+0x88], xmm0
2302 movsd xmm1, qword ptr [rip+rva_13508]
230a mulsd xmm1, qword ptr [rdi+rax*0x8+0x1a8]
2313 movsd xmm0, qword ptr [rdi+rax*0x8+0x1b0]
231c mulsd xmm0, xmm15
2321 addsd xmm0, xmm1
2325 movsd xmm1, qword ptr [rip+rva_13518]
232d mulsd xmm1, qword ptr [rdi+rax*0x8+0x1b8]
2336 mulsd xmm13, qword ptr [rdi+rax*0x8+0x1c0]
2340 addsd xmm13, xmm1
2345 addsd xmm13, xmm0
234a movsd xmm0, qword ptr [rip+rva_13528]
2352 mulsd xmm0, qword ptr [rdi+rax*0x8+0x1c8]
235b mulsd xmm15, qword ptr [rdi+rax*0x8+0x1d0]
2365 addsd xmm15, xmm0
236a mulsd xmm12, qword ptr [rdi+rax*0x8+0x1d8]
2374 addsd xmm12, xmm15
2379 movsd xmm1, qword ptr [rip+rva_13538]
2381 mulsd xmm1, qword ptr [rdi+rax*0x8+0x1e0]
238a movsd xmm0, qword ptr [rip+rva_13540]
2392 mulsd xmm0, qword ptr [rdi+rax*0x8+0x1e8]
239b addsd xmm12, xmm13
23a0 addsd xmm0, xmm1
23a4 movapd xmm1, xmm0
23a8 movsd xmm0, qword ptr [rdi+rax*0x8+0x1f0]
23b1 mulsd xmm0, xmm5
23b5 addsd xmm0, xmm1
23b9 mulsd xmm14, qword ptr [rdi+rax*0x8+0x1f8]
23c3 addsd xmm14, xmm0
23c8 addsd xmm14, xmm12
23cd movsd xmm0, qword ptr [rip+rva_13558]
23d5 mulsd xmm0, qword ptr [rdi+rax*0x8+0x200]
23de mov rax, qword ptr [rip+rva_17160]
23e5 mulsd xmm5, qword ptr [rdi+rax*0x8+0x208]
23ee movsd xmm1, qword ptr [rip+rva_13560]
23f6 mulsd xmm1, qword ptr [rdi+rax*0x8+0x210]
23ff addsd xmm5, xmm0
2403 addsd xmm1, xmm5
2407 movsd xmm0, qword ptr [rip+rva_13568]
240f mulsd xmm0, qword ptr [rdi+rax*0x8+0x218]
2418 addsd xmm0, xmm1
241c movapd xmm1, xmm0
2420 movsd xmm5, qword ptr [rdi+rax*0x8+0x220]
2429 movsd xmm0, qword ptr [rip+rva_13570]
2431 mulsd xmm5, xmm0
2435 addsd xmm5, xmm1
2439 mulsd xmm0, qword ptr [rdi+rax*0x8+0x228]
2442 movsd xmm1, qword ptr [rip+rva_13578]
244a mulsd xmm1, qword ptr [rdi+rax*0x8+0x230]
2453 addsd xmm5, xmm14
2458 addsd xmm1, xmm0
245c movsd xmm0, qword ptr [rip+rva_13580]
2464 mulsd xmm0, qword ptr [rdi+rax*0x8+0x238]
246d addsd xmm0, xmm1
2471 movapd xmm1, xmm0
2475 movsd xmm0, qword ptr [rip+rva_13588]
247d mulsd xmm0, qword ptr [rdi+rax*0x8+0x240]
2486 addsd xmm0, xmm1
248a movsd xmm1, qword ptr [rip+rva_13590]
2492 mulsd xmm1, qword ptr [rdi+rax*0x8+0x248]
249b mulsd xmm11, qword ptr [rdi+rax*0x8+0x250]
24a5 addsd xmm1, xmm0
24a9 addsd xmm11, xmm1
24ae movsd xmm1, qword ptr [rip+rva_135a0]
24b6 mulsd xmm1, qword ptr [rdi+rax*0x8+0x258]
24bf addsd xmm11, xmm5
24c4 movsd xmm0, qword ptr [rip+rva_135a8]
24cc mulsd xmm0, qword ptr [rdi+rax*0x8+0x260]
24d5 addsd xmm0, xmm1
24d9 movsd xmm1, qword ptr [rip+rva_135b0]
24e1 mulsd xmm1, qword ptr [rdi+rax*0x8+0x268]
24ea movsd xmm2, qword ptr [rip+rva_135b8]
24f2 mulsd xmm2, qword ptr [rdi+rax*0x8+0x270]
24fb addsd xmm1, xmm0
24ff addsd xmm2, xmm1
2503 movsd xmm0, qword ptr [rdi+rax*0x8+0x278]
250c movsd xmm1, qword ptr [rip+rva_135c0]
2514 mulsd xmm0, xmm1
2518 addsd xmm0, xmm2
251c movsd xmm2, qword ptr [rip+rva_135c8]
2524 mulsd xmm2, qword ptr [rdi+rax*0x8+0x280]
252d addsd xmm2, xmm0
2531 mulsd xmm10, qword ptr [rdi+rax*0x8+0x288]
253b addsd xmm10, xmm2
2540 addsd xmm10, xmm11
2545 movapd xmm0, xmm1
2549 mulsd xmm0, qword ptr [rdi+rax*0x8+0x290]
2552 movsd xmm1, qword ptr [rip+rva_135d8]
255a mulsd xmm1, qword ptr [rdi+rax*0x8+0x298]
2563 addsd xmm1, xmm0
2567 movsd xmm0, qword ptr [rip+rva_135e0]
256f mulsd xmm0, qword ptr [rdi+rax*0x8+0x2a0]
2578 addsd xmm0, xmm1
257c movapd xmm1, xmm0
2580 movsd xmm0, qword ptr [rdi+rax*0x8+0x2a8]
2589 mulsd xmm0, xmm8
258e movsd xmm2, qword ptr [rip+rva_135f0]
2596 mulsd xmm2, qword ptr [rdi+rax*0x8+0x2b0]
259f addsd xmm0, xmm1
25a3 addsd xmm2, xmm0
25a7 movsd xmm0, qword ptr [rip+rva_135f8]
25af mulsd xmm0, qword ptr [rdi+rax*0x8+0x2b8]
25b8 addsd xmm0, xmm2
25bc mulsd xmm8, qword ptr [rdi+rax*0x8+0x2c0]
25c6 addsd xmm8, xmm0
25cb mulsd xmm9, qword ptr [rdi+rax*0x8+0x2c8]
25d5 addsd xmm9, xmm8
25da addsd xmm9, xmm10
25df movsd xmm1, qword ptr [rip+rva_13608]
25e7 mulsd xmm1, qword ptr [rdi+rax*0x8+0x2d0]
25f0 movsd xmm0, qword ptr [rdi+rax*0x8+0x2d8]
25f9 mulsd xmm0, xmm6
25fd addsd xmm0, xmm1
2601 mulsd xmm6, qword ptr [rdi+rax*0x8+0x2e0]
260a addsd xmm6, xmm0
260e mulsd xmm7, qword ptr [rdi+rax*0x8+0x2e8]
2617 mulsd xmm4, qword ptr [rdi+rax*0x8+0x2f0]
2620 addsd xmm7, xmm6
2624 addsd xmm4, xmm7
2628 mulsd xmm3, qword ptr [rdi+rax*0x8+0x2f8]
2631 addsd xmm3, xmm4
2635 addsd xmm3, xmm9
263a mov rcx, qword ptr [rip+rva_17158]
2641 movsd qword ptr [rdi+rcx*0x8+0x90], xmm3
264a movsd xmm2, qword ptr [rip+rva_13630]
2652 mulsd xmm3, xmm2
2656 movsd xmm0, qword ptr [rdi+rcx*0x8+0x88]
265f divsd xmm3, xmm0
2663 movsd qword ptr [rdi+rcx*0x8+0x98], xmm3
266c movsd xmm1, qword ptr [rdi+rax*0x8+0x70]
2672 addsd xmm1, qword ptr [rdi+rax*0x8+0xb0]
267b addsd xmm1, qword ptr [rdi+rax*0x8+0xd8]
2684 addsd xmm1, qword ptr [rdi+rax*0x8+0xf0]
268d addsd xmm1, qword ptr [rdi+rax*0x8+0x100]
2696 addsd xmm1, qword ptr [rdi+rax*0x8+0x118]
269f addsd xmm1, qword ptr [rdi+rax*0x8+0x190]
26a8 addsd xmm1, qword ptr [rdi+rax*0x8+0x1b8]
26b1 mov rax, qword ptr [rip+rva_17160]
26b8 addsd xmm1, qword ptr [rdi+rax*0x8+0x230]
26c1 addsd xmm1, qword ptr [rdi+rax*0x8+0x240]
26ca addsd xmm1, qword ptr [rdi+rax*0x8+0x248]
26d3 addsd xmm1, qword ptr [rdi+rax*0x8+0x2b0]
26dc movsd xmm3, qword ptr [rdi+rax*0x8+0x2f8]
26e5 addsd xmm3, xmm3
26e9 addsd xmm3, xmm1
26ed mulsd xmm3, qword ptr [rip+rva_13638]
26f5 mulsd xmm3, xmm2
26f9 divsd xmm3, xmm0
26fd movsd qword ptr [rdi+rcx*0x8+0xa0], xmm3
2706 movsd xmm0, qword ptr [rdi+rax*0x8+0x78]
270c addsd xmm0, qword ptr [rdi+rax*0x8+0x98]
2715 addsd xmm0, qword ptr [rdi+rax*0x8+0xe0]
271e addsd xmm0, qword ptr [rdi+rax*0x8+0xe8]
2727 addsd xmm0, qword ptr [rdi+rax*0x8+0x120]
2730 addsd xmm0, qword ptr [rdi+rax*0x8+0x238]
2739 addsd xmm0, qword ptr [rdi+rax*0x8+0x250]
2742 addsd xmm0, qword ptr [rdi+rax*0x8+0x258]
274b addsd xmm0, qword ptr [rdi+rax*0x8+0x2a0]
2754 addsd xmm0, qword ptr [rdi+rax*0x8+0x2f0]
275d mulsd xmm0, qword ptr [rip+rva_13640]
2765 mulsd xmm0, qword ptr [rip+rva_13648]
276d mov rcx, qword ptr [rip+rva_17158]
2774 divsd xmm0, qword ptr [rdi+rcx*0x8+0x88]
277d movsd qword ptr [rdi+rcx*0x8+0xa8], xmm0
2786 movsd xmm1, qword ptr [rip+rva_13650]
278e movsd xmm0, qword ptr [rdi+rax*0x8+0x50]
2794 mulsd xmm0, xmm1
2798 movsd xmm3, qword ptr [rdi+rax*0x8+0x68]
279e mulsd xmm3, xmm1
27a2 movsd xmm4, qword ptr [rdi+rax*0x8+0x70]
27a8 movsd xmm5, qword ptr [rip+rva_13390]
27b0 mulsd xmm4, xmm5
27b4 mulsd xmm5, qword ptr [rdi+rax*0x8+0x98]
27bd addsd xmm3, xmm0
27c1 addsd xmm5, xmm4
27c5 addsd xmm5, xmm3
27c9 movsd xmm0, qword ptr [rdi+rax*0x8+0xa0]
27d2 mulsd xmm0, xmm1
27d6 movsd xmm3, qword ptr [rdi+rax*0x8+0xb8]
27df mulsd xmm3, xmm1
27e3 addsd xmm3, xmm0
27e7 mov rax, qword ptr [rip+rva_17160]
27ee movsd xmm4, qword ptr [rdi+rax*0x8+0xd0]
27f7 mulsd xmm4, xmm1
27fb addsd xmm4, xmm3
27ff addsd xmm4, xmm5
2803 movsd xmm0, qword ptr [rip+rva_13658]
280b movsd xmm3, qword ptr [rdi+rax*0x8+0xd8]
2814 mulsd xmm3, xmm0
2818 movsd xmm5, qword ptr [rdi+rax*0x8+0xe0]
2821 mulsd xmm5, xmm1
2825 addsd xmm5, xmm3
2829 movsd xmm3, qword ptr [rdi+rax*0x8+0xe8]
2832 mulsd xmm3, qword ptr [rip+rva_13328]
283a addsd xmm3, xmm5
283e movsd xmm5, qword ptr [rdi+rax*0x8+0xf0]
2847 mulsd xmm5, xmm1
284b addsd xmm5, xmm3
284f addsd xmm5, xmm4
2853 movsd xmm3, qword ptr [rdi+rax*0x8+0x100]
285c mulsd xmm3, xmm0
2860 movsd xmm4, qword ptr [rdi+rax*0x8+0x110]
2869 mulsd xmm4, xmm1
286d addsd xmm4, xmm3
2871 movsd xmm3, qword ptr [rdi+rax*0x8+0x120]
287a mulsd xmm3, xmm0
287e addsd xmm3, xmm4
2882 movsd xmm4, qword ptr [rdi+rax*0x8+0x138]
288b mulsd xmm4, xmm1
288f addsd xmm4, xmm3
2893 movsd xmm3, qword ptr [rip+rva_13330]
289b movsd xmm6, qword ptr [rdi+rax*0x8+0x140]
28a4 mulsd xmm6, xmm3
28a8 addsd xmm6, xmm4
28ac addsd xmm6, xmm5
28b0 movsd xmm4, qword ptr [rdi+rax*0x8+0x148]
28b9 mulsd xmm4, xmm1
28bd movsd xmm5, qword ptr [rdi+rax*0x8+0x158]
28c6 mulsd xmm5, xmm3
28ca addsd xmm5, xmm4
28ce movsd xmm7, qword ptr [rdi+rax*0x8+0x168]
28d7 mulsd xmm7, xmm1
28db addsd xmm7, xmm5
28df movsd xmm4, qword ptr [rip+rva_13660]
28e7 movsd xmm5, qword ptr [rdi+rax*0x8+0x170]
28f0 mulsd xmm5, xmm4
28f4 addsd xmm5, xmm7
28f8 movsd xmm7, qword ptr [rdi+rax*0x8+0x188]
2901 mulsd xmm7, xmm1
2905 addsd xmm7, xmm5
2909 movsd xmm5, qword ptr [rdi+rax*0x8+0x190]
2912 mulsd xmm5, xmm0
2916 addsd xmm5, xmm7
291a addsd xmm5, xmm6
291e movsd xmm6, qword ptr [rdi+rax*0x8+0x198]
2927 mulsd xmm6, xmm3
292b movsd xmm7, qword ptr [rdi+rax*0x8+0x1a0]
2934 mulsd xmm7, xmm1
2938 addsd xmm7, xmm6
293c movsd xmm6, qword ptr [rdi+rax*0x8+0x1b0]
2945 mulsd xmm6, xmm1
2949 addsd xmm6, xmm7
294d movsd xmm7, qword ptr [rdi+rax*0x8+0x1b8]
2956 mulsd xmm7, xmm4
295a addsd xmm7, xmm6
295e movsd xmm6, qword ptr [rdi+rax*0x8+0x1d8]
2967 mulsd xmm6, xmm3
296b addsd xmm6, xmm7
296f movsd xmm7, qword ptr [rdi+rax*0x8+0x1e0]
2978 mulsd xmm7, xmm1
297c addsd xmm7, xmm6
2980 movsd xmm6, qword ptr [rdi+rax*0x8+0x1e8]
2989 mulsd xmm6, xmm4
298d addsd xmm6, xmm7
2991 addsd xmm6, xmm5
2995 movsd xmm5, qword ptr [rdi+rax*0x8+0x1f0]
299e mulsd xmm5, xmm3
29a2 movsd xmm7, qword ptr [rdi+rax*0x8+0x1f8]
29ab mulsd xmm7, xmm1
29af addsd xmm7, xmm5
29b3 movsd xmm5, qword ptr [rdi+rax*0x8+0x208]
29bc mulsd xmm5, xmm1
29c0 addsd xmm5, xmm7
29c4 movsd xmm7, qword ptr [rdi+rax*0x8+0x210]
29cd mulsd xmm7, xmm3
29d1 addsd xmm7, xmm5
29d5 movsd xmm5, qword ptr [rdi+rax*0x8+0x218]
29de mulsd xmm5, xmm4
29e2 addsd xmm5, xmm7
29e6 movsd xmm7, qword ptr [rdi+rax*0x8+0x220]
29ef mulsd xmm7, xmm4
29f3 addsd xmm7, xmm5
29f7 movsd xmm5, qword ptr [rip+rva_13338]
29ff movsd xmm8, qword ptr [rdi+rax*0x8+0x228]
2a09 mulsd xmm8, xmm5
2a0e addsd xmm8, xmm7
2a13 movsd xmm7, qword ptr [rdi+rax*0x8+0x250]
2a1c mulsd xmm0, qword ptr [rdi+rax*0x8+0x230]
2a25 addsd xmm0, xmm8
2a2a addsd xmm0, xmm6
2a2e movsd xmm6, qword ptr [rdi+rax*0x8+0x238]
2a37 mulsd xmm6, xmm1
2a3b movsd xmm8, qword ptr [rdi+rax*0x8+0x248]
2a45 mulsd xmm8, xmm4
2a4a addsd xmm8, xmm6
2a4f mulsd xmm7, qword ptr [rip+rva_13340]
2a57 addsd xmm7, xmm8
2a5c movsd xmm8, qword ptr [rdi+rax*0x8+0x258]
2a66 mulsd xmm8, xmm4
2a6b addsd xmm8, xmm7
2a70 movsd xmm6, qword ptr [rip+rva_13348]
2a78 movsd xmm7, qword ptr [rdi+rax*0x8+0x260]
2a81 mulsd xmm7, xmm6
2a85 addsd xmm7, xmm8
2a8a movsd xmm8, qword ptr [rdi+rax*0x8+0x278]
2a94 mulsd xmm8, xmm1
2a99 addsd xmm8, xmm7
2a9e movsd xmm7, qword ptr [rdi+rax*0x8+0x298]
2aa7 mulsd xmm7, xmm1
2aab addsd xmm7, xmm8
2ab0 movsd xmm8, qword ptr [rdi+rax*0x8+0x2a0]
2aba mulsd xmm8, xmm3
2abf addsd xmm8, xmm7
2ac4 movsd xmm7, qword ptr [rdi+rax*0x8+0x2a8]
2acd mulsd xmm7, xmm3
2ad1 addsd xmm7, xmm8
2ad6 addsd xmm7, xmm0
2ada movsd xmm0, qword ptr [rdi+rax*0x8+0x2b0]
2ae3 mulsd xmm0, xmm3
2ae7 movsd xmm8, qword ptr [rdi+rax*0x8+0x2b8]
2af1 mulsd xmm8, xmm1
2af6 addsd xmm8, xmm0
2afb mulsd xmm1, qword ptr [rdi+rax*0x8+0x2c0]
2b04 addsd xmm1, xmm8
2b09 movsd xmm0, qword ptr [rdi+rax*0x8+0x2c8]
2b12 mulsd xmm0, xmm3
2b16 addsd xmm0, xmm1
2b1a mulsd xmm4, qword ptr [rdi+rax*0x8+0x2d0]
2b23 addsd xmm4, xmm0
2b27 add rsi, 0x12
2b2b mov qword ptr [rip+rva_17148], rsi
2b32 inc qword ptr [rip+rva_17148]
2b39 mulsd xmm3, qword ptr [rdi+rax*0x8+0x2d8]
2b42 mulsd xmm5, qword ptr [rdi+rax*0x8+0x2e0]
2b4b addsd xmm3, xmm4
2b4f addsd xmm5, xmm3
2b53 mulsd xmm6, qword ptr [rdi+rax*0x8+0x2e8]
2b5c addsd xmm6, xmm5
2b60 movsd xmm0, qword ptr [rdi+rax*0x8+0x2f0]
2b69 mulsd xmm0, qword ptr [rip+rva_13350]
2b71 addsd xmm0, xmm6
2b75 movsd xmm1, qword ptr [rdi+rax*0x8+0x2f8]
2b7e mulsd xmm1, qword ptr [rip+rva_13668]
2b86 addsd xmm1, xmm0
2b8a addsd xmm1, xmm7
2b8e mulsd xmm1, qword ptr [rip+rva_13670]
2b96 mulsd xmm1, xmm2
2b9a mov rax, qword ptr [rip+rva_17158]
2ba1 divsd xmm1, qword ptr [rdi+rax*0x8+0x88]
2baa movsd qword ptr [rdi+rax*0x8+0xb0], xmm1
2bb3 mov rax, qword ptr [rip+rva_17148]
2bba add rax, 0x4
2bbe mov qword ptr [rip+rva_17148], rax
2bc5 jmp rva_8340
2bca mov rbx, qword ptr [rsp+0x180]
2bd2 mov r15, qword ptr [rip+rva_17158]
2bd9 movsd xmm11, qword ptr [rdi+r15*0x8+0x40]
2be0 movsd xmm8, qword ptr [rdi+r15*0x8+0xb8]
2bea movsd xmm9, qword ptr [rip+rva_132c8]
2bf3 movapd xmm0, xmm8
2bf8 divsd xmm0, xmm9
2bfd movsd xmm14, qword ptr [rip+rva_132d0]
2c06 movaps xmm1, xmm14
2c0a call pow
2c0f movapd xmm10, xmm0
2c14 mulsd xmm10, qword ptr [rdi+r15*0x8-0x8]
2c1b mov r14, qword ptr [rip+rva_17160]
2c22 movsd xmm7, qword ptr [rdi+r14*0x8+0x10]
2c29 movsd xmm6, qword ptr [rip+rva_132d8]
2c31 movapd xmm0, xmm7
2c35 movapd xmm1, xmm6
2c39 call pow
2c3e movapd xmm1, xmm15
2c43 addsd xmm11, qword ptr [rdi+r15*0x8+0x48]
2c4a addsd xmm11, qword ptr [rdi+r15*0x8+0x50]
2c51 divsd xmm1, xmm0
2c55 divsd xmm11, xmm7
2c5a addsd xmm11, xmm1
2c5f mulsd xmm11, xmm10
2c64 subsd xmm11, xmm15
2c69 movsd qword ptr [rbx], xmm11
2c6e movapd xmm0, xmm8
2c73 divsd xmm0, xmm9
2c78 movaps xmm1, xmm14
2c7c call pow
2c81 movapd xmm11, xmm0
2c86 mulsd xmm11, qword ptr [rdi+r15*0x8]
2c8c movsd xmm1, qword ptr [rip+rva_13308]
2c94 movapd xmm0, xmm7
2c98 call pow
2c9d movapd xmm1, xmm15
2ca2 movsd xmm13, qword ptr [rdi+r15*0x8+0x28]
2ca9 addsd xmm13, qword ptr [rdi+r15*0x8+0x30]
2cb0 addsd xmm13, qword ptr [rdi+r15*0x8+0x38]
2cb7 divsd xmm1, xmm0
2cbb divsd xmm13, xmm7
2cc0 addsd xmm13, xmm1
2cc5 mulsd xmm13, xmm11
2cca mov rax, qword ptr [rip+rva_17168]
2cd1 movsd xmm11, qword ptr [rdi+rax*0x8-0x8]
2cd8 movapd xmm0, xmm11
2cdd divsd xmm0, xmm12
2ce2 movsd xmm1, qword ptr [rip+rva_13310]
2cea call pow
2cef mulsd xmm0, xmm13
2cf4 movsd xmm10, qword ptr [rip+rva_13390]
2cfd subsd xmm0, xmm10
2d02 movsd qword ptr [rbx+0x8], xmm0
2d07 movapd xmm0, xmm8
2d0c divsd xmm0, xmm9
2d11 movaps xmm1, xmm14
2d15 call pow
2d1a movapd xmm13, xmm0
2d1f mulsd xmm13, qword ptr [rdi+r15*0x8+0x8]
2d26 movapd xmm0, xmm7
2d2a movapd xmm1, xmm6
2d2e call pow
2d33 movapd xmm1, xmm15
2d38 divsd xmm1, xmm0
2d3c movsd xmm0, qword ptr [rdi+r15*0x8+0x58]
2d43 addsd xmm0, qword ptr [rdi+r15*0x8+0x60]
2d4a addsd xmm0, qword ptr [rdi+r15*0x8+0x68]
2d51 divsd xmm0, xmm7
2d55 addsd xmm0, xmm1
2d59 mulsd xmm0, xmm13
2d5e subsd xmm0, xmm15
2d63 movsd qword ptr [rbx+0x10], xmm0
2d68 divsd xmm8, xmm9
2d6d movapd xmm0, xmm8
2d72 movaps xmm1, xmm14
2d76 call pow
2d7b movapd xmm8, xmm0
2d80 mulsd xmm8, qword ptr [rdi+r15*0x8+0x10]
2d87 movapd xmm0, xmm7
2d8b movsd xmm1, qword ptr [rip+rva_13308]
2d93 call pow
2d98 movapd xmm1, xmm15
2d9d divsd xmm1, xmm0
2da1 movsd xmm9, qword ptr [rdi+r15*0x8+0x70]
2da8 addsd xmm9, qword ptr [rdi+r15*0x8+0x78]
2daf addsd xmm9, qword ptr [rdi+r15*0x8+0x80]
2db9 divsd xmm9, xmm7
2dbe addsd xmm9, xmm1
2dc3 mulsd xmm9, xmm8
2dc8 divsd xmm11, xmm12
2dcd movapd xmm0, xmm11
2dd2 movsd xmm1, qword ptr [rip+rva_13310]
2dda call pow
2ddf mulsd xmm0, xmm9
2de4 subsd xmm0, xmm10
2de9 movsd qword ptr [rbx+0x18], xmm0
2dee mov qword ptr [rip+rva_17148], 0x5
2df9 movsd xmm0, qword ptr [rdi+r14*0x8+0x50]
2e00 mulsd xmm0, xmm6
2e04 movsd xmm1, qword ptr [rdi+r14*0x8+0x68]
2e0b mulsd xmm1, xmm6
2e0f addsd xmm1, xmm0
2e13 mulsd xmm6, qword ptr [rdi+r14*0x8+0x70]
2e1a movsd xmm0, qword ptr [rdi+r14*0x8+0x98]
2e24 mulsd xmm0, xmm15
2e29 addsd xmm0, xmm6
2e2d mulsd xmm15, qword ptr [rdi+r14*0x8+0xa0]
2e37 addsd xmm0, xmm1
2e3b movsd xmm2, qword ptr [rip+rva_132e0]
2e43 mulsd xmm2, qword ptr [rdi+r14*0x8+0xb8]
2e4d addsd xmm2, xmm15
2e52 movsd xmm1, qword ptr [rip+rva_13358]
2e5a movsd xmm4, qword ptr [rdi+r14*0x8+0xd0]
2e64 mulsd xmm4, xmm1
2e68 addsd xmm4, xmm2
2e6c addsd xmm4, xmm0
2e70 movsd xmm0, qword ptr [rdi+r14*0x8+0xd8]
2e7a mulsd xmm0, xmm1
2e7e movsd xmm3, qword ptr [rip+rva_13360]
2e86 movsd xmm2, qword ptr [rdi+r14*0x8+0xe0]
2e90 mulsd xmm2, xmm3
2e94 addsd xmm2, xmm0
2e98 movsd xmm0, qword ptr [rip+rva_13368]
2ea0 movsd xmm5, qword ptr [rdi+r14*0x8+0xe8]
2eaa mulsd xmm5, xmm0
2eae addsd xmm5, xmm2
2eb2 movsd xmm2, qword ptr [rdi+r14*0x8+0xf0]
2ebc mulsd xmm2, xmm3
2ec0 addsd xmm2, xmm5
2ec4 addsd xmm2, xmm4
2ec8 movsd xmm5, qword ptr [rdi+r14*0x8+0x100]
2ed2 mulsd xmm5, xmm0
2ed6 movsd xmm4, qword ptr [rip+rva_13370]
2ede movsd xmm6, qword ptr [rdi+r14*0x8+0x110]
2ee8 mulsd xmm6, xmm4
2eec addsd xmm6, xmm5
2ef0 movsd xmm5, qword ptr [rdi+r14*0x8+0x120]
2efa mulsd xmm5, xmm0
2efe addsd xmm5, xmm6
2f02 movsd xmm7, qword ptr [rdi+r14*0x8+0x138]
2f0c mulsd xmm7, xmm3
2f10 addsd xmm7, xmm5
2f14 movsd xmm6, qword ptr [rdi+r14*0x8+0x140]
2f1e mulsd xmm6, xmm0
2f22 addsd xmm6, xmm7
2f26 addsd xmm6, xmm2
2f2a movsd xmm5, qword ptr [rip+rva_13378]
2f32 movsd xmm7, qword ptr [rdi+r14*0x8+0x148]
2f3c mulsd xmm7, xmm5
2f40 movsd xmm2, qword ptr [rip+rva_13380]
2f48 movsd xmm8, qword ptr [rdi+r14*0x8+0x158]
2f52 mulsd xmm8, xmm2
2f57 mulsd xmm4, qword ptr [rdi+r14*0x8+0x168]
2f61 addsd xmm8, xmm7
2f66 addsd xmm4, xmm8
2f6b movsd xmm7, qword ptr [rdi+r14*0x8+0x170]
2f75 mulsd xmm7, xmm2
2f79 addsd xmm7, xmm4
2f7d mulsd xmm3, qword ptr [rdi+r14*0x8+0x188]
2f87 addsd xmm3, xmm7
2f8b movsd xmm4, qword ptr [rdi+r14*0x8+0x190]
2f95 mulsd xmm4, xmm5
2f99 addsd xmm4, xmm3
2f9d addsd xmm4, xmm6
2fa1 movsd xmm3, qword ptr [rdi+r14*0x8+0x198]
2fab mulsd xmm3, xmm0
2faf mulsd xmm5, qword ptr [rdi+r14*0x8+0x1a0]
2fb9 addsd xmm5, xmm3
2fbd movsd xmm3, qword ptr [rdi+r14*0x8+0x1b0]
2fc7 mulsd xmm3, xmm1
2fcb addsd xmm3, xmm5
2fcf movsd xmm5, qword ptr [rdi+r14*0x8+0x1b8]
2fd9 mulsd xmm5, xmm2
2fdd addsd xmm5, xmm3
2fe1 movsd xmm6, qword ptr [rdi+r14*0x8+0x1d8]
2feb mulsd xmm6, xmm2
2fef addsd xmm6, xmm5
2ff3 movsd xmm3, qword ptr [rip+rva_13388]
2ffb movsd xmm7, qword ptr [rdi+r14*0x8+0x1e0]
3005 mulsd xmm7, xmm3
3009 addsd xmm7, xmm6
300d movsd xmm5, qword ptr [rdi+r14*0x8+0x1e8]
3017 mulsd xmm5, xmm2
301b addsd xmm5, xmm7
301f addsd xmm5, xmm4
3023 movsd xmm4, qword ptr [rdi+r14*0x8+0x1f0]
302d mulsd xmm4, xmm2
3031 movsd xmm6, qword ptr [rdi+r14*0x8+0x1f8]
303b mulsd xmm6, xmm0
303f addsd xmm6, xmm4
3043 movsd xmm4, qword ptr [rdi+r14*0x8+0x208]
304d mulsd xmm4, xmm2
3051 addsd xmm4, xmm6
3055 movsd xmm6, qword ptr [rdi+r14*0x8+0x210]
305f mulsd xmm6, xmm10
3064 addsd xmm6, xmm4
3068 movsd xmm4, qword ptr [rdi+r14*0x8+0x218]
3072 mulsd xmm4, xmm10
3077 addsd xmm4, xmm6
307b movsd xmm6, qword ptr [rdi+r14*0x8+0x220]
3085 mulsd xmm6, xmm10
308a addsd xmm6, xmm4
308e movsd xmm7, qword ptr [rdi+r14*0x8+0x228]
3098 mulsd xmm7, xmm10
309d addsd xmm7, xmm6
30a1 movsd xmm4, qword ptr [rdi+r14*0x8+0x230]
30ab mulsd xmm4, xmm10
30b0 addsd xmm4, xmm7
30b4 addsd xmm4, xmm5
30b8 movsd xmm5, qword ptr [rdi+r14*0x8+0x238]
30c2 mulsd xmm5, xmm10
30c7 movsd xmm6, qword ptr [rdi+r14*0x8+0x248]
30d1 mulsd xmm6, xmm10
30d6 addsd xmm6, xmm5
30da movsd xmm5, qword ptr [rdi+r14*0x8+0x250]
30e4 mulsd xmm5, xmm10
30e9 addsd xmm5, xmm6
30ed movsd xmm6, qword ptr [rdi+r14*0x8+0x258]
30f7 mulsd xmm6, xmm10
30fc addsd xmm6, xmm5
3100 movsd xmm5, qword ptr [rdi+r14*0x8+0x260]
310a mulsd xmm5, xmm10
310f addsd xmm5, xmm6
3113 mulsd xmm1, qword ptr [rdi+r14*0x8+0x278]
311d mulsd xmm3, qword ptr [rdi+r14*0x8+0x298]
3127 addsd xmm1, xmm5
312b addsd xmm3, xmm1
312f movsd xmm5, qword ptr [rdi+r14*0x8+0x2a0]
3139 mulsd xmm5, xmm10
313e addsd xmm5, xmm3
3142 movsd xmm1, qword ptr [rdi+r14*0x8+0x2a8]
314c mulsd xmm1, xmm2
3150 addsd xmm1, xmm5
3154 addsd xmm1, xmm4
3158 movsd xmm3, qword ptr [rdi+r14*0x8+0x2b0]
3162 mulsd xmm0, qword ptr [rdi+r14*0x8+0x2b8]
316c mulsd xmm3, xmm10
3171 addsd xmm0, xmm3
3175 movsd xmm3, qword ptr [rdi+r14*0x8+0x2c0]
317f mulsd xmm3, xmm2
3183 addsd xmm3, xmm0
3187 movsd xmm0, qword ptr [rdi+r14*0x8+0x2c8]
3191 mulsd xmm0, xmm10
3196 addsd xmm0, xmm3
319a mulsd xmm2, qword ptr [rdi+r14*0x8+0x2d0]
31a4 addsd xmm2, xmm0
31a8 movsd xmm0, qword ptr [rdi+r14*0x8+0x2d8]
31b2 mulsd xmm0, xmm10
31b7 addsd xmm0, xmm2
31bb movsd xmm2, qword ptr [rdi+r14*0x8+0x2e0]
31c5 mulsd xmm2, xmm10
31ca addsd xmm2, xmm0
31ce movsd xmm0, qword ptr [rdi+r14*0x8+0x2e8]
31d8 mulsd xmm0, xmm10
31dd addsd xmm0, xmm2
31e1 movsd xmm3, qword ptr [rdi+r14*0x8+0x2f0]
31eb mulsd xmm3, xmm10
31f0 addsd xmm3, xmm0
31f4 movsd xmm2, qword ptr [rdi+r14*0x8+0x2f8]
31fe mulsd xmm2, xmm10
3203 addsd xmm2, xmm3
3207 addsd xmm2, xmm1
320b mov rax, qword ptr [rsp+0x50]
3210 mov r9, qword ptr [rax]
3213 mov rdx, qword ptr [rip+rva_17150]
321a mov rcx, qword ptr [rip+rva_17160]
3221 lea r10, [rdi+rcx*0x8]
3225 add r10, 0x300
322c cmp r9, 0x62
3230 jl rva_326b
3232 lea rax, [r9-0x61]
3236 lea r8, [rdi+rdx*0x8]
323a add r8, 0x108
3241 xor r11d, r11d
3244 nop
3250 movsd xmm0, qword ptr [r8]
3255 mulsd xmm0, qword ptr [r10+r11*0x8]
325b addsd xmm2, xmm0
325f inc r11
3262 add r8, 0x10
3266 cmp rax, r11
3269 jnz rva_3250
326b mov rax, qword ptr [rip+rva_17148]
3272 lea r11, [rax+0x1]
3276 mov r8, qword ptr [rip+rva_17158]
327d movsd xmm0, qword ptr [rdi+r8*0x8+0x18]
3284 movapd xmm1, xmm0
3288 subsd xmm1, xmm2
328c movsd xmm2, qword ptr [rdi+rdx*0x8+0xb8]
3295 movsd xmm3, qword ptr [rdi+rdx*0x8+0xc0]
329e mulsd xmm2, qword ptr [rdi+rcx*0x8+0x78]
32a4 mulsd xmm3, qword ptr [rdi+rcx*0x8+0x98]
32ad movsd qword ptr [rbx+rax*0x8-0x8], xmm1
32b3 movsd xmm1, qword ptr [rdi+rdx*0x8+0xc8]
32bc mulsd xmm1, qword ptr [rdi+rcx*0x8+0xe0]
32c5 addsd xmm3, xmm2
32c9 movsd xmm2, qword ptr [rdi+rdx*0x8+0xd0]
32d2 mulsd xmm2, qword ptr [rdi+rcx*0x8+0xe8]
32db addsd xmm2, xmm1
32df movsd xmm1, qword ptr [rdi+rdx*0x8+0xd8]
32e8 mulsd xmm1, qword ptr [rdi+rcx*0x8+0x120]
32f1 addsd xmm2, xmm3
32f5 movsd xmm3, qword ptr [rdi+rdx*0x8+0xe0]
32fe mulsd xmm3, qword ptr [rdi+rcx*0x8+0x238]
3307 addsd xmm3, xmm1
330b movsd xmm1, qword ptr [rdi+rdx*0x8+0xe8]
3314 mulsd xmm1, qword ptr [rdi+rcx*0x8+0x250]
331d addsd xmm1, xmm3
3321 movsd xmm3, qword ptr [rdi+rdx*0x8+0xf0]
332a mulsd xmm3, qword ptr [rdi+rcx*0x8+0x258]
3333 addsd xmm1, xmm2
3337 movsd xmm4, qword ptr [rdi+rdx*0x8+0xf8]
3340 mulsd xmm4, qword ptr [rdi+rcx*0x8+0x2a0]
3349 addsd xmm4, xmm3
334d movsd xmm2, qword ptr [rdi+rdx*0x8+0x100]
3356 mulsd xmm2, qword ptr [rdi+rcx*0x8+0x2f0]
335f mov qword ptr [rip+rva_17148], r11
3366 addsd xmm2, xmm4
336a addsd xmm2, xmm1
336e cmp r9, 0x61
3372 jle rva_33ab
3374 add r9, -0x61
3378 lea r11, [rdi+rdx*0x8]
337c add r11, 0x110
3383 xor esi, esi
3385 nop
3390 movsd xmm1, qword ptr [r11]
3395 mulsd xmm1, qword ptr [r10+rsi*0x8]
339b addsd xmm2, xmm1
339f inc rsi
33a2 add r11, 0x10
33a6 cmp r9, rsi
33a9 jnz rva_3390
33ab movsd xmm1, qword ptr [rdi+r8*0x8+0x20]
33b2 movapd xmm3, xmm1
33b6 subsd xmm3, xmm2
33ba movsd qword ptr [rbx+rax*0x8], xmm3
33bf movsd xmm2, qword ptr [rdi+r8*0x8+0x28]
33c6 movsd xmm3, qword ptr [rdi+rdx*0x8-0x8]
33cc mulsd xmm3, xmm1
33d0 subsd xmm2, xmm3
33d4 movsd qword ptr [rbx+rax*0x8+0x8], xmm2
33da movsd xmm2, qword ptr [rdi+r8*0x8+0x30]
33e1 movsd xmm3, qword ptr [rdi+rdx*0x8]
33e6 mulsd xmm3, qword ptr [rdi+rcx*0x8]
33eb subsd xmm2, xmm3
33ef movsd qword ptr [rbx+rax*0x8+0x10], xmm2
33f5 movsd xmm2, qword ptr [rdi+r8*0x8+0x38]
33fc movsd xmm3, qword ptr [rdi+rdx*0x8+0x8]
3402 mulsd xmm3, xmm0
3406 subsd xmm2, xmm3
340a movsd qword ptr [rbx+rax*0x8+0x18], xmm2
3410 movsd xmm2, qword ptr [rdi+r8*0x8+0x40]
3417 movsd xmm3, qword ptr [rdi+rdx*0x8+0x10]
341d mulsd xmm3, xmm1
3421 subsd xmm2, xmm3
3425 movsd qword ptr [rbx+rax*0x8+0x20], xmm2
342b movsd xmm2, qword ptr [rdi+r8*0x8+0x48]
3432 movsd xmm3, qword ptr [rdi+rdx*0x8+0x18]
3438 mulsd xmm3, xmm0
343c subsd xmm2, xmm3
3440 movsd qword ptr [rbx+rax*0x8+0x28], xmm2
3446 movsd xmm3, qword ptr [rdi+r8*0x8+0x50]
344d movsd xmm2, qword ptr [rdi+rcx*0x8+0x8]
3453 movsd xmm4, qword ptr [rdi+rdx*0x8+0x20]
3459 mulsd xmm4, xmm2
345d subsd xmm3, xmm4
3461 movsd qword ptr [rbx+rax*0x8+0x30], xmm3
3467 movsd xmm3, qword ptr [rdi+r8*0x8+0x58]
346e movsd xmm4, qword ptr [rdi+rdx*0x8+0x28]
3474 mulsd xmm4, xmm2
3478 subsd xmm3, xmm4
347c movsd qword ptr [rbx+rax*0x8+0x38], xmm3
3482 movsd xmm3, qword ptr [rdi+r8*0x8+0x60]
3489 movsd xmm4, qword ptr [rdi+rdx*0x8+0x30]
348f mulsd xmm4, xmm1
3493 subsd xmm3, xmm4
3497 movsd qword ptr [rbx+rax*0x8+0x40], xmm3
349d movsd xmm3, qword ptr [rdi+r8*0x8+0x68]
34a4 movsd xmm4, qword ptr [rdi+rdx*0x8+0x38]
34aa mulsd xmm4, xmm0
34ae subsd xmm3, xmm4
34b2 movsd qword ptr [rbx+rax*0x8+0x48], xmm3
34b8 mulsd xmm2, qword ptr [rdi+rdx*0x8+0x40]
34be movsd xmm3, qword ptr [rdi+r8*0x8+0x70]
34c5 subsd xmm3, xmm2
34c9 movsd qword ptr [rbx+rax*0x8+0x50], xmm3
34cf movsd xmm2, qword ptr [rdi+r8*0x8+0x78]
34d6 mulsd xmm1, qword ptr [rdi+rdx*0x8+0x48]
34dc subsd xmm2, xmm1
34e0 movsd qword ptr [rbx+rax*0x8+0x58], xmm2
34e6 movsd xmm1, qword ptr [rdi+r8*0x8+0x80]
34f0 mulsd xmm0, qword ptr [rdi+rdx*0x8+0x50]
34f6 subsd xmm1, xmm0
34fa movsd qword ptr [rbx+rax*0x8+0x60], xmm1
3500 movsd xmm0, qword ptr [rdi+rcx*0x8+0x38]
3506 mulsd xmm0, qword ptr [rip+rva_13398]
350e mov rcx, qword ptr [rip+rva_17160]
3515 movsd xmm1, qword ptr [rdi+rcx*0x8+0x40]
351b mulsd xmm1, qword ptr [rip+rva_133a0]
3523 movsd xmm2, qword ptr [rdi+rcx*0x8+0x48]
3529 addsd xmm1, xmm0
352d mulsd xmm2, qword ptr [rip+rva_133a8]
3535 movsd xmm0, qword ptr [rdi+rcx*0x8+0x50]
353b mulsd xmm0, qword ptr [rip+rva_133b0]
3543 addsd xmm0, xmm2
3547 addsd xmm0, xmm1
354b movsd xmm1, qword ptr [rdi+rcx*0x8+0x58]
3551 mulsd xmm1, qword ptr [rip+rva_133b8]
3559 movsd xmm2, qword ptr [rdi+rcx*0x8+0x60]
355f mulsd xmm2, qword ptr [rip+rva_133c0]
3567 addsd xmm2, xmm1
356b movsd xmm1, qword ptr [rdi+rcx*0x8+0x68]
3571 mulsd xmm1, qword ptr [rip+rva_133c8]
3579 addsd xmm1, xmm2
357d addsd xmm1, xmm0
3581 movsd xmm0, qword ptr [rdi+rcx*0x8+0x70]
3587 mulsd xmm0, qword ptr [rip+rva_133d0]
358f movsd xmm2, qword ptr [rdi+rcx*0x8+0x78]
3595 mulsd xmm2, qword ptr [rip+rva_133d8]
359d addsd xmm2, xmm0
35a1 movsd xmm0, qword ptr [rdi+rcx*0x8+0x80]
35aa mulsd xmm0, qword ptr [rip+rva_133e0]
35b2 addsd xmm0, xmm2
35b6 movsd xmm2, qword ptr [rdi+rcx*0x8+0x88]
35bf mulsd xmm2, qword ptr [rip+rva_133e8]
35c7 addsd xmm2, xmm0
35cb addsd xmm2, xmm1
35cf movsd xmm0, qword ptr [rdi+rcx*0x8+0x90]
35d8 mulsd xmm0, qword ptr [rip+rva_133f0]
35e0 movsd xmm1, qword ptr [rdi+rcx*0x8+0x98]
35e9 mulsd xmm1, qword ptr [rip+rva_133f8]
35f1 addsd xmm1, xmm0
35f5 movsd xmm0, qword ptr [rdi+rcx*0x8+0xa0]
35fe mulsd xmm0, qword ptr [rip+rva_13400]
3606 addsd xmm0, xmm1
360a movsd xmm1, qword ptr [rdi+rcx*0x8+0xa8]
3613 mulsd xmm1, qword ptr [rip+rva_13408]
361b addsd xmm1, xmm0
361f movsd xmm0, qword ptr [rdi+rcx*0x8+0xb0]
3628 mulsd xmm0, qword ptr [rip+rva_13410]
3630 addsd xmm0, xmm1
3634 addsd xmm0, xmm2
3638 movsd xmm1, qword ptr [rdi+rcx*0x8+0xb8]
3641 mulsd xmm1, qword ptr [rip+rva_13418]
3649 movsd xmm2, qword ptr [rdi+rcx*0x8+0xc0]
3652 mulsd xmm2, qword ptr [rip+rva_13420]
365a addsd xmm2, xmm1
365e movsd xmm1, qword ptr [rdi+rcx*0x8+0xc8]
3667 mulsd xmm1, qword ptr [rip+rva_13428]
366f addsd xmm1, xmm2
3673 movsd xmm2, qword ptr [rdi+rcx*0x8+0xd0]
367c mulsd xmm2, qword ptr [rip+rva_13430]
3684 addsd xmm2, xmm1
3688 movsd xmm3, qword ptr [rdi+rcx*0x8+0xd8]
3691 mulsd xmm3, qword ptr [rip+rva_13438]
3699 addsd xmm3, xmm2
369d movsd xmm1, qword ptr [rdi+rcx*0x8+0xe0]
36a6 mulsd xmm1, qword ptr [rip+rva_13440]
36ae addsd xmm1, xmm3
36b2 addsd xmm1, xmm0
36b6 movsd xmm0, qword ptr [rdi+rcx*0x8+0xe8]
36bf mulsd xmm0, qword ptr [rip+rva_13448]
36c7 movsd xmm2, qword ptr [rdi+rcx*0x8+0xf0]
36d0 mulsd xmm2, qword ptr [rip+rva_13450]
36d8 addsd xmm2, xmm0
36dc movsd xmm0, qword ptr [rdi+rcx*0x8+0xf8]
36e5 mulsd xmm0, qword ptr [rip+rva_13458]
36ed addsd xmm0, xmm2
36f1 movsd xmm2, qword ptr [rdi+rcx*0x8+0x100]
36fa mulsd xmm2, qword ptr [rip+rva_13460]
3702 addsd xmm2, xmm0
3706 movsd xmm0, qword ptr [rdi+rcx*0x8+0x108]
370f mulsd xmm0, qword ptr [rip+rva_13468]
3717 addsd xmm0, xmm2
371b movsd xmm2, qword ptr [rdi+rcx*0x8+0x110]
3724 mulsd xmm2, qword ptr [rip+rva_13470]
372c addsd xmm2, xmm0
3730 movsd xmm0, qword ptr [rdi+rcx*0x8+0x118]
3739 mulsd xmm0, qword ptr [rip+rva_13478]
3741 addsd xmm0, xmm2
3745 addsd xmm0, xmm1
3749 movsd xmm1, qword ptr [rdi+rcx*0x8+0x120]
3752 mulsd xmm1, qword ptr [rip+rva_13480]
375a movsd xmm2, qword ptr [rdi+rcx*0x8+0x128]
3763 mulsd xmm2, qword ptr [rip+rva_13488]
376b addsd xmm2, xmm1
376f movsd xmm1, qword ptr [rdi+rcx*0x8+0x130]
3778 mulsd xmm1, qword ptr [rip+rva_13490]
3780 addsd xmm1, xmm2
3784 movsd xmm2, qword ptr [rdi+rcx*0x8+0x138]
378d mulsd xmm2, qword ptr [rip+rva_13498]
3795 addsd xmm2, xmm1
3799 movsd xmm1, qword ptr [rdi+rcx*0x8+0x140]
37a2 mulsd xmm1, qword ptr [rip+rva_134a0]
37aa addsd xmm1, xmm2
37ae movsd xmm2, qword ptr [rdi+rcx*0x8+0x148]
37b7 mulsd xmm2, qword ptr [rip+rva_134a8]
37bf addsd xmm2, xmm1
37c3 movsd xmm3, qword ptr [rdi+rcx*0x8+0x150]
37cc mulsd xmm3, qword ptr [rip+rva_134b0]
37d4 addsd xmm3, xmm2
37d8 movsd xmm1, qword ptr [rdi+rcx*0x8+0x158]
37e1 mulsd xmm1, qword ptr [rip+rva_134b8]
37e9 addsd xmm1, xmm3
37ed addsd xmm1, xmm0
37f1 movsd xmm0, qword ptr [rdi+rcx*0x8+0x160]
37fa mulsd xmm0, qword ptr [rip+rva_134c0]
3802 movsd xmm2, qword ptr [rdi+rcx*0x8+0x168]
380b mulsd xmm2, qword ptr [rip+rva_134c8]
3813 addsd xmm2, xmm0
3817 movsd xmm0, qword ptr [rdi+rcx*0x8+0x170]
3820 mulsd xmm0, qword ptr [rip+rva_134d0]
3828 addsd xmm0, xmm2
382c movsd xmm2, qword ptr [rdi+rcx*0x8+0x178]
3835 mulsd xmm2, qword ptr [rip+rva_134d8]
383d addsd xmm2, xmm0
3841 movsd xmm0, qword ptr [rdi+rcx*0x8+0x180]
384a mulsd xmm0, qword ptr [rip+rva_134e0]
3852 addsd xmm0, xmm2
3856 movsd xmm2, qword ptr [rdi+rcx*0x8+0x188]
385f mulsd xmm2, qword ptr [rip+rva_134e8]
3867 addsd xmm2, xmm0
386b movsd xmm0, qword ptr [rdi+rcx*0x8+0x190]
3874 mulsd xmm0, qword ptr [rip+rva_134f0]
387c addsd xmm0, xmm2
3880 movsd xmm2, qword ptr [rdi+rcx*0x8+0x198]
3889 mulsd xmm2, qword ptr [rip+rva_134f8]
3891 addsd xmm2, xmm0
3895 movsd xmm0, qword ptr [rdi+rcx*0x8+0x1a0]
389e mulsd xmm0, qword ptr [rip+rva_13500]
38a6 addsd xmm0, xmm2
38aa addsd xmm0, xmm1
38ae movsd xmm1, qword ptr [rdi+rcx*0x8+0x1a8]
38b7 mulsd xmm1, qword ptr [rip+rva_13508]
38bf movsd xmm3, qword ptr [rip+rva_13510]
38c7 movsd xmm2, qword ptr [rdi+rcx*0x8+0x1b0]
38d0 mulsd xmm2, xmm3
38d4 addsd xmm2, xmm1
38d8 movsd xmm1, qword ptr [rdi+rcx*0x8+0x1b8]
38e1 mulsd xmm1, qword ptr [rip+rva_13518]
38e9 addsd xmm1, xmm2
38ed movsd xmm12, qword ptr [rip+rva_13520]
38f6 movsd xmm2, qword ptr [rdi+rcx*0x8+0x1c0]
38ff mulsd xmm2, xmm12
3904 addsd xmm2, xmm1
3908 movsd xmm1, qword ptr [rdi+rcx*0x8+0x1c8]
3911 mulsd xmm1, qword ptr [rip+rva_13528]
3919 addsd xmm1, xmm2
391d movsd xmm2, qword ptr [rdi+rcx*0x8+0x1d0]
3926 movsd qword ptr [rsp+0x50], xmm2
392c mulsd xmm2, xmm3
3930 addsd xmm2, xmm1
3934 movsd xmm5, qword ptr [rdi+rcx*0x8+0x1d8]
393d movapd xmm1, xmm5
3941 mulsd xmm1, qword ptr [rip+rva_13530]
3949 addsd xmm1, xmm2
394d movsd xmm2, qword ptr [rdi+rcx*0x8+0x1e0]
3956 movsd qword ptr [rsp+0x48], xmm2
395c mulsd xmm2, qword ptr [rip+rva_13538]
3964 addsd xmm2, xmm1
3968 movsd xmm1, qword ptr [rdi+rcx*0x8+0x1e8]
3971 movsd qword ptr [rsp+0x40], xmm1
3977 mulsd xmm1, qword ptr [rip+rva_13540]
397f addsd xmm1, xmm2
3983 movsd xmm2, qword ptr [rdi+rcx*0x8+0x1f0]
398c movsd qword ptr [rsp+0x58], xmm2
3992 movsd xmm7, qword ptr [rip+rva_13548]
399a mulsd xmm2, xmm7
399e addsd xmm2, xmm1
39a2 movsd xmm11, qword ptr [rdi+rcx*0x8+0x1f8]
39ac movapd xmm1, xmm11
39b1 mulsd xmm1, qword ptr [rip+rva_13550]
39b9 addsd xmm1, xmm2
39bd movsd xmm2, qword ptr [rdi+rcx*0x8+0x200]
39c6 mulsd xmm2, qword ptr [rip+rva_13558]
39ce addsd xmm2, xmm0
39d2 movsd xmm0, qword ptr [rdi+rcx*0x8+0x208]
39db mulsd xmm0, xmm7
39df addsd xmm0, xmm1
39e3 movsd xmm1, qword ptr [rdi+rcx*0x8+0x210]
39ec mulsd xmm1, qword ptr [rip+rva_13560]
39f4 addsd xmm1, xmm2
39f8 movsd xmm2, qword ptr [rdi+rcx*0x8+0x218]
3a01 mulsd xmm2, qword ptr [rip+rva_13568]
3a09 addsd xmm2, xmm0
3a0d movsd xmm3, qword ptr [rip+rva_13570]
3a15 movsd xmm0, qword ptr [rdi+rcx*0x8+0x220]
3a1e mulsd xmm0, xmm3
3a22 addsd xmm0, xmm1
3a26 movsd xmm1, qword ptr [rdi+rcx*0x8+0x228]
3a2f mulsd xmm1, xmm3
3a33 addsd xmm1, xmm2
3a37 movsd xmm2, qword ptr [rdi+rcx*0x8+0x230]
3a40 mulsd xmm2, qword ptr [rip+rva_13578]
3a48 addsd xmm2, xmm0
3a4c movsd xmm0, qword ptr [rdi+rcx*0x8+0x238]
3a55 mulsd xmm0, qword ptr [rip+rva_13580]
3a5d addsd xmm0, xmm1
3a61 movsd xmm1, qword ptr [rdi+rcx*0x8+0x240]
3a6a mulsd xmm1, qword ptr [rip+rva_13588]
3a72 addsd xmm1, xmm2
3a76 movsd xmm2, qword ptr [rdi+rcx*0x8+0x248]
3a7f mulsd xmm2, qword ptr [rip+rva_13590]
3a87 addsd xmm2, xmm0
3a8b movsd xmm9, qword ptr [rip+rva_13598]
3a94 movsd xmm0, qword ptr [rdi+rcx*0x8+0x250]
3a9d mulsd xmm0, xmm9
3aa2 addsd xmm0, xmm1
3aa6 movsd xmm1, qword ptr [rdi+rcx*0x8+0x258]
3aaf mulsd xmm1, qword ptr [rip+rva_135a0]
3ab7 addsd xmm1, xmm2
3abb movsd xmm2, qword ptr [rdi+rcx*0x8+0x260]
3ac4 mulsd xmm2, qword ptr [rip+rva_135a8]
3acc addsd xmm2, xmm0
3ad0 movsd xmm0, qword ptr [rdi+rcx*0x8+0x268]
3ad9 mulsd xmm0, qword ptr [rip+rva_135b0]
3ae1 addsd xmm0, xmm1
3ae5 movsd xmm1, qword ptr [rdi+rcx*0x8+0x270]
3aee mulsd xmm1, qword ptr [rip+rva_135b8]
3af6 addsd xmm1, xmm2
3afa movsd xmm3, qword ptr [rip+rva_135c0]
3b02 movsd xmm2, qword ptr [rdi+rcx*0x8+0x278]
3b0b mulsd xmm2, xmm3
3b0f addsd xmm2, xmm0
3b13 movsd xmm0, qword ptr [rdi+rcx*0x8+0x280]
3b1c mulsd xmm0, qword ptr [rip+rva_135c8]
3b24 addsd xmm0, xmm1
3b28 movsd xmm8, qword ptr [rip+rva_135d0]
3b31 movsd xmm1, qword ptr [rdi+rcx*0x8+0x288]
3b3a mulsd xmm1, xmm8
3b3f addsd xmm1, xmm2
3b43 movsd xmm2, qword ptr [rdi+rcx*0x8+0x290]
3b4c mulsd xmm2, xmm3
3b50 addsd xmm2, xmm0
3b54 movsd xmm0, qword ptr [rdi+rcx*0x8+0x298]
3b5d mulsd xmm0, qword ptr [rip+rva_135d8]
3b65 addsd xmm0, xmm1
3b69 movsd xmm1, qword ptr [rdi+rcx*0x8+0x2a0]
3b72 mulsd xmm1, qword ptr [rip+rva_135e0]
3b7a addsd xmm1, xmm2
3b7e movsd xmm6, qword ptr [rip+rva_135e8]
3b86 movsd xmm2, qword ptr [rdi+rcx*0x8+0x2a8]
3b8f mulsd xmm2, xmm6
3b93 addsd xmm2, xmm0
3b97 movsd xmm0, qword ptr [rdi+rcx*0x8+0x2b0]
3ba0 mulsd xmm0, qword ptr [rip+rva_135f0]
3ba8 addsd xmm0, xmm1
3bac movsd xmm15, qword ptr [rip+rva_135f8]
3bb5 movsd xmm1, qword ptr [rdi+rcx*0x8+0x2b8]
3bbe mulsd xmm1, xmm15
3bc3 addsd xmm1, xmm2
3bc7 movsd xmm2, qword ptr [rdi+rcx*0x8+0x2c0]
3bd0 mulsd xmm2, xmm6
3bd4 addsd xmm2, xmm0
3bd8 movsd xmm14, qword ptr [rip+rva_13600]
3be1 movsd xmm0, qword ptr [rdi+rcx*0x8+0x2c8]
3bea mulsd xmm0, xmm14
3bef addsd xmm0, xmm1
3bf3 movsd xmm1, qword ptr [rdi+rcx*0x8+0x2d0]
3bfc mulsd xmm1, qword ptr [rip+rva_13608]
3c04 addsd xmm1, xmm2
3c08 movsd xmm4, qword ptr [rip+rva_13610]
3c10 movsd xmm10, qword ptr [rdi+rcx*0x8+0x2d8]
3c1a mulsd xmm10, xmm4
3c1f addsd xmm10, xmm0
3c24 movsd xmm2, qword ptr [rdi+rcx*0x8+0x2e0]
3c2d mulsd xmm2, xmm4
3c31 addsd xmm2, xmm1
3c35 movsd xmm13, qword ptr [rip+rva_13618]
3c3e movsd xmm3, qword ptr [rdi+rcx*0x8+0x2e8]
3c47 mulsd xmm3, xmm13
3c4c addsd xmm3, xmm10
3c51 movsd xmm10, qword ptr [rip+rva_13620]
3c5a movsd xmm1, qword ptr [rdi+rcx*0x8+0x2f0]
3c63 mulsd xmm1, xmm10
3c68 addsd xmm1, xmm2
3c6c movsd xmm2, qword ptr [rip+rva_13628]
3c74 movsd xmm0, qword ptr [rdi+rcx*0x8+0x2f8]
3c7d mulsd xmm0, xmm2
3c81 addsd xmm0, xmm3
3c85 addsd xmm0, xmm1
3c89 mov rdx, qword ptr [rip+rva_17158]
3c90 movsd xmm1, qword ptr [rdi+rdx*0x8+0x88]
3c99 subsd xmm1, xmm0
3c9d movsd qword ptr [rbx+rax*0x8+0x68], xmm1
3ca3 movsd xmm3, qword ptr [rip+rva_13508]
3cab mulsd xmm3, qword ptr [rdi+rcx*0x8+0x1a8]
3cb4 movsd xmm0, qword ptr [rdi+rcx*0x8+0x1b0]
3cbd movsd xmm1, qword ptr [rip+rva_13510]
3cc5 mulsd xmm0, xmm1
3cc9 addsd xmm0, xmm3
3ccd movsd xmm3, qword ptr [rip+rva_13518]
3cd5 mulsd xmm3, qword ptr [rdi+rcx*0x8+0x1b8]
3cde mulsd xmm12, qword ptr [rdi+rcx*0x8+0x1c0]
3ce8 addsd xmm12, xmm3
3ced addsd xmm12, xmm0
3cf2 movsd xmm3, qword ptr [rsp+0x50]
3cf8 mulsd xmm3, xmm1
3cfc movsd xmm0, qword ptr [rip+rva_13528]
3d04 mulsd xmm0, qword ptr [rdi+rcx*0x8+0x1c8]
3d0d addsd xmm3, xmm0
3d11 mulsd xmm5, qword ptr [rip+rva_13530]
3d19 addsd xmm5, xmm3
3d1d addsd xmm5, xmm12
3d22 movsd xmm1, qword ptr [rsp+0x48]
3d28 mulsd xmm1, qword ptr [rip+rva_13538]
3d30 movsd xmm0, qword ptr [rsp+0x40]
3d36 mulsd xmm0, qword ptr [rip+rva_13540]
3d3e addsd xmm0, xmm1
3d42 movsd xmm1, qword ptr [rsp+0x58]
3d48 mulsd xmm1, xmm7
3d4c addsd xmm1, xmm0
3d50 mulsd xmm11, qword ptr [rip+rva_13550]
3d59 addsd xmm11, xmm1
3d5e addsd xmm11, xmm5
3d63 mov rdx, qword ptr [rip+rva_17160]
3d6a movsd xmm0, qword ptr [rip+rva_13558]
3d72 mulsd xmm0, qword ptr [rdi+rdx*0x8+0x200]
3d7b mulsd xmm7, qword ptr [rdi+rdx*0x8+0x208]
3d84 addsd xmm7, xmm0
3d88 movsd xmm0, qword ptr [rip+rva_13560]
3d90 mulsd xmm0, qword ptr [rdi+rdx*0x8+0x210]
3d99 addsd xmm0, xmm7
3d9d movsd xmm1, qword ptr [rip+rva_13568]
3da5 mulsd xmm1, qword ptr [rdi+rdx*0x8+0x218]
3dae addsd xmm1, xmm0
3db2 movapd xmm3, xmm1
3db6 movsd xmm0, qword ptr [rdi+rdx*0x8+0x220]
3dbf movsd xmm1, qword ptr [rip+rva_13570]
3dc7 mulsd xmm0, xmm1
3dcb addsd xmm0, xmm3
3dcf mulsd xmm1, qword ptr [rdi+rdx*0x8+0x228]
3dd8 addsd xmm0, xmm11
3ddd movsd xmm5, qword ptr [rdi+rdx*0x8+0x230]
3de6 movsd xmm3, qword ptr [rip+rva_13578]
3dee mulsd xmm3, xmm5
3df2 addsd xmm3, xmm1
3df6 movapd xmm1, xmm3
3dfa movsd xmm3, qword ptr [rdi+rdx*0x8+0x238]
3e03 movsd xmm7, qword ptr [rip+rva_13580]
3e0b mulsd xmm7, xmm3
3e0f addsd xmm7, xmm1
3e13 movsd xmm11, qword ptr [rdi+rdx*0x8+0x240]
3e1d movsd qword ptr [rsp+0x40], xmm11
3e24 movsd xmm1, qword ptr [rip+rva_13588]
3e2c mulsd xmm1, xmm11
3e31 addsd xmm1, xmm7
3e35 movsd xmm7, qword ptr [rdi+rdx*0x8+0x248]
3e3e movsd xmm11, qword ptr [rip+rva_13590]
3e47 mulsd xmm11, xmm7
3e4c addsd xmm11, xmm1
3e51 movsd xmm1, qword ptr [rdi+rdx*0x8+0x250]
3e5a movsd qword ptr [rsp+0x50], xmm1
3e60 mulsd xmm9, xmm1
3e65 addsd xmm9, xmm11
3e6a addsd xmm9, xmm0
3e6f movsd xmm1, qword ptr [rip+rva_135a8]
3e77 mulsd xmm1, qword ptr [rdi+rdx*0x8+0x260]
3e80 movsd xmm11, qword ptr [rdi+rdx*0x8+0x258]
3e8a movsd qword ptr [rsp+0x48], xmm11
3e91 movsd xmm0, qword ptr [rip+rva_135a0]
3e99 mulsd xmm0, xmm11
3e9e addsd xmm1, xmm0
3ea2 movsd xmm0, qword ptr [rip+rva_135b0]
3eaa mulsd xmm0, qword ptr [rdi+rdx*0x8+0x268]
3eb3 addsd xmm0, xmm1
3eb7 movapd xmm1, xmm0
3ebb movsd xmm0, qword ptr [rip+rva_135b8]
3ec3 mulsd xmm0, qword ptr [rdi+rdx*0x8+0x270]
3ecc addsd xmm0, xmm1
3ed0 movapd xmm1, xmm0
3ed4 movsd xmm0, qword ptr [rdi+rdx*0x8+0x278]
3edd movsd xmm11, qword ptr [rip+rva_135c0]
3ee6 mulsd xmm0, xmm11
3eeb movsd xmm12, qword ptr [rip+rva_135c8]
3ef4 mulsd xmm12, qword ptr [rdi+rdx*0x8+0x280]
3efe addsd xmm0, xmm1
3f02 addsd xmm12, xmm0
3f07 mulsd xmm8, qword ptr [rdi+rdx*0x8+0x288]
3f11 addsd xmm8, xmm12
3f16 addsd xmm8, xmm9
3f1b movapd xmm0, xmm11
3f20 mulsd xmm0, qword ptr [rdi+rdx*0x8+0x290]
3f29 movsd xmm1, qword ptr [rip+rva_135d8]
3f31 mulsd xmm1, qword ptr [rdi+rdx*0x8+0x298]
3f3a addsd xmm1, xmm0
3f3e movsd xmm11, qword ptr [rdi+rdx*0x8+0x2a0]
3f48 movsd xmm0, qword ptr [rip+rva_135e0]
3f50 mulsd xmm0, xmm11
3f55 addsd xmm0, xmm1
3f59 movsd xmm1, qword ptr [rdi+rdx*0x8+0x2a8]
3f62 mulsd xmm1, xmm6
3f66 addsd xmm1, xmm0
3f6a movsd xmm0, qword ptr [rdi+rdx*0x8+0x2b0]
3f73 movsd xmm9, qword ptr [rip+rva_135f0]
3f7c mulsd xmm9, xmm0
3f81 addsd xmm9, xmm1
3f86 mulsd xmm15, qword ptr [rdi+rdx*0x8+0x2b8]
3f90 mulsd xmm6, qword ptr [rdi+rdx*0x8+0x2c0]
3f99 addsd xmm15, xmm9
3f9e addsd xmm6, xmm15
3fa3 mulsd xmm14, qword ptr [rdi+rdx*0x8+0x2c8]
3fad addsd xmm14, xmm6
3fb2 addsd xmm14, xmm8
3fb7 movsd xmm6, qword ptr [rip+rva_13608]
3fbf mulsd xmm6, qword ptr [rdi+rdx*0x8+0x2d0]
3fc8 movsd xmm1, qword ptr [rdi+rdx*0x8+0x2d8]
3fd1 mulsd xmm1, xmm4
3fd5 addsd xmm1, xmm6
3fd9 mov rcx, qword ptr [rip+rva_17158]
3fe0 mulsd xmm4, qword ptr [rdi+rdx*0x8+0x2e0]
3fe9 addsd xmm4, xmm1
3fed movsd xmm6, qword ptr [rdi+rcx*0x8+0x90]
3ff6 mulsd xmm13, qword ptr [rdi+rdx*0x8+0x2e8]
4000 addsd xmm13, xmm4
4005 movsd xmm4, qword ptr [rdi+rdx*0x8+0x2f0]
400e mulsd xmm10, xmm4
4013 addsd xmm10, xmm13
4018 movsd xmm8, qword ptr [rdi+rdx*0x8+0x2f8]
4022 mulsd xmm2, xmm8
4027 addsd xmm2, xmm10
402c addsd xmm2, xmm14
4031 movapd xmm1, xmm6
4035 subsd xmm1, xmm2
4039 movsd qword ptr [rbx+rax*0x8+0x70], xmm1
403f movsd xmm1, qword ptr [rdi+rcx*0x8+0x88]
4048 movsd xmm9, qword ptr [rdi+rcx*0x8+0x98]
4052 mulsd xmm9, xmm1
4057 movsd xmm10, qword ptr [rip+rva_13630]
4060 mulsd xmm6, xmm10
4065 subsd xmm9, xmm6
406a addsd xmm5, qword ptr [rsp+0x40]
4070 addsd xmm5, xmm7
4074 movsd xmm2, qword ptr [rdi+rdx*0x8+0x70]
407a addsd xmm2, qword ptr [rdi+rdx*0x8+0xb0]
4083 addsd xmm2, qword ptr [rdi+rdx*0x8+0xd8]
408c addsd xmm2, qword ptr [rdi+rdx*0x8+0xf0]
4095 addsd xmm2, qword ptr [rdi+rdx*0x8+0x100]
409e addsd xmm2, qword ptr [rdi+rdx*0x8+0x118]
40a7 addsd xmm5, xmm0
40ab addsd xmm2, qword ptr [rdi+rdx*0x8+0x190]
40b4 addsd xmm5, xmm8
40b9 addsd xmm5, xmm8
40be addsd xmm2, qword ptr [rdi+rdx*0x8+0x1b8]
40c7 addsd xmm5, xmm2
40cb mulsd xmm1, qword ptr [rdi+rcx*0x8+0xa0]
40d4 mulsd xmm5, qword ptr [rip+rva_13638]
40dc movsd qword ptr [rbx+rax*0x8+0x78], xmm9
40e3 mulsd xmm5, xmm10
40e8 subsd xmm1, xmm5
40ec movsd qword ptr [rbx+rax*0x8+0x80], xmm1
40f5 mov rcx, qword ptr [rip+rva_17158]
40fc movsd xmm1, qword ptr [rdi+rcx*0x8+0x88]
4105 movsd xmm0, qword ptr [rdi+rcx*0x8+0xa8]
410e movsd xmm2, qword ptr [rdi+rdx*0x8+0x78]
4114 addsd xmm2, qword ptr [rdi+rdx*0x8+0x98]
411d addsd xmm2, qword ptr [rdi+rdx*0x8+0xe0]
4126 addsd xmm2, qword ptr [rdi+rdx*0x8+0xe8]
412f addsd xmm2, qword ptr [rdi+rdx*0x8+0x120]
4138 mulsd xmm0, xmm1
413c addsd xmm3, qword ptr [rsp+0x50]
4142 addsd xmm3, qword ptr [rsp+0x48]
4148 addsd xmm3, xmm11
414d addsd xmm3, xmm4
4151 addsd xmm3, xmm2
4155 mulsd xmm3, qword ptr [rip+rva_13640]
415d mulsd xmm3, qword ptr [rip+rva_13648]
4165 subsd xmm0, xmm3
4169 movsd qword ptr [rbx+rax*0x8+0x88], xmm0
4172 mov rdx, qword ptr [rip+rva_17160]
4179 movsd xmm2, qword ptr [rip+rva_13650]
4181 movsd xmm0, qword ptr [rdi+rdx*0x8+0x50]
4187 mulsd xmm0, xmm2
418b movsd xmm3, qword ptr [rdi+rdx*0x8+0x68]
4191 mulsd xmm3, xmm2
4195 addsd xmm3, xmm0
4199 movsd xmm0, qword ptr [rdi+rdx*0x8+0x70]
419f movsd xmm4, qword ptr [rip+rva_13390]
41a7 mulsd xmm0, xmm4
41ab mulsd xmm4, qword ptr [rdi+rdx*0x8+0x98]
41b4 addsd xmm4, xmm0
41b8 addsd xmm4, xmm3
41bc movsd xmm0, qword ptr [rdi+rdx*0x8+0xa0]
41c5 mulsd xmm0, xmm2
41c9 movsd xmm3, qword ptr [rdi+rdx*0x8+0xb8]
41d2 mulsd xmm3, xmm2
41d6 addsd xmm3, xmm0
41da movsd xmm0, qword ptr [rdi+rdx*0x8+0xd0]
41e3 mulsd xmm0, xmm2
41e7 addsd xmm0, xmm3
41eb addsd xmm0, xmm4
41ef movsd xmm3, qword ptr [rip+rva_13658]
41f7 movsd xmm4, qword ptr [rdi+rdx*0x8+0xd8]
4200 mulsd xmm4, xmm3
4204 movsd xmm5, qword ptr [rdi+rdx*0x8+0xe0]
420d mulsd xmm5, xmm2
4211 addsd xmm5, xmm4
4215 movsd xmm4, qword ptr [rdi+rdx*0x8+0xe8]
421e mulsd xmm4, qword ptr [rip+rva_13328]
4226 addsd xmm4, xmm5
422a movsd xmm5, qword ptr [rdi+rdx*0x8+0xf0]
4233 mulsd xmm5, xmm2
4237 addsd xmm5, xmm4
423b addsd xmm5, xmm0
423f movsd xmm0, qword ptr [rdi+rdx*0x8+0x100]
4248 mulsd xmm0, xmm3
424c movsd xmm4, qword ptr [rdi+rdx*0x8+0x110]
4255 mulsd xmm4, xmm2
4259 addsd xmm4, xmm0
425d movsd xmm0, qword ptr [rdi+rdx*0x8+0x120]
4266 mulsd xmm0, xmm3
426a addsd xmm0, xmm4
426e movsd xmm6, qword ptr [rdi+rdx*0x8+0x138]
4277 mulsd xmm6, xmm2
427b addsd xmm6, xmm0
427f movsd xmm4, qword ptr [rip+rva_13330]
4287 movsd xmm7, qword ptr [rdi+rdx*0x8+0x140]
4290 mulsd xmm7, xmm4
4294 addsd xmm7, xmm6
4298 addsd xmm7, xmm5
429c movsd xmm0, qword ptr [rdi+rdx*0x8+0x148]
42a5 mulsd xmm0, xmm2
42a9 movsd xmm5, qword ptr [rdi+rdx*0x8+0x158]
42b2 mulsd xmm5, xmm4
42b6 addsd xmm5, xmm0
42ba movsd xmm0, qword ptr [rdi+rdx*0x8+0x168]
42c3 mulsd xmm0, xmm2
42c7 addsd xmm0, xmm5
42cb movsd xmm5, qword ptr [rip+rva_13660]
42d3 movsd xmm6, qword ptr [rdi+rdx*0x8+0x170]
42dc mulsd xmm6, xmm5
42e0 addsd xmm6, xmm0
42e4 movsd xmm0, qword ptr [rdi+rdx*0x8+0x188]
42ed mulsd xmm0, xmm2
42f1 addsd xmm0, xmm6
42f5 movsd xmm6, qword ptr [rdi+rdx*0x8+0x190]
42fe mulsd xmm6, xmm3
4302 addsd xmm6, xmm0
4306 addsd xmm6, xmm7
430a movsd xmm0, qword ptr [rdi+rdx*0x8+0x198]
4313 mulsd xmm0, xmm4
4317 movsd xmm7, qword ptr [rdi+rdx*0x8+0x1a0]
4320 mulsd xmm7, xmm2
4324 addsd xmm7, xmm0
4328 movsd xmm0, qword ptr [rdi+rdx*0x8+0x1b0]
4331 mulsd xmm0, xmm2
4335 addsd xmm0, xmm7
4339 movsd xmm7, qword ptr [rdi+rdx*0x8+0x1b8]
4342 mulsd xmm7, xmm5
4346 addsd xmm7, xmm0
434a movsd xmm0, qword ptr [rdi+rdx*0x8+0x1d8]
4353 mulsd xmm0, xmm4
4357 addsd xmm0, xmm7
435b movsd xmm8, qword ptr [rdi+rdx*0x8+0x1e0]
4365 mulsd xmm8, xmm2
436a addsd xmm8, xmm0
436f movsd xmm7, qword ptr [rdi+rdx*0x8+0x1e8]
4378 mulsd xmm7, xmm5
437c addsd xmm7, xmm8
4381 addsd xmm7, xmm6
4385 movsd xmm0, qword ptr [rdi+rdx*0x8+0x1f0]
438e mulsd xmm0, xmm4
4392 movsd xmm6, qword ptr [rdi+rdx*0x8+0x1f8]
439b mulsd xmm6, xmm2
439f addsd xmm6, xmm0
43a3 movsd xmm0, qword ptr [rdi+rdx*0x8+0x208]
43ac mulsd xmm0, xmm2
43b0 addsd xmm0, xmm6
43b4 movsd xmm6, qword ptr [rdi+rdx*0x8+0x210]
43bd mulsd xmm6, xmm4
43c1 addsd xmm6, xmm0
43c5 movsd xmm0, qword ptr [rdi+rdx*0x8+0x218]
43ce mulsd xmm0, xmm5
43d2 addsd xmm0, xmm6
43d6 movsd xmm8, qword ptr [rdi+rdx*0x8+0x220]
43e0 mulsd xmm8, xmm5
43e5 addsd xmm8, xmm0
43ea movsd xmm6, qword ptr [rip+rva_13338]
43f2 movsd xmm0, qword ptr [rdi+rdx*0x8+0x228]
43fb mulsd xmm0, xmm6
43ff addsd xmm0, xmm8
4404 movsd xmm8, qword ptr [rdi+rdx*0x8+0x250]
440e mulsd xmm3, qword ptr [rdi+rdx*0x8+0x230]
4417 addsd xmm3, xmm0
441b addsd xmm3, xmm7
441f movsd xmm0, qword ptr [rdi+rdx*0x8+0x238]
4428 mulsd xmm0, xmm2
442c movsd xmm7, qword ptr [rdi+rdx*0x8+0x248]
4435 mulsd xmm7, xmm5
4439 mulsd xmm8, qword ptr [rip+rva_13340]
4442 addsd xmm7, xmm0
4446 addsd xmm8, xmm7
444b movsd xmm0, qword ptr [rdi+rdx*0x8+0x258]
4454 mulsd xmm0, xmm5
4458 addsd xmm0, xmm8
445d movsd xmm7, qword ptr [rip+rva_13348]
4465 movsd xmm8, qword ptr [rdi+rdx*0x8+0x260]
446f mulsd xmm8, xmm7
4474 addsd xmm8, xmm0
4479 movsd xmm0, qword ptr [rdi+rdx*0x8+0x278]
4482 mulsd xmm0, xmm2
4486 addsd xmm0, xmm8
448b movsd xmm8, qword ptr [rdi+rdx*0x8+0x298]
4495 mulsd xmm8, xmm2
449a addsd xmm8, xmm0
449f movsd xmm0, qword ptr [rdi+rdx*0x8+0x2a0]
44a8 mulsd xmm0, xmm4
44ac addsd xmm0, xmm8
44b1 movsd xmm8, qword ptr [rdi+rdx*0x8+0x2a8]
44bb mulsd xmm8, xmm4
44c0 addsd xmm8, xmm0
44c5 addsd xmm8, xmm3
44ca movsd xmm0, qword ptr [rdi+rdx*0x8+0x2b0]
44d3 mulsd xmm0, xmm4
44d7 movsd xmm3, qword ptr [rdi+rdx*0x8+0x2b8]
44e0 mulsd xmm3, xmm2
44e4 mulsd xmm2, qword ptr [rdi+rdx*0x8+0x2c0]
44ed addsd xmm3, xmm0
44f1 addsd xmm2, xmm3
44f5 movsd xmm0, qword ptr [rdi+rdx*0x8+0x2c8]
44fe mulsd xmm0, xmm4
4502 addsd xmm0, xmm2
4506 mulsd xmm5, qword ptr [rdi+rdx*0x8+0x2d0]
450f addsd xmm5, xmm0
4513 mulsd xmm4, qword ptr [rdi+rdx*0x8+0x2d8]
451c mulsd xmm6, qword ptr [rdi+rdx*0x8+0x2e0]
4525 addsd xmm4, xmm5
4529 addsd xmm6, xmm4
452d mulsd xmm7, qword ptr [rdi+rdx*0x8+0x2e8]
4536 addsd xmm7, xmm6
453a movsd xmm0, qword ptr [rdi+rdx*0x8+0x2f0]
4543 mulsd xmm0, qword ptr [rip+rva_13350]
454b addsd xmm0, xmm7
454f movsd xmm2, qword ptr [rdi+rdx*0x8+0x2f8]
4558 mulsd xmm2, qword ptr [rip+rva_13668]
4560 addsd xmm2, xmm0
4564 addsd xmm2, xmm8
4569 mulsd xmm2, qword ptr [rip+rva_13670]
4571 mulsd xmm2, xmm10
4576 mulsd xmm1, qword ptr [rdi+rcx*0x8+0xb0]
457f subsd xmm1, xmm2
4583 lea rcx, [rax+0xe]
4587 mov qword ptr [rip+rva_17148], rcx
458e lea rcx, [rax+0x13]
4592 mov qword ptr [rip+rva_17148], rcx
4599 movsd qword ptr [rbx+rax*0x8+0x90], xmm1
45a2 lea rax, [rdi+rdx*0x8]
45a6 xorpd xmm0, xmm0
45aa mov edx, 0x7
45af nop
45b0 addsd xmm0, qword ptr [rax+rdx*0x8]
45b5 inc rdx
45b8 cmp rdx, 0x60
45bc jnz rva_45b0
45be lea rax, [rcx+0x1]
45c2 mov qword ptr [rip+rva_17148], rax
45c9 mov rax, qword ptr [rip+rva_17158]
45d0 movsd xmm1, qword ptr [rdi+rax*0x8+0xb8]
45d9 mov rax, qword ptr [rip+rva_17168]
45e0 mulsd xmm1, qword ptr [rdi+rax*0x8-0x8]
45e6 divsd xmm1, qword ptr [rip+rva_17140]
45ee subsd xmm1, xmm0
45f2 movsd qword ptr [rbx+rcx*0x8], xmm1
45f7 jmp rva_8340
45fc mov rbx, qword ptr [rsp+0x188]
4604 mov r14, qword ptr [rip+rva_17158]
460b movsd qword ptr [rsp+0x48], xmm12
4612 movsd xmm12, qword ptr [rdi+r14*0x8+0xb8]
461c movsd xmm14, qword ptr [rip+rva_132c8]
4625 movapd xmm0, xmm12
462a divsd xmm0, xmm14
462f movsd xmm8, qword ptr [rip+rva_132d0]
4638 movapd xmm1, xmm8
463d call pow
4642 movapd xmm7, xmm0
4646 mov r15, qword ptr [rip+rva_17160]
464d movsd xmm13, qword ptr [rdi+r15*0x8+0x10]
4654 movsd xmm1, qword ptr [rip+rva_132d8]
465c movapd xmm0, xmm13
4661 call pow
4666 movapd xmm1, xmm15
466b divsd xmm1, xmm0
466f movsd xmm9, qword ptr [rdi+r14*0x8+0x40]
4676 movsd xmm6, qword ptr [rdi+r14*0x8+0x48]
467d movsd xmm10, qword ptr [rdi+r14*0x8+0x50]
4684 movapd xmm0, xmm6
4688 addsd xmm0, xmm10
468d addsd xmm0, xmm9
4692 divsd xmm0, xmm13
4697 addsd xmm0, xmm1
469b mulsd xmm0, xmm7
469f movsd qword ptr [rbx], xmm0
46a3 movsd xmm11, qword ptr [rdi+r14*0x8-0x8]
46aa movapd xmm0, xmm12
46af divsd xmm0, xmm14
46b4 movapd xmm1, xmm8
46b9 call pow
46be mulsd xmm0, xmm11
46c3 divsd xmm0, xmm13
46c8 movsd qword ptr [rbx+0x8], xmm0
46cd movapd xmm0, xmm12
46d2 divsd xmm0, xmm14
46d7 movapd xmm1, xmm8
46dc call pow
46e1 mulsd xmm0, xmm11
46e6 divsd xmm0, xmm13
46eb movsd qword ptr [rbx+0x10], xmm0
46f0 movapd xmm0, xmm12
46f5 divsd xmm0, xmm14
46fa movapd xmm1, xmm8
46ff call pow
4704 mulsd xmm0, xmm11
4709 divsd xmm0, xmm13
470e movsd qword ptr [rbx+0x18], xmm0
4713 movapd xmm0, xmm12
4718 divsd xmm0, xmm14
471d movapd xmm1, xmm8
4722 movapd xmm7, xmm8
4727 call pow
472c movapd xmm8, xmm0
4731 movsd xmm1, qword ptr [rip+rva_132e0]
4739 movapd xmm0, xmm13
473e call pow
4743 movsd xmm14, qword ptr [rip+rva_132d8]
474c movapd xmm1, xmm14
4751 divsd xmm1, xmm0
4755 xorpd xmm1, xmmword ptr [rip+rva_132f0]
475d movapd xmm0, xmm6
4761 addsd xmm0, xmm10
4766 addsd xmm0, xmm9
476b movapd xmm2, xmm13
4770 mulsd xmm2, xmm13
4775 divsd xmm0, xmm2
4779 subsd xmm1, xmm0
477d mulsd xmm1, xmm11
4782 mulsd xmm1, xmm8
4787 movsd qword ptr [rbx+0x20], xmm1
478c mulsd xmm11, xmm7
4791 movsd xmm7, qword ptr [rip+rva_132c8]
4799 divsd xmm11, xmm7
479e movapd xmm0, xmm12
47a3 divsd xmm0, xmm7
47a7 movsd xmm1, qword ptr [rip+rva_13300]
47af call pow
47b4 movapd xmm8, xmm0
47b9 mulsd xmm8, xmm11
47be movapd xmm0, xmm13
47c3 movapd xmm1, xmm14
47c8 call pow
47cd movapd xmm1, xmm15
47d2 divsd xmm1, xmm0
47d6 addsd xmm6, xmm10
47db addsd xmm6, xmm9
47e0 divsd xmm6, xmm13
47e5 addsd xmm6, xmm1
47e9 mulsd xmm6, xmm8
47ee movsd qword ptr [rbx+0x28], xmm6
47f3 movapd xmm0, xmm12
47f8 divsd xmm0, xmm7
47fc movsd xmm1, qword ptr [rip+rva_132d0]
4804 call pow
4809 movapd xmm9, xmm0
480e movsd xmm1, qword ptr [rip+rva_13308]
4816 movapd xmm0, xmm13
481b call pow
4820 movapd xmm1, xmm15
4825 divsd xmm1, xmm0
4829 movsd xmm0, qword ptr [rdi+r14*0x8+0x28]
4830 movsd qword ptr [rsp+0x40], xmm0
4836 movsd xmm10, qword ptr [rdi+r14*0x8+0x30]
483d movsd xmm2, qword ptr [rdi+r14*0x8+0x38]
4844 movsd qword ptr [rsp+0x58], xmm2
484a movapd xmm11, xmm10
484f addsd xmm11, xmm2
4854 addsd xmm11, xmm0
4859 divsd xmm11, xmm13
485e addsd xmm11, xmm1
4863 mulsd xmm11, xmm9
4868 mov r12, qword ptr [rip+rva_17168]
486f movsd xmm14, qword ptr [rdi+r12*0x8-0x8]
4876 movapd xmm0, xmm14
487b movsd xmm6, qword ptr [rsp+0x48]
4881 divsd xmm0, xmm6
4885 movsd xmm8, qword ptr [rip+rva_13310]
488e movaps xmm1, xmm8
4892 call pow
4897 mulsd xmm0, xmm11
489c movsd qword ptr [rbx+0x30], xmm0
48a1 movsd xmm9, qword ptr [rdi+r14*0x8]
48a7 movapd xmm0, xmm12
48ac divsd xmm0, xmm7
48b0 movsd xmm11, qword ptr [rip+rva_132d0]
48b9 movaps xmm1, xmm11
48bd call pow
48c2 movapd xmm15, xmm0
48c7 mulsd xmm15, xmm9
48cc divsd xmm15, xmm13
48d1 movapd xmm0, xmm14
48d6 divsd xmm0, xmm6
48da movaps xmm1, xmm8
48de call pow
48e3 mulsd xmm0, xmm15
48e8 movsd qword ptr [rbx+0x38], xmm0
48ed movapd xmm15, xmm7
48f2 divsd xmm12, xmm7
48f7 movapd xmm0, xmm12
48fc movaps xmm1, xmm11
4900 call pow
4905 movapd xmm12, xmm0
490a mulsd xmm12, xmm9
490f divsd xmm12, xmm13
4914 movapd xmm0, xmm14
4919 divsd xmm0, xmm6
491d movapd xmm7, xmm6
4921 movaps xmm1, xmm8
4925 call pow
492a mulsd xmm0, xmm12
492f movsd qword ptr [rbx+0x40], xmm0
4934 movsd xmm13, qword ptr [rdi+r14*0x8+0xb8]
493e movapd xmm0, xmm13
4943 divsd xmm0, xmm15
4948 movapd xmm6, xmm15
494d movaps xmm1, xmm11
4951 call pow
4956 movapd xmm12, xmm0
495b mulsd xmm12, xmm9
4960 movsd xmm15, qword ptr [rdi+r15*0x8+0x10]
4967 divsd xmm12, xmm15
496c movapd xmm0, xmm14
4971 divsd xmm0, xmm7
4975 movaps xmm1, xmm8
4979 call pow
497e mulsd xmm0, xmm12
4983 movsd qword ptr [rbx+0x48], xmm0
4988 movapd xmm0, xmm13
498d divsd xmm0, xmm6
4991 movaps xmm1, xmm11
4995 call pow
499a movapd xmm12, xmm0
499f mulsd xmm12, xmm9
49a4 movsd xmm11, qword ptr [rip+rva_13308]
49ad movapd xmm1, xmm11
49b2 addsd xmm1, qword ptr [rip+rva_132c0]
49ba movapd xmm0, xmm15
49bf call pow
49c4 divsd xmm11, xmm0
49c9 xorpd xmm11, xmmword ptr [rip+rva_132f0]
49d2 movapd xmm0, xmm10
49d7 movsd xmm8, qword ptr [rsp+0x58]
49de addsd xmm0, xmm8
49e3 movsd xmm6, qword ptr [rsp+0x40]
49e9 addsd xmm0, xmm6
49ed movapd xmm1, xmm15
49f2 mulsd xmm1, xmm15
49f7 divsd xmm0, xmm1
49fb subsd xmm11, xmm0
4a00 movapd xmm0, xmm14
4a05 divsd xmm0, xmm7
4a09 movsd xmm1, qword ptr [rip+rva_13310]
4a11 call pow
4a16 mulsd xmm0, xmm12
4a1b mulsd xmm0, xmm11
4a20 movsd qword ptr [rbx+0x50], xmm0
4a25 movapd xmm0, xmm13
4a2a divsd xmm0, qword ptr [rip+rva_132c8]
4a32 movsd xmm1, qword ptr [rip+rva_132d0]
4a3a call pow
4a3f movapd xmm12, xmm0
4a44 movapd xmm0, xmm15
4a49 movsd xmm1, qword ptr [rip+rva_13308]
4a51 call pow
4a56 movsd xmm1, qword ptr [rip+rva_132c0]
4a5e divsd xmm1, xmm0
4a62 movapd xmm11, xmm10
4a67 addsd xmm11, xmm8
4a6c addsd xmm11, xmm6
4a71 divsd xmm11, xmm15
4a76 addsd xmm11, xmm1
4a7b mulsd xmm11, xmm9
4a80 mulsd xmm11, qword ptr [rip+rva_13310]
4a89 mulsd xmm11, xmm12
4a8e divsd xmm11, xmm7
4a93 movapd xmm0, xmm14
4a98 divsd xmm0, xmm7
4a9c movapd xmm6, xmm7
4aa0 movsd xmm1, qword ptr [rip+rva_13318]
4aa8 call pow
4aad mulsd xmm0, xmm11
4ab2 movsd qword ptr [rbx+0x58], xmm0
4ab7 movsd xmm12, qword ptr [rip+rva_132d0]
4ac0 mulsd xmm9, xmm12
4ac5 movsd xmm7, qword ptr [rip+rva_132c8]
4acd divsd xmm9, xmm7
4ad2 movapd xmm0, xmm13
4ad7 divsd xmm0, xmm7
4adb movsd xmm1, qword ptr [rip+rva_13300]
4ae3 call pow
4ae8 movapd xmm11, xmm0
4aed movapd xmm0, xmm15
4af2 movsd xmm1, qword ptr [rip+rva_13308]
4afa call pow
4aff movsd xmm8, qword ptr [rip+rva_132c0]
4b08 movapd xmm1, xmm8
4b0d divsd xmm1, xmm0
4b11 addsd xmm10, qword ptr [rsp+0x58]
4b18 addsd xmm10, qword ptr [rsp+0x40]
4b1f divsd xmm10, xmm15
4b24 addsd xmm10, xmm1
4b29 mulsd xmm10, xmm11
4b2e divsd xmm14, xmm6
4b33 movapd xmm0, xmm14
4b38 movsd xmm1, qword ptr [rip+rva_13310]
4b40 call pow
4b45 mulsd xmm0, xmm9
4b4a mulsd xmm0, xmm10
4b4f movsd qword ptr [rbx+0x60], xmm0
4b54 movapd xmm0, xmm13
4b59 divsd xmm0, xmm7
4b5d movapd xmm1, xmm12
4b62 call pow
4b67 movapd xmm11, xmm0
4b6c movapd xmm0, xmm15
4b71 movsd xmm1, qword ptr [rip+rva_132d8]
4b79 call pow
4b7e movapd xmm1, xmm8
4b83 divsd xmm1, xmm0
4b87 movsd xmm8, qword ptr [rdi+r14*0x8+0x58]
4b8e movsd xmm6, qword ptr [rdi+r14*0x8+0x60]
4b95 movsd xmm9, qword ptr [rdi+r14*0x8+0x68]
4b9c movapd xmm0, xmm6
4ba0 addsd xmm0, xmm9
4ba5 addsd xmm0, xmm8
4baa divsd xmm0, xmm15
4baf addsd xmm0, xmm1
4bb3 mulsd xmm0, xmm11
4bb8 movsd qword ptr [rbx+0x68], xmm0
4bbd movsd xmm10, qword ptr [rdi+r14*0x8+0x8]
4bc4 movapd xmm0, xmm13
4bc9 divsd xmm0, xmm7
4bcd movapd xmm1, xmm12
4bd2 call pow
4bd7 mulsd xmm0, xmm10
4bdc divsd xmm0, xmm15
4be1 movsd qword ptr [rbx+0x70], xmm0
4be6 divsd xmm13, xmm7
4beb movapd xmm0, xmm13
4bf0 movapd xmm1, xmm12
4bf5 call pow
4bfa mulsd xmm0, xmm10
4bff divsd xmm0, xmm15
4c04 movsd qword ptr [rbx+0x78], xmm0
4c09 movsd xmm14, qword ptr [rdi+r14*0x8+0xb8]
4c13 movapd xmm0, xmm14
4c18 divsd xmm0, xmm7
4c1c movapd xmm1, xmm12
4c21 call pow
4c26 mulsd xmm0, xmm10
4c2b movsd xmm13, qword ptr [rdi+r15*0x8+0x10]
4c32 divsd xmm0, xmm13
4c37 movsd qword ptr [rbx+0x80], xmm0
4c3f movapd xmm0, xmm14
4c44 divsd xmm0, xmm7
4c48 movapd xmm1, xmm12
4c4d call pow
4c52 movapd xmm11, xmm0
4c57 movapd xmm0, xmm13
4c5c movsd xmm1, qword ptr [rip+rva_132e0]
4c64 call pow
4c69 movsd xmm15, qword ptr [rip+rva_132d8]
4c72 movapd xmm1, xmm15
4c77 divsd xmm1, xmm0
4c7b xorpd xmm1, xmmword ptr [rip+rva_132f0]
4c83 movapd xmm0, xmm6
4c87 addsd xmm0, xmm9
4c8c addsd xmm0, xmm8
4c91 movapd xmm2, xmm13
4c96 mulsd xmm2, xmm13
4c9b divsd xmm0, xmm2
4c9f subsd xmm1, xmm0
4ca3 mulsd xmm1, xmm10
4ca8 mulsd xmm1, xmm11
4cad movsd qword ptr [rbx+0x88], xmm1
4cb5 mulsd xmm10, xmm12
4cba divsd xmm10, xmm7
4cbf movapd xmm0, xmm14
4cc4 divsd xmm0, xmm7
4cc8 movapd xmm12, xmm7
4ccd movsd xmm1, qword ptr [rip+rva_13300]
4cd5 call pow
4cda movapd xmm11, xmm0
4cdf mulsd xmm11, xmm10
4ce4 movapd xmm0, xmm13
4ce9 movapd xmm1, xmm15
4cee call pow
4cf3 movsd xmm7, qword ptr [rip+rva_132c0]
4cfb movapd xmm1, xmm7
4cff divsd xmm1, xmm0
4d03 addsd xmm6, xmm9
4d08 addsd xmm6, xmm8
4d0d divsd xmm6, xmm13
4d12 addsd xmm6, xmm1
4d16 mulsd xmm6, xmm11
4d1b movsd qword ptr [rbx+0x90], xmm6
4d23 movapd xmm0, xmm14
4d28 divsd xmm0, xmm12
4d2d movsd xmm11, qword ptr [rip+rva_132d0]
4d36 movaps xmm1, xmm11
4d3a call pow
4d3f movapd xmm10, xmm0
4d44 movapd xmm0, xmm13
4d49 movsd xmm1, qword ptr [rip+rva_13308]
4d51 call pow
4d56 movapd xmm1, xmm7
4d5a divsd xmm1, xmm0
4d5e movsd xmm0, qword ptr [rdi+r14*0x8+0x70]
4d65 movsd qword ptr [rsp+0x58], xmm0
4d6b movsd xmm15, qword ptr [rdi+r14*0x8+0x78]
4d72 movsd xmm2, qword ptr [rdi+r14*0x8+0x80]
4d7c movsd qword ptr [rsp+0x40], xmm2
4d82 movapd xmm6, xmm15
4d87 addsd xmm6, xmm2
4d8b addsd xmm6, xmm0
4d8f divsd xmm6, xmm13
4d94 addsd xmm6, xmm1
4d98 mulsd xmm6, xmm10
4d9d movsd xmm10, qword ptr [rdi+r12*0x8-0x8]
4da4 movapd xmm0, xmm10
4da9 movsd xmm8, qword ptr [rsp+0x48]
4db0 divsd xmm0, xmm8
4db5 movsd xmm12, qword ptr [rip+rva_13310]
4dbe movaps xmm1, xmm12
4dc2 call pow
4dc7 mulsd xmm0, xmm6
4dcb movsd qword ptr [rbx+0x98], xmm0
4dd3 movsd xmm9, qword ptr [rdi+r14*0x8+0x10]
4dda movapd xmm0, xmm14
4ddf movsd xmm7, qword ptr [rip+rva_132c8]
4de7 divsd xmm0, xmm7
4deb movaps xmm1, xmm11
4def call pow
4df4 movapd xmm11, xmm0
4df9 mulsd xmm11, xmm9
4dfe divsd xmm11, xmm13
4e03 movapd xmm0, xmm10
4e08 divsd xmm0, xmm8
4e0d movaps xmm6, xmm12
4e11 movaps xmm1, xmm12
4e15 call pow
4e1a mulsd xmm0, xmm11
4e1f movsd qword ptr [rbx+0xa0], xmm0
4e27 movapd xmm0, xmm14
4e2c movapd xmm12, xmm7
4e31 divsd xmm0, xmm7
4e35 movsd xmm7, qword ptr [rip+rva_132d0]
4e3d movaps xmm1, xmm7
4e40 call pow
4e45 movapd xmm11, xmm0
4e4a mulsd xmm11, xmm9
4e4f divsd xmm11, xmm13
4e54 movapd xmm0, xmm10
4e59 divsd xmm0, xmm8
4e5e movaps xmm1, xmm6
4e61 call pow
4e66 mulsd xmm0, xmm11
4e6b movsd qword ptr [rbx+0xa8], xmm0
4e73 movapd xmm0, xmm14
4e78 divsd xmm0, xmm12
4e7d movaps xmm1, xmm7
4e80 movapd xmm7, xmmword ptr [rip+rva_132f0]
4e88 call pow
4e8d movapd xmm11, xmm0
4e92 mulsd xmm11, xmm9
4e97 divsd xmm11, xmm13
4e9c movapd xmm0, xmm10
4ea1 divsd xmm0, xmm8
4ea6 movaps xmm1, xmm6
4ea9 call pow
4eae mulsd xmm0, xmm11
4eb3 movsd qword ptr [rbx+0xb0], xmm0
4ebb divsd xmm14, xmm12
4ec0 movapd xmm0, xmm14
4ec5 movsd xmm1, qword ptr [rip+rva_132d0]
4ecd call pow
4ed2 movapd xmm11, xmm0
4ed7 mulsd xmm11, xmm9
4edc movsd xmm6, qword ptr [rip+rva_13308]
4ee4 movapd xmm1, xmm6
4ee8 movsd xmm0, qword ptr [rip+rva_132c0]
4ef0 addsd xmm1, xmm0
4ef4 movapd xmm0, xmm13
4ef9 call pow
4efe divsd xmm6, xmm0
4f02 xorpd xmm6, xmm7
4f06 movapd xmm0, xmm15
4f0b movsd xmm8, qword ptr [rsp+0x40]
4f12 addsd xmm0, xmm8
4f17 movsd xmm12, qword ptr [rsp+0x58]
4f1e addsd xmm0, xmm12
4f23 movapd xmm1, xmm13
4f28 mulsd xmm1, xmm13
4f2d divsd xmm0, xmm1
4f31 subsd xmm6, xmm0
4f35 movapd xmm0, xmm10
4f3a divsd xmm0, qword ptr [rsp+0x48]
4f40 movsd xmm1, qword ptr [rip+rva_13310]
4f48 call pow
4f4d mulsd xmm0, xmm11
4f52 mulsd xmm0, xmm6
4f56 movsd qword ptr [rbx+0xb8], xmm0
4f5e movsd xmm11, qword ptr [rdi+r14*0x8+0xb8]
4f68 movapd xmm0, xmm11
4f6d divsd xmm0, qword ptr [rip+rva_132c8]
4f75 movsd xmm1, qword ptr [rip+rva_132d0]
4f7d call pow
4f82 movapd xmm14, xmm0
4f87 movapd xmm0, xmm13
4f8c movsd xmm1, qword ptr [rip+rva_13308]
4f94 call pow
4f99 movsd xmm1, qword ptr [rip+rva_132c0]
4fa1 divsd xmm1, xmm0
4fa5 movapd xmm6, xmm15
4faa addsd xmm6, xmm8
4faf addsd xmm6, xmm12
4fb4 divsd xmm6, xmm13
4fb9 addsd xmm6, xmm1
4fbd mulsd xmm6, xmm9
4fc2 movsd xmm8, qword ptr [rip+rva_13310]
4fcb mulsd xmm6, xmm8
4fd0 mulsd xmm6, xmm14
4fd5 movsd xmm14, qword ptr [rsp+0x48]
4fdc divsd xmm6, xmm14
4fe1 movapd xmm0, xmm10
4fe6 divsd xmm0, xmm14
4feb movsd xmm1, qword ptr [rip+rva_13318]
4ff3 call pow
4ff8 mulsd xmm0, xmm6
4ffc movsd qword ptr [rbx+0xc0], xmm0
5004 mulsd xmm9, qword ptr [rip+rva_132d0]
500d movsd xmm0, qword ptr [rip+rva_132c8]
5015 divsd xmm9, xmm0
501a divsd xmm11, xmm0
501f movapd xmm0, xmm11
5024 movsd xmm1, qword ptr [rip+rva_13300]
502c call pow
5031 movapd xmm6, xmm0
5035 movapd xmm0, xmm13
503a movsd xmm1, qword ptr [rip+rva_13308]
5042 call pow
5047 movsd xmm1, qword ptr [rip+rva_132c0]
504f divsd xmm1, xmm0
5053 addsd xmm15, qword ptr [rsp+0x40]
505a addsd xmm15, xmm12
505f divsd xmm15, xmm13
5064 addsd xmm15, xmm1
5069 mulsd xmm15, xmm6
506e divsd xmm10, xmm14
5073 movapd xmm0, xmm10
5078 movapd xmm1, xmm8
507d call pow
5082 mulsd xmm0, xmm9
5087 mulsd xmm0, xmm15
508c movsd qword ptr [rbx+0xc8], xmm0
5094 mov r14, 0x3ff0000000000000
509e mov qword ptr [rbx+0xd0], r14
50a5 mov rax, -0x4020000000000000
50af mov qword ptr [rbx+0xd8], rax
50b6 mov qword ptr [rbx+0xe0], rax
50bd mov qword ptr [rbx+0xe8], rax
50c4 mov rax, -0x4010000000000000
50ce mov qword ptr [rbx+0xf0], rax
50d5 mov qword ptr [rbx+0xf8], rax
50dc mov rax, -0x4008000000000000
50e6 mov qword ptr [rbx+0x100], rax
50ed mov rax, -0x4000000000000000
50f7 mov qword ptr [rbx+0x108], rax
50fe mov qword ptr [rbx+0x110], rax
5105 mov r8, -0x3ffe000000000000
510f mov qword ptr [rbx+0x118], r8
5116 mov rcx, -0x3ff8000000000000
5120 mov qword ptr [rbx+0x120], rcx
5127 mov qword ptr [rbx+0x128], r8
512e mov qword ptr [rbx+0x130], rcx
5135 mov r9, -0x4004000000000000
513f mov qword ptr [rbx+0x138], r9
5146 mov qword ptr [rbx+0x140], rcx
514d mov qword ptr [rbx+0x148], r8
5154 mov qword ptr [rbx+0x150], rcx
515b mov r10, -0x3ffa000000000000
5165 mov qword ptr [rbx+0x158], r10
516c mov rdx, -0x3ff4000000000000
5176 mov qword ptr [rbx+0x160], rdx
517d mov qword ptr [rbx+0x168], r9
5184 mov qword ptr [rbx+0x170], rdx
518b mov qword ptr [rbx+0x178], r8
5192 mov qword ptr [rbx+0x180], r10
5199 mov qword ptr [rbx+0x188], rcx
51a0 mov qword ptr [rbx+0x190], r10
51a7 mov qword ptr [rbx+0x198], rax
51ae mov qword ptr [rbx+0x1a0], rdx
51b5 mov qword ptr [rbx+0x1a8], rdx
51bc mov r8, -0x3ffc000000000000
51c6 mov qword ptr [rbx+0x1b0], r8
51cd mov qword ptr [rbx+0x1b8], rdx
51d4 mov qword ptr [rbx+0x1c0], rdx
51db mov qword ptr [rbx+0x1c8], rcx
51e2 mov qword ptr [rbx+0x1d0], rdx
51e9 mov r9, -0x3ff0000000000000
51f3 mov qword ptr [rbx+0x1d8], r9
51fa mov qword ptr [rbx+0x1e0], r9
5201 mov qword ptr [rbx+0x1e8], r9
5208 mov qword ptr [rbx+0x1f0], r9
520f mov qword ptr [rbx+0x1f8], r9
5216 mov qword ptr [rbx+0x200], r9
521d mov qword ptr [rbx+0x208], r9
5224 mov qword ptr [rbx+0x210], r9
522b mov qword ptr [rbx+0x218], r9
5232 mov qword ptr [rbx+0x220], r9
5239 mov qword ptr [rbx+0x228], rax
5240 mov qword ptr [rbx+0x230], r8
5247 mov qword ptr [rbx+0x238], r9
524e mov qword ptr [rbx+0x240], rdx
5255 mov qword ptr [rbx+0x248], r9
525c mov qword ptr [rbx+0x250], rcx
5263 mov qword ptr [rbx+0x258], rdx
526a mov qword ptr [rbx+0x260], r9
5271 mov qword ptr [rbx+0x268], rdx
5278 mov qword ptr [rbx+0x270], r9
527f mov qword ptr [rbx+0x278], r9
5286 mov qword ptr [rbx+0x280], r9
528d mov qword ptr [rbx+0x288], r9
5294 mov qword ptr [rbx+0x290], r9
529b mov rax, qword ptr [rsp+0x50]
52a0 mov r8, qword ptr [rax]
52a3 mov r11, qword ptr [rip+rva_17160]
52aa mov r9d, 0x53
52b0 mov r10, qword ptr [rip+rva_17150]
52b7 cmp r8, 0x61
52bb jle rva_5311
52bd lea r9, [r8+r8*0x1]
52c1 lea rax, [r8-0x61]
52c5 lea rcx, [rdi+r10*0x8]
52c9 add rcx, 0x108
52d0 lea rdx, [rdi+r11*0x8]
52d4 add rdx, 0x300
52db xor esi, esi
52dd nop
52e0 movsd xmm0, qword ptr [rdx+rsi*0x1]
52e5 xorpd xmm0, xmm7
52e9 movlpd qword ptr [rbx+rsi*0x2+0x298], xmm0
52f2 movsd xmm0, qword ptr [rcx+rsi*0x2]
52f7 xorpd xmm0, xmm7
52fb movlpd qword ptr [rbx+rsi*0x2+0x2a0], xmm0
5304 add rsi, 0x8
5308 dec rax
530b jnz rva_52e0
530d add r9, -0x6f
5311 lea rax, [r9+0x7]
5315 lea rcx, [r9+0x15]
5319 mov qword ptr [rbx+r9*0x8], r14
531d movsd xmm0, qword ptr [rdi+r11*0x8+0x78]
5324 xorpd xmm0, xmm7
5328 movlpd qword ptr [rbx+r9*0x8+0x8], xmm0
532f movsd xmm0, qword ptr [rdi+r10*0x8+0xb8]
5339 xorpd xmm0, xmm7
533d movlpd qword ptr [rbx+r9*0x8+0x10], xmm0
5344 movsd xmm0, qword ptr [rdi+r11*0x8+0x98]
534e xorpd xmm0, xmm7
5352 movlpd qword ptr [rbx+r9*0x8+0x18], xmm0
5359 movsd xmm0, qword ptr [rdi+r10*0x8+0xc0]
5363 xorpd xmm0, xmm7
5367 movlpd qword ptr [rbx+r9*0x8+0x20], xmm0
536e movsd xmm0, qword ptr [rdi+r11*0x8+0xe0]
5378 xorpd xmm0, xmm7
537c movlpd qword ptr [rbx+r9*0x8+0x28], xmm0
5383 mov qword ptr [rbp], rax
5387 movsd xmm0, qword ptr [rdi+r10*0x8+0xc8]
5391 xorpd xmm0, xmm7
5395 movlpd qword ptr [rbx+r9*0x8+0x30], xmm0
539c movsd xmm0, qword ptr [rdi+r11*0x8+0xe8]
53a6 xorpd xmm0, xmm7
53aa movlpd qword ptr [rbx+r9*0x8+0x38], xmm0
53b1 movsd xmm0, qword ptr [rdi+r10*0x8+0xd0]
53bb xorpd xmm0, xmm7
53bf movlpd qword ptr [rbx+r9*0x8+0x40], xmm0
53c6 movsd xmm0, qword ptr [rdi+r11*0x8+0x120]
53d0 xorpd xmm0, xmm7
53d4 movlpd qword ptr [rbx+r9*0x8+0x48], xmm0
53db movsd xmm0, qword ptr [rdi+r10*0x8+0xd8]
53e5 xorpd xmm0, xmm7
53e9 movlpd qword ptr [rbx+r9*0x8+0x50], xmm0
53f0 movsd xmm0, qword ptr [rdi+r11*0x8+0x238]
53fa xorpd xmm0, xmm7
53fe movlpd qword ptr [rbx+r9*0x8+0x58], xmm0
5405 movsd xmm0, qword ptr [rdi+r10*0x8+0xe0]
540f xorpd xmm0, xmm7
5413 movlpd qword ptr [rbx+r9*0x8+0x60], xmm0
541a mov r10, qword ptr [rip+rva_17160]
5421 movsd xmm0, qword ptr [rdi+r10*0x8+0x250]
542b xorpd xmm0, xmm7
542f movlpd qword ptr [rbx+r9*0x8+0x68], xmm0
5436 mov r11, qword ptr [rip+rva_17150]
543d movsd xmm0, qword ptr [rdi+r11*0x8+0xe8]
5447 xorpd xmm0, xmm7
544b movlpd qword ptr [rbx+r9*0x8+0x70], xmm0
5452 movsd xmm0, qword ptr [rdi+r10*0x8+0x258]
545c xorpd xmm0, xmm7
5460 movlpd qword ptr [rbx+r9*0x8+0x78], xmm0
5467 movsd xmm0, qword ptr [rdi+r11*0x8+0xf0]
5471 xorpd xmm0, xmm7
5475 movlpd qword ptr [rbx+r9*0x8+0x80], xmm0
547f movsd xmm0, qword ptr [rdi+r10*0x8+0x2a0]
5489 xorpd xmm0, xmm7
548d movlpd qword ptr [rbx+r9*0x8+0x88], xmm0
5497 movsd xmm0, qword ptr [rdi+r11*0x8+0xf8]
54a1 xorpd xmm0, xmm7
54a5 movlpd qword ptr [rbx+r9*0x8+0x90], xmm0
54af movsd xmm0, qword ptr [rdi+r10*0x8+0x2f0]
54b9 xorpd xmm0, xmm7
54bd movlpd qword ptr [rbx+r9*0x8+0x98], xmm0
54c7 movsd xmm0, qword ptr [rdi+r11*0x8+0x100]
54d1 xorpd xmm0, xmm7
54d5 movlpd qword ptr [rbx+r9*0x8+0xa0], xmm0
54df cmp r8, 0x61
54e3 jle rva_553f
54e5 lea rcx, [rcx+r8*0x2]
54e9 add r8, -0x61
54ed lea rax, [rdi+r11*0x8]
54f1 add rax, 0x110
54f7 lea rdx, [rdi+r10*0x8]
54fb add rdx, 0x300
5502 lea r9, [rbx+r9*0x8]
5506 add r9, 0xb0
550d xor esi, esi
550f nop
5510 movsd xmm0, qword ptr [rdx+rsi*0x1]
5515 xorpd xmm0, xmm7
5519 movlpd qword ptr [r9+rsi*0x2-0x8], xmm0
5520 movsd xmm0, qword ptr [rax+rsi*0x2]
5525 xorpd xmm0, xmm7
5529 movlpd qword ptr [r9+rsi*0x2], xmm0
552f add rsi, 0x8
5533 dec r8
5536 jnz rva_5510
5538 add rcx, -0xc2
553f mov qword ptr [rbx+rcx*0x8], r14
5543 mov rax, qword ptr [rip+rva_17158]
554a movsd xmm0, qword ptr [rdi+rax*0x8+0x20]
5550 xorpd xmm0, xmm7
5554 movlpd qword ptr [rbx+rcx*0x8+0x8], xmm0
555a movsd xmm1, qword ptr [rdi+r11*0x8-0x8]
5561 xorpd xmm1, xmm7
5565 movlpd qword ptr [rbx+rcx*0x8+0x10], xmm1
556b mov qword ptr [rbx+rcx*0x8+0x18], r14
5570 movsd xmm1, qword ptr [rdi+r10*0x8]
5576 xorpd xmm1, xmm7
557a movlpd qword ptr [rbx+rcx*0x8+0x20], xmm1
5580 movsd xmm1, qword ptr [rdi+r11*0x8]
5586 xorpd xmm1, xmm7
558a movlpd qword ptr [rbx+rcx*0x8+0x28], xmm1
5590 mov qword ptr [rbx+rcx*0x8+0x30], r14
5595 movsd xmm1, qword ptr [rdi+rax*0x8+0x18]
559b xorpd xmm1, xmm7
559f movlpd qword ptr [rbx+rcx*0x8+0x38], xmm1
55a5 movsd xmm2, qword ptr [rdi+r11*0x8+0x8]
55ac xorpd xmm2, xmm7
55b0 movlpd qword ptr [rbx+rcx*0x8+0x40], xmm2
55b6 mov qword ptr [rbx+rcx*0x8+0x48], r14
55bb movlpd qword ptr [rbx+rcx*0x8+0x50], xmm0
55c1 movsd xmm0, qword ptr [rdi+r11*0x8+0x10]
55c8 xorpd xmm0, xmm7
55cc movlpd qword ptr [rbx+rcx*0x8+0x58], xmm0
55d2 mov qword ptr [rbx+rcx*0x8+0x60], r14
55d7 movlpd qword ptr [rbx+rcx*0x8+0x68], xmm1
55dd movsd xmm0, qword ptr [rdi+r11*0x8+0x18]
55e4 xorpd xmm0, xmm7
55e8 movlpd qword ptr [rbx+rcx*0x8+0x70], xmm0
55ee mov qword ptr [rbx+rcx*0x8+0x78], r14
55f3 movsd xmm0, qword ptr [rdi+r10*0x8+0x8]
55fa xorpd xmm0, xmm7
55fe movlpd qword ptr [rbx+rcx*0x8+0x80], xmm0
5607 mov rax, qword ptr [rip+rva_17150]
560e movsd xmm0, qword ptr [rdi+rax*0x8+0x20]
5614 xorpd xmm0, xmm7
5618 movlpd qword ptr [rbx+rcx*0x8+0x88], xmm0
5621 mov qword ptr [rbx+rcx*0x8+0x90], r14
5629 mov rdx, qword ptr [rip+rva_17160]
5630 movsd xmm0, qword ptr [rdi+rdx*0x8+0x8]
5636 xorpd xmm0, xmm7
563a movlpd qword ptr [rbx+rcx*0x8+0x98], xmm0
5643 movsd xmm1, qword ptr [rdi+rax*0x8+0x28]
5649 xorpd xmm1, xmm7
564d movlpd qword ptr [rbx+rcx*0x8+0xa0], xmm1
5656 mov qword ptr [rbx+rcx*0x8+0xa8], r14
565e mov rdx, qword ptr [rip+rva_17158]
5665 movsd xmm1, qword ptr [rdi+rdx*0x8+0x20]
566b xorpd xmm1, xmm7
566f movlpd qword ptr [rbx+rcx*0x8+0xb0], xmm1
5678 movsd xmm2, qword ptr [rdi+rax*0x8+0x30]
567e xorpd xmm2, xmm7
5682 movlpd qword ptr [rbx+rcx*0x8+0xb8], xmm2
568b mov qword ptr [rbx+rcx*0x8+0xc0], r14
5693 movsd xmm2, qword ptr [rdi+rdx*0x8+0x18]
5699 xorpd xmm2, xmm7
569d movlpd qword ptr [rbx+rcx*0x8+0xc8], xmm2
56a6 movsd xmm3, qword ptr [rdi+rax*0x8+0x38]
56ac xorpd xmm3, xmm7
56b0 movlpd qword ptr [rbx+rcx*0x8+0xd0], xmm3
56b9 mov qword ptr [rbx+rcx*0x8+0xd8], r14
56c1 movlpd qword ptr [rbx+rcx*0x8+0xe0], xmm0
56ca movsd xmm0, qword ptr [rdi+rax*0x8+0x40]
56d0 xorpd xmm0, xmm7
56d4 movlpd qword ptr [rbx+rcx*0x8+0xe8], xmm0
56dd mov qword ptr [rbx+rcx*0x8+0xf0], r14
56e5 movlpd qword ptr [rbx+rcx*0x8+0xf8], xmm1
56ee movsd xmm0, qword ptr [rdi+rax*0x8+0x48]
56f4 xorpd xmm0, xmm7
56f8 movlpd qword ptr [rbx+rcx*0x8+0x100], xmm0
5701 mov qword ptr [rbx+rcx*0x8+0x108], r14
5709 movlpd qword ptr [rbx+rcx*0x8+0x110], xmm2
5712 mov rax, qword ptr [rip+rva_17150]
5719 movsd xmm0, qword ptr [rdi+rax*0x8+0x50]
571f xorpd xmm0, xmm7
5723 movlpd qword ptr [rbx+rcx*0x8+0x118], xmm0
572c mov qword ptr [rbx+rcx*0x8+0x120], r14
5734 mov rax, -0x3fadf64fa05143bf
573e mov qword ptr [rbx+rcx*0x8+0x128], rax
5746 mov rax, -0x3faa7493c89f40a3
5750 mov qword ptr [rbx+rcx*0x8+0x130], rax
5758 mov rax, -0x3faaf598f1d3ed52
5762 mov qword ptr [rbx+rcx*0x8+0x138], rax
576a mov rax, -0x3fac78a86d71f362
5774 mov qword ptr [rbx+rcx*0x8+0x140], rax
577c mov rax, -0x3fa6f2d7f0ed3d86
5786 mov qword ptr [rbx+rcx*0x8+0x148], rax
578e mov rax, -0x3fa773dd1a21ea36
5798 mov qword ptr [rbx+rcx*0x8+0x150], rax
57a0 mov rax, -0x3fa8f6ec95bff045
57aa mov qword ptr [rbx+rcx*0x8+0x158], rax
57b2 mov rax, -0x3faaf743e963dc48
57bc mov qword ptr [rbx+rcx*0x8+0x160], rax
57c4 mov rax, -0x3fae382046c764ae
57ce mov qword ptr [rbx+rcx*0x8+0x168], rax
57d6 mov rax, -0x3fa3711c193b3a69
57e0 mov qword ptr [rbx+rcx*0x8+0x170], rax
57e8 mov rax, -0x3fa3f221426fe719
57f2 mov qword ptr [rbx+rcx*0x8+0x178], rax
57fa mov rax, -0x3f9ff7b020c49ba6
5804 mov qword ptr [rbx+rcx*0x8+0x180], rax
580c mov rax, -0x3faf3a2a9930be0e
5816 mov qword ptr [rbx+rcx*0x8+0x188], rax
581e mov rax, -0x3fa57530be0ded29
5828 mov qword ptr [rbx+rcx*0x8+0x190], rax
5830 mov rax, -0x3fa070656abde3fc
583a mov qword ptr [rbx+rcx*0x8+0x198], rax
5842 mov rax, -0x3f9df70a3d70a3d7
584c mov qword ptr [rbx+rcx*0x8+0x1a0], rax
5854 mov rax, -0x3fa1f374e65bea0c
585e mov qword ptr [rbx+rcx*0x8+0x1a8], rax
5866 mov rax, -0x3f9e36d234eb9a17
5870 mov qword ptr [rbx+rcx*0x8+0x1b0], rax
5878 mov rax, -0x3f9eb7d75e2046c7
5882 mov qword ptr [rbx+rcx*0x8+0x1b8], rax
588a mov rax, -0x3f9f795f1bef49cf
5894 mov qword ptr [rbx+rcx*0x8+0x1c0], rax
589c mov rax, -0x3f9f39b2031ceaf2
58a6 mov qword ptr [rbx+rcx*0x8+0x1c8], rax
58ae mov rax, -0x3f9f59eb851eb852
58b8 mov qword ptr [rbx+rcx*0x8+0x1d0], rax
58c0 mov rax, -0x3f9fdaca03c4b09f
58ca mov qword ptr [rbx+rcx*0x8+0x1d8], rax
58d2 mov rax, -0x3f9b775c28f5c28f
58dc mov qword ptr [rbx+rcx*0x8+0x1e0], rax
58e4 mov rax, -0x3f97335a858793de
58ee mov qword ptr [rbx+rcx*0x8+0x1e8], rax
58f6 mov rax, -0x3f9bb7ae147ae148
5900 mov qword ptr [rbx+rcx*0x8+0x1f0], rax
5908 mov rax, -0x3f9773d70a3d70a4
5912 mov qword ptr [rbx+rcx*0x8+0x1f8], rax
591a mov rax, -0x3f983570a3d70a3d
5924 mov qword ptr [rbx+rcx*0x8+0x200], rax
592c mov rax, -0x3f96f3d70a3d70a4
5936 mov qword ptr [rbx+rcx*0x8+0x208], rax
593e mov rax, -0x3f9f9a3d70a3d70a
5948 mov qword ptr [rbx+rcx*0x8+0x210], rax
5950 mov rax, -0x3f97b47ae147ae14
595a mov qword ptr [rbx+rcx*0x8+0x218], rax
5962 mov rax, -0x3f97f4cccccccccd
596c mov qword ptr [rbx+rcx*0x8+0x220], rax
5974 mov rax, -0x3f9875c28f5c28f6
597e mov qword ptr [rbx+rcx*0x8+0x228], rax
5986 mov rax, -0x3f98f70a3d70a3d7
5990 mov qword ptr [rbx+rcx*0x8+0x230], rax
5998 mov rax, -0x3f98b66666666666
59a2 mov qword ptr [rbx+rcx*0x8+0x238], rax
59aa mov rax, -0x3f902fe2d6238da4
59b4 mov qword ptr [rbx+rcx*0x8+0x240], rax
59bc mov rax, -0x3f99375c28f5c28f
59c6 mov qword ptr [rbx+rcx*0x8+0x248], rax
59ce mov rax, -0x3f907051eb851eb8
59d8 mov qword ptr [rbx+rcx*0x8+0x250], rax
59e0 mov rax, -0x3f9131eb851eb852
59ea mov qword ptr [rbx+rcx*0x8+0x258], rax
59f2 mov rax, -0x3f99780000000000
59fc mov qword ptr [rbx+rcx*0x8+0x260], rax
5a04 mov rax, -0x3f90b0f5c28f5c29
5a0e mov qword ptr [rbx+rcx*0x8+0x268], rax
5a16 mov rax, -0x3f90f147ae147ae1
5a20 mov qword ptr [rbx+rcx*0x8+0x270], rax
5a28 mov rax, -0x3f91728f5c28f5c3
5a32 mov qword ptr [rbx+rcx*0x8+0x278], rax
5a3a mov rax, -0x3f94f4cccccccccd
5a44 mov qword ptr [rbx+rcx*0x8+0x280], rax
5a4c mov rax, -0x3f91f3851eb851ec
5a56 mov qword ptr [rbx+rcx*0x8+0x288], rax
5a5e mov rax, -0x3f91b2e147ae147b
5a68 mov qword ptr [rbx+rcx*0x8+0x290], rax
5a70 mov rax, -0x3f8d96e147ae147b
5a7a mov qword ptr [rbx+rcx*0x8+0x298], rax
5a82 mov r8, -0x3f8df7ae147ae148
5a8c mov qword ptr [rbx+rcx*0x8+0x2a0], r8
5a94 mov rax, -0x3f9575c28f5c28f6
5a9e mov qword ptr [rbx+rcx*0x8+0x2a8], rax
5aa6 mov rax, -0x3f8db73333333333
5ab0 mov qword ptr [rbx+rcx*0x8+0x2b0], rax
5ab8 mov rax, -0x3f8dd75c28f5c28f
5ac2 mov qword ptr [rbx+rcx*0x8+0x2b8], rax
5aca mov qword ptr [rbx+rcx*0x8+0x2c0], r8
5ad2 mov rax, -0x3f9233d70a3d70a4
5adc mov qword ptr [rbx+rcx*0x8+0x2c8], rax
5ae4 mov rax, -0x3f8e180000000000
5aee mov qword ptr [rbx+rcx*0x8+0x2d0], rax
5af6 mov rax, -0x3f92747ae147ae14
5b00 mov qword ptr [rbx+rcx*0x8+0x2d8], rax
5b08 mov r15, -0x3f8e587ae147ae14
5b12 mov qword ptr [rbx+rcx*0x8+0x2e0], r15
5b1a mov rax, -0x3f8e3828f5c28f5c
5b24 mov qword ptr [rbx+rcx*0x8+0x2e8], rax
5b2c mov rax, -0x3f89147ae147ae14
5b36 mov qword ptr [rbx+rcx*0x8+0x2f0], rax
5b3e mov qword ptr [rbx+rcx*0x8+0x2f8], r15
5b46 mov rax, -0x3f8e78a3d70a3d71
5b50 mov qword ptr [rbx+rcx*0x8+0x300], rax
5b58 mov rax, -0x3f8e98f5c28f5c29
5b62 mov qword ptr [rbx+rcx*0x8+0x308], rax
5b6a mov rsi, -0x3f8eb947ae147ae1
5b74 mov qword ptr [rbx+rcx*0x8+0x310], rsi
5b7c mov qword ptr [rbx+rcx*0x8+0x318], rsi
5b84 mov rax, -0x3f8c57851eb851ec
5b8e mov qword ptr [rbx+rcx*0x8+0x320], rax
5b96 mov rax, -0x3f8d480000000000
5ba0 mov qword ptr [rbx+rcx*0x8+0x328], rax
5ba8 mov rax, -0x3f8572e147ae147b
5bb2 mov qword ptr [rbx+rcx*0x8+0x330], rax
5bba mov rax, -0x3f8c980000000000
5bc4 mov qword ptr [rbx+rcx*0x8+0x338], rax
5bcc mov rax, -0x3f8dc8f5c28f5c29
5bd6 mov qword ptr [rbx+rcx*0x8+0x340], rax
5bde mov rax, -0x3f8da8cccccccccd
5be8 mov qword ptr [rbx+rcx*0x8+0x348], rax
5bf0 mov rax, -0x3f8f19eb851eb852
5bfa mov qword ptr [rbx+rcx*0x8+0x350], rax
5c02 mov rax, -0x3f7b55ae147ae148
5c0c mov qword ptr [rbx+rcx*0x8+0x358], rax
5c14 mov rax, -0x3f7b65d70a3d70a4
5c1e mov qword ptr [rbx+rcx*0x8+0x360], rax
5c26 mov rax, -0x3f7b9628f5c28f5c
5c30 mov qword ptr [rbx+rcx*0x8+0x368], rax
5c38 mov rdx, -0x3f7b75eb851eb852
5c42 mov qword ptr [rbx+rcx*0x8+0x370], rdx
5c4a mov rdx, -0x3f7b86147ae147ae
5c54 mov qword ptr [rbx+rcx*0x8+0x378], rdx
5c5c mov qword ptr [rbx+rcx*0x8+0x380], rax
5c64 mov rdx, -0x3f7ba651eb851eb8
5c6e mov qword ptr [rbx+rcx*0x8+0x388], rdx
5c76 mov rdx, -0x3f8162b851eb851f
5c80 mov qword ptr [rbx+rcx*0x8+0x390], rdx
5c88 mov rdx, r14
5c8b mov r14, -0x3f7bc68f5c28f5c3
5c95 mov qword ptr [rbx+rcx*0x8+0x398], r14
5c9d mov r9, -0x3f8051eb851eb852
5ca7 mov qword ptr [rbx+rcx*0x8+0x3a0], r9
5caf mov r9, -0x3f7bb67ae147ae14
5cb9 mov qword ptr [rbx+rcx*0x8+0x3a8], r9
5cc1 mov qword ptr [rbx+rcx*0x8+0x3b0], r14
5cc9 mov rbp, -0x3f7bd6b851eb851f
5cd3 mov qword ptr [rbx+rcx*0x8+0x3b8], rbp
5cdb mov r13, -0x3f7be6cccccccccd
5ce5 mov qword ptr [rbx+rcx*0x8+0x3c0], r13
5ced mov r12, -0x3f7bf6f5c28f5c29
5cf7 mov qword ptr [rbx+rcx*0x8+0x3c8], r12
5cff mov qword ptr [rbx+rcx*0x8+0x3d0], r12
5d07 mov r11, -0x3f7c275c28f5c28f
5d11 mov qword ptr [rbx+rcx*0x8+0x3d8], r11
5d19 mov r10, -0x3f7b9f1eb851eb85
5d23 mov qword ptr [rbx+rcx*0x8+0x3e0], r10
5d2b mov r9, -0x3f7a1651eb851eb8
5d35 mov qword ptr [rbx+rcx*0x8+0x3e8], r9
5d3d mov qword ptr [rbx+rcx*0x8+0x3f0], rdx
5d45 mov rdx, -0x3f8d96e147ae147b
5d4f mov qword ptr [rbx+rcx*0x8+0x3f8], rdx
5d57 mov qword ptr [rbx+rcx*0x8+0x400], r8
5d5f mov rdx, -0x3f9575c28f5c28f6
5d69 mov qword ptr [rbx+rcx*0x8+0x408], rdx
5d71 mov rdx, -0x3f8db73333333333
5d7b mov qword ptr [rbx+rcx*0x8+0x410], rdx
5d83 mov rdx, -0x3f8dd75c28f5c28f
5d8d mov qword ptr [rbx+rcx*0x8+0x418], rdx
5d95 mov qword ptr [rbx+rcx*0x8+0x420], r8
5d9d mov rdx, -0x3f9233d70a3d70a4
5da7 mov qword ptr [rbx+rcx*0x8+0x428], rdx
5daf mov rdx, -0x3f8e180000000000
5db9 mov qword ptr [rbx+rcx*0x8+0x430], rdx
5dc1 mov rdx, -0x3f92747ae147ae14
5dcb mov qword ptr [rbx+rcx*0x8+0x438], rdx
5dd3 mov qword ptr [rbx+rcx*0x8+0x440], r15
5ddb mov rdx, -0x3f8e3828f5c28f5c
5de5 mov qword ptr [rbx+rcx*0x8+0x448], rdx
5ded mov rdx, -0x3f89147ae147ae14
5df7 mov qword ptr [rbx+rcx*0x8+0x450], rdx
5dff mov qword ptr [rbx+rcx*0x8+0x458], r15
5e07 mov rdx, -0x3f8e78a3d70a3d71
5e11 mov qword ptr [rbx+rcx*0x8+0x460], rdx
5e19 mov rdx, -0x3f8e98f5c28f5c29
5e23 mov qword ptr [rbx+rcx*0x8+0x468], rdx
5e2b mov qword ptr [rbx+rcx*0x8+0x470], rsi
5e33 mov qword ptr [rbx+rcx*0x8+0x478], rsi
5e3b mov rdx, -0x3f8c57851eb851ec
5e45 mov qword ptr [rbx+rcx*0x8+0x480], rdx
5e4d mov rdx, -0x3f8d480000000000
5e57 mov qword ptr [rbx+rcx*0x8+0x488], rdx
5e5f mov rdx, -0x3f8572e147ae147b
5e69 mov qword ptr [rbx+rcx*0x8+0x490], rdx
5e71 mov rdx, -0x3f8c980000000000
5e7b mov qword ptr [rbx+rcx*0x8+0x498], rdx
5e83 mov rdx, -0x3f8dc8f5c28f5c29
5e8d mov qword ptr [rbx+rcx*0x8+0x4a0], rdx
5e95 mov rdx, -0x3f8da8cccccccccd
5e9f mov qword ptr [rbx+rcx*0x8+0x4a8], rdx
5ea7 mov rdx, -0x3f8f19eb851eb852
5eb1 mov qword ptr [rbx+rcx*0x8+0x4b0], rdx
5eb9 mov rdx, -0x3f7b55ae147ae148
5ec3 mov qword ptr [rbx+rcx*0x8+0x4b8], rdx
5ecb mov rdx, -0x3f7b65d70a3d70a4
5ed5 mov qword ptr [rbx+rcx*0x8+0x4c0], rdx
5edd mov qword ptr [rbx+rcx*0x8+0x4c8], rax
5ee5 mov rdx, -0x3f7b75eb851eb852
5eef mov qword ptr [rbx+rcx*0x8+0x4d0], rdx
5ef7 mov rdx, -0x3f7b86147ae147ae
5f01 mov qword ptr [rbx+rcx*0x8+0x4d8], rdx
5f09 mov qword ptr [rbx+rcx*0x8+0x4e0], rax
5f11 mov rax, -0x3f7ba651eb851eb8
5f1b mov qword ptr [rbx+rcx*0x8+0x4e8], rax
5f23 mov rax, -0x3f8162b851eb851f
5f2d mov qword ptr [rbx+rcx*0x8+0x4f0], rax
5f35 mov qword ptr [rbx+rcx*0x8+0x4f8], r14
5f3d mov rax, -0x3f8051eb851eb852
5f47 mov qword ptr [rbx+rcx*0x8+0x500], rax
5f4f mov rax, -0x3f7bb67ae147ae14
5f59 mov qword ptr [rbx+rcx*0x8+0x508], rax
5f61 mov qword ptr [rbx+rcx*0x8+0x510], r14
5f69 mov qword ptr [rbx+rcx*0x8+0x518], rbp
5f71 mov qword ptr [rbx+rcx*0x8+0x520], r13
5f79 mov qword ptr [rbx+rcx*0x8+0x528], r12
5f81 mov qword ptr [rbx+rcx*0x8+0x530], r12
5f89 mov qword ptr [rbx+rcx*0x8+0x538], r11
5f91 mov qword ptr [rbx+rcx*0x8+0x540], r10
5f99 mov qword ptr [rbx+rcx*0x8+0x548], r9
5fa1 mov rax, qword ptr [rip+rva_17158]
5fa8 movsd xmm0, qword ptr [rdi+rax*0x8+0x88]
5fb1 movsd qword ptr [rbx+rcx*0x8+0x550], xmm0
5fba movsd xmm1, qword ptr [rdi+rax*0x8+0x98]
5fc3 movsd qword ptr [rbx+rcx*0x8+0x558], xmm1
5fcc mov rdx, -0x3fa7000000000000
5fd6 mov qword ptr [rbx+rcx*0x8+0x560], rdx
5fde movsd qword ptr [rbx+rcx*0x8+0x568], xmm0
5fe7 movsd xmm1, qword ptr [rdi+rax*0x8+0xa0]
5ff0 movsd qword ptr [rbx+rcx*0x8+0x570], xmm1
5ff9 mov rdx, -0x3f56f40000000000
6003 mov qword ptr [rbx+rcx*0x8+0x578], rdx
600b mov qword ptr [rbx+rcx*0x8+0x580], rdx
6013 mov qword ptr [rbx+rcx*0x8+0x588], rdx
601b mov qword ptr [rbx+rcx*0x8+0x590], rdx
6023 mov qword ptr [rbx+rcx*0x8+0x598], rdx
602b mov qword ptr [rbx+rcx*0x8+0x5a0], rdx
6033 mov qword ptr [rbx+rcx*0x8+0x5a8], rdx
603b mov qword ptr [rbx+rcx*0x8+0x5b0], rdx
6043 mov qword ptr [rbx+rcx*0x8+0x5b8], rdx
604b mov qword ptr [rbx+rcx*0x8+0x5c0], rdx
6053 mov qword ptr [rbx+rcx*0x8+0x5c8], rdx
605b mov qword ptr [rbx+rcx*0x8+0x5d0], rdx
6063 mov rdx, -0x3f46f40000000000
606d mov qword ptr [rbx+rcx*0x8+0x5d8], rdx
6075 movsd qword ptr [rbx+rcx*0x8+0x5e0], xmm0
607e movsd xmm0, qword ptr [rdi+rax*0x8+0xa8]
6087 movsd qword ptr [rbx+rcx*0x8+0x5e8], xmm0
6090 mov rax, -0x3e9548ca80000000
609a mov qword ptr [rbx+rcx*0x8+0x5f0], rax
60a2 mov qword ptr [rbx+rcx*0x8+0x5f8], rax
60aa mov qword ptr [rbx+rcx*0x8+0x600], rax
60b2 mov qword ptr [rbx+rcx*0x8+0x608], rax
60ba mov qword ptr [rbx+rcx*0x8+0x610], rax
60c2 mov qword ptr [rbx+rcx*0x8+0x618], rax
60ca mov qword ptr [rbx+rcx*0x8+0x620], rax
60d2 mov qword ptr [rbx+rcx*0x8+0x628], rax
60da mov qword ptr [rbx+rcx*0x8+0x630], rax
60e2 mov qword ptr [rbx+rcx*0x8+0x638], rax
60ea mov rax, qword ptr [rip+rva_17158]
60f1 movsd xmm0, qword ptr [rdi+rax*0x8+0x88]
60fa movsd qword ptr [rbx+rcx*0x8+0x640], xmm0
6103 movsd xmm0, qword ptr [rdi+rax*0x8+0xb0]
610c movsd qword ptr [rbx+rcx*0x8+0x648], xmm0
6115 mov rdx, -0x3f43d96666666667
611f mov qword ptr [rbx+rcx*0x8+0x650], rdx
6127 mov qword ptr [rbx+rcx*0x8+0x658], rdx
612f mov rax, -0x3f4d3b999999999a
6139 mov qword ptr [rbx+rcx*0x8+0x660], rax
6141 mov qword ptr [rbx+rcx*0x8+0x668], rax
6149 mov qword ptr [rbx+rcx*0x8+0x670], rdx
6151 mov qword ptr [rbx+rcx*0x8+0x678], rdx
6159 mov qword ptr [rbx+rcx*0x8+0x680], rdx
6161 mov rax, qword ptr [rip+rva_17168]
6168 movsd xmm0, qword ptr [rdi+rax*0x8-0x8]
616e mov rax, qword ptr [rip+rva_17158]
6175 movsd xmm1, qword ptr [rdi+rax*0x8+0xb8]
617e mov rax, -0x3f3d3b999999999a
6188 mov qword ptr [rbx+rcx*0x8+0x688], rax
6190 mov qword ptr [rbx+rcx*0x8+0x690], rdx
6198 movsd xmm2, qword ptr [rip+rva_13320]
61a0 movsd xmm3, qword ptr [rip+rva_13328]
61a8 mulsd xmm3, xmm2
61ac xorpd xmm3, xmm7
61b0 movlpd qword ptr [rbx+rcx*0x8+0x698], xmm3
61b9 mov qword ptr [rbx+rcx*0x8+0x6a0], rdx
61c1 mov qword ptr [rbx+rcx*0x8+0x6a8], rax
61c9 mov qword ptr [rbx+rcx*0x8+0x6b0], rdx
61d1 mov qword ptr [rbx+rcx*0x8+0x6b8], rax
61d9 mov qword ptr [rbx+rcx*0x8+0x6c0], rdx
61e1 movsd xmm3, qword ptr [rip+rva_13330]
61e9 movapd xmm4, xmm2
61ed mulsd xmm4, xmm3
61f1 xorpd xmm4, xmm7
61f5 movlpd qword ptr [rbx+rcx*0x8+0x6c8], xmm4
61fe mov qword ptr [rbx+rcx*0x8+0x6d0], rdx
6206 movapd xmm4, xmm2
620a mulsd xmm4, xmm3
620e xorpd xmm4, xmm7
6212 movlpd qword ptr [rbx+rcx*0x8+0x6d8], xmm4
621b mov qword ptr [rbx+rcx*0x8+0x6e0], rdx
6223 mov r8, -0x3f33d96666666667
622d mov qword ptr [rbx+rcx*0x8+0x6e8], r8
6235 mov qword ptr [rbx+rcx*0x8+0x6f0], rdx
623d mov qword ptr [rbx+rcx*0x8+0x6f8], rax
6245 movapd xmm4, xmm2
6249 mulsd xmm4, xmm3
624d xorpd xmm4, xmm7
6251 movlpd qword ptr [rbx+rcx*0x8+0x700], xmm4
625a mov qword ptr [rbx+rcx*0x8+0x708], rdx
6262 mov qword ptr [rbx+rcx*0x8+0x710], rdx
626a mov qword ptr [rbx+rcx*0x8+0x718], r8
6272 movapd xmm4, xmm2
6276 mulsd xmm4, xmm3
627a xorpd xmm4, xmm7
627e movlpd qword ptr [rbx+rcx*0x8+0x720], xmm4
6287 mov qword ptr [rbx+rcx*0x8+0x728], rdx
628f mov qword ptr [rbx+rcx*0x8+0x730], r8
6297 movapd xmm4, xmm2
629b mulsd xmm4, xmm3
629f xorpd xmm4, xmm7
62a3 movlpd qword ptr [rbx+rcx*0x8+0x738], xmm4
62ac mov qword ptr [rbx+rcx*0x8+0x740], rdx
62b4 mov qword ptr [rbx+rcx*0x8+0x748], rdx
62bc movapd xmm4, xmm2
62c0 mulsd xmm4, xmm3
62c4 xorpd xmm4, xmm7
62c8 movlpd qword ptr [rbx+rcx*0x8+0x750], xmm4
62d1 mov qword ptr [rbx+rcx*0x8+0x758], r8
62d9 mov qword ptr [rbx+rcx*0x8+0x760], r8
62e1 movsd xmm4, qword ptr [rip+rva_13338]
62e9 movapd xmm5, xmm2
62ed mulsd xmm5, xmm4
62f1 xorpd xmm5, xmm7
62f5 movlpd qword ptr [rbx+rcx*0x8+0x768], xmm5
62fe mov qword ptr [rbx+rcx*0x8+0x770], rax
6306 mov qword ptr [rbx+rcx*0x8+0x778], rdx
630e mov qword ptr [rbx+rcx*0x8+0x780], r8
6316 movsd xmm5, qword ptr [rip+rva_13340]
631e mulsd xmm5, xmm2
6322 xorpd xmm5, xmm7
6326 movlpd qword ptr [rbx+rcx*0x8+0x788], xmm5
632f mov qword ptr [rbx+rcx*0x8+0x790], r8
6337 movsd xmm5, qword ptr [rip+rva_13348]
633f movapd xmm6, xmm2
6343 mulsd xmm6, xmm5
6347 xorpd xmm6, xmm7
634b movlpd qword ptr [rbx+rcx*0x8+0x798], xmm6
6354 mov qword ptr [rbx+rcx*0x8+0x7a0], rdx
635c mov qword ptr [rbx+rcx*0x8+0x7a8], rdx
6364 movapd xmm6, xmm2
6368 mulsd xmm6, xmm3
636c xorpd xmm6, xmm7
6370 movlpd qword ptr [rbx+rcx*0x8+0x7b0], xmm6
6379 movapd xmm6, xmm2
637d mulsd xmm6, xmm3
6381 xorpd xmm6, xmm7
6385 movlpd qword ptr [rbx+rcx*0x8+0x7b8], xmm6
638e movapd xmm6, xmm2
6392 mulsd xmm6, xmm3
6396 xorpd xmm6, xmm7
639a movlpd qword ptr [rbx+rcx*0x8+0x7c0], xmm6
63a3 mov qword ptr [rbx+rcx*0x8+0x7c8], rdx
63ab mov qword ptr [rbx+rcx*0x8+0x7d0], rdx
63b3 movapd xmm6, xmm2
63b7 mulsd xmm6, xmm3
63bb xorpd xmm6, xmm7
63bf movlpd qword ptr [rbx+rcx*0x8+0x7d8], xmm6
63c8 mov qword ptr [rbx+rcx*0x8+0x7e0], r8
63d0 mulsd xmm3, xmm2
63d4 xorpd xmm3, xmm7
63d8 movlpd qword ptr [rbx+rcx*0x8+0x7e8], xmm3
63e1 mulsd xmm4, xmm2
63e5 xorpd xmm4, xmm7
63e9 movlpd qword ptr [rbx+rcx*0x8+0x7f0], xmm4
63f2 mulsd xmm5, xmm2
63f6 xorpd xmm5, xmm7
63fa mulsd xmm2, qword ptr [rip+rva_13350]
6402 movlpd qword ptr [rbx+rcx*0x8+0x7f8], xmm5
640b xorpd xmm2, xmm7
640f movlpd qword ptr [rbx+rcx*0x8+0x800], xmm2
6418 mov rax, -0x3f2d3b999999999a
6422 mov qword ptr [rbx+rcx*0x8+0x808], rax
642a movsd xmm2, qword ptr [rip+rva_17140]
6432 divsd xmm0, xmm2
6436 movsd qword ptr [rbx+rcx*0x8+0x810], xmm0
643f divsd xmm1, xmm2
6443 movsd qword ptr [rbx+rcx*0x8+0x818], xmm1
644c lea rax, [rbx+rcx*0x8]
6450 add rax, 0x820
6456 xor edx, edx
6458 mov r8, -0x4010000000000000
6462 nop
6470 mov qword ptr [rax+rdx*0x8], r8
6474 inc rdx
6477 cmp rdx, 0x5b
647b jnz rva_6470
647d add rcx, 0x15f
6484 mov rax, qword ptr [rsp+0x190]
648c mov qword ptr [rax], rcx
648f jmp rva_8340
6494 mov rcx, qword ptr [rsp+0x1a0]
649c mov rax, qword ptr [rsp+0x198]
64a4 mov qword ptr [rax], 0x1
64ab mov r8, qword ptr [rip+rva_17158]
64b2 mov qword ptr [rcx], r8
64b5 mov qword ptr [rax+0x8], 0x1
64bd lea rdx, [r8+0x9]
64c1 mov qword ptr [rcx+0x8], rdx
64c5 mov qword ptr [rax+0x10], 0x1
64cd lea rdx, [r8+0xa]
64d1 mov qword ptr [rcx+0x10], rdx
64d5 mov qword ptr [rax+0x18], 0x1
64dd lea rdx, [r8+0xb]
64e1 mov qword ptr [rcx+0x18], rdx
64e5 mov qword ptr [rax+0x20], 0x1
64ed mov rdx, qword ptr [rip+rva_17160]
64f4 lea r10, [rdx+0x3]
64f8 mov qword ptr [rcx+0x20], r10
64fc mov qword ptr [rax+0x28], 0x1
6504 lea r9, [r8+0x18]
6508 mov qword ptr [rcx+0x28], r9
650c mov qword ptr [rax+0x30], 0x2
6514 lea r11, [r8+0x1]
6518 mov qword ptr [rcx+0x30], r11
651c mov qword ptr [rax+0x38], 0x2
6524 lea r11, [r8+0x6]
6528 mov qword ptr [rcx+0x38], r11
652c mov qword ptr [rax+0x40], 0x2
6534 lea r11, [r8+0x7]
6538 mov qword ptr [rcx+0x40], r11
653c mov qword ptr [rax+0x48], 0x2
6544 lea r11, [r8+0x8]
6548 mov qword ptr [rcx+0x48], r11
654c mov qword ptr [rax+0x50], 0x2
6554 mov qword ptr [rcx+0x50], r10
6558 mov qword ptr [rax+0x58], 0x2
6560 mov r11, qword ptr [rip+rva_17168]
6567 mov qword ptr [rcx+0x58], r11
656b mov qword ptr [rax+0x60], 0x2
6573 mov qword ptr [rcx+0x60], r9
6577 mov qword ptr [rax+0x68], 0x3
657f lea rsi, [r8+0x2]
6583 mov qword ptr [rcx+0x68], rsi
6587 mov qword ptr [rax+0x70], 0x3
658f lea rsi, [r8+0xc]
6593 mov qword ptr [rcx+0x70], rsi
6597 mov qword ptr [rax+0x78], 0x3
659f lea rsi, [r8+0xd]
65a3 mov qword ptr [rcx+0x78], rsi
65a7 mov qword ptr [rax+0x80], 0x3
65b2 lea rsi, [r8+0xe]
65b6 mov qword ptr [rcx+0x80], rsi
65bd mov qword ptr [rax+0x88], 0x3
65c8 mov qword ptr [rcx+0x88], r10
65cf mov qword ptr [rax+0x90], 0x3
65da mov qword ptr [rcx+0x90], r9
65e1 mov qword ptr [rax+0x98], 0x4
65ec lea rsi, [r8+0x3]
65f0 mov qword ptr [rcx+0x98], rsi
65f7 mov qword ptr [rax+0xa0], 0x4
6602 lea rsi, [r8+0xf]
6606 mov qword ptr [rcx+0xa0], rsi
660d mov qword ptr [rax+0xa8], 0x4
6618 lea rsi, [r8+0x10]
661c mov qword ptr [rcx+0xa8], rsi
6623 mov qword ptr [rax+0xb0], 0x4
662e lea rsi, [r8+0x11]
6632 mov qword ptr [rcx+0xb0], rsi
6639 mov qword ptr [rax+0xb8], 0x4
6644 mov qword ptr [rcx+0xb8], r10
664b mov qword ptr [rax+0xc0], 0x4
6656 mov qword ptr [rcx+0xc0], r11
665d mov qword ptr [rax+0xc8], 0x4
6668 mov qword ptr [rcx+0xc8], r9
666f mov qword ptr [rip+rva_17148], 0x5
667a mov qword ptr [rax+0xd0], 0x5
6685 add r8, 0x4
6689 mov qword ptr [rcx+0xd0], r8
6690 mov qword ptr [rax+0xd8], 0x5
669b lea r8, [rdx+0xb]
669f mov qword ptr [rcx+0xd8], r8
66a6 mov qword ptr [rax+0xe0], 0x5
66b1 lea r8, [rdx+0xe]
66b5 mov qword ptr [rcx+0xe0], r8
66bc mov qword ptr [rax+0xe8], 0x5
66c7 lea r8, [rdx+0xf]
66cb mov qword ptr [rcx+0xe8], r8
66d2 mov qword ptr [rax+0xf0], 0x5
66dd lea r8, [rdx+0x14]
66e1 mov qword ptr [rcx+0xf0], r8
66e8 mov qword ptr [rax+0xf8], 0x5
66f3 lea r8, [rdx+0x15]
66f7 mov qword ptr [rcx+0xf8], r8
66fe mov qword ptr [rax+0x100], 0x5
6709 lea r8, [rdx+0x18]
670d mov qword ptr [rcx+0x100], r8
6714 mov qword ptr [rax+0x108], 0x5
671f lea r8, [rdx+0x1b]
6723 mov qword ptr [rcx+0x108], r8
672a mov qword ptr [rax+0x110], 0x5
6735 lea r8, [rdx+0x1c]
6739 mov qword ptr [rcx+0x110], r8
6740 mov qword ptr [rax+0x118], 0x5
674b lea r8, [rdx+0x1d]
674f mov qword ptr [rcx+0x118], r8
6756 mov qword ptr [rax+0x120], 0x5
6761 lea r8, [rdx+0x1e]
6765 mov qword ptr [rcx+0x120], r8
676c mov qword ptr [rax+0x128], 0x5
6777 lea r8, [rdx+0x1f]
677b mov qword ptr [rcx+0x128], r8
6782 mov qword ptr [rax+0x130], 0x5
678d lea r8, [rdx+0x21]
6791 mov qword ptr [rcx+0x130], r8
6798 mov qword ptr [rax+0x138], 0x5
67a3 lea r8, [rdx+0x23]
67a7 mov qword ptr [rcx+0x138], r8
67ae mov qword ptr [rax+0x140], 0x5
67b9 lea r8, [rdx+0x25]
67bd mov qword ptr [rcx+0x140], r8
67c4 mov qword ptr [rax+0x148], 0x5
67cf lea r8, [rdx+0x28]
67d3 mov qword ptr [rcx+0x148], r8
67da mov qword ptr [rax+0x150], 0x5
67e5 lea r8, [rdx+0x29]
67e9 mov qword ptr [rcx+0x150], r8
67f0 mov qword ptr [rax+0x158], 0x5
67fb lea r8, [rdx+0x2a]
67ff mov qword ptr [rcx+0x158], r8
6806 mov qword ptr [rax+0x160], 0x5
6811 lea r8, [rdx+0x2c]
6815 mov qword ptr [rcx+0x160], r8
681c mov qword ptr [rax+0x168], 0x5
6827 lea r8, [rdx+0x2e]
682b mov qword ptr [rcx+0x168], r8
6832 mov qword ptr [rax+0x170], 0x5
683d lea r8, [rdx+0x2f]
6841 mov qword ptr [rcx+0x170], r8
6848 mov qword ptr [rax+0x178], 0x5
6853 lea r8, [rdx+0x32]
6857 mov qword ptr [rcx+0x178], r8
685e mov qword ptr [rax+0x180], 0x5
6869 lea r8, [rdx+0x33]
686d mov qword ptr [rcx+0x180], r8
6874 mov qword ptr [rax+0x188], 0x5
687f lea r8, [rdx+0x34]
6883 mov qword ptr [rcx+0x188], r8
688a mov qword ptr [rax+0x190], 0x5
6895 lea r8, [rdx+0x35]
6899 mov qword ptr [rcx+0x190], r8
68a0 mov qword ptr [rax+0x198], 0x5
68ab lea r8, [rdx+0x37]
68af mov qword ptr [rcx+0x198], r8
68b6 mov qword ptr [rax+0x1a0], 0x5
68c1 lea r8, [rdx+0x38]
68c5 mov qword ptr [rcx+0x1a0], r8
68cc mov qword ptr [rax+0x1a8], 0x5
68d7 lea r8, [rdx+0x3c]
68db mov qword ptr [rcx+0x1a8], r8
68e2 mov qword ptr [rax+0x1b0], 0x5
68ed lea r8, [rdx+0x3d]
68f1 mov qword ptr [rcx+0x1b0], r8
68f8 mov qword ptr [rax+0x1b8], 0x5
6903 lea r8, [rdx+0x3e]
6907 mov qword ptr [rcx+0x1b8], r8
690e mov qword ptr [rax+0x1c0], 0x5
6919 lea r8, [rdx+0x3f]
691d mov qword ptr [rcx+0x1c0], r8
6924 mov qword ptr [rax+0x1c8], 0x5
692f lea r8, [rdx+0x40]
6933 mov qword ptr [rcx+0x1c8], r8
693a mov qword ptr [rax+0x1d0], 0x5
6945 lea r8, [rdx+0x42]
6949 mov qword ptr [rcx+0x1d0], r8
6950 mov qword ptr [rax+0x1d8], 0x5
695b lea r8, [rdx+0x43]
695f mov qword ptr [rcx+0x1d8], r8
6966 mov qword ptr [rax+0x1e0], 0x5
6971 lea r8, [rdx+0x44]
6975 mov qword ptr [rcx+0x1e0], r8
697c mov qword ptr [rax+0x1e8], 0x5
6987 lea r8, [rdx+0x45]
698b mov qword ptr [rcx+0x1e8], r8
6992 mov qword ptr [rax+0x1f0], 0x5
699d lea r8, [rdx+0x46]
69a1 mov qword ptr [rcx+0x1f0], r8
69a8 mov qword ptr [rax+0x1f8], 0x5
69b3 lea r8, [rdx+0x47]
69b7 mov qword ptr [rcx+0x1f8], r8
69be mov qword ptr [rax+0x200], 0x5
69c9 lea r8, [rdx+0x48]
69cd mov qword ptr [rcx+0x200], r8
69d4 mov qword ptr [rax+0x208], 0x5
69df lea r8, [rdx+0x4a]
69e3 mov qword ptr [rcx+0x208], r8
69ea mov qword ptr [rax+0x210], 0x5
69f5 lea r8, [rdx+0x4b]
69f9 mov qword ptr [rcx+0x210], r8
6a00 mov qword ptr [rax+0x218], 0x5
6a0b lea r8, [rdx+0x4c]
6a0f mov qword ptr [rcx+0x218], r8
6a16 mov qword ptr [rax+0x220], 0x5
6a21 lea r8, [rdx+0x4d]
6a25 mov qword ptr [rcx+0x220], r8
6a2c mov qword ptr [rax+0x228], 0x5
6a37 lea r8, [rdx+0x50]
6a3b mov qword ptr [rcx+0x228], r8
6a42 mov qword ptr [rax+0x230], 0x5
6a4d lea r8, [rdx+0x54]
6a51 mov qword ptr [rcx+0x230], r8
6a58 mov qword ptr [rax+0x238], 0x5
6a63 lea r8, [rdx+0x55]
6a67 mov qword ptr [rcx+0x238], r8
6a6e mov qword ptr [rax+0x240], 0x5
6a79 lea r8, [rdx+0x56]
6a7d mov qword ptr [rcx+0x240], r8
6a84 mov qword ptr [rax+0x248], 0x5
6a8f lea r8, [rdx+0x57]
6a93 mov qword ptr [rcx+0x248], r8
6a9a mov qword ptr [rax+0x250], 0x5
6aa5 lea r8, [rdx+0x58]
6aa9 mov qword ptr [rcx+0x250], r8
6ab0 mov qword ptr [rbp], 0x4c
6ab8 mov qword ptr [rax+0x258], 0x5
6ac3 lea r8, [rdx+0x59]
6ac7 mov qword ptr [rcx+0x258], r8
6ace mov qword ptr [rax+0x260], 0x5
6ad9 lea r8, [rdx+0x5a]
6add mov qword ptr [rcx+0x260], r8
6ae4 mov qword ptr [rax+0x268], 0x5
6aef lea r8, [rdx+0x5b]
6af3 mov qword ptr [rcx+0x268], r8
6afa mov qword ptr [rax+0x270], 0x5
6b05 lea r8, [rdx+0x5c]
6b09 mov qword ptr [rcx+0x270], r8
6b10 mov qword ptr [rax+0x278], 0x5
6b1b lea r8, [rdx+0x5d]
6b1f mov qword ptr [rcx+0x278], r8
6b26 mov qword ptr [rax+0x280], 0x5
6b31 lea r8, [rdx+0x5e]
6b35 mov qword ptr [rcx+0x280], r8
6b3c mov qword ptr [rax+0x288], 0x5
6b47 lea r8, [rdx+0x5f]
6b4b mov qword ptr [rcx+0x288], r8
6b52 mov qword ptr [rax+0x290], 0x5
6b5d add rdx, 0x60
6b61 mov qword ptr [rcx+0x290], rdx
6b68 mov rdx, qword ptr [rsp+0x50]
6b6d mov r9, qword ptr [rdx]
6b70 mov r8, qword ptr [rip+rva_17148]
6b77 mov rdx, qword ptr [rip+rva_17150]
6b7e mov r11d, 0x54
6b84 mov r10, qword ptr [rip+rva_17160]
6b8b cmp r9, 0x61
6b8f jle rva_6be4
6b91 lea r11, [r9+r9*0x1]
6b95 lea rsi, [r9-0x61]
6b99 lea rdi, [rdx+0x22]
6b9d lea rbx, [r10+0x61]
6ba1 xor r14d, r14d
6ba4 nop
6bb0 mov qword ptr [rax+r14*0x8+0x298], r8
6bb8 lea r15, [rdi+r14*0x1]
6bbc mov qword ptr [rcx+r14*0x8+0x298], r15
6bc4 mov qword ptr [rax+r14*0x8+0x2a0], r8
6bcc mov qword ptr [rcx+r14*0x8+0x2a0], rbx
6bd4 add r14, 0x2
6bd8 inc rbx
6bdb dec rsi
6bde jnz rva_6bb0
6be0 add r11, -0x6e
6be4 inc r8
6be7 mov qword ptr [rip+rva_17148], r8
6bee mov qword ptr [rax+r11*0x8-0x8], r8
6bf3 mov rsi, qword ptr [rip+rva_17158]
6bfa add rsi, 0x5
6bfe mov qword ptr [rcx+r11*0x8-0x8], rsi
6c03 mov qword ptr [rax+r11*0x8], r8
6c07 lea rsi, [rdx+0x18]
6c0b mov qword ptr [rcx+r11*0x8], rsi
6c0f mov qword ptr [rax+r11*0x8+0x8], r8
6c14 lea rsi, [r10+0x10]
6c18 mov qword ptr [rcx+r11*0x8+0x8], rsi
6c1d mov qword ptr [rax+r11*0x8+0x10], r8
6c22 lea rsi, [rdx+0x19]
6c26 mov qword ptr [rcx+r11*0x8+0x10], rsi
6c2b mov qword ptr [rax+r11*0x8+0x18], r8
6c30 lea rsi, [r10+0x14]
6c34 mov qword ptr [rcx+r11*0x8+0x18], rsi
6c39 mov qword ptr [rax+r11*0x8+0x20], r8
6c3e lea rsi, [rdx+0x1a]
6c42 mov qword ptr [rcx+r11*0x8+0x20], rsi
6c47 mov qword ptr [rax+r11*0x8+0x28], r8
6c4c lea rsi, [r10+0x1d]
6c50 mov qword ptr [rcx+r11*0x8+0x28], rsi
6c55 mov qword ptr [rax+r11*0x8+0x30], r8
6c5a lea rsi, [rdx+0x1b]
6c5e mov qword ptr [rcx+r11*0x8+0x30], rsi
6c63 mov qword ptr [rax+r11*0x8+0x38], r8
6c68 lea rsi, [r10+0x1e]
6c6c mov qword ptr [rcx+r11*0x8+0x38], rsi
6c71 mov qword ptr [rax+r11*0x8+0x40], r8
6c76 lea rsi, [rdx+0x1c]
6c7a mov qword ptr [rcx+r11*0x8+0x40], rsi
6c7f mov qword ptr [rax+r11*0x8+0x48], r8
6c84 lea rsi, [r10+0x25]
6c88 mov qword ptr [rcx+r11*0x8+0x48], rsi
6c8d mov qword ptr [rax+r11*0x8+0x50], r8
6c92 lea rsi, [rdx+0x1d]
6c96 mov qword ptr [rcx+r11*0x8+0x50], rsi
6c9b mov qword ptr [rax+r11*0x8+0x58], r8
6ca0 add r10, 0x48
6ca4 mov qword ptr [rcx+r11*0x8+0x58], r10
6ca9 lea r10, [r11+0xd]
6cad mov qword ptr [rbp], r10
6cb1 mov qword ptr [rax+r11*0x8+0x60], r8
6cb6 add rdx, 0x1e
6cba mov qword ptr [rcx+r11*0x8+0x60], rdx
6cbf mov r8, qword ptr [rip+rva_17148]
6cc6 mov qword ptr [rax+r11*0x8+0x68], r8
6ccb mov rsi, qword ptr [rip+rva_17160]
6cd2 lea rdx, [rsi+0x4b]
6cd6 mov qword ptr [rcx+r11*0x8+0x68], rdx
6cdb mov qword ptr [rax+r11*0x8+0x70], r8
6ce0 mov r10, qword ptr [rip+rva_17150]
6ce7 lea rdi, [r10+0x1f]
6ceb lea rbx, [rsi+0x4c]
6cef lea r14, [r10+0x20]
6cf3 lea r15, [rsi+0x55]
6cf7 lea r12, [r10+0x21]
6cfb lea rdx, [r11+0x14]
6cff lea r13, [rsi+0x5f]
6d03 mov qword ptr [rcx+r11*0x8+0x70], rdi
6d08 mov qword ptr [rax+r11*0x8+0x78], r8
6d0d mov qword ptr [rcx+r11*0x8+0x78], rbx
6d12 mov qword ptr [rax+r11*0x8+0x80], r8
6d1a mov qword ptr [rcx+r11*0x8+0x80], r14
6d22 mov qword ptr [rax+r11*0x8+0x88], r8
6d2a mov qword ptr [rcx+r11*0x8+0x88], r15
6d32 mov qword ptr [rax+r11*0x8+0x90], r8
6d3a mov qword ptr [rcx+r11*0x8+0x90], r12
6d42 mov qword ptr [rax+r11*0x8+0x98], r8
6d4a mov qword ptr [rcx+r11*0x8+0x98], r13
6d52 cmp r9, 0x61
6d56 jle rva_6db9
6d58 lea rdx, [rdx+r9*0x2]
6d5c add r9, -0x61
6d60 lea rdi, [r10+0x23]
6d64 lea rbx, [rsi+0x61]
6d68 lea r14, [rax+r11*0x8]
6d6c add r14, 0xa8
6d73 lea r11, [rcx+r11*0x8]
6d77 add r11, 0xa8
6d7e xor r15d, r15d
6d81 nop
6d90 mov qword ptr [r14+r15*0x8-0x8], r8
6d95 lea r12, [rdi+r15*0x1]
6d99 mov qword ptr [r11+r15*0x8-0x8], r12
6d9e mov qword ptr [r14+r15*0x8], r8
6da2 mov qword ptr [r11+r15*0x8], rbx
6da6 add r15, 0x2
6daa inc rbx
6dad dec r9
6db0 jnz rva_6d90
6db2 add rdx, -0xc2
6db9 lea r11, [r8+0x1]
6dbd mov qword ptr [rax+rdx*0x8], r11
6dc1 mov r9, qword ptr [rip+rva_17158]
6dc8 lea rdi, [r9+0x6]
6dcc mov qword ptr [rcx+rdx*0x8], rdi
6dd0 mov qword ptr [rax+rdx*0x8+0x8], r11
6dd5 mov qword ptr [rcx+rdx*0x8+0x8], r10
6dda mov qword ptr [rax+rdx*0x8+0x10], r11
6ddf lea r11, [r9+0x5]
6de3 mov qword ptr [rcx+rdx*0x8+0x10], r11
6de8 lea rdi, [r8+0x2]
6dec mov qword ptr [rax+rdx*0x8+0x18], rdi
6df1 lea rbx, [r9+0x7]
6df5 mov qword ptr [rcx+rdx*0x8+0x18], rbx
6dfa mov qword ptr [rax+rdx*0x8+0x20], rdi
6dff lea rbx, [r10+0x1]
6e03 mov qword ptr [rcx+rdx*0x8+0x20], rbx
6e08 mov qword ptr [rax+rdx*0x8+0x28], rdi
6e0d inc rsi
6e10 mov qword ptr [rcx+rdx*0x8+0x28], rsi
6e15 lea rsi, [r8+0x3]
6e19 mov qword ptr [rax+rdx*0x8+0x30], rsi
6e1e lea rdi, [r9+0x8]
6e22 mov qword ptr [rcx+rdx*0x8+0x30], rdi
6e27 mov qword ptr [rax+rdx*0x8+0x38], rsi
6e2c lea rdi, [r10+0x2]
6e30 mov qword ptr [rcx+rdx*0x8+0x38], rdi
6e35 mov qword ptr [rax+rdx*0x8+0x40], rsi
6e3a lea rsi, [r9+0x4]
6e3e mov qword ptr [rcx+rdx*0x8+0x40], rsi
6e43 lea rsi, [r8+0x4]
6e47 mov qword ptr [rax+rdx*0x8+0x48], rsi
6e4c lea rdi, [r9+0x9]
6e50 mov qword ptr [rcx+rdx*0x8+0x48], rdi
6e55 mov qword ptr [rax+rdx*0x8+0x50], rsi
6e5a lea rdi, [r10+0x3]
6e5e mov qword ptr [rcx+rdx*0x8+0x50], rdi
6e63 mov qword ptr [rax+rdx*0x8+0x58], rsi
6e68 mov qword ptr [rcx+rdx*0x8+0x58], r11
6e6d lea r11, [r8+0x5]
6e71 mov qword ptr [rax+rdx*0x8+0x60], r11
6e76 add r9, 0xa
6e7a mov qword ptr [rcx+rdx*0x8+0x60], r9
6e7f mov qword ptr [rax+rdx*0x8+0x68], r11
6e84 lea r9, [r10+0x4]
6e88 mov qword ptr [rcx+rdx*0x8+0x68], r9
6e8d mov qword ptr [rax+rdx*0x8+0x70], r11
6e92 mov r9, qword ptr [rip+rva_17158]
6e99 lea r11, [r9+0x4]
6e9d mov qword ptr [rcx+rdx*0x8+0x70], r11
6ea2 lea rsi, [r8+0x6]
6ea6 mov qword ptr [rax+rdx*0x8+0x78], rsi
6eab lea rdi, [r9+0xb]
6eaf mov qword ptr [rcx+rdx*0x8+0x78], rdi
6eb4 mov qword ptr [rax+rdx*0x8+0x80], rsi
6ebc lea rdi, [r10+0x5]
6ec0 mov qword ptr [rcx+rdx*0x8+0x80], rdi
6ec8 mov qword ptr [rax+rdx*0x8+0x88], rsi
6ed0 mov rsi, qword ptr [rip+rva_17160]
6ed7 add rsi, 0x2
6edb mov qword ptr [rcx+rdx*0x8+0x88], rsi
6ee3 lea rdi, [r8+0x7]
6ee7 mov qword ptr [rax+rdx*0x8+0x90], rdi
6eef lea rbx, [r9+0xc]
6ef3 mov qword ptr [rcx+rdx*0x8+0x90], rbx
6efb mov qword ptr [rax+rdx*0x8+0x98], rdi
6f03 lea rbx, [r10+0x6]
6f07 mov qword ptr [rcx+rdx*0x8+0x98], rbx
6f0f mov qword ptr [rax+rdx*0x8+0xa0], rdi
6f17 mov qword ptr [rcx+rdx*0x8+0xa0], rsi
6f1f lea rdi, [r8+0x8]
6f23 mov qword ptr [rax+rdx*0x8+0xa8], rdi
6f2b lea rbx, [r9+0xd]
6f2f mov qword ptr [rcx+rdx*0x8+0xa8], rbx
6f37 mov qword ptr [rax+rdx*0x8+0xb0], rdi
6f3f lea rbx, [r10+0x7]
6f43 mov qword ptr [rcx+rdx*0x8+0xb0], rbx
6f4b mov qword ptr [rax+rdx*0x8+0xb8], rdi
6f53 lea rdi, [r9+0x5]
6f57 mov qword ptr [rcx+rdx*0x8+0xb8], rdi
6f5f lea rbx, [r8+0x9]
6f63 mov qword ptr [rax+rdx*0x8+0xc0], rbx
6f6b lea r14, [r9+0xe]
6f6f mov qword ptr [rcx+rdx*0x8+0xc0], r14
6f77 mov qword ptr [rax+rdx*0x8+0xc8], rbx
6f7f add r10, 0x8
6f83 mov qword ptr [rcx+rdx*0x8+0xc8], r10
6f8b mov qword ptr [rax+rdx*0x8+0xd0], rbx
6f93 mov qword ptr [rcx+rdx*0x8+0xd0], r11
6f9b lea r10, [r8+0xa]
6f9f mov qword ptr [rax+rdx*0x8+0xd8], r10
6fa7 lea rbx, [r9+0xf]
6fab mov qword ptr [rcx+rdx*0x8+0xd8], rbx
6fb3 mov qword ptr [rax+rdx*0x8+0xe0], r10
6fbb mov rbx, qword ptr [rip+rva_17150]
6fc2 lea r14, [rbx+0x9]
6fc6 mov qword ptr [rcx+rdx*0x8+0xe0], r14
6fce mov qword ptr [rax+rdx*0x8+0xe8], r10
6fd6 mov qword ptr [rcx+rdx*0x8+0xe8], rsi
6fde lea r10, [r8+0xb]
6fe2 mov qword ptr [rax+rdx*0x8+0xf0], r10
6fea lea rsi, [r9+0x10]
6fee mov qword ptr [rcx+rdx*0x8+0xf0], rsi
6ff6 mov qword ptr [rax+rdx*0x8+0xf8], r10
6ffe lea rsi, [rbx+0xa]
7002 mov qword ptr [rcx+rdx*0x8+0xf8], rsi
700a mov qword ptr [rax+rdx*0x8+0x100], r10
7012 mov qword ptr [rcx+rdx*0x8+0x100], rdi
701a lea r10, [r8+0xc]
701e mov qword ptr [rax+rdx*0x8+0x108], r10
7026 lea rsi, [r9+0x11]
702a mov qword ptr [rcx+rdx*0x8+0x108], rsi
7032 mov qword ptr [rax+rdx*0x8+0x110], r10
703a add rbx, 0xb
703e mov qword ptr [rcx+rdx*0x8+0x110], rbx
7046 mov qword ptr [rax+rdx*0x8+0x118], r10
704e mov qword ptr [rcx+rdx*0x8+0x118], r11
7056 add r8, 0xd
705a mov qword ptr [rip+rva_17148], r8
7061 mov qword ptr [rax+rdx*0x8+0x120], r8
7069 add r9, 0x12
706d mov qword ptr [rcx+rdx*0x8+0x120], r9
7075 mov qword ptr [rax+rdx*0x8+0x128], r8
707d mov r9, qword ptr [rip+rva_17160]
7084 lea r10, [r9+0x8]
7088 mov qword ptr [rcx+rdx*0x8+0x128], r10
7090 mov qword ptr [rax+rdx*0x8+0x130], r8
7098 lea r10, [r9+0x9]
709c mov qword ptr [rcx+rdx*0x8+0x130], r10
70a4 mov qword ptr [rax+rdx*0x8+0x138], r8
70ac lea r10, [r9+0xa]
70b0 mov qword ptr [rcx+rdx*0x8+0x138], r10
70b8 mov qword ptr [rax+rdx*0x8+0x140], r8
70c0 lea r10, [r9+0xb]
70c4 mov qword ptr [rcx+rdx*0x8+0x140], r10
70cc mov qword ptr [rax+rdx*0x8+0x148], r8
70d4 lea r10, [r9+0xc]
70d8 mov qword ptr [rcx+rdx*0x8+0x148], r10
70e0 mov qword ptr [rax+rdx*0x8+0x150], r8
70e8 lea r10, [r9+0xd]
70ec mov qword ptr [rcx+rdx*0x8+0x150], r10
70f4 mov qword ptr [rax+rdx*0x8+0x158], r8
70fc lea r10, [r9+0xe]
7100 mov qword ptr [rcx+rdx*0x8+0x158], r10
7108 mov qword ptr [rax+rdx*0x8+0x160], r8
7110 lea r10, [r9+0xf]
7114 mov qword ptr [rcx+rdx*0x8+0x160], r10
711c mov qword ptr [rax+rdx*0x8+0x168], r8
7124 lea r10, [r9+0x10]
7128 mov qword ptr [rcx+rdx*0x8+0x168], r10
7130 mov qword ptr [rax+rdx*0x8+0x170], r8
7138 lea r10, [r9+0x11]
713c mov qword ptr [rcx+rdx*0x8+0x170], r10
7144 mov qword ptr [rax+rdx*0x8+0x178], r8
714c lea r10, [r9+0x12]
7150 mov qword ptr [rcx+rdx*0x8+0x178], r10
7158 mov qword ptr [rax+rdx*0x8+0x180], r8
7160 lea r10, [r9+0x13]
7164 mov qword ptr [rcx+rdx*0x8+0x180], r10
716c mov qword ptr [rax+rdx*0x8+0x188], r8
7174 lea r8, [r9+0x14]
7178 mov qword ptr [rcx+rdx*0x8+0x188], r8
7180 mov r10, qword ptr [rip+rva_17148]
7187 mov qword ptr [rax+rdx*0x8+0x190], r10
718f add r9, 0x15
7193 mov qword ptr [rcx+rdx*0x8+0x190], r9
719b mov qword ptr [rax+rdx*0x8+0x198], r10
71a3 mov r8, qword ptr [rip+rva_17160]
71aa lea r9, [r8+0x16]
71ae mov qword ptr [rcx+rdx*0x8+0x198], r9
71b6 mov qword ptr [rax+rdx*0x8+0x1a0], r10
71be lea r9, [r8+0x17]
71c2 mov qword ptr [rcx+rdx*0x8+0x1a0], r9
71ca mov qword ptr [rax+rdx*0x8+0x1a8], r10
71d2 lea r9, [r8+0x18]
71d6 mov qword ptr [rcx+rdx*0x8+0x1a8], r9
71de mov qword ptr [rax+rdx*0x8+0x1b0], r10
71e6 lea r9, [r8+0x19]
71ea mov qword ptr [rcx+rdx*0x8+0x1b0], r9
71f2 mov qword ptr [rax+rdx*0x8+0x1b8], r10
71fa lea r9, [r8+0x1a]
71fe mov qword ptr [rcx+rdx*0x8+0x1b8], r9
7206 mov qword ptr [rax+rdx*0x8+0x1c0], r10
720e lea r9, [r8+0x1b]
7212 mov qword ptr [rcx+rdx*0x8+0x1c0], r9
721a mov qword ptr [rax+rdx*0x8+0x1c8], r10
7222 lea r9, [r8+0x1c]
7226 mov qword ptr [rcx+rdx*0x8+0x1c8], r9
722e mov qword ptr [rax+rdx*0x8+0x1d0], r10
7236 lea r9, [r8+0x1d]
723a mov qword ptr [rcx+rdx*0x8+0x1d0], r9
7242 mov qword ptr [rax+rdx*0x8+0x1d8], r10
724a lea r9, [r8+0x1e]
724e mov qword ptr [rcx+rdx*0x8+0x1d8], r9
7256 mov qword ptr [rax+rdx*0x8+0x1e0], r10
725e lea r9, [r8+0x1f]
7262 mov qword ptr [rcx+rdx*0x8+0x1e0], r9
726a mov qword ptr [rax+rdx*0x8+0x1e8], r10
7272 lea r9, [r8+0x20]
7276 mov qword ptr [rcx+rdx*0x8+0x1e8], r9
727e mov qword ptr [rax+rdx*0x8+0x1f0], r10
7286 lea r9, [r8+0x21]
728a mov qword ptr [rcx+rdx*0x8+0x1f0], r9
7292 mov qword ptr [rax+rdx*0x8+0x1f8], r10
729a lea r9, [r8+0x22]
729e mov qword ptr [rcx+rdx*0x8+0x1f8], r9
72a6 mov r9, qword ptr [rip+rva_17148]
72ad mov qword ptr [rax+rdx*0x8+0x200], r9
72b5 add r8, 0x23
72b9 mov qword ptr [rcx+rdx*0x8+0x200], r8
72c1 mov qword ptr [rax+rdx*0x8+0x208], r9
72c9 mov r8, qword ptr [rip+rva_17160]
72d0 lea r10, [r8+0x24]
72d4 mov qword ptr [rcx+rdx*0x8+0x208], r10
72dc mov qword ptr [rax+rdx*0x8+0x210], r9
72e4 lea r10, [r8+0x25]
72e8 mov qword ptr [rcx+rdx*0x8+0x210], r10
72f0 mov qword ptr [rax+rdx*0x8+0x218], r9
72f8 lea r10, [r8+0x26]
72fc mov qword ptr [rcx+rdx*0x8+0x218], r10
7304 mov qword ptr [rax+rdx*0x8+0x220], r9
730c lea r10, [r8+0x27]
7310 mov qword ptr [rcx+rdx*0x8+0x220], r10
7318 mov qword ptr [rax+rdx*0x8+0x228], r9
7320 lea r10, [r8+0x28]
7324 mov qword ptr [rcx+rdx*0x8+0x228], r10
732c mov qword ptr [rax+rdx*0x8+0x230], r9
7334 lea r10, [r8+0x29]
7338 mov qword ptr [rcx+rdx*0x8+0x230], r10
7340 mov qword ptr [rax+rdx*0x8+0x238], r9
7348 lea r10, [r8+0x2a]
734c mov qword ptr [rcx+rdx*0x8+0x238], r10
7354 mov qword ptr [rax+rdx*0x8+0x240], r9
735c lea r10, [r8+0x2b]
7360 mov qword ptr [rcx+rdx*0x8+0x240], r10
7368 mov qword ptr [rax+rdx*0x8+0x248], r9
7370 lea r10, [r8+0x2c]
7374 mov qword ptr [rcx+rdx*0x8+0x248], r10
737c mov qword ptr [rax+rdx*0x8+0x250], r9
7384 lea r10, [r8+0x2d]
7388 mov qword ptr [rcx+rdx*0x8+0x250], r10
7390 mov qword ptr [rax+rdx*0x8+0x258], r9
7398 lea r10, [r8+0x2e]
739c mov qword ptr [rcx+rdx*0x8+0x258], r10
73a4 mov qword ptr [rax+rdx*0x8+0x260], r9
73ac lea r10, [r8+0x2f]
73b0 mov qword ptr [rcx+rdx*0x8+0x260], r10
73b8 mov qword ptr [rax+rdx*0x8+0x268], r9
73c0 lea r9, [r8+0x30]
73c4 mov qword ptr [rcx+rdx*0x8+0x268], r9
73cc mov r9, qword ptr [rip+rva_17148]
73d3 mov qword ptr [rax+rdx*0x8+0x270], r9
73db add r8, 0x31
73df mov qword ptr [rcx+rdx*0x8+0x270], r8
73e7 mov qword ptr [rax+rdx*0x8+0x278], r9
73ef mov r8, qword ptr [rip+rva_17160]
73f6 lea r10, [r8+0x32]
73fa mov qword ptr [rcx+rdx*0x8+0x278], r10
7402 mov qword ptr [rax+rdx*0x8+0x280], r9
740a lea r10, [r8+0x33]
740e mov qword ptr [rcx+rdx*0x8+0x280], r10
7416 mov qword ptr [rax+rdx*0x8+0x288], r9
741e lea r10, [r8+0x34]
7422 mov qword ptr [rcx+rdx*0x8+0x288], r10
742a mov qword ptr [rax+rdx*0x8+0x290], r9
7432 lea r10, [r8+0x35]
7436 mov qword ptr [rcx+rdx*0x8+0x290], r10
743e mov qword ptr [rax+rdx*0x8+0x298], r9
7446 lea r10, [r8+0x36]
744a mov qword ptr [rcx+rdx*0x8+0x298], r10
7452 mov qword ptr [rax+rdx*0x8+0x2a0], r9
745a lea r10, [r8+0x37]
745e mov qword ptr [rcx+rdx*0x8+0x2a0], r10
7466 mov qword ptr [rax+rdx*0x8+0x2a8], r9
746e lea r10, [r8+0x38]
7472 mov qword ptr [rcx+rdx*0x8+0x2a8], r10
747a mov qword ptr [rax+rdx*0x8+0x2b0], r9
7482 lea r10, [r8+0x39]
7486 mov qword ptr [rcx+rdx*0x8+0x2b0], r10
748e mov qword ptr [rax+rdx*0x8+0x2b8], r9
7496 lea r10, [r8+0x3a]
749a mov qword ptr [rcx+rdx*0x8+0x2b8], r10
74a2 mov qword ptr [rax+rdx*0x8+0x2c0], r9
74aa lea r10, [r8+0x3b]
74ae mov qword ptr [rcx+rdx*0x8+0x2c0], r10
74b6 mov qword ptr [rax+rdx*0x8+0x2c8], r9
74be lea r10, [r8+0x3c]
74c2 mov qword ptr [rcx+rdx*0x8+0x2c8], r10
74ca mov qword ptr [rax+rdx*0x8+0x2d0], r9
74d2 lea r10, [r8+0x3d]
74d6 mov qword ptr [rcx+rdx*0x8+0x2d0], r10
74de mov qword ptr [rax+rdx*0x8+0x2d8], r9
74e6 lea r9, [r8+0x3e]
74ea mov qword ptr [rcx+rdx*0x8+0x2d8], r9
74f2 mov r9, qword ptr [rip+rva_17148]
74f9 mov qword ptr [rax+rdx*0x8+0x2e0], r9
7501 add r8, 0x3f
7505 mov qword ptr [rcx+rdx*0x8+0x2e0], r8
750d mov qword ptr [rax+rdx*0x8+0x2e8], r9
7515 mov r8, qword ptr [rip+rva_17160]
751c lea r10, [r8+0x40]
7520 mov qword ptr [rcx+rdx*0x8+0x2e8], r10
7528 mov qword ptr [rax+rdx*0x8+0x2f0], r9
7530 lea r10, [r8+0x41]
7534 mov qword ptr [rcx+rdx*0x8+0x2f0], r10
753c mov qword ptr [rax+rdx*0x8+0x2f8], r9
7544 lea r10, [r8+0x42]
7548 mov qword ptr [rcx+rdx*0x8+0x2f8], r10
7550 mov qword ptr [rax+rdx*0x8+0x300], r9
7558 lea r10, [r8+0x43]
755c mov qword ptr [rcx+rdx*0x8+0x300], r10
7564 mov qword ptr [rax+rdx*0x8+0x308], r9
756c lea r10, [r8+0x44]
7570 mov qword ptr [rcx+rdx*0x8+0x308], r10
7578 mov qword ptr [rax+rdx*0x8+0x310], r9
7580 lea r10, [r8+0x45]
7584 mov qword ptr [rcx+rdx*0x8+0x310], r10
758c mov qword ptr [rax+rdx*0x8+0x318], r9
7594 lea r10, [r8+0x46]
7598 mov qword ptr [rcx+rdx*0x8+0x318], r10
75a0 mov qword ptr [rax+rdx*0x8+0x320], r9
75a8 lea r10, [r8+0x47]
75ac mov qword ptr [rcx+rdx*0x8+0x320], r10
75b4 mov qword ptr [rax+rdx*0x8+0x328], r9
75bc lea r10, [r8+0x48]
75c0 mov qword ptr [rcx+rdx*0x8+0x328], r10
75c8 mov qword ptr [rax+rdx*0x8+0x330], r9
75d0 lea r10, [r8+0x49]
75d4 mov qword ptr [rcx+rdx*0x8+0x330], r10
75dc mov qword ptr [rax+rdx*0x8+0x338], r9
75e4 lea r10, [r8+0x4a]
75e8 mov qword ptr [rcx+rdx*0x8+0x338], r10
75f0 mov qword ptr [rax+rdx*0x8+0x340], r9
75f8 lea r10, [r8+0x4b]
75fc mov qword ptr [rcx+rdx*0x8+0x340], r10
7604 mov qword ptr [rax+rdx*0x8+0x348], r9
760c lea r9, [r8+0x4c]
7610 mov qword ptr [rcx+rdx*0x8+0x348], r9
7618 mov r10, qword ptr [rip+rva_17148]
761f mov qword ptr [rax+rdx*0x8+0x350], r10
7627 add r8, 0x4d
762b mov qword ptr [rcx+rdx*0x8+0x350], r8
7633 mov qword ptr [rax+rdx*0x8+0x358], r10
763b mov r9, qword ptr [rip+rva_17160]
7642 lea r8, [r9+0x4e]
7646 mov qword ptr [rcx+rdx*0x8+0x358], r8
764e mov qword ptr [rax+rdx*0x8+0x360], r10
7656 lea r8, [r9+0x4f]
765a mov qword ptr [rcx+rdx*0x8+0x360], r8
7662 mov qword ptr [rax+rdx*0x8+0x368], r10
766a lea r8, [r9+0x50]
766e mov qword ptr [rcx+rdx*0x8+0x368], r8
7676 mov qword ptr [rax+rdx*0x8+0x370], r10
767e lea r8, [r9+0x51]
7682 mov qword ptr [rcx+rdx*0x8+0x370], r8
768a mov qword ptr [rax+rdx*0x8+0x378], r10
7692 lea r8, [r9+0x52]
7696 mov qword ptr [rcx+rdx*0x8+0x378], r8
769e mov qword ptr [rax+rdx*0x8+0x380], r10
76a6 lea r8, [r9+0x53]
76aa mov qword ptr [rcx+rdx*0x8+0x380], r8
76b2 mov qword ptr [rax+rdx*0x8+0x388], r10
76ba lea r8, [r9+0x54]
76be mov qword ptr [rcx+rdx*0x8+0x388], r8
76c6 mov qword ptr [rax+rdx*0x8+0x390], r10
76ce lea r8, [r9+0x55]
76d2 mov qword ptr [rcx+rdx*0x8+0x390], r8
76da mov qword ptr [rax+rdx*0x8+0x398], r10
76e2 lea r8, [r9+0x56]
76e6 mov qword ptr [rcx+rdx*0x8+0x398], r8
76ee mov qword ptr [rax+rdx*0x8+0x3a0], r10
76f6 lea r8, [r9+0x57]
76fa mov qword ptr [rcx+rdx*0x8+0x3a0], r8
7702 mov qword ptr [rax+rdx*0x8+0x3a8], r10
770a lea r8, [r9+0x58]
770e mov qword ptr [rcx+rdx*0x8+0x3a8], r8
7716 mov qword ptr [rax+rdx*0x8+0x3b0], r10
771e lea r8, [r9+0x59]
7722 mov qword ptr [rcx+rdx*0x8+0x3b0], r8
772a mov qword ptr [rax+rdx*0x8+0x3b8], r10
7732 lea r8, [r9+0x5a]
7736 mov qword ptr [rcx+rdx*0x8+0x3b8], r8
773e mov r8, qword ptr [rip+rva_17148]
7745 mov qword ptr [rax+rdx*0x8+0x3c0], r8
774d add r9, 0x5b
7751 mov qword ptr [rcx+rdx*0x8+0x3c0], r9
7759 mov qword ptr [rax+rdx*0x8+0x3c8], r8
7761 mov r9, qword ptr [rip+rva_17160]
7768 lea r10, [r9+0x5c]
776c mov qword ptr [rcx+rdx*0x8+0x3c8], r10
7774 mov qword ptr [rax+rdx*0x8+0x3d0], r8
777c lea r10, [r9+0x5d]
7780 mov qword ptr [rcx+rdx*0x8+0x3d0], r10
7788 mov qword ptr [rax+rdx*0x8+0x3d8], r8
7790 lea r10, [r9+0x5e]
7794 mov qword ptr [rcx+rdx*0x8+0x3d8], r10
779c mov qword ptr [rax+rdx*0x8+0x3e0], r8
77a4 lea r10, [r9+0x5f]
77a8 mov qword ptr [rcx+rdx*0x8+0x3e0], r10
77b0 mov qword ptr [rax+rdx*0x8+0x3e8], r8
77b8 lea r10, [r9+0x60]
77bc mov qword ptr [rcx+rdx*0x8+0x3e8], r10
77c4 inc r8
77c7 mov qword ptr [rip+rva_17148], r8
77ce mov qword ptr [rax+rdx*0x8+0x3f0], r8
77d6 mov r10, qword ptr [rip+rva_17158]
77dd add r10, 0x13
77e1 mov qword ptr [rcx+rdx*0x8+0x3f0], r10
77e9 mov qword ptr [rax+rdx*0x8+0x3f8], r8
77f1 lea r10, [r9+0x36]
77f5 mov qword ptr [rcx+rdx*0x8+0x3f8], r10
77fd mov qword ptr [rax+rdx*0x8+0x400], r8
7805 lea r10, [r9+0x37]
7809 mov qword ptr [rcx+rdx*0x8+0x400], r10
7811 mov qword ptr [rax+rdx*0x8+0x408], r8
7819 lea r10, [r9+0x38]
781d mov qword ptr [rcx+rdx*0x8+0x408], r10
7825 mov qword ptr [rax+rdx*0x8+0x410], r8
782d lea r10, [r9+0x39]
7831 mov qword ptr [rcx+rdx*0x8+0x410], r10
7839 mov qword ptr [rax+rdx*0x8+0x418], r8
7841 lea r10, [r9+0x3a]
7845 mov qword ptr [rcx+rdx*0x8+0x418], r10
784d mov qword ptr [rax+rdx*0x8+0x420], r8
7855 lea r10, [r9+0x3b]
7859 mov qword ptr [rcx+rdx*0x8+0x420], r10
7861 mov qword ptr [rax+rdx*0x8+0x428], r8
7869 lea r10, [r9+0x3c]
786d mov qword ptr [rcx+rdx*0x8+0x428], r10
7875 mov qword ptr [rax+rdx*0x8+0x430], r8
787d add r9, 0x3d
7881 mov qword ptr [rcx+rdx*0x8+0x430], r9
7889 mov qword ptr [rax+rdx*0x8+0x438], r8
7891 mov r9, qword ptr [rip+rva_17160]
7898 lea r10, [r9+0x3e]
789c mov qword ptr [rcx+rdx*0x8+0x438], r10
78a4 mov qword ptr [rax+rdx*0x8+0x440], r8
78ac lea r10, [r9+0x3f]
78b0 mov qword ptr [rcx+rdx*0x8+0x440], r10
78b8 mov qword ptr [rax+rdx*0x8+0x448], r8
78c0 lea r10, [r9+0x40]
78c4 mov qword ptr [rcx+rdx*0x8+0x448], r10
78cc mov qword ptr [rax+rdx*0x8+0x450], r8
78d4 lea r10, [r9+0x41]
78d8 mov qword ptr [rcx+rdx*0x8+0x450], r10
78e0 mov qword ptr [rax+rdx*0x8+0x458], r8
78e8 lea r8, [r9+0x42]
78ec mov qword ptr [rcx+rdx*0x8+0x458], r8
78f4 mov r10, qword ptr [rip+rva_17148]
78fb mov qword ptr [rax+rdx*0x8+0x460], r10
7903 lea r8, [r9+0x43]
7907 mov qword ptr [rcx+rdx*0x8+0x460], r8
790f mov qword ptr [rax+rdx*0x8+0x468], r10
7917 lea r8, [r9+0x44]
791b mov qword ptr [rcx+rdx*0x8+0x468], r8
7923 mov qword ptr [rax+rdx*0x8+0x470], r10
792b lea r8, [r9+0x45]
792f mov qword ptr [rcx+rdx*0x8+0x470], r8
7937 mov qword ptr [rax+rdx*0x8+0x478], r10
793f lea r8, [r9+0x46]
7943 mov qword ptr [rcx+rdx*0x8+0x478], r8
794b mov qword ptr [rax+rdx*0x8+0x480], r10
7953 lea r8, [r9+0x47]
7957 mov qword ptr [rcx+rdx*0x8+0x480], r8
795f mov qword ptr [rax+rdx*0x8+0x488], r10
7967 lea r8, [r9+0x48]
796b mov qword ptr [rcx+rdx*0x8+0x488], r8
7973 mov qword ptr [rax+rdx*0x8+0x490], r10
797b lea r8, [r9+0x49]
797f mov qword ptr [rcx+rdx*0x8+0x490], r8
7987 mov qword ptr [rax+rdx*0x8+0x498], r10
798f lea r8, [r9+0x4a]
7993 mov qword ptr [rcx+rdx*0x8+0x498], r8
799b mov qword ptr [rax+rdx*0x8+0x4a0], r10
79a3 add r9, 0x4b
79a7 mov qword ptr [rcx+rdx*0x8+0x4a0], r9
79af mov qword ptr [rax+rdx*0x8+0x4a8], r10
79b7 mov r8, qword ptr [rip+rva_17160]
79be lea r9, [r8+0x4c]
79c2 mov qword ptr [rcx+rdx*0x8+0x4a8], r9
79ca mov qword ptr [rax+rdx*0x8+0x4b0], r10
79d2 lea r9, [r8+0x4d]
79d6 mov qword ptr [rcx+rdx*0x8+0x4b0], r9
79de mov qword ptr [rax+rdx*0x8+0x4b8], r10
79e6 lea r9, [r8+0x4e]
79ea mov qword ptr [rcx+rdx*0x8+0x4b8], r9
79f2 mov qword ptr [rax+rdx*0x8+0x4c0], r10
79fa lea r9, [r8+0x4f]
79fe mov qword ptr [rcx+rdx*0x8+0x4c0], r9
7a06 mov qword ptr [rax+rdx*0x8+0x4c8], r10
7a0e lea r9, [r8+0x50]
7a12 mov qword ptr [rcx+rdx*0x8+0x4c8], r9
7a1a mov r10, qword ptr [rip+rva_17148]
7a21 mov qword ptr [rax+rdx*0x8+0x4d0], r10
7a29 lea r9, [r8+0x51]
7a2d mov qword ptr [rcx+rdx*0x8+0x4d0], r9
7a35 mov qword ptr [rax+rdx*0x8+0x4d8], r10
7a3d lea r9, [r8+0x52]
7a41 mov qword ptr [rcx+rdx*0x8+0x4d8], r9
7a49 mov qword ptr [rax+rdx*0x8+0x4e0], r10
7a51 lea r9, [r8+0x53]
7a55 mov qword ptr [rcx+rdx*0x8+0x4e0], r9
7a5d mov qword ptr [rax+rdx*0x8+0x4e8], r10
7a65 lea r9, [r8+0x54]
7a69 mov qword ptr [rcx+rdx*0x8+0x4e8], r9
7a71 mov qword ptr [rax+rdx*0x8+0x4f0], r10
7a79 lea r9, [r8+0x55]
7a7d mov qword ptr [rcx+rdx*0x8+0x4f0], r9
7a85 mov qword ptr [rax+rdx*0x8+0x4f8], r10
7a8d lea r9, [r8+0x56]
7a91 mov qword ptr [rcx+rdx*0x8+0x4f8], r9
7a99 mov qword ptr [rax+rdx*0x8+0x500], r10
7aa1 lea r9, [r8+0x57]
7aa5 mov qword ptr [rcx+rdx*0x8+0x500], r9
7aad mov qword ptr [rax+rdx*0x8+0x508], r10
7ab5 lea r9, [r8+0x58]
7ab9 mov qword ptr [rcx+rdx*0x8+0x508], r9
7ac1 mov qword ptr [rax+rdx*0x8+0x510], r10
7ac9 add r8, 0x59
7acd mov qword ptr [rcx+rdx*0x8+0x510], r8
7ad5 mov qword ptr [rax+rdx*0x8+0x518], r10
7add mov r9, qword ptr [rip+rva_17160]
7ae4 lea r8, [r9+0x5a]
7ae8 mov qword ptr [rcx+rdx*0x8+0x518], r8
7af0 mov qword ptr [rax+rdx*0x8+0x520], r10
7af8 lea r8, [r9+0x5b]
7afc mov qword ptr [rcx+rdx*0x8+0x520], r8
7b04 mov qword ptr [rax+rdx*0x8+0x528], r10
7b0c lea r8, [r9+0x5c]
7b10 mov qword ptr [rcx+rdx*0x8+0x528], r8
7b18 mov qword ptr [rax+rdx*0x8+0x530], r10
7b20 lea r8, [r9+0x5d]
7b24 mov qword ptr [rcx+rdx*0x8+0x530], r8
7b2c mov qword ptr [rax+rdx*0x8+0x538], r10
7b34 lea r8, [r9+0x5e]
7b38 mov qword ptr [rcx+rdx*0x8+0x538], r8
7b40 mov r8, qword ptr [rip+rva_17148]
7b47 mov qword ptr [rax+rdx*0x8+0x540], r8
7b4f lea r10, [r9+0x5f]
7b53 mov qword ptr [rcx+rdx*0x8+0x540], r10
7b5b mov qword ptr [rax+rdx*0x8+0x548], r8
7b63 lea r10, [r9+0x60]
7b67 mov qword ptr [rcx+rdx*0x8+0x548], r10
7b6f lea r10, [r8+0x1]
7b73 mov qword ptr [rax+rdx*0x8+0x550], r10
7b7b mov r11, qword ptr [rip+rva_17158]
7b82 lea rsi, [r11+0x14]
7b86 mov qword ptr [rcx+rdx*0x8+0x550], rsi
7b8e mov qword ptr [rax+rdx*0x8+0x558], r10
7b96 lea rsi, [r11+0x12]
7b9a mov qword ptr [rcx+rdx*0x8+0x558], rsi
7ba2 mov qword ptr [rax+rdx*0x8+0x560], r10
7baa lea r10, [r11+0x13]
7bae mov qword ptr [rcx+rdx*0x8+0x560], r10
7bb6 add r8, 0x2
7bba mov qword ptr [rip+rva_17148], r8
7bc1 mov qword ptr [rax+rdx*0x8+0x568], r8
7bc9 add r11, 0x15
7bcd mov qword ptr [rcx+rdx*0x8+0x568], r11
7bd5 mov qword ptr [rax+rdx*0x8+0x570], r8
7bdd mov qword ptr [rcx+rdx*0x8+0x570], rsi
7be5 mov qword ptr [rax+rdx*0x8+0x578], r8
7bed lea r10, [r9+0xf]
7bf1 mov qword ptr [rcx+rdx*0x8+0x578], r10
7bf9 mov qword ptr [rax+rdx*0x8+0x580], r8
7c01 add r9, 0x17
7c05 mov qword ptr [rcx+rdx*0x8+0x580], r9
7c0d mov qword ptr [rax+rdx*0x8+0x588], r8
7c15 mov r9, qword ptr [rip+rva_17160]
7c1c lea r10, [r9+0x1c]
7c20 mov qword ptr [rcx+rdx*0x8+0x588], r10
7c28 mov qword ptr [rax+rdx*0x8+0x590], r8
7c30 lea r10, [r9+0x1f]
7c34 mov qword ptr [rcx+rdx*0x8+0x590], r10
7c3c mov qword ptr [rax+rdx*0x8+0x598], r8
7c44 lea r10, [r9+0x21]
7c48 mov qword ptr [rcx+rdx*0x8+0x598], r10
7c50 mov qword ptr [rax+rdx*0x8+0x5a0], r8
7c58 lea r10, [r9+0x24]
7c5c mov qword ptr [rcx+rdx*0x8+0x5a0], r10
7c64 mov qword ptr [rax+rdx*0x8+0x5a8], r8
7c6c lea r10, [r9+0x33]
7c70 mov qword ptr [rcx+rdx*0x8+0x5a8], r10
7c78 mov qword ptr [rax+rdx*0x8+0x5b0], r8
7c80 lea r10, [r9+0x38]
7c84 mov qword ptr [rcx+rdx*0x8+0x5b0], r10
7c8c mov qword ptr [rax+rdx*0x8+0x5b8], r8
7c94 lea r10, [r9+0x47]
7c98 mov qword ptr [rcx+rdx*0x8+0x5b8], r10
7ca0 mov qword ptr [rax+rdx*0x8+0x5c0], r8
7ca8 lea r10, [r9+0x49]
7cac mov qword ptr [rcx+rdx*0x8+0x5c0], r10
7cb4 mov qword ptr [rax+rdx*0x8+0x5c8], r8
7cbc lea r10, [r9+0x4a]
7cc0 mov qword ptr [rcx+rdx*0x8+0x5c8], r10
7cc8 mov qword ptr [rax+rdx*0x8+0x5d0], r8
7cd0 lea r8, [r9+0x57]
7cd4 mov qword ptr [rcx+rdx*0x8+0x5d0], r8
7cdc mov r8, qword ptr [rip+rva_17148]
7ce3 mov qword ptr [rax+rdx*0x8+0x5d8], r8
7ceb lea r10, [r9+0x60]
7cef mov qword ptr [rcx+rdx*0x8+0x5d8], r10
7cf7 lea rsi, [r8+0x1]
7cfb mov qword ptr [rax+rdx*0x8+0x5e0], rsi
7d03 mov r10, qword ptr [rip+rva_17158]
7d0a lea r11, [r10+0x16]
7d0e mov qword ptr [rcx+rdx*0x8+0x5e0], r11
7d16 mov qword ptr [rax+rdx*0x8+0x5e8], rsi
7d1e lea r11, [r10+0x12]
7d22 mov qword ptr [rcx+rdx*0x8+0x5e8], r11
7d2a mov qword ptr [rax+rdx*0x8+0x5f0], rsi
7d32 add r9, 0x10
7d36 mov qword ptr [rcx+rdx*0x8+0x5f0], r9
7d3e mov qword ptr [rax+rdx*0x8+0x5f8], rsi
7d46 mov r9, qword ptr [rip+rva_17160]
7d4d lea rdi, [r9+0x14]
7d51 mov qword ptr [rcx+rdx*0x8+0x5f8], rdi
7d59 mov qword ptr [rax+rdx*0x8+0x600], rsi
7d61 lea rdi, [r9+0x1d]
7d65 mov qword ptr [rcx+rdx*0x8+0x600], rdi
7d6d mov qword ptr [rax+rdx*0x8+0x608], rsi
7d75 lea rdi, [r9+0x1e]
7d79 mov qword ptr [rcx+rdx*0x8+0x608], rdi
7d81 mov qword ptr [rax+rdx*0x8+0x610], rsi
7d89 lea rdi, [r9+0x25]
7d8d mov qword ptr [rcx+rdx*0x8+0x610], rdi
7d95 mov qword ptr [rax+rdx*0x8+0x618], rsi
7d9d lea rdi, [r9+0x48]
7da1 mov qword ptr [rcx+rdx*0x8+0x618], rdi
7da9 mov qword ptr [rax+rdx*0x8+0x620], rsi
7db1 lea rdi, [r9+0x4b]
7db5 mov qword ptr [rcx+rdx*0x8+0x620], rdi
7dbd mov qword ptr [rax+rdx*0x8+0x628], rsi
7dc5 lea rdi, [r9+0x4c]
7dc9 mov qword ptr [rcx+rdx*0x8+0x628], rdi
7dd1 mov qword ptr [rax+rdx*0x8+0x630], rsi
7dd9 lea rdi, [r9+0x55]
7ddd mov qword ptr [rcx+rdx*0x8+0x630], rdi
7de5 mov qword ptr [rax+rdx*0x8+0x638], rsi
7ded lea rsi, [r9+0x5f]
7df1 mov qword ptr [rcx+rdx*0x8+0x638], rsi
7df9 add r8, 0x2
7dfd mov qword ptr [rip+rva_17148], r8
7e04 mov qword ptr [rax+rdx*0x8+0x640], r8
7e0c add r10, 0x17
7e10 mov qword ptr [rcx+rdx*0x8+0x640], r10
7e18 mov qword ptr [rax+rdx*0x8+0x648], r8
7e20 mov qword ptr [rcx+rdx*0x8+0x648], r11
7e28 mov qword ptr [rax+rdx*0x8+0x650], r8
7e30 lea r10, [r9+0xb]
7e34 mov qword ptr [rcx+rdx*0x8+0x650], r10
7e3c mov qword ptr [rax+rdx*0x8+0x658], r8
7e44 lea r10, [r9+0xe]
7e48 mov qword ptr [rcx+rdx*0x8+0x658], r10
7e50 mov qword ptr [rax+rdx*0x8+0x660], r8
7e58 add r9, 0xf
7e5c mov qword ptr [rcx+rdx*0x8+0x660], r9
7e64 mov qword ptr [rax+rdx*0x8+0x668], r8
7e6c mov r9, qword ptr [rip+rva_17160]
7e73 lea r10, [r9+0x14]
7e77 mov qword ptr [rcx+rdx*0x8+0x668], r10
7e7f mov qword ptr [rax+rdx*0x8+0x670], r8
7e87 lea r10, [r9+0x15]
7e8b mov qword ptr [rcx+rdx*0x8+0x670], r10
7e93 mov qword ptr [rax+rdx*0x8+0x678], r8
7e9b lea r10, [r9+0x18]
7e9f mov qword ptr [rcx+rdx*0x8+0x678], r10
7ea7 mov qword ptr [rax+rdx*0x8+0x680], r8
7eaf lea r10, [r9+0x1b]
7eb3 mov qword ptr [rcx+rdx*0x8+0x680], r10
7ebb mov qword ptr [rax+rdx*0x8+0x688], r8
7ec3 lea r10, [r9+0x1c]
7ec7 mov qword ptr [rcx+rdx*0x8+0x688], r10
7ecf mov qword ptr [rax+rdx*0x8+0x690], r8
7ed7 lea r10, [r9+0x1d]
7edb mov qword ptr [rcx+rdx*0x8+0x690], r10
7ee3 mov qword ptr [rax+rdx*0x8+0x698], r8
7eeb lea r10, [r9+0x1e]
7eef mov qword ptr [rcx+rdx*0x8+0x698], r10
7ef7 mov qword ptr [rax+rdx*0x8+0x6a0], r8
7eff lea r10, [r9+0x1f]
7f03 mov qword ptr [rcx+rdx*0x8+0x6a0], r10
7f0b mov qword ptr [rax+rdx*0x8+0x6a8], r8
7f13 lea r8, [r9+0x21]
7f17 mov qword ptr [rcx+rdx*0x8+0x6a8], r8
7f1f mov r10, qword ptr [rip+rva_17148]
7f26 mov qword ptr [rax+rdx*0x8+0x6b0], r10
7f2e lea r8, [r9+0x23]
7f32 mov qword ptr [rcx+rdx*0x8+0x6b0], r8
7f3a mov qword ptr [rax+rdx*0x8+0x6b8], r10
7f42 lea r8, [r9+0x25]
7f46 mov qword ptr [rcx+rdx*0x8+0x6b8], r8
7f4e mov qword ptr [rax+rdx*0x8+0x6c0], r10
7f56 lea r8, [r9+0x28]
7f5a mov qword ptr [rcx+rdx*0x8+0x6c0], r8
7f62 mov qword ptr [rax+rdx*0x8+0x6c8], r10
7f6a lea r8, [r9+0x29]
7f6e mov qword ptr [rcx+rdx*0x8+0x6c8], r8
7f76 mov qword ptr [rax+rdx*0x8+0x6d0], r10
7f7e add r9, 0x2a
7f82 mov qword ptr [rcx+rdx*0x8+0x6d0], r9
7f8a mov qword ptr [rax+rdx*0x8+0x6d8], r10
7f92 mov r8, qword ptr [rip+rva_17160]
7f99 lea r9, [r8+0x2c]
7f9d mov qword ptr [rcx+rdx*0x8+0x6d8], r9
7fa5 mov qword ptr [rax+rdx*0x8+0x6e0], r10
7fad lea r9, [r8+0x2e]
7fb1 mov qword ptr [rcx+rdx*0x8+0x6e0], r9
7fb9 mov qword ptr [rax+rdx*0x8+0x6e8], r10
7fc1 lea r9, [r8+0x2f]
7fc5 mov qword ptr [rcx+rdx*0x8+0x6e8], r9
7fcd mov qword ptr [rax+rdx*0x8+0x6f0], r10
7fd5 lea r9, [r8+0x32]
7fd9 mov qword ptr [rcx+rdx*0x8+0x6f0], r9
7fe1 mov qword ptr [rax+rdx*0x8+0x6f8], r10
7fe9 lea r9, [r8+0x33]
7fed mov qword ptr [rcx+rdx*0x8+0x6f8], r9
7ff5 mov qword ptr [rax+rdx*0x8+0x700], r10
7ffd lea r9, [r8+0x34]
8001 mov qword ptr [rcx+rdx*0x8+0x700], r9
8009 mov qword ptr [rax+rdx*0x8+0x708], r10
8011 lea r9, [r8+0x35]
8015 mov qword ptr [rcx+rdx*0x8+0x708], r9
801d mov qword ptr [rax+rdx*0x8+0x710], r10
8025 lea r9, [r8+0x37]
8029 mov qword ptr [rcx+rdx*0x8+0x710], r9
8031 mov qword ptr [rax+rdx*0x8+0x718], r10
8039 lea r9, [r8+0x38]
803d mov qword ptr [rcx+rdx*0x8+0x718], r9
8045 mov r9, qword ptr [rip+rva_17148]
804c mov qword ptr [rax+rdx*0x8+0x720], r9
8054 lea r10, [r8+0x3c]
8058 mov qword ptr [rcx+rdx*0x8+0x720], r10
8060 mov qword ptr [rax+rdx*0x8+0x728], r9
8068 lea r10, [r8+0x3d]
806c mov qword ptr [rcx+rdx*0x8+0x728], r10
8074 mov qword ptr [rax+rdx*0x8+0x730], r9
807c lea r10, [r8+0x3e]
8080 mov qword ptr [rcx+rdx*0x8+0x730], r10
8088 mov qword ptr [rax+rdx*0x8+0x738], r9
8090 lea r10, [r8+0x3f]
8094 mov qword ptr [rcx+rdx*0x8+0x738], r10
809c mov qword ptr [rax+rdx*0x8+0x740], r9
80a4 add r8, 0x40
80a8 mov qword ptr [rcx+rdx*0x8+0x740], r8
80b0 mov qword ptr [rax+rdx*0x8+0x748], r9
80b8 mov r8, qword ptr [rip+rva_17160]
80bf lea r10, [r8+0x42]
80c3 mov qword ptr [rcx+rdx*0x8+0x748], r10
80cb mov qword ptr [rax+rdx*0x8+0x750], r9
80d3 lea r10, [r8+0x43]
80d7 mov qword ptr [rcx+rdx*0x8+0x750], r10
80df mov qword ptr [rax+rdx*0x8+0x758], r9
80e7 lea r10, [r8+0x44]
80eb mov qword ptr [rcx+rdx*0x8+0x758], r10
80f3 mov qword ptr [rax+rdx*0x8+0x760], r9
80fb lea r10, [r8+0x45]
80ff mov qword ptr [rcx+rdx*0x8+0x760], r10
8107 mov qword ptr [rax+rdx*0x8+0x768], r9
810f lea r10, [r8+0x46]
8113 mov qword ptr [rcx+rdx*0x8+0x768], r10
811b mov qword ptr [rax+rdx*0x8+0x770], r9
8123 lea r10, [r8+0x47]
8127 mov qword ptr [rcx+rdx*0x8+0x770], r10
812f mov qword ptr [rax+rdx*0x8+0x778], r9
8137 lea r10, [r8+0x48]
813b mov qword ptr [rcx+rdx*0x8+0x778], r10
8143 mov qword ptr [rax+rdx*0x8+0x780], r9
814b lea r10, [r8+0x4a]
814f mov qword ptr [rcx+rdx*0x8+0x780], r10
8157 mov qword ptr [rax+rdx*0x8+0x788], r9
815f lea r9, [r8+0x4b]
8163 mov qword ptr [rcx+rdx*0x8+0x788], r9
816b mov r9, qword ptr [rip+rva_17148]
8172 mov qword ptr [rax+rdx*0x8+0x790], r9
817a lea r10, [r8+0x4c]
817e mov qword ptr [rcx+rdx*0x8+0x790], r10
8186 mov qword ptr [rax+rdx*0x8+0x798], r9
818e lea r10, [r8+0x4d]
8192 mov qword ptr [rcx+rdx*0x8+0x798], r10
819a mov qword ptr [rax+rdx*0x8+0x7a0], r9
81a2 lea r10, [r8+0x50]
81a6 mov qword ptr [rcx+rdx*0x8+0x7a0], r10
81ae mov qword ptr [rax+rdx*0x8+0x7a8], r9
81b6 lea r10, [r8+0x54]
81ba mov qword ptr [rcx+rdx*0x8+0x7a8], r10
81c2 mov qword ptr [rax+rdx*0x8+0x7b0], r9
81ca add r8, 0x55
81ce mov qword ptr [rcx+rdx*0x8+0x7b0], r8
81d6 mov qword ptr [rax+rdx*0x8+0x7b8], r9
81de mov r8, qword ptr [rip+rva_17160]
81e5 lea r10, [r8+0x56]
81e9 mov qword ptr [rcx+rdx*0x8+0x7b8], r10
81f1 mov qword ptr [rax+rdx*0x8+0x7c0], r9
81f9 lea r10, [r8+0x57]
81fd mov qword ptr [rcx+rdx*0x8+0x7c0], r10
8205 mov qword ptr [rax+rdx*0x8+0x7c8], r9
820d lea r10, [r8+0x58]
8211 mov qword ptr [rcx+rdx*0x8+0x7c8], r10
8219 mov qword ptr [rax+rdx*0x8+0x7d0], r9
8221 lea r10, [r8+0x59]
8225 mov qword ptr [rcx+rdx*0x8+0x7d0], r10
822d mov qword ptr [rax+rdx*0x8+0x7d8], r9
8235 lea r10, [r8+0x5a]
8239 mov qword ptr [rcx+rdx*0x8+0x7d8], r10
8241 mov qword ptr [rax+rdx*0x8+0x7e0], r9
8249 lea r10, [r8+0x5b]
824d mov qword ptr [rcx+rdx*0x8+0x7e0], r10
8255 mov qword ptr [rax+rdx*0x8+0x7e8], r9
825d lea r10, [r8+0x5c]
8261 mov qword ptr [rcx+rdx*0x8+0x7e8], r10
8269 mov qword ptr [rax+rdx*0x8+0x7f0], r9
8271 lea r10, [r8+0x5d]
8275 mov qword ptr [rcx+rdx*0x8+0x7f0], r10
827d mov qword ptr [rax+rdx*0x8+0x7f8], r9
8285 lea r9, [r8+0x5e]
8289 mov qword ptr [rcx+rdx*0x8+0x7f8], r9
8291 mov r9, qword ptr [rip+rva_17148]
8298 mov qword ptr [rax+rdx*0x8+0x800], r9
82a0 lea r10, [r8+0x5f]
82a4 mov qword ptr [rcx+rdx*0x8+0x800], r10
82ac mov qword ptr [rax+rdx*0x8+0x808], r9
82b4 lea r10, [r8+0x60]
82b8 mov qword ptr [rcx+rdx*0x8+0x808], r10
82c0 inc r9
82c3 mov qword ptr [rip+rva_17148], r9
82ca mov qword ptr [rax+rdx*0x8+0x810], r9
82d2 mov r10, qword ptr [rip+rva_17158]
82d9 add r10, 0x18
82dd mov qword ptr [rcx+rdx*0x8+0x810], r10
82e5 mov qword ptr [rax+rdx*0x8+0x818], r9
82ed mov r10, qword ptr [rip+rva_17168]
82f4 mov qword ptr [rcx+rdx*0x8+0x818], r10
82fc add r8, 0x8
8300 lea rcx, [rcx+rdx*0x8]
8304 add rcx, 0x820
830b lea rax, [rax+rdx*0x8]
830f add rax, 0x820
8315 xor r10d, r10d
8318 nop
8320 mov qword ptr [rax+r10*0x8], r9
8324 lea r11, [r8+r10*0x1]
8328 mov qword ptr [rcx+r10*0x8], r11
832c inc r10
832f cmp r10, 0x59
8333 jnz rva_8320
8335 add rdx, 0x15d
833c mov qword ptr [rbp], rdx
8340 movaps xmm6, xmmword ptr [rsp+0x60]
8345 movaps xmm7, xmmword ptr [rsp+0x70]
834a movaps xmm8, xmmword ptr [rsp+0x80]
8353 movaps xmm9, xmmword ptr [rsp+0x90]
835c movaps xmm10, xmmword ptr [rsp+0xa0]
8365 movaps xmm11, xmmword ptr [rsp+0xb0]
836e movaps xmm12, xmmword ptr [rsp+0xc0]
8377 movaps xmm13, xmmword ptr [rsp+0xd0]
8380 movaps xmm14, xmmword ptr [rsp+0xe0]
8389 movaps xmm15, xmmword ptr [rsp+0xf0]
8392 add rsp, 0x108
8399 pop rbx
839a pop rbp
839b pop rdi
839c pop rsi
839d pop r12
839f pop r13
83a1 pop r14
83a3 pop r15
83a5 ret

# AT_HCR_UKINRATE
83b0 push r15
83b2 push r14
83b4 push r13
83b6 push r12
83b8 push rsi
83b9 push rdi
83ba push rbp
83bb push rbx
83bc sub rsp, 0xc8
83c3 movapd xmmword ptr [rsp+0xb0], xmm13
83cd movapd xmmword ptr [rsp+0xa0], xmm12
83d7 movapd xmmword ptr [rsp+0x90], xmm11
83e1 movapd xmmword ptr [rsp+0x80], xmm10
83eb movapd xmmword ptr [rsp+0x70], xmm9
83f2 movapd xmmword ptr [rsp+0x60], xmm8
83f9 movapd xmmword ptr [rsp+0x50], xmm7
83ff movapd xmmword ptr [rsp+0x40], xmm6
8405 mov r14, qword ptr [rsp+0x198]
840d mov r9, qword ptr [rsp+0x180]
8415 mov rbx, qword ptr [rsp+0x168]
841d mov rax, qword ptr [rsp+0x150]
8425 mov rdi, qword ptr [rsp+0x138]
842d mov r8, qword ptr [rsp+0x130]
8435 mov rdx, qword ptr [rsp+0x178]
843d mov rsi, qword ptr [rdx+0x10]
8441 mov qword ptr [rip+rva_17198], rsi
8448 mov r13, qword ptr [rdx+0x20]
844c mov qword ptr [rip+rva_17190], r13
8453 mov rbp, qword ptr [rdx+0x28]
8457 mov qword ptr [rip+rva_17188], rbp
845e mov r12, qword ptr [rdx+0x30]
8462 mov qword ptr [rip+rva_17180], r12
8469 mov rdx, qword ptr [rdx+0x38]
846d mov qword ptr [rip+rva_17178], rdx
8474 mov qword ptr [r14], 0x0
847b movzx ecx, byte ptr [rcx]
847e cmp ecx, 0x4a
8481 jz rva_85eb
8487 cmp ecx, 0x52
848a jz rva_850b
848c cmp ecx, 0x53
848f jnz rva_901a
8495 mov rcx, qword ptr [rsp+0x1a0]
849d mov r8, qword ptr [r8]
84a0 lea r9, [r8-0x1]
84a4 cmp r9, 0x4
84a8 jnc rva_88ee
84ae movzx r10d, byte ptr [rdi]
84b2 mov qword ptr [rcx], r12
84b5 add r8, 0xb
84b9 cmp r9, 0x3
84bd mov r9d, 0xf
84c3 cmovc r9, r8
84c7 mov qword ptr [rcx+0x8], r13
84cb add rdx, r9
84ce mov qword ptr [rcx+0x10], rdx
84d2 dec rsi
84d5 mov rdx, qword ptr [rax]
84d8 add rdx, rsi
84db mov qword ptr [rcx+0x18], rdx
84df test r10b, 0x1
84e3 jz rva_900b
84e9 mov rax, qword ptr [rax+0x8]
84ed add rax, rsi
84f0 add rsi, qword ptr [rbx]
84f3 mov qword ptr [rcx+0x20], rax
84f7 mov qword ptr [rcx+0x28], rsi
84fb mov qword ptr [r14], 0x7
8502 mov qword ptr [rcx+0x30], rbp
8506 jmp rva_901a
850b mov r14, qword ptr [rsp+0x188]
8513 mov rcx, qword ptr [r8]
8516 lea r8, [rcx-0x1]
851a cmp r8, 0x4
851e jnc rva_878f
8524 mov r15, qword ptr [rsp+0x140]
852c movsd xmm9, qword ptr [r9+r12*0x8-0x8]
8533 movsd xmm10, qword ptr [r9+r13*0x8-0x8]
853a movapd xmm11, xmm9
853f mulsd xmm11, xmm10
8544 dec rsi
8547 mov r8, qword ptr [rax]
854a add r8, rsi
854d mulsd xmm11, qword ptr [r9+r8*0x8-0x8]
8554 mov rax, qword ptr [rax+0x8]
8558 add rax, rsi
855b movsd xmm7, qword ptr [r9+rax*0x8-0x8]
8562 add rdx, rcx
8565 movsd xmm8, qword ptr [r9+rdx*0x8+0x50]
856c movapd xmm0, xmm7
8570 movapd xmm1, xmm8
8575 mov r12, r9
8578 call pow
857d movapd xmm6, xmm0
8581 mulsd xmm6, xmm11
8586 movsd qword ptr [r14], xmm6
858b mov eax, dword ptr [rdi]
858d and eax, dword ptr [r15]
8590 test al, 0x1
8592 jz rva_901a
8598 add rsi, qword ptr [rbx]
859b movsd xmm11, qword ptr [r12+rsi*0x8-0x8]
85a2 mov rax, qword ptr [rsp+0x158]
85aa movsd xmm1, qword ptr [rax+0x8]
85af subsd xmm1, xmm8
85b4 movapd xmm0, xmm7
85b8 call pow
85bd divsd xmm11, xmm0
85c2 mulsd xmm9, xmm10
85c7 divsd xmm9, qword ptr [r12+rbp*0x8-0x8]
85ce movsd qword ptr [rip+rva_17170], xmm11
85d7 mulsd xmm9, xmm11
85dc subsd xmm6, xmm9
85e1 movsd qword ptr [r14], xmm6
85e6 jmp rva_901a
85eb mov r8, qword ptr [r8]
85ee lea rcx, [r8-0x1]
85f2 cmp rcx, 0x4
85f6 jnc rva_87d1
85fc mov rcx, qword ptr [rax]
85ff mov rax, qword ptr [rax+0x8]
8603 lea r15, [rsi-0x1]
8607 mov qword ptr [rsp+0x30], rcx
860c lea r14, [rsi+rcx*0x1]
8610 dec r14
8613 mov qword ptr [rsp+0x28], rax
8618 lea rax, [rsi+rax*0x1-0x1]
861d lea rcx, [r9+rax*0x8-0x8]
8622 mov qword ptr [rsp+0x20], rcx
8627 movsd xmm8, qword ptr [r9+rax*0x8-0x8]
862e mov qword ptr [rsp+0x38], r8
8633 add rdx, r8
8636 movsd xmm9, qword ptr [r9+rdx*0x8+0x50]
863d movapd xmm0, xmm8
8642 movapd xmm1, xmm9
8647 mov rsi, rbx
864a mov rbx, r9
864d call pow
8652 movapd xmm7, xmm0
8656 mulsd xmm7, qword ptr [rbx+r14*0x8-0x8]
865d add r15, qword ptr [rsi]
8660 movsd xmm10, qword ptr [rbx+r15*0x8-0x8]
8667 mov rax, qword ptr [rsp+0x158]
866f movsd xmm6, qword ptr [rax+0x8]
8674 movapd xmm1, xmm6
8678 subsd xmm1, xmm9
867d movapd xmm0, xmm8
8682 call pow
8687 divsd xmm10, xmm0
868c movsd qword ptr [rip+rva_17170], xmm10
8695 test byte ptr [rdi], 0x1
8698 movsd xmm0, qword ptr [rbx+r13*0x8-0x8]
869f jnz rva_8928
86a5 movapd xmm1, xmm0
86a9 mulsd xmm1, xmm7
86ad mov r14, qword ptr [rsp+0x190]
86b5 movsd qword ptr [r14], xmm1
86ba mov rdi, qword ptr [rsp+0x198]
86c2 mov qword ptr [rdi], 0x2
86c9 movsd xmm6, qword ptr [rbx+r12*0x8-0x8]
86d0 movapd xmm1, xmm6
86d4 mulsd xmm1, xmm7
86d8 movsd qword ptr [r14+0x8], xmm1
86de mulsd xmm6, xmm0
86e2 mov rcx, qword ptr [rsp+0x20]
86e7 call dmo_dln
86ec mulsd xmm0, xmm6
86f0 mulsd xmm0, xmm7
86f4 mov rsi, qword ptr [rdi]
86f7 movsd qword ptr [r14+rsi*0x8-0x8], xmm0
86fe mov rax, qword ptr [rip+rva_17180]
8705 movsd xmm6, qword ptr [rbx+rax*0x8-0x8]
870b mov rax, qword ptr [rip+rva_17190]
8712 movsd xmm1, qword ptr [rbx+rax*0x8-0x8]
8718 movapd xmm2, xmm6
871c mulsd xmm2, xmm1
8720 mov rax, qword ptr [rip+rva_17198]
8727 mov rcx, qword ptr [rsp+0x28]
872c add rcx, rax
872f movsd xmm0, qword ptr [rbx+rcx*0x8-0x10]
8735 mulsd xmm2, xmm0
8739 movsd qword ptr [r14+rsi*0x8], xmm2
873f lea rcx, [rsi+0x2]
8743 mov qword ptr [rdi], rcx
8746 mulsd xmm6, xmm1
874a mov rcx, qword ptr [rsp+0x30]
874f add rcx, rax
8752 mulsd xmm6, qword ptr [rbx+rcx*0x8-0x10]
8758 mov rax, qword ptr [rsp+0x38]
875d add rax, qword ptr [rip+rva_17178]
8764 movsd xmm7, qword ptr [rbx+rax*0x8+0x50]
876a movapd xmm1, xmm7
876e subsd xmm1, qword ptr [rip+rva_132c0]
8776 call pow
877b mulsd xmm0, xmm7
877f mulsd xmm0, xmm6
8783 movsd qword ptr [r14+rsi*0x8+0x8], xmm0
878a jmp rva_901a
878f lea r8, [rcx-0x5]
8793 cmp r8, 0x2
8797 jnc rva_890f
879d movsd xmm6, qword ptr [r9+r12*0x8]
87a3 mulsd xmm6, qword ptr [r9+r13*0x8-0x8]
87aa dec rsi
87ad mov rcx, qword ptr [rax]
87b0 add rcx, rsi
87b3 mulsd xmm6, qword ptr [r9+rcx*0x8-0x8]
87ba add rsi, qword ptr [rax+0x8]
87be movsd xmm0, qword ptr [r9+rsi*0x8-0x8]
87c5 movsd xmm1, qword ptr [r9+rdx*0x8+0x78]
87cc jmp rva_8ccc
87d1 lea rcx, [r8-0x5]
87d5 cmp rcx, 0x2
87d9 jnc rva_8ae9
87df movsd xmm8, qword ptr [r9+r13*0x8-0x8]
87e6 mov rdi, qword ptr [rax]
87e9 mov rbx, qword ptr [rax+0x8]
87ed lea rax, [rsi+rdi*0x1]
87f1 dec rax
87f4 movsd xmm9, qword ptr [r9+rax*0x8-0x8]
87fb movapd xmm10, xmm8
8800 mulsd xmm10, xmm9
8805 lea rax, [rsi+rbx*0x1-0x1]
880a lea rsi, [r9+rax*0x8-0x8]
880f movsd xmm6, qword ptr [r9+rax*0x8-0x8]
8816 movsd xmm7, qword ptr [r9+rdx*0x8+0x78]
881d movapd xmm0, xmm6
8821 movaps xmm1, xmm7
8824 mov r15, r9
8827 call pow
882c mulsd xmm0, xmm10
8831 mov r13, qword ptr [rsp+0x190]
8839 movsd qword ptr [r13], xmm0
883f movsd xmm10, qword ptr [r15+r12*0x8]
8845 movapd xmm11, xmm10
884a mulsd xmm11, xmm9
884f movapd xmm0, xmm6
8853 movaps xmm1, xmm7
8856 call pow
885b mulsd xmm0, xmm11
8860 movsd qword ptr [r13+0x8], xmm0
8866 mov qword ptr [r14], 0x3
886d mulsd xmm8, xmm9
8872 movapd xmm0, xmm6
8876 movaps xmm1, xmm7
8879 call pow
887e movapd xmm6, xmm0
8882 mulsd xmm6, xmm10
8887 mulsd xmm6, xmm8
888c mov rcx, rsi
888f call dmo_dln
8894 mulsd xmm0, xmm6
8898 mov rsi, qword ptr [r14]
889b movsd qword ptr [r13+rsi*0x8-0x8], xmm0
88a2 mov rax, qword ptr [rip+rva_17180]
88a9 movsd xmm8, qword ptr [r15+rax*0x8]
88af mov rax, qword ptr [rip+rva_17190]
88b6 movsd xmm9, qword ptr [r15+rax*0x8-0x8]
88bd movapd xmm10, xmm8
88c2 mulsd xmm10, xmm9
88c7 mov r12, r14
88ca mov r14, qword ptr [rip+rva_17198]
88d1 add rbx, r14
88d4 movsd xmm6, qword ptr [r15+rbx*0x8-0x10]
88db mov rax, qword ptr [rip+rva_17178]
88e2 movsd xmm7, qword ptr [r15+rax*0x8+0x78]
88e9 jmp rva_8c0c
88ee lea r9, [r8-0x5]
88f2 cmp r9, 0x2
88f6 jnc rva_8c67
88fc inc r12
88ff mov qword ptr [rcx], r12
8902 mov qword ptr [rcx+0x8], r13
8906 add rdx, 0x10
890a jmp rva_8ffa
890f lea r8, [rcx-0x7]
8913 cmp r8, 0x4
8917 jnc rva_8c8b
891d movsd xmm6, qword ptr [r9+r12*0x8]
8923 jmp rva_8ca0
8928 movsd xmm1, qword ptr [rbx+rbp*0x8-0x8]
892e movapd xmm2, xmm10
8933 divsd xmm2, xmm1
8937 movapd xmm3, xmm7
893b subsd xmm3, xmm2
893f mulsd xmm3, xmm0
8943 mov r15, qword ptr [rsp+0x190]
894b movsd qword ptr [r15], xmm3
8950 movsd xmm8, qword ptr [rbx+r12*0x8-0x8]
8957 movapd xmm2, xmm10
895c divsd xmm2, xmm1
8960 movapd xmm3, xmm7
8964 subsd xmm3, xmm2
8968 mulsd xmm3, xmm8
896d movsd qword ptr [r15+0x8], xmm3
8973 mov r14, qword ptr [rsp+0x198]
897b mov qword ptr [r14], 0x3
8982 mulsd xmm8, xmm0
8987 divsd xmm10, xmm1
898c subsd xmm7, xmm10
8991 mov rcx, qword ptr [rsp+0x20]
8996 call dmo_dln
899b mulsd xmm0, xmm8
89a0 mulsd xmm0, xmm7
89a4 mov rsi, qword ptr [r14]
89a7 movsd qword ptr [r15+rsi*0x8-0x8], xmm0
89ae mov rax, qword ptr [rip+rva_17180]
89b5 movsd xmm10, qword ptr [rbx+rax*0x8-0x8]
89bc mov rax, qword ptr [rip+rva_17190]
89c3 movsd xmm9, qword ptr [rbx+rax*0x8-0x8]
89ca movapd xmm11, xmm10
89cf mulsd xmm11, xmm9
89d4 mov rdi, qword ptr [rip+rva_17198]
89db mov rax, qword ptr [rsp+0x28]
89e0 add rax, rdi
89e3 movsd xmm7, qword ptr [rbx+rax*0x8-0x10]
89e9 mov rax, qword ptr [rsp+0x38]
89ee add rax, qword ptr [rip+rva_17178]
89f5 movsd xmm8, qword ptr [rbx+rax*0x8+0x50]
89fc movapd xmm0, xmm7
8a00 movapd xmm1, xmm8
8a05 call pow
8a0a mulsd xmm0, xmm11
8a0f movsd qword ptr [r15+rsi*0x8], xmm0
8a15 movapd xmm13, xmm10
8a1a mulsd xmm13, xmm9
8a1f mov rax, qword ptr [rsp+0x30]
8a24 add rax, rdi
8a27 movsd xmm11, qword ptr [rbx+rax*0x8-0x10]
8a2e mulsd xmm11, xmm8
8a33 movapd xmm1, xmm8
8a38 subsd xmm1, qword ptr [rip+rva_132c0]
8a40 movapd xmm0, xmm7
8a44 call pow
8a49 mulsd xmm0, xmm11
8a4e movapd xmm1, xmm6
8a52 subsd xmm1, xmm8
8a57 movsd xmm12, qword ptr [rip+rva_17170]
8a60 mulsd xmm1, xmm12
8a65 mov rax, qword ptr [rip+rva_17188]
8a6c movsd xmm11, qword ptr [rbx+rax*0x8-0x8]
8a73 divsd xmm1, xmm11
8a78 divsd xmm1, xmm7
8a7c addsd xmm1, xmm0
8a80 mulsd xmm1, xmm13
8a85 movsd qword ptr [r15+rsi*0x8+0x8], xmm1
8a8c movapd xmm13, xmm10
8a91 mulsd xmm13, xmm9
8a96 divsd xmm13, xmm11
8a9b subsd xmm6, xmm8
8aa0 movapd xmm0, xmm7
8aa4 movapd xmm1, xmm6
8aa8 call pow
8aad divsd xmm13, xmm0
8ab2 xorpd xmm13, xmmword ptr [rip+rva_132f0]
8abb movlpd qword ptr [r15+rsi*0x8+0x10], xmm13
8ac2 lea rax, [rsi+0x4]
8ac6 mov qword ptr [r14], rax
8ac9 mulsd xmm9, xmm12
8ace mulsd xmm9, xmm10
8ad3 mulsd xmm11, xmm11
8ad8 divsd xmm9, xmm11
8add movsd qword ptr [r15+rsi*0x8+0x18], xmm9
8ae4 jmp rva_901a
8ae9 lea rcx, [r8-0x7]
8aed cmp rcx, 0x4
8af1 jnc rva_8cdf
8af7 movsd xmm8, qword ptr [r9+r13*0x8-0x8]
8afe mov rdi, qword ptr [rax]
8b01 mov rbx, qword ptr [rax+0x8]
8b05 lea rax, [rsi+rdi*0x1]
8b09 dec rax
8b0c movsd xmm9, qword ptr [r9+rax*0x8-0x8]
8b13 movapd xmm10, xmm8
8b18 mulsd xmm10, xmm9
8b1d lea rax, [rsi+rbx*0x1]
8b21 dec rax
8b24 lea rsi, [r9+rax*0x8]
8b28 add rsi, -0x8
8b2c movsd xmm6, qword ptr [r9+rax*0x8-0x8]
8b33 add rdx, r8
8b36 movsd xmm7, qword ptr [r9+rdx*0x8+0x48]
8b3d movapd xmm0, xmm6
8b41 movaps xmm1, xmm7
8b44 mov r15, r9
8b47 mov rbp, r8
8b4a call pow
8b4f mulsd xmm0, xmm10
8b54 mov r13, qword ptr [rsp+0x190]
8b5c movsd qword ptr [r13], xmm0
8b62 movsd xmm10, qword ptr [r15+r12*0x8]
8b68 movapd xmm11, xmm10
8b6d mulsd xmm11, xmm9
8b72 movapd xmm0, xmm6
8b76 movaps xmm1, xmm7
8b79 call pow
8b7e mulsd xmm0, xmm11
8b83 movsd qword ptr [r13+0x8], xmm0
8b89 mov qword ptr [r14], 0x3
8b90 mulsd xmm8, xmm9
8b95 movapd xmm0, xmm6
8b99 movaps xmm1, xmm7
8b9c call pow
8ba1 movapd xmm6, xmm0
8ba5 mulsd xmm6, xmm10
8baa mulsd xmm6, xmm8
8baf mov rcx, rsi
8bb2 call dmo_dln
8bb7 mulsd xmm0, xmm6
8bbb mov rsi, qword ptr [r14]
8bbe movsd qword ptr [r13+rsi*0x8-0x8], xmm0
8bc5 mov rax, qword ptr [rip+rva_17180]
8bcc movsd xmm8, qword ptr [r15+rax*0x8]
8bd2 mov rax, qword ptr [rip+rva_17190]
8bd9 movsd xmm9, qword ptr [r15+rax*0x8-0x8]
8be0 movapd xmm10, xmm8
8be5 mulsd xmm10, xmm9
8bea mov r12, r14
8bed mov r14, qword ptr [rip+rva_17198]
8bf4 add rbx, r14
8bf7 movsd xmm6, qword ptr [r15+rbx*0x8-0x10]
8bfe add rbp, qword ptr [rip+rva_17178]
8c05 movsd xmm7, qword ptr [r15+rbp*0x8+0x48]
8c0c movapd xmm0, xmm6
8c10 movapd xmm1, xmm7
8c14 call pow
8c19 mulsd xmm0, xmm10
8c1e movsd qword ptr [r13+rsi*0x8], xmm0
8c25 lea rax, [rsi+0x2]
8c29 mov qword ptr [r12], rax
8c2d mulsd xmm8, xmm9
8c32 mulsd xmm8, xmm7
8c37 add rdi, r14
8c3a mulsd xmm8, qword ptr [r15+rdi*0x8-0x10]
8c41 subsd xmm7, qword ptr [rip+rva_132c0]
8c49 movapd xmm0, xmm6
8c4d movapd xmm1, xmm7
8c51 call pow
8c56 mulsd xmm0, xmm8
8c5b movsd qword ptr [r13+rsi*0x8+0x8], xmm0
8c62 jmp rva_901a
8c67 lea r9, [r8-0x7]
8c6b cmp r9, 0x4
8c6f jnc rva_8e09
8c75 inc r12
8c78 mov qword ptr [rcx], r12
8c7b mov qword ptr [rcx+0x8], r13
8c7f add rdx, r8
8c82 add rdx, 0xa
8c86 jmp rva_8ffa
8c8b lea r8, [rcx-0xb]
8c8f cmp r8, 0x2
8c93 jnc rva_8e39
8c99 movsd xmm6, qword ptr [r9+r12*0x8+0x8]
8ca0 mulsd xmm6, qword ptr [r9+r13*0x8-0x8]
8ca7 dec rsi
8caa mov r8, qword ptr [rax]
8cad add r8, rsi
8cb0 mulsd xmm6, qword ptr [r9+r8*0x8-0x8]
8cb7 add rsi, qword ptr [rax+0x8]
8cbb movsd xmm0, qword ptr [r9+rsi*0x8-0x8]
8cc2 add rdx, rcx
8cc5 movsd xmm1, qword ptr [r9+rdx*0x8+0x48]
8ccc call pow
8cd1 mulsd xmm0, xmm6
8cd5 movsd qword ptr [r14], xmm0
8cda jmp rva_901a
8cdf lea rcx, [r8-0xb]
8ce3 cmp rcx, 0x2
8ce7 jnc rva_8e7b
8ced movsd xmm8, qword ptr [r9+r13*0x8-0x8]
8cf4 mov rdi, qword ptr [rax]
8cf7 mov rbx, qword ptr [rax+0x8]
8cfb lea rax, [rsi+rdi*0x1]
8cff dec rax
8d02 movsd xmm9, qword ptr [r9+rax*0x8-0x8]
8d09 movapd xmm10, xmm8
8d0e mulsd xmm10, xmm9
8d13 lea rax, [rsi+rbx*0x1]
8d17 dec rax
8d1a lea rsi, [r9+rax*0x8]
8d1e add rsi, -0x8
8d22 movsd xmm6, qword ptr [r9+rax*0x8-0x8]
8d29 add rdx, r8
8d2c movsd xmm7, qword ptr [r9+rdx*0x8+0x48]
8d33 movapd xmm0, xmm6
8d37 movaps xmm1, xmm7
8d3a mov r15, r9
8d3d mov rbp, r8
8d40 call pow
8d45 mulsd xmm0, xmm10
8d4a mov r13, qword ptr [rsp+0x190]
8d52 movsd qword ptr [r13], xmm0
8d58 movsd xmm10, qword ptr [r15+r12*0x8+0x8]
8d5f movapd xmm11, xmm10
8d64 mulsd xmm11, xmm9
8d69 movapd xmm0, xmm6
8d6d movaps xmm1, xmm7
8d70 call pow
8d75 mulsd xmm0, xmm11
8d7a movsd qword ptr [r13+0x8], xmm0
8d80 mov qword ptr [r14], 0x3
8d87 mulsd xmm8, xmm9
8d8c movapd xmm0, xmm6
8d90 movaps xmm1, xmm7
8d93 call pow
8d98 movapd xmm6, xmm0
8d9c mulsd xmm6, xmm10
8da1 mulsd xmm6, xmm8
8da6 mov rcx, rsi
8da9 call dmo_dln
8dae mulsd xmm0, xmm6
8db2 mov rsi, qword ptr [r14]
8db5 movsd qword ptr [r13+rsi*0x8-0x8], xmm0
8dbc mov rax, qword ptr [rip+rva_17180]
8dc3 movsd xmm8, qword ptr [r15+rax*0x8+0x8]
8dca mov rax, qword ptr [rip+rva_17190]
8dd1 movsd xmm9, qword ptr [r15+rax*0x8-0x8]
8dd8 movapd xmm10, xmm8
8ddd mulsd xmm10, xmm9
8de2 mov r12, r14
8de5 mov r14, qword ptr [rip+rva_17198]
8dec add rbx, r14
8def movsd xmm6, qword ptr [r15+rbx*0x8-0x10]
8df6 add rbp, qword ptr [rip+rva_17178]
8dfd movsd xmm7, qword ptr [r15+rbp*0x8+0x48]
8e04 jmp rva_8f97
8e09 lea r9, [r8-0xb]
8e0d cmp r9, 0x2
8e11 jnc rva_8fe5
8e17 add r12, 0x2
8e1b mov qword ptr [rcx], r12
8e1e mov qword ptr [rcx+0x8], r13
8e22 xor r9d, r9d
8e25 cmp r8, 0xb
8e29 setz r9b
8e2d sub rdx, r9
8e30 add rdx, 0x16
8e34 jmp rva_8ffa
8e39 cmp rcx, 0xd
8e3d jnz rva_901a
8e43 movsd xmm6, qword ptr [r9+r12*0x8+0x10]
8e4a mulsd xmm6, qword ptr [r9+r13*0x8-0x8]
8e51 dec rsi
8e54 mov rcx, qword ptr [rax]
8e57 add rcx, rsi
8e5a mulsd xmm6, qword ptr [r9+rcx*0x8-0x8]
8e61 add rsi, qword ptr [rax+0x8]
8e65 movsd xmm0, qword ptr [r9+rsi*0x8-0x8]
8e6c movsd xmm1, qword ptr [r9+rdx*0x8+0xb0]
8e76 jmp rva_8ccc
8e7b cmp r8, 0xd
8e7f jnz rva_901a
8e85 mov r15, r9
8e88 movsd xmm8, qword ptr [r9+r13*0x8-0x8]
8e8f mov rdi, qword ptr [rax]
8e92 mov rbx, qword ptr [rax+0x8]
8e96 lea rax, [rsi+rdi*0x1]
8e9a dec rax
8e9d movsd xmm9, qword ptr [r9+rax*0x8-0x8]
8ea4 movapd xmm10, xmm8
8ea9 mulsd xmm10, xmm9
8eae lea rax, [rsi+rbx*0x1-0x1]
8eb3 lea rsi, [r9+rax*0x8-0x8]
8eb8 movsd xmm6, qword ptr [r9+rax*0x8-0x8]
8ebf movsd xmm7, qword ptr [r9+rdx*0x8+0xb0]
8ec9 movapd xmm0, xmm6
8ecd movaps xmm1, xmm7
8ed0 call pow
8ed5 mulsd xmm0, xmm10
8eda mov r13, qword ptr [rsp+0x190]
8ee2 movsd qword ptr [r13], xmm0
8ee8 movsd xmm10, qword ptr [r15+r12*0x8+0x10]
8eef movapd xmm11, xmm10
8ef4 mulsd xmm11, xmm9
8ef9 movapd xmm0, xmm6
8efd movaps xmm1, xmm7
8f00 call pow
8f05 mulsd xmm0, xmm11
8f0a movsd qword ptr [r13+0x8], xmm0
8f10 mov qword ptr [r14], 0x3
8f17 mulsd xmm8, xmm9
8f1c movapd xmm0, xmm6
8f20 movaps xmm1, xmm7
8f23 call pow
8f28 movapd xmm6, xmm0
8f2c mulsd xmm6, xmm10
8f31 mulsd xmm6, xmm8
8f36 mov rcx, rsi
8f39 call dmo_dln
8f3e mulsd xmm0, xmm6
8f42 mov rsi, qword ptr [r14]
8f45 movsd qword ptr [r13+rsi*0x8-0x8], xmm0
8f4c mov rax, qword ptr [rip+rva_17180]
8f53 movsd xmm8, qword ptr [r15+rax*0x8+0x10]
8f5a mov rax, qword ptr [rip+rva_17190]
8f61 movsd xmm9, qword ptr [r15+rax*0x8-0x8]
8f68 movapd xmm10, xmm8
8f6d mulsd xmm10, xmm9
8f72 mov r12, r14
8f75 mov r14, qword ptr [rip+rva_17198]
8f7c add rbx, r14
8f7f movsd xmm6, qword ptr [r15+rbx*0x8-0x10]
8f86 mov rax, qword ptr [rip+rva_17178]
8f8d movsd xmm7, qword ptr [r15+rax*0x8+0xb0]
8f97 movapd xmm0, xmm6
8f9b movapd xmm1, xmm7
8f9f call pow
8fa4 mulsd xmm0, xmm10
8fa9 movsd qword ptr [r13+rsi*0x8], xmm0
8fb0 lea rax, [rsi+0x2]
8fb4 mulsd xmm8, xmm9
8fb9 add rdi, r14
8fbc mulsd xmm8, qword ptr [r15+rdi*0x8-0x10]
8fc3 mov qword ptr [r12], rax
8fc7 movapd xmm1, xmm7
8fcb subsd xmm1, qword ptr [rip+rva_132c0]
8fd3 movapd xmm0, xmm6
8fd7 call pow
8fdc mulsd xmm0, xmm7
8fe0 jmp rva_8c56
8fe5 cmp r8, 0xd
8fe9 jnz rva_901a
8feb add r12, 0x3
8fef mov qword ptr [rcx], r12
8ff2 mov qword ptr [rcx+0x8], r13
8ff6 add rdx, 0x17
8ffa mov qword ptr [rcx+0x10], rdx
8ffe dec rsi
9001 mov rdx, qword ptr [rax]
9004 add rdx, rsi
9007 mov qword ptr [rcx+0x18], rdx
900b mov qword ptr [r14], 0x5
9012 add rsi, qword ptr [rax+0x8]
9016 mov qword ptr [rcx+0x20], rsi
901a movaps xmm6, xmmword ptr [rsp+0x40]
901f movaps xmm7, xmmword ptr [rsp+0x50]
9024 movaps xmm8, xmmword ptr [rsp+0x60]
902a movaps xmm9, xmmword ptr [rsp+0x70]
9030 movaps xmm10, xmmword ptr [rsp+0x80]
9039 movaps xmm11, xmmword ptr [rsp+0x90]
9042 movaps xmm12, xmmword ptr [rsp+0xa0]
904b movaps xmm13, xmmword ptr [rsp+0xb0]
9054 add rsp, 0xc8
905b pop rbx
905c pop rbp
905d pop rdi
905e pop rsi
905f pop r12
9061 pop r13
9063 pop r14
9065 pop r15
9067 ret

# AT_HCR_UKINREQN
9070 mov rdx, qword ptr [rsp+0x58]
9075 mov r9, qword ptr [rsp+0x30]
907a mov rax, qword ptr [r9+0x10]
907e mov r8, qword ptr [r9+0x50]
9082 mov r9, qword ptr [r9+0x58]
9086 mov qword ptr [rdx], 0x0
908d movzx r10d, byte ptr [rcx]
9091 add r10d, -0x49
9095 cmp r10d, 0xa
9099 ja rva_9115
909b mov rcx, qword ptr [rsp+0x38]
90a0 lea r11, [rip+rva_136c0]
90a7 movsxd r10, dword ptr [r11+r10*0x4]
90ab add r10, r11
90ae jmp r10
90b1 movsd xmm0, qword ptr [rcx+rax*0x8-0x8]
90b7 divsd xmm0, qword ptr [rcx+r9*0x8-0x8]
90be movsd qword ptr [rcx+r8*0x8-0x8], xmm0
90c5 ret
90c6 movsd xmm0, qword ptr [rcx+r8*0x8-0x8]
90cd mulsd xmm0, qword ptr [rcx+r9*0x8-0x8]
90d4 mov rdx, qword ptr [rsp+0x48]
90d9 subsd xmm0, qword ptr [rcx+rax*0x8-0x8]
90df movsd qword ptr [rdx], xmm0
90e3 ret
90e4 mov rax, qword ptr [rsp+0x50]
90e9 movsd xmm0, qword ptr [rcx+r9*0x8-0x8]
90f0 movsd qword ptr [rax], xmm0
90f4 movsd xmm0, qword ptr [rcx+r8*0x8-0x8]
90fb movsd qword ptr [rax+0x8], xmm0
9100 mov qword ptr [rdx], 0x3
9107 mov rcx, -0x4010000000000000
9111 mov qword ptr [rax+0x10], rcx
9115 ret
9116 mov rcx, qword ptr [rsp+0x68]
911b mov r10, qword ptr [rsp+0x60]
9120 mov qword ptr [r10], 0x1
9127 mov qword ptr [rcx], r8
912a mov qword ptr [r10+0x8], 0x1
9132 mov qword ptr [rcx+0x8], r9
9136 mov qword ptr [rdx], 0x3
913d mov qword ptr [r10+0x10], 0x1
9145 mov qword ptr [rcx+0x10], rax
9149 ret

# DEACTC
9150 push r14
9152 push rsi
9153 push rdi
9154 push rbx
9155 sub rsp, 0x1d8
915c movapd xmmword ptr [rsp+0x1c0], xmm15
9166 movapd xmmword ptr [rsp+0x1b0], xmm14
9170 movapd xmmword ptr [rsp+0x1a0], xmm13
917a movapd xmmword ptr [rsp+0x190], xmm12
9184 movapd xmmword ptr [rsp+0x180], xmm11
918e movapd xmmword ptr [rsp+0x170], xmm10
9198 movapd xmmword ptr [rsp+0x160], xmm9
91a2 movapd xmmword ptr [rsp+0x150], xmm8
91ac movapd xmmword ptr [rsp+0x140], xmm7
91b5 movapd xmmword ptr [rsp+0x130], xmm6
91be mov rsi, r9
91c1 mov rdi, r8
91c4 mov rbx, qword ptr [rsp+0x220]
91cc cmp qword ptr [rbx], 0x1
91d0 jnz rva_9257
91d6 lea r8, [rip+rva_1373f]
91dd lea rcx, [rsp+0xe0]
91e5 mov edx, 0x50
91ea mov r9d, 0x4
91f0 call dmo_char
91f5 lea rcx, [rip+rva_171c8]
91fc inc qword ptr [rip+rva_171c8]
9203 mov qword ptr [rsp+0x28], rbx
9208 lea rax, [rip+rva_171c0]
920f mov qword ptr [rsp+0x20], rax
9214 mov qword ptr [rsp+0x30], 0x7
921d lea rdx, [rip+rva_171a7]
9224 lea r8, [rip+rva_171b0]
922b lea r9, [rip+rva_171b8]
9232 call dmo_modlinit
9237 cmp qword ptr [rip+rva_171c8], 0xa
923f jle rva_924d
9241 mov qword ptr [rbx], -0x1
9248 jmp rva_9b47
924d cmp qword ptr [rbx], 0x1
9251 jnz rva_9b47
9257 mov qword ptr [rsp+0x28], rbx
925c lea rax, [rip+rva_171c0]
9263 mov qword ptr [rsp+0x20], rax
9268 mov qword ptr [rsp+0x30], 0x7
9271 lea rcx, [rip+rva_171d0]
9278 lea rdx, [rip+rva_171a0]
927f lea r8, [rip+rva_171b0]
9286 lea r9, [rip+rva_171b8]
928d call dmo_modlinit
9292 mov rax, qword ptr [rbx]
9295 cmp rax, 0x2
9299 jnz rva_9b08
929f lea rcx, [rip+rva_1373b]
92a6 mov edx, 0x4
92ab call dmo_int
92b0 movsd xmm0, qword ptr [rdi+0x30]
92b5 movsd xmm9, qword ptr [rdi+0x48]
92bb movsd xmm1, qword ptr [rdi+0x50]
92c0 movsd qword ptr [rsp+0x58], xmm9
92c7 movsd qword ptr [rsp+0x48], xmm1
92cd addsd xmm9, xmm1
92d2 cmp rax, 0x1
92d6 movsd qword ptr [rsp+0x60], xmm0
92dc jnz rva_9660
92e2 addsd xmm9, xmm0
92e7 movsd xmm8, qword ptr [rdi+0x40]
92ed addsd xmm8, qword ptr [rip+rva_136f0]
92f6 movsd xmm0, qword ptr [rdi+0x68]
92fb movsd xmm10, qword ptr [rip+rva_136f8]
9304 movapd xmm1, xmm0
9308 addsd xmm1, xmm10
930d movapd xmm7, xmm1
9311 movsd xmm1, qword ptr [rdi+0x58]
9316 movsd xmm2, qword ptr [rip+rva_132c0]
931e movapd xmm13, xmm2
9323 addsd xmm13, xmm1
9328 movsd xmm3, qword ptr [rdi+0x78]
932d movsd xmm15, qword ptr [rip+rva_13700]
9336 movsd xmm4, qword ptr [rdi+0x28]
933b movsd qword ptr [rsp+0x40], xmm4
9341 movsd xmm5, qword ptr [rdi+0x88]
9349 movapd xmm11, xmm2
934e addsd xmm11, xmm1
9353 movapd xmm12, xmm2
9358 addsd xmm12, xmm4
935d addsd xmm12, xmm11
9362 movsd xmm4, qword ptr [rsp+0x58]
9368 movapd xmm11, xmm4
936d movsd xmm6, qword ptr [rsp+0x48]
9373 addsd xmm11, xmm6
9378 addsd xmm11, xmm5
937d addsd xmm10, xmm0
9382 addsd xmm12, xmm10
9387 movapd xmm10, xmm8
938c addsd xmm10, xmm15
9391 movapd xmm12, xmm3
9396 addsd xmm12, xmm11
939b addsd xmm12, xmm10
93a0 movsd xmm10, qword ptr [rdi+0x8]
93a6 movapd xmm14, xmm2
93ab addsd xmm14, xmm10
93b0 addsd xmm14, xmm13
93b5 movsd xmm12, qword ptr [rdi+0x18]
93bb addsd xmm7, xmm12
93c0 movsd qword ptr [rsp+0x70], xmm7
93c6 addsd xmm12, xmm3
93cb addsd xmm4, xmm6
93cf movapd xmm6, xmm15
93d4 movapd xmm13, xmm15
93d9 addsd xmm13, xmm10
93de addsd xmm13, xmm8
93e3 addsd xmm15, qword ptr [rsp+0x40]
93ea addsd xmm15, xmm8
93ef addsd xmm4, xmm8
93f4 movapd xmm7, xmm6
93f8 addsd xmm8, xmm6
93fd addsd xmm8, xmm9
9402 addsd xmm8, xmm12
9407 movsd qword ptr [rsi], xmm8
940c movsd xmm8, qword ptr [rdi+0x20]
9412 addsd xmm8, xmm10
9417 addsd xmm8, qword ptr [rdi+0x80]
9420 movsd xmm12, qword ptr [rdi+0x10]
9426 addsd xmm8, xmm12
942b movsd xmm6, qword ptr [rdi+0x70]
9430 addsd xmm12, xmm6
9435 addsd xmm12, xmm9
943a addsd xmm13, xmm12
943f movsd qword ptr [rsi+0x8], xmm13
9445 movsd xmm9, qword ptr [rsp+0x70]
944c addsd xmm9, xmm14
9451 addsd xmm8, xmm9
9456 movsd qword ptr [rsi+0x10], xmm8
945c addsd xmm11, xmm6
9461 movsd xmm6, qword ptr [rsp+0x40]
9467 addsd xmm6, qword ptr [rdi+0x158]
946f addsd xmm15, xmm11
9474 movsd qword ptr [rsi+0x18], xmm6
9479 movsd xmm6, qword ptr [rdi+0xa0]
9481 movapd xmm8, xmm5
9486 addsd xmm8, xmm6
948b movsd xmm9, qword ptr [rdi+0x38]
9491 movsd xmm11, qword ptr [rdi+0x60]
9497 movsd qword ptr [rsp+0x48], xmm9
949e addsd xmm8, xmm9
94a3 addsd xmm8, qword ptr [rip+rva_13708]
94ac movsd xmm9, qword ptr [rip+rva_13710]
94b5 movsd qword ptr [rsp+0x40], xmm11
94bc addsd xmm9, xmm11
94c1 addsd xmm9, qword ptr [rdi+0x90]
94ca addsd xmm9, qword ptr [rip+rva_13718]
94d3 addsd xmm9, qword ptr [rip+rva_13720]
94dc addsd xmm9, qword ptr [rip+rva_13728]
94e5 addsd xmm9, xmm8
94ea movsd qword ptr [rsi+0x20], xmm9
94f0 movsd xmm8, qword ptr [rdi+0x98]
94f9 addsd xmm10, xmm8
94fe movsd qword ptr [rsi+0x28], xmm10
9504 addsd xmm5, xmm6
9508 addsd xmm5, qword ptr [rip+rva_13650]
9510 movsd xmm9, qword ptr [rsp+0x60]
9517 addsd xmm9, xmm6
951c movsd qword ptr [rsi+0x30], xmm9
9522 mov eax, 0xc0
9527 movsd qword ptr [rsp+0x50], xmm6
952d movapd xmm9, xmm6
9532 nop
9540 movsd xmm10, qword ptr [rdi+rax*0x1-0x10]
9547 movapd xmm12, xmm8
954c addsd xmm12, xmm10
9551 movapd xmm13, xmm2
9556 addsd xmm13, xmm1
955b addsd xmm13, xmm2
9560 movapd xmm11, xmm0
9565 addsd xmm11, xmm12
956a addsd xmm11, xmm13
956f movapd xmm14, xmm2
9574 addsd xmm14, xmm9
9579 movapd xmm15, xmm9
957e movapd xmm6, xmm4
9582 addsd xmm15, xmm4
9587 movapd xmm13, xmm3
958c addsd xmm13, xmm15
9591 addsd xmm13, xmm14
9596 movapd xmm14, xmm2
959b addsd xmm14, xmm7
95a0 addsd xmm14, xmm15
95a5 addsd xmm13, xmm4
95aa addsd xmm13, xmm11
95af addsd xmm11, xmm0
95b4 addsd xmm11, xmm12
95b9 addsd xmm12, xmm3
95be addsd xmm14, xmm12
95c3 addsd xmm14, xmm2
95c8 addsd xmm11, xmm14
95cd movsd xmm12, qword ptr [rdi+rax*0x1-0x18]
95d4 addsd xmm13, xmm12
95d9 addsd xmm13, xmm11
95de movsd qword ptr [rsi+rax*0x1-0x88], xmm13
95e8 addsd xmm8, xmm12
95ed addsd xmm8, xmm5
95f2 addsd xmm8, xmm10
95f7 movsd qword ptr [rsi+rax*0x1-0x80], xmm8
95fe addsd xmm9, xmm5
9603 movsd xmm11, qword ptr [rdi+rax*0x1]
9609 addsd xmm9, xmm11
960e movsd qword ptr [rsi+rax*0x1-0x78], xmm9
9615 movsd xmm8, qword ptr [rdi+rax*0x1-0x8]
961c addsd xmm10, xmm8
9621 movsd qword ptr [rsi+rax*0x1-0x70], xmm10
9628 add rax, 0x20
962c movapd xmm9, xmm11
9631 cmp rax, 0x180
9637 jnz rva_9540
963d movsd xmm0, qword ptr [rsp+0x50]
9643 addsd xmm0, qword ptr [rsp+0x48]
9649 addsd xmm0, qword ptr [rip+rva_13708]
9651 addsd xmm0, qword ptr [rsp+0x40]
9657 addsd xmm0, qword ptr [rdi]
965b jmp rva_9afd
9660 mulsd xmm9, xmm0
9665 movsd xmm8, qword ptr [rdi+0x40]
966b mulsd xmm8, qword ptr [rip+rva_136f0]
9674 movsd xmm15, qword ptr [rdi+0x68]
967a movapd xmm0, xmm15
967f mulsd xmm0, qword ptr [rip+rva_136f8]
9687 movsd xmm13, qword ptr [rdi+0x58]
968d movsd xmm1, qword ptr [rip+rva_132c0]
9695 movapd xmm10, xmm1
969a divsd xmm10, xmm13
969f movsd xmm7, qword ptr [rdi+0x8]
96a4 movsd xmm14, qword ptr [rdi+0x18]
96aa divsd xmm1, xmm7
96ae subsd xmm10, xmm1
96b3 mulsd xmm10, xmm0
96b8 movsd xmm6, qword ptr [rdi+0x78]
96bd movapd xmm0, xmm9
96c2 divsd xmm0, xmm8
96c7 movsd xmm1, qword ptr [rip+rva_13700]
96cf call pow
96d4 mulsd xmm0, xmm6
96d8 movapd xmm1, xmm14
96dd subsd xmm1, xmm0
96e1 movsd qword ptr [rsi], xmm1
96e5 movsd xmm11, qword ptr [rdi+0x10]
96eb movsd xmm0, qword ptr [rdi+0x70]
96f0 movsd qword ptr [rsp+0x68], xmm0
96f6 mulsd xmm9, xmm0
96fb movapd xmm0, xmm9
9700 call log
9705 movapd xmm12, xmm11
970a subsd xmm12, xmm0
970f movapd xmm9, xmm7
9714 movsd qword ptr [rsp+0x50], xmm7
971a movapd xmm0, xmm7
971e call log
9723 movapd xmm7, xmm0
9727 movapd xmm0, xmm8
972c call log
9731 subsd xmm7, xmm0
9735 mulsd xmm7, qword ptr [rip+rva_13700]
973d subsd xmm12, xmm7
9742 movsd qword ptr [rsi+0x8], xmm12
9748 subsd xmm9, qword ptr [rdi+0x20]
974e subsd xmm9, qword ptr [rdi+0x80]
9757 movapd xmm0, xmm10
975c call exp
9761 mulsd xmm0, xmm14
9766 addsd xmm0, xmm11
976b subsd xmm9, xmm0
9770 movsd qword ptr [rsi+0x10], xmm9
9776 movsd xmm9, qword ptr [rdi+0x28]
977c movsd xmm7, qword ptr [rdi+0x88]
9784 movsd xmm14, qword ptr [rsp+0x58]
978b movapd xmm10, xmm14
9790 movsd xmm12, qword ptr [rsp+0x48]
9797 addsd xmm10, xmm12
979c mulsd xmm10, xmm7
97a1 movsd qword ptr [rsp+0x40], xmm15
97a8 mulsd xmm15, qword ptr [rip+rva_136f8]
97b1 movsd xmm2, qword ptr [rip+rva_132c0]
97b9 movapd xmm1, xmm2
97bd movsd qword ptr [rsp+0x70], xmm13
97c4 divsd xmm1, xmm13
97c9 divsd xmm2, xmm9
97ce subsd xmm1, xmm2
97d2 mulsd xmm1, xmm15
97d7 movapd xmm0, xmm10
97dc divsd xmm0, xmm8
97e1 movsd xmm13, qword ptr [rip+rva_13700]
97ea movapd xmm1, xmm13
97ef call pow
97f4 movsd qword ptr [rsp+0x88], xmm6
97fd mulsd xmm0, xmm6
9801 mulsd xmm10, qword ptr [rsp+0x68]
9808 movapd xmm0, xmm10
980d call log
9812 movapd xmm10, xmm0
9817 movapd xmm0, xmm9
981c call log
9821 movapd xmm11, xmm0
9826 movapd xmm0, xmm8
982b call log
9830 subsd xmm11, xmm0
9835 mulsd xmm11, xmm13
983a addsd xmm11, xmm10
983f subsd xmm9, qword ptr [rdi+0x158]
9848 movsd qword ptr [rsi+0x18], xmm9
984e movsd xmm6, qword ptr [rdi+0xa0]
9856 movapd xmm0, xmm7
985a subsd xmm0, xmm6
985e movsd xmm1, qword ptr [rdi+0x38]
9863 movsd xmm2, qword ptr [rdi+0x60]
9868 movsd qword ptr [rsp+0x78], xmm1
986e mulsd xmm0, xmm1
9872 mulsd xmm0, qword ptr [rip+rva_13708]
987a movsd xmm1, qword ptr [rip+rva_13710]
9882 movsd qword ptr [rsp+0x80], xmm2
988b mulsd xmm1, xmm2
988f mulsd xmm1, qword ptr [rdi+0x90]
9897 mulsd xmm1, qword ptr [rip+rva_13718]
989f mulsd xmm1, qword ptr [rip+rva_13720]
98a7 mulsd xmm1, qword ptr [rip+rva_13728]
98af subsd xmm0, xmm1
98b3 movsd qword ptr [rsi+0x20], xmm0
98b8 addsd xmm14, xmm12
98bd subsd xmm7, xmm6
98c1 divsd xmm7, qword ptr [rip+rva_13650]
98c9 movsd qword ptr [rsp+0x68], xmm7
98cf divsd xmm14, xmm8
98d4 movsd qword ptr [rsp+0x58], xmm14
98db movsd xmm11, qword ptr [rdi+0x98]
98e4 movapd xmm0, xmm11
98e9 subsd xmm0, qword ptr [rsp+0x50]
98ef movsd qword ptr [rsi+0x28], xmm0
98f4 movapd xmm0, xmm6
98f8 subsd xmm0, qword ptr [rsp+0x60]
98fe movsd qword ptr [rsi+0x30], xmm0
9903 mov r14d, 0xc0
9909 movsd qword ptr [rsp+0x50], xmm6
990f movsd xmm12, qword ptr [rsp+0x88]
9919 movsd xmm15, qword ptr [rsp+0x58]
9920 movsd xmm14, qword ptr [rdi+r14*0x1-0x18]
9927 movsd xmm0, qword ptr [rdi+r14*0x1-0x10]
992e movsd qword ptr [rsp+0x60], xmm0
9934 movsd qword ptr [rsp+0x48], xmm11
993b addsd xmm11, xmm0
9940 divsd xmm11, qword ptr [rip+rva_13358]
9949 movsd xmm1, qword ptr [rsp+0x40]
994f movsd xmm0, qword ptr [rip+rva_136f8]
9957 mulsd xmm1, xmm0
995b movsd xmm13, qword ptr [rip+rva_132c0]
9964 movapd xmm0, xmm13
9969 divsd xmm0, qword ptr [rsp+0x70]
996f movapd xmm2, xmm13
9974 divsd xmm2, xmm11
9979 subsd xmm0, xmm2
997d mulsd xmm0, xmm1
9981 call exp
9986 movapd xmm9, xmm0
998b divsd xmm13, xmm6
9990 movapd xmm7, xmm12
9995 movsd xmm0, qword ptr [rip+rva_13700]
999d mulsd xmm7, xmm0
99a1 movapd xmm10, xmm6
99a6 mulsd xmm10, xmm15
99ab movapd xmm0, xmm10
99b0 movsd xmm1, qword ptr [rip+rva_13730]
99b8 call pow
99bd movapd xmm8, xmm0
99c2 mulsd xmm7, xmm15
99c7 mulsd xmm8, xmm9
99cc mulsd xmm8, xmm7
99d1 addsd xmm8, xmm13
99d6 movsd xmm1, qword ptr [rip+rva_13700]
99de movapd xmm0, xmm1
99e2 divsd xmm0, xmm11
99e7 movsd xmm13, qword ptr [rip+rva_132c0]
99f0 movapd xmm7, xmm13
99f5 subsd xmm7, xmm0
99f9 movapd xmm0, xmm10
99fe call pow
9a03 mulsd xmm9, xmm12
9a08 mulsd xmm0, qword ptr [rsp+0x40]
9a0e mulsd xmm0, xmm9
9a13 movsd xmm1, qword ptr [rip+rva_136f8]
9a1b mulsd xmm1, xmm13
9a20 mulsd xmm1, xmm0
9a24 mulsd xmm11, xmm11
9a29 divsd xmm1, xmm11
9a2e subsd xmm7, xmm1
9a32 divsd xmm8, xmm7
9a37 movapd xmm0, xmm14
9a3c movsd xmm2, qword ptr [rsp+0x68]
9a42 mulsd xmm14, xmm2
9a47 addsd xmm14, qword ptr [rsp+0x48]
9a4e subsd xmm0, xmm8
9a53 movsd xmm4, qword ptr [rsp+0x60]
9a59 movapd xmm1, xmm4
9a5d subsd xmm1, xmm14
9a62 addsd xmm6, xmm2
9a66 movsd qword ptr [rsi+r14*0x1-0x88], xmm0
9a70 movsd xmm0, qword ptr [rdi+r14*0x1]
9a76 movapd xmm2, xmm0
9a7a subsd xmm2, xmm6
9a7e movsd qword ptr [rsi+r14*0x1-0x80], xmm1
9a85 movsd xmm11, qword ptr [rdi+r14*0x1-0x8]
9a8c movapd xmm1, xmm11
9a91 subsd xmm1, xmm4
9a95 movsd qword ptr [rsi+r14*0x1-0x78], xmm2
9a9c movsd qword ptr [rsi+r14*0x1-0x70], xmm1
9aa3 add r14, 0x20
9aa7 movapd xmm6, xmm0
9aab cmp r14, 0x180
9ab2 jnz rva_9920
9ab8 movsd xmm0, qword ptr [rsp+0x50]
9abe mulsd xmm0, qword ptr [rsp+0x78]
9ac4 mulsd xmm0, qword ptr [rip+rva_13708]
9acc movsd xmm1, qword ptr [rsp+0x80]
9ad5 mulsd xmm1, qword ptr [rip+rva_13710]
9add mulsd xmm1, qword ptr [rdi]
9ae1 mulsd xmm1, qword ptr [rip+rva_13718]
9ae9 mulsd xmm1, qword ptr [rip+rva_13720]
9af1 mulsd xmm1, qword ptr [rip+rva_13728]
9af9 subsd xmm0, xmm1
9afd movsd qword ptr [rsi+0xf8], xmm0
9b05 mov rax, qword ptr [rbx]
9b08 cmp rax, 0x5
9b0c jnz rva_9b47
9b0e lea r8, [rip+rva_13738]
9b15 lea rcx, [rsp+0x90]
9b1d mov edx, 0x50
9b22 mov r9d, 0x3
9b28 call dmo_char
9b2d mov eax, dword ptr [rsp+0x90]
9b34 mov ecx, dword ptr [rsp+0x93]
9b3b mov dword ptr [rip+rva_171aa], ecx
9b41 mov dword ptr [rip+rva_171a7], eax
9b47 movaps xmm6, xmmword ptr [rsp+0x130]
9b4f movaps xmm7, xmmword ptr [rsp+0x140]
9b57 movaps xmm8, xmmword ptr [rsp+0x150]
9b60 movaps xmm9, xmmword ptr [rsp+0x160]
9b69 movaps xmm10, xmmword ptr [rsp+0x170]
9b72 movaps xmm11, xmmword ptr [rsp+0x180]
9b7b movaps xmm12, xmmword ptr [rsp+0x190]
9b84 movaps xmm13, xmmword ptr [rsp+0x1a0]
9b8d movaps xmm14, xmmword ptr [rsp+0x1b0]
9b96 movaps xmm15, xmmword ptr [rsp+0x1c0]
9b9f add rsp, 0x1d8
9ba6 pop rbx
9ba7 pop rdi
9ba8 pop rsi
9ba9 pop r14
9bab ret

# HCRLTEND
9bb0 push rsi
9bb1 push rdi
9bb2 push rbx
9bb3 sub rsp, 0x130
9bba movapd xmmword ptr [rsp+0x120], xmm10
9bc4 movapd xmmword ptr [rsp+0x110], xmm9
9bce movapd xmmword ptr [rsp+0x100], xmm8
9bd8 movapd xmmword ptr [rsp+0xf0], xmm7
9be1 movapd xmmword ptr [rsp+0xe0], xmm6
9bea mov rsi, r9
9bed mov rdi, r8
9bf0 mov rbx, qword ptr [rsp+0x170]
9bf8 cmp qword ptr [rbx], 0x1
9bfc jnz rva_9c83
9c02 lea r8, [rip+rva_1375b]
9c09 lea rcx, [rsp+0x90]
9c11 mov edx, 0x50
9c16 mov r9d, 0x4
9c1c call dmo_char
9c21 lea rcx, [rip+rva_17ef8]
9c28 inc qword ptr [rip+rva_17ef8]
9c2f mov qword ptr [rsp+0x28], rbx
9c34 lea rax, [rip+rva_17ef0]
9c3b mov qword ptr [rsp+0x20], rax
9c40 mov qword ptr [rsp+0x30], 0x7
9c49 lea rdx, [rip+rva_17ed7]
9c50 lea r8, [rip+rva_17ee0]
9c57 lea r9, [rip+rva_17ee8]
9c5e call dmo_modlinit
9c63 cmp qword ptr [rip+rva_17ef8], 0xa
9c6b jle rva_9c79
9c6d mov qword ptr [rbx], -0x1
9c74 jmp rva_a789
9c79 cmp qword ptr [rbx], 0x1
9c7d jnz rva_a789
9c83 mov qword ptr [rsp+0x28], rbx
9c88 lea rax, [rip+rva_17ef0]
9c8f mov qword ptr [rsp+0x20], rax
9c94 mov qword ptr [rsp+0x30], 0x7
9c9d lea rcx, [rip+rva_17f00]
9ca4 lea rdx, [rip+rva_17ed0]
9cab lea r8, [rip+rva_17ee0]
9cb2 lea r9, [rip+rva_17ee8]
9cb9 call dmo_modlinit
9cbe mov rax, qword ptr [rbx]
9cc1 cmp rax, 0x2
9cc5 jnz rva_a753
9ccb lea rcx, [rip+rva_13757]
9cd2 mov edx, 0x4
9cd7 call dmo_int
9cdc movsd xmm2, qword ptr [rdi]
9ce0 movsd xmm1, qword ptr [rdi+0x8]
9ce5 xorpd xmm0, xmm0
9ce9 ucomisd xmm0, xmm2
9ced movsd xmm9, qword ptr [rip+rva_132c0]
9cf6 movapd xmm8, xmm9
9cfb jnc rva_9d02
9cfd movapd xmm8, xmm2
9d02 movsd xmm2, qword ptr [rdi+0x10]
9d07 ucomisd xmm0, xmm1
9d0b movapd xmm6, xmm9
9d10 jnc rva_9d16
9d12 movapd xmm6, xmm1
9d16 movsd xmm1, qword ptr [rdi+0x18]
9d1b ucomisd xmm0, xmm2
9d1f movapd xmm7, xmm9
9d24 jnc rva_9d2a
9d26 movapd xmm7, xmm2
9d2a ucomisd xmm0, xmm1
9d2e movapd xmm10, xmm9
9d33 jnc rva_9d3a
9d35 movapd xmm10, xmm1
9d3a lea rdx, [rdi+0x50]
9d3e lea rcx, [rip+rva_171e0]
9d45 mov r8d, 0x310
9d4b call memcpy
9d50 movapd xmm0, xmm8
9d55 addsd xmm0, xmm6
9d59 movapd xmm1, xmm7
9d5d addsd xmm1, xmm10
9d62 addsd xmm1, xmm0
9d66 addsd xmm1, qword ptr [rip+rva_13368]
9d6e movsd xmm0, qword ptr [rip+rva_13748]
9d76 mulsd xmm8, xmm0
9d7b divsd xmm8, xmm1
9d80 mulsd xmm6, xmm0
9d84 divsd xmm6, xmm1
9d88 mulsd xmm7, xmm0
9d8c divsd xmm7, xmm1
9d90 mulsd xmm0, xmm10
9d95 divsd xmm0, xmm1
9d99 movss xmm2, dword ptr [rip+rva_13750]
9da1 cvtss2sd xmm2, xmm2
9da5 divsd xmm2, xmm1
9da9 movsd xmm2, qword ptr [rip+rva_171e0]
9db1 mulsd xmm2, xmm8
9db6 movsd qword ptr [rip+rva_17860], xmm2
9dbe movsd xmm3, qword ptr [rip+rva_171e8]
9dc6 mulsd xmm3, xmm6
9dca movsd qword ptr [rip+rva_17868], xmm3
9dd2 movsd xmm4, qword ptr [rip+rva_171f0]
9dda mulsd xmm4, xmm7
9dde movsd qword ptr [rip+rva_17870], xmm4
9de6 movsd xmm1, qword ptr [rip+rva_171f8]
9dee mulsd xmm1, xmm0
9df2 mulsd xmm9, qword ptr [rip+rva_17200]
9dfb movsd qword ptr [rip+rva_17878], xmm1
9e03 movsd qword ptr [rip+rva_17880], xmm9
9e0c addsd xmm3, xmm2
9e10 addsd xmm1, xmm4
9e14 addsd xmm1, xmm3
9e18 addsd xmm1, xmm9
9e1d xor ecx, ecx
9e1f lea rax, [rip+rva_17860]
9e26 nop
9e30 movsd xmm2, qword ptr [rcx+rax*0x1]
9e35 divsd xmm2, xmm1
9e39 movsd qword ptr [rcx+rax*0x1], xmm2
9e3e add rcx, 0x8
9e42 cmp rcx, 0x28
9e46 jnz rva_9e30
9e48 movsd xmm2, qword ptr [rip+rva_17208]
9e50 mulsd xmm2, xmm8
9e55 movsd qword ptr [rip+rva_17888], xmm2
9e5d movsd xmm3, qword ptr [rip+rva_17210]
9e65 mulsd xmm3, xmm6
9e69 movsd qword ptr [rip+rva_17890], xmm3
9e71 movsd xmm4, qword ptr [rip+rva_17218]
9e79 mulsd xmm4, xmm7
9e7d movsd qword ptr [rip+rva_17898], xmm4
9e85 movsd xmm1, qword ptr [rip+rva_17220]
9e8d mulsd xmm1, xmm0
9e91 movsd qword ptr [rip+rva_178a0], xmm1
9e99 addsd xmm3, xmm2
9e9d addsd xmm1, xmm4
9ea1 addsd xmm1, xmm3
9ea5 xor ecx, ecx
9ea7 nop
9eb0 movsd xmm2, qword ptr [rax+rcx*0x8+0x28]
9eb6 divsd xmm2, xmm1
9eba movsd qword ptr [rax+rcx*0x8+0x28], xmm2
9ec0 inc rcx
9ec3 cmp rcx, 0x4
9ec7 jnz rva_9eb0
9ec9 movups xmm1, xmmword ptr [rip+rva_17888]
9ed0 movups xmmword ptr [rip+rva_178a8], xmm1
9ed7 movups xmm1, xmmword ptr [rip+rva_17898]
9ede movups xmmword ptr [rip+rva_178b8], xmm1
9ee5 movsd xmm2, qword ptr [rip+rva_17248]
9eed mulsd xmm2, xmm8
9ef2 movsd qword ptr [rip+rva_178c8], xmm2
9efa movsd xmm1, qword ptr [rip+rva_17250]
9f02 mulsd xmm1, xmm6
9f06 movsd qword ptr [rip+rva_178d0], xmm1
9f0e movsd xmm3, qword ptr [rip+rva_17258]
9f16 mulsd xmm3, xmm7
9f1a movsd qword ptr [rip+rva_178d8], xmm3
9f22 addsd xmm1, xmm2
9f26 addsd xmm1, xmm3
9f2a xor ecx, ecx
9f2c nop
9f30 movsd xmm2, qword ptr [rax+rcx*0x8+0x68]
9f36 divsd xmm2, xmm1
9f3a movsd qword ptr [rax+rcx*0x8+0x68], xmm2
9f40 inc rcx
9f43 cmp rcx, 0x3
9f47 jnz rva_9f30
9f49 movsd xmm1, qword ptr [rip+rva_178c8]
9f51 movsd qword ptr [rip+rva_178e0], xmm1
9f59 movaps xmm1, xmmword ptr [rip+rva_178d0]
9f60 movups xmmword ptr [rip+rva_178e8], xmm1
9f67 movsd xmm2, qword ptr [rip+rva_17278]
9f6f mulsd xmm2, xmm8
9f74 movsd qword ptr [rip+rva_178f8], xmm2
9f7c movsd xmm1, qword ptr [rip+rva_17280]
9f84 mulsd xmm1, xmm6
9f88 movsd qword ptr [rip+rva_17900], xmm1
9f90 addsd xmm1, xmm2
9f94 xor ecx, ecx
9f96 nop
9fa0 movsd xmm2, qword ptr [rax+rcx*0x8+0x98]
9fa9 divsd xmm2, xmm1
9fad movsd qword ptr [rax+rcx*0x8+0x98], xmm2
9fb6 inc rcx
9fb9 cmp rcx, 0x2
9fbd jnz rva_9fa0
9fbf movsd xmm2, qword ptr [rip+rva_17288]
9fc7 mulsd xmm2, xmm8
9fcc movsd qword ptr [rip+rva_17908], xmm2
9fd4 movsd xmm1, qword ptr [rip+rva_17290]
9fdc mulsd xmm1, xmm6
9fe0 movsd qword ptr [rip+rva_17910], xmm1
9fe8 addsd xmm1, xmm2
9fec xor ecx, ecx
9fee nop
9ff0 movsd xmm2, qword ptr [rax+rcx*0x8+0xa8]
9ff9 divsd xmm2, xmm1
9ffd movsd qword ptr [rax+rcx*0x8+0xa8], xmm2
a006 inc rcx
a009 cmp rcx, 0x2
a00d jnz rva_9ff0
a00f movsd xmm3, qword ptr [rip+rva_17298]
a017 mulsd xmm3, xmm7
a01b movsd qword ptr [rip+rva_17918], xmm3
a023 movsd xmm1, qword ptr [rip+rva_132c0]
a02b movsd xmm2, qword ptr [rip+rva_172a0]
a033 mulsd xmm2, xmm1
a037 movsd qword ptr [rip+rva_17920], xmm2
a03f addsd xmm2, xmm3
a043 xor ecx, ecx
a045 nop
a050 movsd xmm3, qword ptr [rax+rcx*0x8+0xb8]
a059 divsd xmm3, xmm2
a05d movsd qword ptr [rax+rcx*0x8+0xb8], xmm3
a066 inc rcx
a069 cmp rcx, 0x2
a06d jnz rva_a050
a06f movsd xmm3, qword ptr [rip+rva_172a8]
a077 mulsd xmm3, xmm7
a07b movsd qword ptr [rip+rva_17928], xmm3
a083 movsd xmm2, qword ptr [rip+rva_172b0]
a08b mulsd xmm2, xmm1
a08f movsd qword ptr [rip+rva_17930], xmm2
a097 addsd xmm2, xmm3
a09b xor ecx, ecx
a09d nop
a0a0 movsd xmm3, qword ptr [rax+rcx*0x8+0xc8]
a0a9 divsd xmm3, xmm2
a0ad movsd qword ptr [rax+rcx*0x8+0xc8], xmm3
a0b6 inc rcx
a0b9 cmp rcx, 0x2
a0bd jnz rva_a0a0
a0bf movsd xmm2, qword ptr [rip+rva_17928]
a0c7 movsd qword ptr [rip+rva_17938], xmm2
a0cf movsd xmm3, qword ptr [rip+rva_17930]
a0d7 movsd qword ptr [rip+rva_17940], xmm3
a0df movsd qword ptr [rip+rva_17948], xmm2
a0e7 movsd qword ptr [rip+rva_17950], xmm3
a0ef movsd qword ptr [rip+rva_17958], xmm2
a0f7 movsd qword ptr [rip+rva_17960], xmm3
a0ff movsd qword ptr [rip+rva_17968], xmm2
a107 movsd qword ptr [rip+rva_17970], xmm3
a10f movsd qword ptr [rip+rva_17978], xmm2
a117 movsd qword ptr [rip+rva_17980], xmm3
a11f movsd qword ptr [rip+rva_17988], xmm2
a127 movsd qword ptr [rip+rva_17990], xmm3
a12f movsd qword ptr [rip+rva_17998], xmm2
a137 movsd qword ptr [rip+rva_179a0], xmm3
a13f movsd qword ptr [rip+rva_179a8], xmm2
a147 movsd qword ptr [rip+rva_179b0], xmm3
a14f movsd xmm3, qword ptr [rip+rva_17338]
a157 mulsd xmm3, xmm0
a15b movsd qword ptr [rip+rva_179b8], xmm3
a163 movsd xmm2, qword ptr [rip+rva_17340]
a16b mulsd xmm2, xmm1
a16f movsd qword ptr [rip+rva_179c0], xmm2
a177 addsd xmm2, xmm3
a17b xor ecx, ecx
a17d nop
a180 movsd xmm3, qword ptr [rax+rcx*0x8+0x158]
a189 divsd xmm3, xmm2
a18d movsd qword ptr [rax+rcx*0x8+0x158], xmm3
a196 inc rcx
a199 cmp rcx, 0x2
a19d jnz rva_a180
a19f movups xmm2, xmmword ptr [rip+rva_179b8]
a1a6 movups xmmword ptr [rip+rva_179c8], xmm2
a1ad movsd xmm3, qword ptr [rip+rva_17358]
a1b5 mulsd xmm3, xmm0
a1b9 movsd qword ptr [rip+rva_179d8], xmm3
a1c1 movsd xmm2, qword ptr [rip+rva_17360]
a1c9 mulsd xmm2, xmm1
a1cd movsd qword ptr [rip+rva_179e0], xmm2
a1d5 movsd xmm4, qword ptr [rip+rva_17368]
a1dd mulsd xmm4, xmm1
a1e1 movsd qword ptr [rip+rva_179e8], xmm4
a1e9 addsd xmm2, xmm3
a1ed addsd xmm2, xmm4
a1f1 xor ecx, ecx
a1f3 nop
a200 movsd xmm3, qword ptr [rax+rcx*0x8+0x178]
a209 divsd xmm3, xmm2
a20d movsd qword ptr [rax+rcx*0x8+0x178], xmm3
a216 inc rcx
a219 cmp rcx, 0x3
a21d jnz rva_a200
a21f movsd xmm3, qword ptr [rip+rva_17370]
a227 mulsd xmm3, xmm0
a22b movsd qword ptr [rip+rva_179f0], xmm3
a233 movsd xmm2, qword ptr [rip+rva_17378]
a23b mulsd xmm2, xmm1
a23f movsd qword ptr [rip+rva_179f8], xmm2
a247 movsd xmm4, qword ptr [rip+rva_17380]
a24f mulsd xmm4, xmm1
a253 movsd qword ptr [rip+rva_17a00], xmm4
a25b addsd xmm2, xmm3
a25f addsd xmm2, xmm4
a263 xor ecx, ecx
a265 nop
a270 movsd xmm3, qword ptr [rax+rcx*0x8+0x190]
a279 divsd xmm3, xmm2
a27d movsd qword ptr [rax+rcx*0x8+0x190], xmm3
a286 inc rcx
a289 cmp rcx, 0x3
a28d jnz rva_a270
a28f movsd xmm3, qword ptr [rip+rva_17388]
a297 mulsd xmm3, xmm8
a29c movsd qword ptr [rip+rva_17a08], xmm3
a2a4 movsd xmm4, qword ptr [rip+rva_17390]
a2ac mulsd xmm4, xmm6
a2b0 movsd qword ptr [rip+rva_17a10], xmm4
a2b8 movsd xmm5, qword ptr [rip+rva_17398]
a2c0 mulsd xmm5, xmm7
a2c4 movsd qword ptr [rip+rva_17a18], xmm5
a2cc movsd xmm2, qword ptr [rip+rva_173a0]
a2d4 mulsd xmm2, xmm0
a2d8 movsd qword ptr [rip+rva_17a20], xmm2
a2e0 addsd xmm4, xmm3
a2e4 addsd xmm2, xmm5
a2e8 addsd xmm2, xmm4
a2ec xor ecx, ecx
a2ee nop
a2f0 movsd xmm3, qword ptr [rax+rcx*0x8+0x1a8]
a2f9 divsd xmm3, xmm2
a2fd movsd qword ptr [rax+rcx*0x8+0x1a8], xmm3
a306 inc rcx
a309 cmp rcx, 0x4
a30d jnz rva_a2f0
a30f movsd xmm3, qword ptr [rip+rva_173a8]
a317 mulsd xmm3, xmm8
a31c movsd qword ptr [rip+rva_17a28], xmm3
a324 movsd xmm4, qword ptr [rip+rva_173b0]
a32c mulsd xmm4, xmm6
a330 movsd qword ptr [rip+rva_17a30], xmm4
a338 movsd xmm5, qword ptr [rip+rva_173b8]
a340 mulsd xmm5, xmm7
a344 movsd qword ptr [rip+rva_17a38], xmm5
a34c movsd xmm2, qword ptr [rip+rva_173c0]
a354 mulsd xmm2, xmm0
a358 movsd qword ptr [rip+rva_17a40], xmm2
a360 addsd xmm4, xmm3
a364 addsd xmm2, xmm5
a368 addsd xmm2, xmm4
a36c xor ecx, ecx
a36e nop
a370 movsd xmm3, qword ptr [rax+rcx*0x8+0x1c8]
a379 divsd xmm3, xmm2
a37d movsd qword ptr [rax+rcx*0x8+0x1c8], xmm3
a386 inc rcx
a389 cmp rcx, 0x4
a38d jnz rva_a370
a38f movsd xmm3, qword ptr [rip+rva_173c8]
a397 mulsd xmm3, xmm8
a39c movsd qword ptr [rip+rva_17a48], xmm3
a3a4 movsd xmm2, qword ptr [rip+rva_173d0]
a3ac mulsd xmm2, xmm6
a3b0 movsd qword ptr [rip+rva_17a50], xmm2
a3b8 movsd xmm4, qword ptr [rip+rva_173d8]
a3c0 mulsd xmm4, xmm7
a3c4 movsd qword ptr [rip+rva_17a58], xmm4
a3cc addsd xmm2, xmm3
a3d0 addsd xmm2, xmm4
a3d4 xor ecx, ecx
a3d6 nop
a3e0 movsd xmm3, qword ptr [rax+rcx*0x8+0x1e8]
a3e9 divsd xmm3, xmm2
a3ed movsd qword ptr [rax+rcx*0x8+0x1e8], xmm3
a3f6 inc rcx
a3f9 cmp rcx, 0x3
a3fd jnz rva_a3e0
a3ff movsd xmm3, qword ptr [rip+rva_173e0]
a407 mulsd xmm3, xmm8
a40c movsd qword ptr [rip+rva_17a60], xmm3
a414 movsd xmm2, qword ptr [rip+rva_173e8]
a41c mulsd xmm2, xmm6
a420 movsd qword ptr [rip+rva_17a68], xmm2
a428 movsd xmm4, qword ptr [rip+rva_173f0]
a430 mulsd xmm4, xmm7
a434 movsd qword ptr [rip+rva_17a70], xmm4
a43c addsd xmm2, xmm3
a440 addsd xmm2, xmm4
a444 xor ecx, ecx
a446 nop
a450 movsd xmm3, qword ptr [rax+rcx*0x8+0x200]
a459 divsd xmm3, xmm2
a45d movsd qword ptr [rax+rcx*0x8+0x200], xmm3
a466 inc rcx
a469 cmp rcx, 0x3
a46d jnz rva_a450
a46f movsd xmm3, qword ptr [rip+rva_173f8]
a477 mulsd xmm3, xmm8
a47c movsd qword ptr [rip+rva_17a78], xmm3
a484 movsd xmm2, qword ptr [rip+rva_17400]
a48c mulsd xmm2, xmm6
a490 movsd qword ptr [rip+rva_17a80], xmm2
a498 addsd xmm2, xmm3
a49c xor ecx, ecx
a49e nop
a4a0 movsd xmm3, qword ptr [rax+rcx*0x8+0x218]
a4a9 divsd xmm3, xmm2
a4ad movsd qword ptr [rax+rcx*0x8+0x218], xmm3
a4b6 inc rcx
a4b9 cmp rcx, 0x2
a4bd jnz rva_a4a0
a4bf mulsd xmm8, qword ptr [rip+rva_17408]
a4c8 movsd qword ptr [rip+rva_17a88], xmm8
a4d1 movsd xmm2, qword ptr [rip+rva_17410]
a4d9 mulsd xmm2, xmm6
a4dd movsd qword ptr [rip+rva_17a90], xmm2
a4e5 addsd xmm2, xmm8
a4ea xor ecx, ecx
a4ec nop
a4f0 movsd xmm3, qword ptr [rax+rcx*0x8+0x228]
a4f9 divsd xmm3, xmm2
a4fd movsd qword ptr [rax+rcx*0x8+0x228], xmm3
a506 inc rcx
a509 cmp rcx, 0x2
a50d jnz rva_a4f0
a50f movsd xmm2, qword ptr [rip+rva_17418]
a517 mulsd xmm2, xmm0
a51b mulsd xmm1, qword ptr [rip+rva_17420]
a523 movsd qword ptr [rip+rva_17a98], xmm2
a52b movsd qword ptr [rip+rva_17aa0], xmm1
a533 addsd xmm1, xmm2
a537 xor ecx, ecx
a539 nop
a540 movsd xmm2, qword ptr [rax+rcx*0x8+0x238]
a549 divsd xmm2, xmm1
a54d movsd qword ptr [rax+rcx*0x8+0x238], xmm2
a556 inc rcx
a559 cmp rcx, 0x2
a55d jnz rva_a540
a55f movsd xmm2, qword ptr [rip+rva_17428]
a567 mulsd xmm2, xmm6
a56b movsd qword ptr [rip+rva_17aa8], xmm2
a573 movsd xmm3, qword ptr [rip+rva_17430]
a57b mulsd xmm3, xmm7
a57f movsd qword ptr [rip+rva_17ab0], xmm3
a587 movsd xmm1, qword ptr [rip+rva_17438]
a58f mulsd xmm1, xmm0
a593 movsd qword ptr [rip+rva_17ab8], xmm1
a59b movsd xmm4, qword ptr [rip+rva_17440]
a5a3 movsd qword ptr [rip+rva_17ac0], xmm4
a5ab movsd xmm5, qword ptr [rip+rva_17448]
a5b3 movsd qword ptr [rip+rva_17ac8], xmm5
a5bb addsd xmm3, xmm2
a5bf addsd xmm1, xmm4
a5c3 addsd xmm1, xmm3
a5c7 addsd xmm1, xmm5
a5cb xor ecx, ecx
a5cd nop
a5d0 movsd xmm2, qword ptr [rax+rcx*0x8+0x248]
a5d9 divsd xmm2, xmm1
a5dd movsd qword ptr [rax+rcx*0x8+0x248], xmm2
a5e6 inc rcx
a5e9 cmp rcx, 0x5
a5ed jnz rva_a5d0
a5ef movsd xmm1, qword ptr [rip+rva_17aa8]
a5f7 movsd qword ptr [rip+rva_17ad0], xmm1
a5ff movsd xmm2, qword ptr [rip+rva_17ab0]
a607 movsd qword ptr [rip+rva_17ad8], xmm2
a60f movsd xmm3, qword ptr [rip+rva_17ab8]
a617 movsd qword ptr [rip+rva_17ae0], xmm3
a61f movsd xmm4, qword ptr [rip+rva_17ac0]
a627 movsd qword ptr [rip+rva_17ae8], xmm4
a62f movsd xmm5, qword ptr [rip+rva_17ac8]
a637 movsd qword ptr [rip+rva_17af0], xmm5
a63f movsd qword ptr [rip+rva_17af8], xmm1
a647 movsd qword ptr [rip+rva_17b00], xmm2
a64f movsd qword ptr [rip+rva_17b08], xmm3
a657 movsd qword ptr [rip+rva_17b10], xmm4
a65f movsd qword ptr [rip+rva_17b18], xmm5
a667 movsd qword ptr [rip+rva_17b20], xmm1
a66f movsd qword ptr [rip+rva_17b28], xmm2
a677 movsd qword ptr [rip+rva_17b30], xmm3
a67f movsd qword ptr [rip+rva_17b38], xmm4
a687 movsd qword ptr [rip+rva_17b40], xmm5
a68f mulsd xmm6, qword ptr [rip+rva_174c8]
a697 movsd qword ptr [rip+rva_17b48], xmm6
a69f mulsd xmm7, qword ptr [rip+rva_174d0]
a6a7 movsd qword ptr [rip+rva_17b50], xmm7
a6af mulsd xmm0, qword ptr [rip+rva_174d8]
a6b7 movsd qword ptr [rip+rva_17b58], xmm0
a6bf movsd xmm1, qword ptr [rip+rva_174e0]
a6c7 movsd qword ptr [rip+rva_17b60], xmm1
a6cf movsd xmm2, qword ptr [rip+rva_174e8]
a6d7 movsd qword ptr [rip+rva_17b68], xmm2
a6df addsd xmm7, xmm6
a6e3 addsd xmm0, xmm1
a6e7 addsd xmm0, xmm7
a6eb addsd xmm0, xmm2
a6ef xor ecx, ecx
a6f1 nop
a700 movsd xmm1, qword ptr [rax+rcx*0x8+0x2e8]
a709 divsd xmm1, xmm0
a70d movsd qword ptr [rax+rcx*0x8+0x2e8], xmm1
a716 inc rcx
a719 cmp rcx, 0x5
a71d jnz rva_a700
a71f xor ecx, ecx
a721 nop
a730 movsd xmm0, qword ptr [rdi+rcx*0x1+0x360]
a739 subsd xmm0, qword ptr [rcx+rax*0x1]
a73e movsd qword ptr [rsi+rcx*0x1], xmm0
a743 add rcx, 0x8
a747 cmp rcx, 0x310
a74e jnz rva_a730
a750 mov rax, qword ptr [rbx]
a753 cmp rax, 0x5
a757 jnz rva_a789
a759 lea r8, [rip+rva_13754]
a760 lea rcx, [rsp+0x40]
a765 mov edx, 0x50
a76a mov r9d, 0x3
a770 call dmo_char
a775 mov eax, dword ptr [rsp+0x40]
a779 mov ecx, dword ptr [rsp+0x43]
a77d mov dword ptr [rip+rva_17eda], ecx
a783 mov dword ptr [rip+rva_17ed7], eax
a789 movaps xmm6, xmmword ptr [rsp+0xe0]
a791 movaps xmm7, xmmword ptr [rsp+0xf0]
a799 movaps xmm8, xmmword ptr [rsp+0x100]
a7a2 movaps xmm9, xmmword ptr [rsp+0x110]
a7ab movaps xmm10, xmmword ptr [rsp+0x120]
a7b4 add rsp, 0x130
a7bb pop rbx
a7bc pop rdi
a7bd pop rsi
a7be ret
