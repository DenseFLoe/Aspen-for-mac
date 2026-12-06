# Editable business-instruction source derived from the accepted AMD64 listing.
# Each row holds the original RVA and decoded operation. Windows startup ends outside this range.
1000  push r15
1002  push r14
1004  push r13
1006  push r12
1008  push rsi
1009  push rdi
100a  push rbp
100b  push rbx
100c  sub rsp, 0x198
1013  movapd [rsp+0x180], xmm10
101d  movapd [rsp+0x170], xmm9
1027  movapd [rsp+0x160], xmm8
1031  movapd [rsp+0x150], xmm7
103a  movapd [rsp+0x140], xmm6
1043  mov rax, [rip+iat_DMS_IPOFF1]
104a  mov rdx, [rax+0xCF8]
1051  mov [rip+rva_bd80], rdx
1058  mov rdx, [rax+0xE18]
105f  mov [rip+rva_bd78], rdx
1066  mov rdx, [rax+0x690]
106d  mov [rip+rva_bd70], rdx
1074  mov rdx, [rax+0x190]
107b  mov [rip+rva_bd68], rdx
1082  mov rdx, [rax+0x698]
1089  mov [rip+rva_bd60], rdx
1090  mov rdx, [rax+0x680]
1097  mov [rip+rva_bd58], rdx
109e  mov rdx, [rip+iat_DMS_IPOFF4]
10a5  mov r8, [rdx]
10a8  mov rdx, [rdx+8]
10ac  mov [rip+rva_bd50], rdx
10b3  mov rdx, [rax+0x1628]
10ba  mov [rip+rva_be38], rdx
10c1  mov [rip+rva_be40], r8
10c8  mov rax, [rax+0x1990]
10cf  mov [rip+rva_be30], rax
10d6  mov rax, [rcx]
10d9  mov qword ptr [rip+rva_bd48], 1
10e4  mov [rsp+0x80], rax
10ec  test rax, rax
10ef  jle rva_19f2
10f5  xor eax, eax
10f7  mov rsi, [rip+iat_DMS_NCOMP]
10fe  lea rdi, [rip+rva_92b0]
1105  mov r14, [rip+iat_DMS_PLEX]
110c  mov rbx, [rip+iat_DMS_RGLOB]
1113  movapd xmm6, [rip+rva_9280]
111b  movsd xmm7, [rip+rva_9290]
1123  movsd xmm8, [rip+rva_9298]
112c  xorpd xmm9, xmm9
1131  movsd xmm10, [rip+rva_92a0]
113a  jmp rva_1188
1140  mov byte ptr [rip+rva_bd38], 0
1147  mov qword ptr [rip+rva_bdb0], 1
1152  mov rax, [rip+rva_bda0]
1159  add rax, [rip+rva_bd58]
1160  mov qword ptr [r14+rax*8], 0
1168  mov rax, [rip+rva_bd48]
116f  lea rcx, [rax+1]
1173  mov [rip+rva_bd48], rcx
117a  cmp rax, [rsp+0x80]
1182  jge rva_19f2
1188  mov rcx, [rsi]
118b  imul rax, rcx
118f  mov [rip+rva_bd40], rax
1196  imul rax, rcx
119a  mov [rip+rva_bda0], rax
11a1  mov qword ptr [rip+rva_bd10], 1
11ac  mov qword ptr [rip+rva_bd08], 0
11b7  mov qword ptr [rip+rva_bd00], 0
11c2  mov qword ptr [rip+rva_bdb8], 0
11cd  lea rax, [rip+rva_bdb8]
11d4  mov [rsp+0x38], rax
11d9  mov [rsp+0x30], rdi
11de  lea rax, [rip+rva_bd00]
11e5  mov [rsp+0x28], rax
11ea  lea rax, [rip+rva_bde0]
11f1  mov [rsp+0x20], rax
11f6  lea rcx, [rip+rva_bd48]
11fd  lea rdx, [rip+rva_b020]
1204  lea r8, [rip+rva_bd10]
120b  lea r9, [rip+rva_bd08]
1212  call PPES_ES32B
1217  mov rax, [rip+rva_bdf0]
121e  mov [rsp+0xA0], rax
1226  neg rax
1229  mov eax, 0
122e  sbb rax, rax
1231  mov [rip+rva_bdc0], rax
1238  mov rax, [rsi]
123b  mov [rsp+0x48], rax
1240  test rax, rax
1243  jle rva_1140
1249  mov rcx, [rip+rva_bd40]
1250  mov rax, [rip+rva_be40]
1257  mov rdx, [rip+rva_be30]
125e  mov r8, [rip+rva_be38]
1265  mov [rsp+0x98], r8
126d  mov r8, [rip+rva_bd80]
1274  mov [rsp+0x90], r8
127c  mov r10, [rip+rva_bd78]
1283  movsd xmm0, [rbx]
1287  mov r11, [rip+rva_bd70]
128e  mov r8, [rip+rva_bd68]
1295  mov [rsp+0x88], r8
129d  lea rsi, [rcx+rcx*2]
12a1  shl rax, 3
12a5  lea r12, [rax+rsi*8]
12a9  add r12, r14
12ac  mov rax, rcx
12af  shl rax, 5
12b3  lea rsi, [rax+rdx*8]
12b7  add rsi, r14
12ba  mov ebp, 1
12bf  jmp rva_12ea
12d0  lea rax, [rbp+1]
12d4  add r12, 0x18
12d8  add rsi, 0x20
12dc  cmp rbp, [rsp+0x48]
12e1  mov rbp, rax
12e4  jge rva_1400
12ea  lea rdi, [rcx+rbp]
12ee  lea r13, [rdx+rdi*4]
12f2  xor eax, eax
1300  xorps xmm1, xmm1
1303  cvtsi2sd xmm1, qword ptr [r12+rax*8]
1309  movsd [rsi+rax*8], xmm1
130e  inc rax
1311  cmp rax, 3
1315  jne rva_1300
1317  mov rax, [rsp+0x98]
131f  add rax, rdi
1322  movsd xmm1, [r14+rax*8-8]
1329  movsd [r14+r13*8-8], xmm1
1330  cmp qword ptr [rsp+0xA0], 0
1339  je rva_1380
133b  andpd xmm1, xmm6
133f  ucomisd xmm1, xmm0
1343  setnp al
1346  sete bl
1349  test bl, al
134b  je rva_1380
134d  mov rax, [rsp+0x88]
1355  add rax, rdi
1358  movsd xmm1, [r14+rax*8-8]
135f  movapd xmm2, xmm1
1363  andpd xmm2, xmm6
1367  ucomisd xmm2, xmm0
136b  setp al
136e  setne bl
1371  or bl, al
1373  je rva_1380
1375  movsd [r14+r13*8-8], xmm1
1380  mov rax, [rsp+0x90]
1388  add rax, rbp
138b  movsd xmm2, [r14+rax*8-8]
1392  lea rax, [r10+rdi]
1396  movsd xmm1, [r14+rax*8-8]
139d  ucomisd xmm0, xmm2
13a1  setp bl
13a4  setne al
13a7  ucomisd xmm0, xmm1
13ab  setp r13b
13af  setne r15b
13b3  add rdi, r11
13b6  ucomisd xmm0, [r14+rdi*8-8]
13bd  setp r8b
13c1  setne r9b
13c5  or r9b, r8b
13c8  jne rva_12d0
13ce  or al, bl
13d0  je rva_12d0
13d6  or r15b, r13b
13d9  je rva_12d0
13df  movapd xmm3, xmm7
13e3  divsd xmm3, xmm2
13e7  addsd xmm3, xmm8
13ec  mulsd xmm1, xmm3
13f0  movsd [r14+rdi*8-8], xmm1
13f7  jmp rva_12d0
1400  add rcx, [rsp+0x48]
1405  mov [rip+rva_bda8], rcx
140c  mov byte ptr [rip+rva_bd38], 0
1413  mov qword ptr [rip+rva_bdb0], 1
141e  mov eax, 1
1423  mov rsi, [rip+iat_DMS_NCOMP]
142a  lea rdi, [rip+rva_92b0]
1431  mov rbx, [rip+iat_DMS_RGLOB]
1438  mov r15, [rip+iat_DMS_GLOBAL]
143f  lea rbp, [rip+rva_92b8]
1446  jmp rva_1469
1448  mov rax, [rip+rva_bdb0]
1450  lea rcx, [rax+1]
1454  mov [rip+rva_bdb0], rcx
145b  cmp rax, [rsp+0x48]
1460  mov rax, rcx
1463  jge rva_19e0
1469  mov r13, [rsi]
146c  lea rcx, [rax-1]
1470  imul rcx, r13
1474  add rcx, [rip+rva_bda0]
147b  mov [rip+rva_bd98], rcx
1482  mov rdx, [rip+rva_bd40]
1489  add rdx, rax
148c  mov r8, [rip+rva_bd70]
1493  add r8, rdx
1496  movsd xmm0, [r14+r8*8-8]
149d  test byte ptr [rip+rva_bdc0], 1
14a4  jne rva_14d0
14a6  add rdx, [rip+rva_bd68]
14ad  movsd xmm1, [r14+rdx*8-8]
14b4  movsd xmm2, [rbx]
14b8  ucomisd xmm0, xmm2
14bc  setnp r9b
14c0  sete r10b
14c4  ucomisd xmm1, xmm2
14c8  jmp rva_14fe
14d0  shl rdx, 2
14d4  add rdx, [rip+rva_be30]
14db  movsd xmm1, [r14+rdx*8-8]
14e2  movsd xmm2, [rbx]
14e6  ucomisd xmm0, xmm2
14ea  setnp r9b
14ee  sete r10b
14f2  movapd xmm3, xmm1
14f6  andpd xmm3, xmm6
14fa  ucomisd xmm3, xmm2
14fe  setnp dl
1501  sete r8b
1505  test r10b, r9b
1508  jne rva_1450
150e  and r8b, dl
1511  jne rva_1450
1517  mulsd xmm0, xmm1
151b  movsd [rip+rva_bd30], xmm0
1523  mulsd xmm0, xmm0
1527  add rcx, rax
152a  add rcx, [rip+rva_bd58]
1531  movsd [r14+rcx*8-8], xmm0
1538  cmp rax, r13
153b  je rva_1450
1541  lea rcx, [rax+1]
1545  mov [rip+rva_bda8], rcx
154c  cmp r13, rax
154f  jg rva_15c9
1551  jmp rva_1450
1560  movsd xmm1, [rip+rva_bd30]
1568  mulsd xmm1, [rip+rva_bd28]
1570  mulsd xmm1, [rip+rva_bd20]
1578  movapd xmm2, xmm10
157d  subsd xmm2, xmm0
1581  mulsd xmm2, xmm1
1585  mov rax, [rip+rva_bd58]
158c  mov rcx, [rip+rva_bd90]
1593  add rcx, rax
1596  movsd [r14+rcx*8-8], xmm2
159d  add rax, [rip+rva_bd88]
15a4  movsd [r14+rax*8-8], xmm2
15ab  mov rcx, [rip+rva_bda8]
15b2  lea rax, [rcx+1]
15b6  mov [rip+rva_bda8], rax
15bd  cmp rcx, r13
15c0  mov rcx, rax
15c3  jge rva_1448
15c9  mov rax, [rip+rva_bd40]
15d0  add rax, rcx
15d3  mov rdx, [rip+rva_bd70]
15da  add rdx, rax
15dd  movsd xmm0, [r14+rdx*8-8]
15e4  movsd [rip+rva_bd28], xmm0
15ec  test byte ptr [rip+rva_bdc0], 1
15f3  jne rva_1630
15f5  add rax, [rip+rva_bd68]
15fc  movsd xmm1, [r14+rax*8-8]
1603  movsd xmm2, [rbx]
1607  ucomisd xmm0, xmm2
160b  setnp r8b
160f  sete r9b
1613  ucomisd xmm1, xmm2
1617  movsd [rip+rva_bd20], xmm1
161f  jmp rva_1662
1630  shl rax, 2
1634  add rax, [rip+rva_be30]
163b  movsd xmm1, [r14+rax*8-8]
1642  movsd [rip+rva_bd20], xmm1
164a  movsd xmm2, [rbx]
164e  ucomisd xmm0, xmm2
1652  setnp r8b
1656  sete r9b
165a  andpd xmm1, xmm6
165e  ucomisd xmm1, xmm2
1662  setnp al
1665  sete dl
1668  test r9b, r8b
166b  jne rva_15b2
1671  and dl, al
1673  jne rva_15b2
1679  lea rax, [rcx-1]
167d  imul rax, [rsi]
1681  add rax, [rip+rva_bdb0]
1688  add rax, [rip+rva_bda0]
168f  mov [rip+rva_bd90], rax
1696  add rcx, [rip+rva_bd98]
169d  mov [rip+rva_bd88], rcx
16a4  mov rdx, [rip+rva_bd60]
16ab  add rax, rdx
16ae  movsd xmm0, [r14+rax*8-8]
16b5  add rcx, rdx
16b8  movsd xmm1, [r14+rcx*8-8]
16bf  ucomisd xmm9, xmm0
16c4  movsd [rip+rva_bd18], xmm0
16cc  setnp al
16cf  sete cl
16d2  test cl, al
16d4  jne rva_19b0
16da  ucomisd xmm1, xmm9
16df  setnp al
16e2  sete cl
16e5  test cl, al
16e7  jne rva_19b8
16ed  ucomisd xmm1, xmm0
16f1  setnp al
16f4  sete cl
16f7  test cl, al
16f9  jne rva_19b8
16ff  cmp qword ptr [r15+0xE8], 0x64
1707  je rva_19b8
170d  mov [rsp+0x38], rbp
1712  mov [rsp+0x30], rdi
1717  lea rax, [rip+rva_92a8]
171e  mov [rsp+0x28], rax
1723  lea rax, [r15+0x38]
1727  mov [rsp+0x20], rax
172c  lea r9, [r15+0x50]
1730  lea rcx, [rip+rva_b000]
1737  mov rdx, rbp
173a  mov r8, rdi
173d  call DMS_IRRCHK
1742  test rax, rax
1745  je rva_19b8
174b  mov r12, [rip+iat_DMS_ERRTWO]
1752  mov rax, [r12+0x78]
1757  mov qword ptr [rsp+0x110], 0
1763  mov dword ptr [rsp+0x7A], 0x10B0638
176b  mov word ptr [rsp+0x7E], 2
1772  mov qword ptr [rsp+0xF0], 0x320
177e  mov rcx, [rip+iat_DMS_ERROUT]
1785  mov [rsp+0xF8], rcx
178d  mov qword ptr [rsp+0x100], 0x50
1799  mov [rsp+0x108], rax
17a1  lea rax, [rip+rva_b030]
17a8  mov [rsp+0x20], rax
17ad  mov r15, rdi
17b0  lea rdi, [rsp+0x110]
17b8  mov rcx, rdi
17bb  mov rdx, 0x801208384FF00
17c5  lea r8, [rsp+0x7A]
17ca  lea r9, [rsp+0xF0]
17d2  call for_write_int_fmt
17d7  mov rax, [rip+rva_bdb0]
17de  add rax, rax
17e1  add rax, [rip+rva_bd50]
17e8  mov rax, [r14+rax*8-0x10]
17ed  mov dword ptr [rsp+0x76], 0x2010B
17f5  mov [rsp+0xE8], rax
17fd  mov rcx, rdi
1800  lea rdx, [rsp+0x76]
1805  lea r8, [rsp+0xE8]
180d  call for_write_int_fmt_xmit
1812  mov rax, [rip+rva_bdb0]
1819  add rax, rax
181c  add rax, [rip+rva_bd50]
1823  mov rax, [r14+rax*8-8]
1828  mov dword ptr [rsp+0x72], 0x2010B
1830  mov [rsp+0xE0], rax
1838  mov rcx, rdi
183b  lea rdx, [rsp+0x72]
1840  lea r8, [rsp+0xE0]
1848  call for_write_int_fmt_xmit
184d  mov rax, [r12+0x78]
1852  mov dword ptr [rsp+0x6E], 0x2010B
185a  mov [rsp+0xD8], rax
1862  mov rcx, rdi
1865  lea rdx, [rsp+0x6E]
186a  lea r8, [rsp+0xD8]
1872  call for_write_int_fmt_xmit
1877  mov rax, [r12+0x78]
187c  mov dword ptr [rsp+0x6A], 0x2010B
1884  mov [rsp+0xD0], rax
188c  mov rcx, rdi
188f  lea rdx, [rsp+0x6A]
1894  lea r8, [rsp+0xD0]
189c  call for_write_int_fmt_xmit
18a1  mov rax, [rip+rva_bda8]
18a8  add rax, rax
18ab  add rax, [rip+rva_bd50]
18b2  mov rax, [r14+rax*8-0x10]
18b7  mov dword ptr [rsp+0x66], 0x2010B
18bf  mov [rsp+0xC8], rax
18c7  mov rcx, rdi
18ca  lea rdx, [rsp+0x66]
18cf  lea r8, [rsp+0xC8]
18d7  call for_write_int_fmt_xmit
18dc  mov rax, [rip+rva_bda8]
18e3  add rax, rax
18e6  add rax, [rip+rva_bd50]
18ed  mov rax, [r14+rax*8-8]
18f2  mov dword ptr [rsp+0x62], 0x2010B
18fa  mov [rsp+0xC0], rax
1902  mov rcx, rdi
1905  lea rdx, [rsp+0x62]
190a  lea r8, [rsp+0xC0]
1912  call for_write_int_fmt_xmit
1917  mov rax, [r12+0x78]
191c  mov dword ptr [rsp+0x5E], 0x2010B
1924  mov [rsp+0xB8], rax
192c  mov rcx, rdi
192f  lea rdx, [rsp+0x5E]
1934  lea r8, [rsp+0xB8]
193c  call for_write_int_fmt_xmit
1941  mov rax, [rip+rva_bd48]
1948  mov dword ptr [rsp+0x5A], 0x2010B
1950  mov [rsp+0xB0], rax
1958  mov rcx, rdi
195b  lea rdx, [rsp+0x5A]
1960  lea r8, [rsp+0xB0]
1968  call for_write_int_fmt_xmit
196d  movsd xmm0, [rip+rva_bd18]
1975  mov dword ptr [rsp+0x56], 0x10130
197d  movsd [rsp+0xA8], xmm0
1986  mov rcx, rdi
1989  mov rdi, r15
198c  mov r15, [rip+iat_DMS_GLOBAL]
1993  lea rdx, [rsp+0x56]
1998  lea r8, [rsp+0xA8]
19a0  call for_write_int_fmt_xmit
19a5  mov rcx, rbp
19a8  call DMS_ERRPRT
19ad  jmp rva_19b8
19b0  movsd [rip+rva_bd18], xmm1
19b8  movsd xmm0, [rip+rva_bd18]
19c0  ucomisd xmm9, xmm0
19c5  setnp al
19c8  sete cl
19cb  test cl, al
19cd  jne rva_1560
19d3  mov byte ptr [rip+rva_bd38], 1
19da  jmp rva_1560
19e0  cmp byte ptr [rip+rva_bd38], 0
19e7  je rva_1152
19ed  jmp rva_1168
19f2  movaps xmm6, [rsp+0x140]
19fa  movaps xmm7, [rsp+0x150]
1a02  movaps xmm8, [rsp+0x160]
1a0b  movaps xmm9, [rsp+0x170]
1a14  movaps xmm10, [rsp+0x180]
1a1d  add rsp, 0x198
1a24  pop rbx
1a25  pop rbp
1a26  pop rdi
1a27  pop rsi
1a28  pop r12
1a2a  pop r13
1a2c  pop r14
1a2e  pop r15
1a30  ret
1a40  push r15
1a42  push r14
1a44  push r13
1a46  push r12
1a48  push rsi
1a49  push rdi
1a4a  push rbp
1a4b  push rbx
1a4c  sub rsp, 0x288
1a53  movapd [rsp+0x270], xmm15
1a5d  movapd [rsp+0x260], xmm14
1a67  movapd [rsp+0x250], xmm13
1a71  movapd [rsp+0x240], xmm12
1a7b  movapd [rsp+0x230], xmm11
1a85  movapd [rsp+0x220], xmm10
1a8f  movapd [rsp+0x210], xmm9
1a99  movapd [rsp+0x200], xmm8
1aa3  movapd [rsp+0x1F0], xmm7
1aac  movapd [rsp+0x1E0], xmm6
1ab5  mov rax, [rip+iat_DMS_IPOFF4]
1abc  mov rax, [rax+8]
1ac0  mov [rip+rva_be78], rax
1ac7  mov rax, [rip+iat_DMS_IPOFF1]
1ace  mov rdx, [rax+0xEF8]
1ad5  mov [rip+rva_be90], rdx
1adc  mov rdx, [rax+0x14B8]
1ae3  mov [rip+rva_be88], rdx
1aea  mov rax, [rax+0x17E0]
1af1  mov [rip+rva_be80], rax
1af8  mov rax, [rip+iat_DMS_GLOBAL]
1aff  mov rax, [rax+0x50]
1b03  mov [rip+rva_be70], rax
1b0a  mov rbx, [rcx]
1b0d  mov qword ptr [rip+rva_be68], 1
1b18  test rbx, rbx
1b1b  jle rva_257e
1b21  xor eax, eax
1b23  mov rcx, [rip+iat_DMS_GLOBAL]
1b2a  lea rsi, [rcx+0x38]
1b2e  add rcx, 0x50
1b32  mov [rsp+0xA0], rcx
1b3a  lea r12, [rip+rva_9318]
1b41  lea r13, [rsp+0x1B0]
1b49  xorpd xmm8, xmm8
1b4e  movsd xmm9, [rip+rva_92c0]
1b57  movsd xmm13, [rip+rva_92e0]
1b60  movsd xmm14, [rip+rva_92e8]
1b69  mov edi, 0x98
1b6e  add rdi, [rip+iat_DMS_ERRTWO]
1b75  movapd xmm15, [rip+rva_9280]
1b7e  movsd xmm12, [rip+rva_92f0]
1b87  movsd xmm7, [rip+rva_92f8]
1b8f  mov r15, [rip+iat_DMS_PLEX]
1b96  mov r14, [rip+iat_DMS_ERRTWO]
1b9d  mov [rsp+0xA8], rbx
1ba5  jmp rva_1c33
1baa  mov qword ptr [rsp+0x1B0], 0
1bb6  mov dword ptr [rsp+0x4A], 0x10638
1bbe  mov qword ptr [rsp+0x138], 0x320
1bca  mov rax, [rip+iat_DMS_ERROUT]
1bd1  mov [rsp+0x140], rax
1bd9  mov qword ptr [rsp+0x148], 0x50
1be5  lea rax, [rip+rva_b150]
1bec  mov [rsp+0x20], rax
1bf1  mov rcx, r13
1bf4  mov rdx, 0x801208384FF00
1bfe  lea r8, [rsp+0x4A]
1c03  lea r9, [rsp+0x138]
1c0b  call for_write_int_fmt
1c10  mov rcx, r12
1c13  call DMS_ERRPRT
1c18  mov rax, [rip+rva_be68]
1c1f  lea rcx, [rax+1]
1c23  mov [rip+rva_be68], rcx
1c2a  cmp rax, rbx
1c2d  jge rva_257e
1c33  mov rcx, [rip+iat_DMS_NCOMP]
1c3a  mov rbp, [rcx]
1c3d  imul rax, rbp
1c41  mov [rip+rva_bea0], rax
1c48  mov rdx, rax
1c4b  imul rdx, rbp
1c4f  mov [rip+rva_be60], rdx
1c56  mov byte ptr [rip+rva_be48], 1
1c5d  mov qword ptr [rip+rva_beb0], 1
1c68  test rbp, rbp
1c6b  jle rva_2490
1c71  mov ecx, 1
1c76  mov [rsp+0xB0], rbp
1c80  add rdx, rcx
1c83  mov [rip+rva_be58], rdx
1c8a  mov rdx, 0x3FF0000000000000
1c94  mov [rip+rva_be50], rdx
1c9b  mov qword ptr [rip+rva_bea8], 1
1ca6  movsd xmm0, [rip+rva_92a0]
1cae  test rbp, rbp
1cb1  jle rva_2426
1cb7  mov ecx, 1
1cbc  jmp rva_1cdb
1cc0  mov rax, [rip+rva_bea8]
1cc7  lea rcx, [rax+1]
1ccb  mov [rip+rva_bea8], rcx
1cd2  cmp rax, rbp
1cd5  jge rva_2410
1cdb  cmp rcx, [rip+rva_beb0]
1ce2  je rva_1cc0
1ce4  dec rcx
1ce7  mov rax, [rip+iat_DMS_NCOMP]
1cee  imul rcx, [rax]
1cf2  add rcx, [rip+rva_be58]
1cf9  mov [rip+rva_be98], rcx
1d00  mov rax, [rip+rva_be88]
1d07  add rax, rcx
1d0a  lea rbx, [rcx*8]
1d12  sub rbx, rcx
1d15  add rbx, [rip+rva_be90]
1d1c  mov rcx, 0x4014000000000000
1d26  mov [r15+rax*8-8], rcx
1d2b  ucomisd xmm8, [r15+rbx*8-8]
1d32  setnp cl
1d35  sete dl
1d38  movapd xmm0, xmm9
1d3d  test dl, cl
1d3f  je rva_1e00
1d45  mov rcx, 0x4010000000000000
1d4f  mov [r15+rax*8-8], rcx
1d54  ucomisd xmm8, [r15+rbx*8-0x20]
1d5b  setnp cl
1d5e  sete dl
1d61  movsd xmm0, [rip+rva_92c8]
1d69  test dl, cl
1d6b  je rva_1e00
1d71  mov rcx, 0x4008000000000000
1d7b  mov [r15+rax*8-8], rcx
1d80  ucomisd xmm8, [r15+rbx*8-0x28]
1d87  setnp cl
1d8a  sete dl
1d8d  movsd xmm0, [rip+rva_92d0]
1d95  test dl, cl
1d97  je rva_1e00
1d99  mov rcx, 0x4000000000000000
1da3  mov [r15+rax*8-8], rcx
1da8  ucomisd xmm8, [r15+rbx*8-0x30]
1daf  setnp cl
1db2  sete dl
1db5  movsd xmm0, [rip+rva_92d8]
1dbd  test dl, cl
1dbf  je rva_1e00
1dc1  mov rcx, 0x3FF0000000000000
1dcb  mov [r15+rax*8-8], rcx
1dd0  ucomisd xmm8, [r15+rbx*8-0x38]
1dd7  setnp cl
1dda  sete dl
1ddd  movsd xmm0, [rip+rva_92a0]
1de5  test dl, cl
1de7  je rva_1e00
1de9  mov qword ptr [r15+rax*8-8], 0
1df2  xorpd xmm0, xmm0
1e00  ucomisd xmm0, xmm8
1e05  setnp al
1e08  sete cl
1e0b  test cl, al
1e0d  jne rva_1e21
1e0f  mov qword ptr [rip+rva_be50], 0
1e1a  mov byte ptr [rip+rva_be48], 0
1e21  movsd xmm11, [r15+rbx*8-0x30]
1e28  movsd xmm0, [r15+rbx*8-0x18]
1e2f  subsd xmm0, xmm13
1e34  ucomisd xmm8, xmm0
1e39  movapd xmm6, xmm14
1e3e  jae rva_1e44
1e40  movapd xmm6, xmm0
1e44  divsd xmm11, xmm6
1e49  addsd xmm11, [r15+rbx*8-0x38]
1e50  movapd xmm0, xmm6
1e54  call log
1e59  mulsd xmm0, [r15+rbx*8-0x28]
1e60  movsd xmm1, [r15+rbx*8-0x20]
1e67  mulsd xmm1, xmm6
1e6b  addsd xmm1, xmm0
1e6f  movsd xmm0, [r15+rbx*8-8]
1e76  mulsd xmm6, xmm6
1e7a  divsd xmm0, xmm6
1e7e  addsd xmm0, xmm1
1e82  addsd xmm0, xmm11
1e87  andpd xmm0, xmm15
1e8c  ucomisd xmm0, xmm13
1e91  jbe rva_2119
1e97  mov [rsp+0x38], rdi
1e9c  lea r8, [rip+rva_9308]
1ea3  mov [rsp+0x30], r8
1ea8  lea rax, [rip+rva_9300]
1eaf  mov [rsp+0x28], rax
1eb4  mov [rsp+0x20], rsi
1eb9  lea rcx, [rip+rva_b140]
1ec0  mov rdx, r12
1ec3  lea r9, [rip+rva_be70]
1eca  call DMS_IRRCHK
1ecf  test rax, rax
1ed2  je rva_2119
1ed8  mov rax, [rip+rva_be68]
1edf  mov qword ptr [rsp+0x1B0], 0
1eeb  mov dword ptr [rsp+0x9A], 0x10B0638
1ef6  mov word ptr [rsp+0x9E], 2
1f00  mov qword ptr [rsp+0x190], 0x320
1f0c  mov rcx, [rip+iat_DMS_ERROUT]
1f13  mov [rsp+0x198], rcx
1f1b  mov qword ptr [rsp+0x1A0], 0x50
1f27  mov [rsp+0x1A8], rax
1f2f  lea rax, [rip+rva_b33c]
1f36  mov [rsp+0x20], rax
1f3b  mov rcx, r13
1f3e  mov rdx, 0x801208384FF00
1f48  lea r8, [rsp+0x9A]
1f50  lea r9, [rsp+0x190]
1f58  call for_write_int_fmt
1f5d  mov rax, [r14+0x78]
1f61  mov dword ptr [rsp+0x96], 0x2010B
1f6c  mov [rsp+0x130], rax
1f74  mov rcx, r13
1f77  lea rdx, [rsp+0x96]
1f7f  lea r8, [rsp+0x130]
1f87  call for_write_int_fmt_xmit
1f8c  mov rax, [rip+rva_beb0]
1f93  add rax, rax
1f96  add rax, [rip+rva_be78]
1f9d  mov rax, [r15+rax*8-0x10]
1fa2  mov dword ptr [rsp+0x92], 0x2010B
1fad  mov [rsp+0x128], rax
1fb5  mov rcx, r13
1fb8  lea rdx, [rsp+0x92]
1fc0  lea r8, [rsp+0x128]
1fc8  call for_write_int_fmt_xmit
1fcd  mov rax, [rip+rva_beb0]
1fd4  add rax, rax
1fd7  add rax, [rip+rva_be78]
1fde  mov rax, [r15+rax*8-8]
1fe3  mov dword ptr [rsp+0x8E], 0x2010B
1fee  mov [rsp+0x120], rax
1ff6  mov rcx, r13
1ff9  lea rdx, [rsp+0x8E]
2001  lea r8, [rsp+0x120]
2009  call for_write_int_fmt_xmit
200e  mov rax, [r14+0x78]
2012  mov dword ptr [rsp+0x8A], 0x2010B
201d  mov [rsp+0x118], rax
2025  mov rcx, r13
2028  lea rdx, [rsp+0x8A]
2030  lea r8, [rsp+0x118]
2038  call for_write_int_fmt_xmit
203d  mov rax, [r14+0x78]
2041  mov dword ptr [rsp+0x86], 0x2010B
204c  mov [rsp+0x110], rax
2054  mov rcx, r13
2057  lea rdx, [rsp+0x86]
205f  lea r8, [rsp+0x110]
2067  call for_write_int_fmt_xmit
206c  mov rax, [rip+rva_bea8]
2073  add rax, rax
2076  add rax, [rip+rva_be78]
207d  mov rax, [r15+rax*8-0x10]
2082  mov dword ptr [rsp+0x82], 0x2010B
208d  mov [rsp+0x108], rax
2095  mov rcx, r13
2098  lea rdx, [rsp+0x82]
20a0  lea r8, [rsp+0x108]
20a8  call for_write_int_fmt_xmit
20ad  mov rax, [rip+rva_bea8]
20b4  add rax, rax
20b7  add rax, [rip+rva_be78]
20be  mov rax, [r15+rax*8-8]
20c3  mov dword ptr [rsp+0x7E], 0x2010B
20cb  mov [rsp+0x100], rax
20d3  mov rcx, r13
20d6  lea rdx, [rsp+0x7E]
20db  lea r8, [rsp+0x100]
20e3  call for_write_int_fmt_xmit
20e8  mov rax, [r14+0x78]
20ec  mov dword ptr [rsp+0x7A], 0x1010B
20f4  mov [rsp+0xF8], rax
20fc  mov rcx, r13
20ff  lea rdx, [rsp+0x7A]
2104  lea r8, [rsp+0xF8]
210c  call for_write_int_fmt_xmit
2111  mov rcx, r12
2114  call DMS_ERRPRT
2119  mov rax, [rip+rva_be98]
2120  lea rbx, [rax*8]
2128  sub rbx, rax
212b  add rbx, [rip+rva_be90]
2132  movsd xmm0, [r15+rbx*8-0x10]
2139  addsd xmm0, xmm13
213e  ucomisd xmm0, xmm12
2143  movapd xmm6, xmm7
2147  jae rva_214d
2149  movapd xmm6, xmm0
214d  movsd xmm11, [r15+rbx*8-0x30]
2154  movsd xmm10, [r15+rbx*8-8]
215b  divsd xmm11, xmm6
2160  addsd xmm11, [r15+rbx*8-0x38]
2167  movapd xmm0, xmm6
216b  call log
2170  mulsd xmm0, [r15+rbx*8-0x28]
2177  movsd xmm1, [r15+rbx*8-0x20]
217e  mulsd xmm1, xmm6
2182  addsd xmm1, xmm0
2186  mulsd xmm6, xmm6
218a  divsd xmm10, xmm6
218f  addsd xmm10, xmm1
2194  addsd xmm10, xmm11
2199  andpd xmm10, xmm15
219e  ucomisd xmm10, xmm13
21a3  jbe rva_1cc0
21a9  mov [rsp+0x38], rdi
21ae  lea rax, [rip+rva_9308]
21b5  mov [rsp+0x30], rax
21ba  lea rax, [rip+rva_9300]
21c1  mov [rsp+0x28], rax
21c6  mov [rsp+0x20], rsi
21cb  lea rcx, [rip+rva_b140]
21d2  mov rdx, r12
21d5  lea r8, [rip+rva_9310]
21dc  lea r9, [rip+rva_be70]
21e3  call DMS_IRRCHK
21e8  test rax, rax
21eb  je rva_1cc0
21f1  mov rax, [rip+rva_be68]
21f8  mov qword ptr [rsp+0x1B0], 0
2204  mov dword ptr [rsp+0x74], 0x10B0638
220c  mov word ptr [rsp+0x78], 2
2213  mov qword ptr [rsp+0x170], 0x320
221f  mov rcx, [rip+iat_DMS_ERROUT]
2226  mov [rsp+0x178], rcx
222e  mov qword ptr [rsp+0x180], 0x50
223a  mov [rsp+0x188], rax
2242  lea rax, [rip+rva_b33c]
2249  mov [rsp+0x20], rax
224e  mov rcx, r13
2251  mov rdx, 0x801208384FF00
225b  lea r8, [rsp+0x74]
2260  lea r9, [rsp+0x170]
2268  call for_write_int_fmt
226d  mov rax, [r14+0x78]
2271  mov dword ptr [rsp+0x70], 0x2010B
2279  mov [rsp+0xF0], rax
2281  mov rcx, r13
2284  lea rdx, [rsp+0x70]
2289  lea r8, [rsp+0xF0]
2291  call for_write_int_fmt_xmit
2296  mov rax, [rip+rva_beb0]
229d  add rax, rax
22a0  add rax, [rip+rva_be78]
22a7  mov rax, [r15+rax*8-0x10]
22ac  mov dword ptr [rsp+0x6C], 0x2010B
22b4  mov [rsp+0xE8], rax
22bc  mov rcx, r13
22bf  lea rdx, [rsp+0x6C]
22c4  lea r8, [rsp+0xE8]
22cc  call for_write_int_fmt_xmit
22d1  mov rax, [rip+rva_beb0]
22d8  add rax, rax
22db  add rax, [rip+rva_be78]
22e2  mov rax, [r15+rax*8-8]
22e7  mov dword ptr [rsp+0x68], 0x2010B
22ef  mov [rsp+0xE0], rax
22f7  mov rcx, r13
22fa  lea rdx, [rsp+0x68]
22ff  lea r8, [rsp+0xE0]
2307  call for_write_int_fmt_xmit
230c  mov rax, [r14+0x78]
2310  mov dword ptr [rsp+0x64], 0x2010B
2318  mov [rsp+0xD8], rax
2320  mov rcx, r13
2323  lea rdx, [rsp+0x64]
2328  lea r8, [rsp+0xD8]
2330  call for_write_int_fmt_xmit
2335  mov rax, [r14+0x78]
2339  mov dword ptr [rsp+0x60], 0x2010B
2341  mov [rsp+0xD0], rax
2349  mov rcx, r13
234c  lea rdx, [rsp+0x60]
2351  lea r8, [rsp+0xD0]
2359  call for_write_int_fmt_xmit
235e  mov rax, [rip+rva_bea8]
2365  add rax, rax
2368  add rax, [rip+rva_be78]
236f  mov rax, [r15+rax*8-0x10]
2374  mov dword ptr [rsp+0x5C], 0x2010B
237c  mov [rsp+0xC8], rax
2384  mov rcx, r13
2387  lea rdx, [rsp+0x5C]
238c  lea r8, [rsp+0xC8]
2394  call for_write_int_fmt_xmit
2399  mov rax, [rip+rva_bea8]
23a0  add rax, rax
23a3  add rax, [rip+rva_be78]
23aa  mov rax, [r15+rax*8-8]
23af  mov dword ptr [rsp+0x58], 0x2010B
23b7  mov [rsp+0xC0], rax
23bf  mov rcx, r13
23c2  lea rdx, [rsp+0x58]
23c7  lea r8, [rsp+0xC0]
23cf  call for_write_int_fmt_xmit
23d4  mov rax, [r14+0x78]
23d8  mov dword ptr [rsp+0x54], 0x1010B
23e0  mov [rsp+0xB8], rax
23e8  mov rcx, r13
23eb  lea rdx, [rsp+0x54]
23f0  lea r8, [rsp+0xB8]
23f8  call for_write_int_fmt_xmit
23fd  mov rcx, r12
2400  call DMS_ERRPRT
2405  jmp rva_1cc0
2410  movsd xmm0, [rip+rva_be50]
2418  mov rcx, [rip+rva_beb0]
241f  mov rax, [rip+rva_bea0]
2426  mov rdx, rcx
2429  add rcx, rax
242c  add rcx, [rip+rva_be80]
2433  movsd [r15+rcx*8-8], xmm0
243a  lea rcx, [rdx+1]
243e  mov [rip+rva_beb0], rcx
2445  cmp rdx, [rsp+0xB0]
244d  jge rva_2470
244f  mov rdx, [rip+iat_DMS_NCOMP]
2456  mov rbp, [rdx]
2459  mov rdx, [rip+rva_be60]
2460  jmp rva_1c80
2470  movzx eax, byte ptr [rip+rva_be48]
2477  mov rbx, [rsp+0xA8]
247f  jmp rva_2492
2490  mov al, 1
2492  mov rcx, [rip+iat_DMS_GLOBAL]
2499  cmp qword ptr [rcx+0xE8], 0x64
24a1  je rva_1c18
24a7  test al, 1
24a9  je rva_1c18
24af  lea rax, [rip+rva_9310]
24b6  mov [rsp+0x38], rax
24bb  lea r8, [rip+rva_9308]
24c2  mov [rsp+0x30], r8
24c7  lea rax, [rip+rva_9300]
24ce  mov [rsp+0x28], rax
24d3  mov [rsp+0x20], rsi
24d8  lea rcx, [rip+rva_b140]
24df  mov rdx, r12
24e2  mov r9, [rsp+0xA0]
24ea  call DMS_IRRCHK
24ef  test rax, rax
24f2  je rva_1c18
24f8  cmp rbx, 1
24fc  je rva_1baa
2502  mov rax, [rip+rva_be68]
2509  mov qword ptr [rsp+0x1B0], 0
2515  mov dword ptr [rsp+0x4E], 0x10B0638
251d  mov word ptr [rsp+0x52], 1
2524  mov qword ptr [rsp+0x150], 0x320
2530  mov rcx, [rip+iat_DMS_ERROUT]
2537  mov [rsp+0x158], rcx
253f  mov qword ptr [rsp+0x160], 0x50
254b  mov [rsp+0x168], rax
2553  lea rax, [rip+rva_b238]
255a  mov [rsp+0x20], rax
255f  mov rcx, r13
2562  mov rdx, 0x801208384FF00
256c  lea r8, [rsp+0x4E]
2571  lea r9, [rsp+0x150]
2579  jmp rva_1c0b
257e  movaps xmm6, [rsp+0x1E0]
2586  movaps xmm7, [rsp+0x1F0]
258e  movaps xmm8, [rsp+0x200]
2597  movaps xmm9, [rsp+0x210]
25a0  movaps xmm10, [rsp+0x220]
25a9  movaps xmm11, [rsp+0x230]
25b2  movaps xmm12, [rsp+0x240]
25bb  movaps xmm13, [rsp+0x250]
25c4  movaps xmm14, [rsp+0x260]
25cd  movaps xmm15, [rsp+0x270]
25d6  add rsp, 0x288
25dd  pop rbx
25de  pop rbp
25df  pop rdi
25e0  pop rsi
25e1  pop r12
25e3  pop r13
25e5  pop r14
25e7  pop r15
25e9  ret
25f0  push r15
25f2  push r14
25f4  push r13
25f6  push r12
25f8  push rsi
25f9  push rdi
25fa  push rbp
25fb  push rbx
25fc  sub rsp, 0x1C8
2603  movapd [rsp+0x1B0], xmm6
260c  mov rax, [rip+iat_DMS_IPOFF1]
2613  mov rax, [rax+0xF10]
261a  mov [rip+rva_bed8], rax
2621  mov rax, [rip+iat_DMS_IPOFF4]
2628  mov rax, [rax+8]
262c  mov [rip+rva_bed0], rax
2633  mov rax, [rcx]
2636  mov qword ptr [rip+rva_bec8], 1
2641  mov [rsp+0xA0], rax
2649  test rax, rax
264c  jle rva_2f0d
2652  mov eax, 1
2657  mov rsi, [rip+iat_DMS_NCOMP]
265e  mov rbp, [rip+iat_DMS_PLEX]
2665  xorpd xmm6, xmm6
2669  mov rdi, [rip+iat_DMS_GLOBAL]
2670  lea rbx, [rip+rva_9330]
2677  jmp rva_26a3
2680  mov rax, [rip+rva_bec8]
2687  lea rcx, [rax+1]
268b  mov [rip+rva_bec8], rcx
2692  cmp rax, [rsp+0xA0]
269a  mov rax, rcx
269d  jge rva_2f0d
26a3  mov r8, [rsi]
26a6  lea rcx, [rax-1]
26aa  mov rdx, r8
26ad  imul rdx, r8
26b1  imul rdx, rcx
26b5  mov [rip+rva_bec0], rdx
26bc  mov qword ptr [rip+rva_bef8], 1
26c7  test r8, r8
26ca  jle rva_2687
26cc  mov eax, 1
26d1  mov [rsp+0xA8], r8
26d9  jmp rva_2706
26e0  mov rax, [rip+rva_bef8]
26e7  mov r8, [rsp+0xA8]
26ef  lea rcx, [rax+1]
26f3  mov [rip+rva_bef8], rcx
26fa  cmp rax, r8
26fd  mov rax, rcx
2700  jge rva_2680
2706  mov r12, [rsi]
2709  lea rcx, [rax-1]
270d  imul rcx, r12
2711  add rcx, [rip+rva_bec0]
2718  mov [rip+rva_beb8], rcx
271f  mov [rip+rva_bef0], rax
2726  cmp r12, rax
2729  jl rva_26ef
272b  mov [rsp+0x98], r12
2733  jmp rva_2757
2740  mov rcx, [rip+rva_bef0]
2747  lea rax, [rcx+1]
274b  mov [rip+rva_bef0], rax
2752  cmp rcx, r12
2755  jge rva_26e0
2757  lea rcx, [rax-1]
275b  imul rcx, [rsi]
275f  mov r8, [rip+rva_bef8]
2766  add rcx, r8
2769  add rcx, [rip+rva_bec0]
2770  mov [rip+rva_bee8], rcx
2777  mov rdx, [rip+rva_beb8]
277e  add rdx, rax
2781  mov [rip+rva_bee0], rdx
2788  cmp r8, rax
278b  je rva_2740
278d  mov r15, rbx
2790  mov r14, rdi
2793  mov r12, rsi
2796  mov rax, [rip+rva_bed8]
279d  add rcx, rcx
27a0  lea rcx, [rcx+rcx*2]
27a4  lea r8, [rax+rcx]
27a8  add r8, 0xFFFFFFFFFFFFFFFA
27ac  movsd xmm0, [rbp+r8*8+0x10]
27b3  add rdx, rdx
27b6  lea rdx, [rdx+rdx*2]
27ba  lea r9, [rax+rdx]
27be  add r9, 0xFFFFFFFFFFFFFFFA
27c2  movsd xmm1, [rbp+r9*8+0x10]
27c9  ucomisd xmm6, xmm0
27cd  setnp r10b
27d1  sete sil
27d5  and sil, r10b
27d8  ucomisd xmm6, xmm1
27dc  setnp r10b
27e0  sete dil
27e4  and dil, r10b
27e7  ucomisd xmm6, [rbp+r8*8+0x18]
27ee  setnp bl
27f1  sete r10b
27f5  mov r13, rbp
27f8  ucomisd xmm6, [rbp+r9*8+0x18]
27ff  setnp bpl
2803  sete r11b
2807  cmp sil, 1
280b  jne rva_2820
280d  test dil, dil
2810  jne rva_2820
2812  mov rsi, r13
2815  movsd [r13+r8*8+0x10], xmm1
281c  jmp rva_2837
2820  xor sil, 1
2824  and dil, sil
2827  cmp dil, 1
282b  mov rsi, r13
282e  jne rva_2837
2830  movsd [rsi+r9*8+0x10], xmm0
2837  lea rdi, [rsi+r8*8]
283b  add rdi, 0x18
283f  lea rsi, [rsi+r9*8]
2843  add rsi, 0x18
2847  and r10b, bl
284a  and r11b, bpl
284d  mov ebx, r11d
2850  xor bl, 1
2853  test r10b, bl
2856  je rva_2870
2858  mov r10, rsi
285b  mov rsi, rdi
285e  mov rbx, r15
2861  jmp rva_2883
2870  xor r10b, 1
2874  and r11b, r10b
2877  mov r10, rdi
287a  cmp r11b, 1
287e  mov rbx, r15
2881  jne rva_288c
2883  movsd xmm0, [r10]
2888  movsd [rsi], xmm0
288c  mov rbp, r13
288f  movsd xmm0, [r13+r8*8+0x10]
2896  ucomisd xmm0, [r13+r9*8+0x10]
289d  setnp r8b
28a1  sete r9b
28a5  test r9b, r8b
28a8  mov rdi, r14
28ab  jne rva_2bcb
28b1  cmp qword ptr [rdi+0xE8], 0x64
28b9  mov rsi, r12
28bc  mov r12, [rsp+0x98]
28c4  je rva_2c00
28ca  mov [rsp+0x38], rbx
28cf  lea r8, [rip+rva_9328]
28d6  mov [rsp+0x30], r8
28db  lea rax, [rip+rva_9320]
28e2  mov [rsp+0x28], rax
28e7  lea rax, [rdi+0x38]
28eb  mov [rsp+0x20], rax
28f0  lea r9, [rdi+0x50]
28f4  lea rcx, [rip+rva_b480]
28fb  mov rdx, rbx
28fe  call DMS_IRRCHK
2903  test rax, rax
2906  je rva_2bd8
290c  mov r14, [rip+iat_DMS_ERRTWO]
2913  mov rax, [r14+0x78]
2917  mov qword ptr [rsp+0x180], 0
2923  mov dword ptr [rsp+0x92], 0x10B0638
292e  mov word ptr [rsp+0x96], 2
2938  mov qword ptr [rsp+0x160], 0x320
2944  mov rcx, [rip+iat_DMS_ERROUT]
294b  mov [rsp+0x168], rcx
2953  mov qword ptr [rsp+0x170], 0x50
295f  mov [rsp+0x178], rax
2967  lea rax, [rip+rva_b580]
296e  mov [rsp+0x20], rax
2973  lea r15, [rsp+0x180]
297b  mov rcx, r15
297e  mov rdx, 0x801208384FF00
2988  lea r8, [rsp+0x92]
2990  lea r9, [rsp+0x160]
2998  call for_write_int_fmt
299d  mov rax, [rip+rva_bef8]
29a4  add rax, rax
29a7  add rax, [rip+rva_bed0]
29ae  mov rax, [rbp+rax*8-0x10]
29b3  mov dword ptr [rsp+0x8E], 0x2010B
29be  mov [rsp+0x138], rax
29c6  mov rcx, r15
29c9  lea rdx, [rsp+0x8E]
29d1  lea r8, [rsp+0x138]
29d9  call for_write_int_fmt_xmit
29de  mov rax, [rip+rva_bef8]
29e5  add rax, rax
29e8  add rax, [rip+rva_bed0]
29ef  mov rax, [rbp+rax*8-8]
29f4  mov dword ptr [rsp+0x8A], 0x2010B
29ff  mov [rsp+0x130], rax
2a07  mov rcx, r15
2a0a  lea rdx, [rsp+0x8A]
2a12  lea r8, [rsp+0x130]
2a1a  call for_write_int_fmt_xmit
2a1f  mov rax, [r14+0x78]
2a23  mov dword ptr [rsp+0x86], 0x2010B
2a2e  mov [rsp+0x128], rax
2a36  mov rcx, r15
2a39  lea rdx, [rsp+0x86]
2a41  lea r8, [rsp+0x128]
2a49  call for_write_int_fmt_xmit
2a4e  mov rax, [r14+0x78]
2a52  mov dword ptr [rsp+0x82], 0x2010B
2a5d  mov [rsp+0x120], rax
2a65  mov rcx, r15
2a68  lea rdx, [rsp+0x82]
2a70  lea r8, [rsp+0x120]
2a78  call for_write_int_fmt_xmit
2a7d  mov rax, [rip+rva_bef0]
2a84  add rax, rax
2a87  add rax, [rip+rva_bed0]
2a8e  mov rax, [rbp+rax*8-0x10]
2a93  mov dword ptr [rsp+0x7E], 0x2010B
2a9b  mov [rsp+0x118], rax
2aa3  mov rcx, r15
2aa6  lea rdx, [rsp+0x7E]
2aab  lea r8, [rsp+0x118]
2ab3  call for_write_int_fmt_xmit
2ab8  mov rax, [rip+rva_bef0]
2abf  add rax, rax
2ac2  add rax, [rip+rva_bed0]
2ac9  mov rax, [rbp+rax*8-8]
2ace  mov dword ptr [rsp+0x7A], 0x2010B
2ad6  mov [rsp+0x110], rax
2ade  mov rcx, r15
2ae1  lea rdx, [rsp+0x7A]
2ae6  lea r8, [rsp+0x110]
2aee  call for_write_int_fmt_xmit
2af3  mov rax, [r14+0x78]
2af7  mov dword ptr [rsp+0x76], 0x2010B
2aff  mov [rsp+0x108], rax
2b07  mov rcx, r15
2b0a  lea rdx, [rsp+0x76]
2b0f  lea r8, [rsp+0x108]
2b17  call for_write_int_fmt_xmit
2b1c  mov rax, [rip+rva_bec8]
2b23  mov dword ptr [rsp+0x72], 0x2010B
2b2b  mov [rsp+0x100], rax
2b33  mov rcx, r15
2b36  lea rdx, [rsp+0x72]
2b3b  lea r8, [rsp+0x100]
2b43  call for_write_int_fmt_xmit
2b48  mov rax, [rip+rva_bee8]
2b4f  lea rax, [rax+rax*2]
2b53  add rax, rax
2b56  add rax, [rip+rva_bed8]
2b5d  movsd xmm0, [rbp+rax*8-0x20]
2b63  mov dword ptr [rsp+0x6E], 0x10130
2b6b  movsd [rsp+0xF8], xmm0
2b74  mov rcx, r15
2b77  lea rdx, [rsp+0x6E]
2b7c  lea r8, [rsp+0xF8]
2b84  call for_write_int_fmt_xmit
2b89  mov rcx, rbx
2b8c  call DMS_ERRPRT
2b91  mov rcx, [rip+rva_bee8]
2b98  mov rax, [rip+rva_bed8]
2b9f  add rcx, rcx
2ba2  lea rcx, [rcx+rcx*2]
2ba6  lea rdx, [rcx+rax]
2baa  movsd xmm0, [rbp+rdx*8-0x20]
2bb0  mov rdx, [rip+rva_bee0]
2bb7  add rdx, rdx
2bba  lea rdx, [rdx+rdx*2]
2bbe  lea r8, [rax+rdx]
2bc2  movsd [rbp+r8*8-0x20], xmm0
2bc9  jmp rva_2c00
2bcb  mov rsi, r12
2bce  mov r12, [rsp+0x98]
2bd6  jmp rva_2c00
2bd8  mov rcx, [rip+rva_bee8]
2bdf  mov rax, [rip+rva_bed8]
2be6  mov rdx, [rip+rva_bee0]
2bed  add rcx, rcx
2bf0  lea rcx, [rcx+rcx*2]
2bf4  add rdx, rdx
2bf7  lea rdx, [rdx+rdx*2]
2c00  add rcx, rax
2c03  movsd xmm0, [rbp+rcx*8-0x18]
2c09  add rdx, rax
2c0c  ucomisd xmm0, [rbp+rdx*8-0x18]
2c12  setnp al
2c15  sete cl
2c18  test cl, al
2c1a  jne rva_2740
2c20  cmp qword ptr [rdi+0xE8], 0x64
2c28  je rva_2740
2c2e  mov [rsp+0x38], rbx
2c33  lea rax, [rip+rva_9328]
2c3a  mov [rsp+0x30], rax
2c3f  lea rax, [rip+rva_9320]
2c46  mov [rsp+0x28], rax
2c4b  lea rax, [rdi+0x38]
2c4f  mov [rsp+0x20], rax
2c54  lea r9, [rdi+0x50]
2c58  lea rcx, [rip+rva_b480]
2c5f  mov rdx, rbx
2c62  mov r8, rbx
2c65  call DMS_IRRCHK
2c6a  test rax, rax
2c6d  je rva_2740
2c73  mov r14, [rip+iat_DMS_ERRTWO]
2c7a  mov rax, [r14+0x78]
2c7e  mov qword ptr [rsp+0x180], 0
2c8a  mov dword ptr [rsp+0x68], 0x10B0638
2c92  mov word ptr [rsp+0x6C], 2
2c99  mov qword ptr [rsp+0x140], 0x320
2ca5  mov rcx, [rip+iat_DMS_ERROUT]
2cac  mov [rsp+0x148], rcx
2cb4  mov qword ptr [rsp+0x150], 0x50
2cc0  mov [rsp+0x158], rax
2cc8  lea rax, [rip+rva_b490]
2ccf  mov [rsp+0x20], rax
2cd4  lea r15, [rsp+0x180]
2cdc  mov rcx, r15
2cdf  mov rdx, 0x801208384FF00
2ce9  lea r8, [rsp+0x68]
2cee  lea r9, [rsp+0x140]
2cf6  call for_write_int_fmt
2cfb  mov rax, [rip+rva_bef8]
2d02  add rax, rax
2d05  add rax, [rip+rva_bed0]
2d0c  mov rax, [rbp+rax*8-0x10]
2d11  mov dword ptr [rsp+0x64], 0x2010B
2d19  mov [rsp+0xF0], rax
2d21  mov rcx, r15
2d24  lea rdx, [rsp+0x64]
2d29  lea r8, [rsp+0xF0]
2d31  call for_write_int_fmt_xmit
2d36  mov rax, [rip+rva_bef8]
2d3d  add rax, rax
2d40  add rax, [rip+rva_bed0]
2d47  mov rax, [rbp+rax*8-8]
2d4c  mov dword ptr [rsp+0x60], 0x2010B
2d54  mov [rsp+0xE8], rax
2d5c  mov rcx, r15
2d5f  lea rdx, [rsp+0x60]
2d64  lea r8, [rsp+0xE8]
2d6c  call for_write_int_fmt_xmit
2d71  mov rax, [r14+0x78]
2d75  mov dword ptr [rsp+0x5C], 0x2010B
2d7d  mov [rsp+0xE0], rax
2d85  mov rcx, r15
2d88  lea rdx, [rsp+0x5C]
2d8d  lea r8, [rsp+0xE0]
2d95  call for_write_int_fmt_xmit
2d9a  mov rax, [r14+0x78]
2d9e  mov dword ptr [rsp+0x58], 0x2010B
2da6  mov [rsp+0xD8], rax
2dae  mov rcx, r15
2db1  lea rdx, [rsp+0x58]
2db6  lea r8, [rsp+0xD8]
2dbe  call for_write_int_fmt_xmit
2dc3  mov rax, [rip+rva_bef0]
2dca  add rax, rax
2dcd  add rax, [rip+rva_bed0]
2dd4  mov rax, [rbp+rax*8-0x10]
2dd9  mov dword ptr [rsp+0x54], 0x2010B
2de1  mov [rsp+0xD0], rax
2de9  mov rcx, r15
2dec  lea rdx, [rsp+0x54]
2df1  lea r8, [rsp+0xD0]
2df9  call for_write_int_fmt_xmit
2dfe  mov rax, [rip+rva_bef0]
2e05  add rax, rax
2e08  add rax, [rip+rva_bed0]
2e0f  mov rax, [rbp+rax*8-8]
2e14  mov dword ptr [rsp+0x50], 0x2010B
2e1c  mov [rsp+0xC8], rax
2e24  mov rcx, r15
2e27  lea rdx, [rsp+0x50]
2e2c  lea r8, [rsp+0xC8]
2e34  call for_write_int_fmt_xmit
2e39  mov rax, [r14+0x78]
2e3d  mov dword ptr [rsp+0x4C], 0x2010B
2e45  mov [rsp+0xC0], rax
2e4d  mov rcx, r15
2e50  lea rdx, [rsp+0x4C]
2e55  lea r8, [rsp+0xC0]
2e5d  call for_write_int_fmt_xmit
2e62  mov rax, [rip+rva_bec8]
2e69  mov dword ptr [rsp+0x48], 0x2010B
2e71  mov [rsp+0xB8], rax
2e79  mov rcx, r15
2e7c  lea rdx, [rsp+0x48]
2e81  lea r8, [rsp+0xB8]
2e89  call for_write_int_fmt_xmit
2e8e  mov rax, [rip+rva_bee8]
2e95  lea rax, [rax+rax*2]
2e99  add rax, rax
2e9c  add rax, [rip+rva_bed8]
2ea3  movsd xmm0, [rbp+rax*8-0x18]
2ea9  mov dword ptr [rsp+0x44], 0x10130
2eb1  movsd [rsp+0xB0], xmm0
2eba  mov rcx, r15
2ebd  lea rdx, [rsp+0x44]
2ec2  lea r8, [rsp+0xB0]
2eca  call for_write_int_fmt_xmit
2ecf  mov rcx, rbx
2ed2  call DMS_ERRPRT
2ed7  mov rax, [rip+rva_bee8]
2ede  mov rcx, [rip+rva_bed8]
2ee5  lea rax, [rax+rax*2]
2ee9  lea rax, [rcx+rax*2]
2eed  movsd xmm0, [rbp+rax*8-0x18]
2ef3  mov rax, [rip+rva_bee0]
2efa  lea rax, [rax+rax*2]
2efe  lea rax, [rcx+rax*2]
2f02  movsd [rbp+rax*8-0x18], xmm0
2f08  jmp rva_2740
2f0d  movaps xmm6, [rsp+0x1B0]
2f15  add rsp, 0x1C8
2f1c  pop rbx
2f1d  pop rbp
2f1e  pop rdi
2f1f  pop rsi
2f20  pop r12
2f22  pop r13
2f24  pop r14
2f26  pop r15
2f28  ret
2f30  push r15
2f32  push r14
2f34  push r13
2f36  push r12
2f38  push rsi
2f39  push rdi
2f3a  push rbp
2f3b  push rbx
2f3c  sub rsp, 0x198
2f43  movapd [rsp+0x180], xmm15
2f4d  movapd [rsp+0x170], xmm14
2f57  movapd [rsp+0x160], xmm13
2f61  movapd [rsp+0x150], xmm12
2f6b  movapd [rsp+0x140], xmm11
2f75  movapd [rsp+0x130], xmm10
2f7f  movapd [rsp+0x120], xmm9
2f89  movapd [rsp+0x110], xmm8
2f93  movapd [rsp+0x100], xmm7
2f9c  movapd [rsp+0xF0], xmm6
2fa5  mov rax, [rip+iat_DMS_IPOFF1]
2fac  mov rdx, [rax+0x728]
2fb3  mov [rip+rva_bf40], rdx
2fba  mov rdx, [rax+0x730]
2fc1  mov [rip+rva_bf38], rdx
2fc8  mov rdx, [rax+0x738]
2fcf  mov [rip+rva_bf30], rdx
2fd6  mov rdx, [rax+0x710]
2fdd  mov r8, [rax+0x720]
2fe4  mov [rip+rva_bf28], r8
2feb  mov [rip+rva_bf20], rdx
2ff2  mov rdx, [rax+0x17E8]
2ff9  mov [rip+rva_bf18], rdx
3000  mov rdx, [rax+0x14D0]
3007  mov [rip+rva_bf10], rdx
300e  mov rax, [rax+0xF08]
3015  mov [rip+rva_bf08], rax
301c  mov rax, [rcx]
301f  mov qword ptr [rip+rva_bf00], 1
302a  mov [rsp+0x50], rax
302f  test rax, rax
3032  jle rva_356c
3038  xor r8d, r8d
303b  mov rax, [rip+iat_DMS_GLOBAL]
3042  lea rcx, [rax+0x38]
3046  mov [rsp+0x60], rcx
304b  add rax, 0x50
304f  mov [rsp+0x58], rax
3054  xorpd xmm8, xmm8
3059  movsd xmm12, [rip+rva_92a0]
3062  movsd xmm9, [rip+rva_92c0]
306b  movsd xmm11, [rip+rva_92c8]
3074  mov r15, 0x4014000000000000
307e  mov rbp, 0x4010000000000000
3088  jmp rva_3121
308d  mov qword ptr [rsp+0xC0], 0
3099  mov dword ptr [rsp+0x46], 0x10638
30a1  mov qword ptr [rsp+0x88], 0x320
30ad  mov rax, [rip+iat_DMS_ERROUT]
30b4  mov [rsp+0x90], rax
30bc  mov qword ptr [rsp+0x98], 0x50
30c8  lea rax, [rip+rva_b690]
30cf  mov [rsp+0x20], rax
30d4  lea rcx, [rsp+0xC0]
30dc  mov rdx, 0x801208384FF00
30e6  lea r8, [rsp+0x46]
30eb  lea r9, [rsp+0x88]
30f3  call for_write_int_fmt
30f8  lea rcx, [rip+rva_9350]
30ff  call DMS_ERRPRT
3104  mov r8, [rip+rva_bf00]
310b  lea rax, [r8+1]
310f  mov [rip+rva_bf00], rax
3116  cmp r8, [rsp+0x50]
311b  jge rva_356c
3121  mov rax, [rip+iat_DMS_NCOMP]
3128  mov rsi, [rax]
312b  test rsi, rsi
312e  jle rva_3470
3134  mov [rsp+0x68], r8
3139  imul r8, rsi
313d  mov rax, [rip+iat_DMS_RGLOB]
3144  movsd xmm14, [rax]
3149  mov rax, [rip+rva_bf20]
3150  add rax, r8
3153  mov rcx, [rip+iat_DMS_PLEX]
315a  lea rax, [rcx+rax*8]
315e  mov [rsp+0x78], rax
3163  mov rax, [rip+rva_bf28]
316a  add rax, r8
316d  lea rax, [rcx+rax*8]
3171  mov [rsp+0x70], rax
3176  mov rax, [rip+rva_bf38]
317d  add rax, r8
3180  lea rbx, [rcx+rax*8]
3184  mov rax, [rip+rva_bf40]
318b  add rax, r8
318e  lea r14, [rcx+rax*8]
3192  mov rax, [rip+rva_bf30]
3199  mov rdx, r8
319c  mov [rsp+0x80], r8
31a4  add rax, r8
31a7  lea r12, [rcx+rax*8]
31ab  xor r13d, r13d
31ae  jmp rva_31bc
31b0  inc r13
31b3  cmp r13, rsi
31b6  jge rva_32a0
31bc  movsd xmm0, [r12+r13*8]
31c2  movsd xmm15, [rbx+r13*8]
31c8  ucomisd xmm14, xmm15
31cd  movsd xmm6, [r14+r13*8]
31d3  setp al
31d6  setne cl
31d9  or cl, al
31db  jne rva_31e8
31dd  movsd [rbx+r13*8], xmm6
31e3  movapd xmm15, xmm6
31e8  ucomisd xmm0, xmm14
31ed  setnp r11b
31f1  sete dil
31f5  ucomisd xmm6, xmm14
31fa  setnp r9b
31fe  sete r10b
3202  ucomisd xmm0, xmm8
3207  setnp dl
320a  sete r8b
320e  ucomisd xmm6, xmm8
3213  setnp al
3216  sete cl
3219  test dil, r11b
321c  jne rva_31b0
321e  and r10b, r9b
3221  jne rva_31b0
3223  and r8b, dl
3226  jne rva_31b0
3228  and cl, al
322a  jne rva_31b0
322c  movapd xmm13, xmm0
3231  subsd xmm13, xmm6
3236  mulsd xmm13, xmm9
323b  addsd xmm13, xmm12
3240  subsd xmm13, xmm0
3245  mov rax, [rsp+0x70]
324a  movsd [rax+r13*8], xmm13
3250  call log
3255  movapd xmm7, xmm0
3259  addsd xmm15, xmm0
325e  movapd xmm10, xmm9
3263  mulsd xmm10, xmm6
3268  movapd xmm0, xmm6
326c  call log
3271  subsd xmm0, xmm7
3275  mulsd xmm0, xmm10
327a  addsd xmm0, xmm15
327f  addsd xmm0, xmm13
3284  mov rax, [rsp+0x78]
3289  movsd [rax+r13*8], xmm0
328f  jmp rva_31b0
32a0  mov rcx, [rip+rva_bf10]
32a7  mov rdx, [rip+rva_bf08]
32ae  mov rax, [rip+rva_bf18]
32b5  mov r8, rsi
32b8  imul r8, rsi
32bc  mov r9, [rsp+0x68]
32c1  imul r9, r8
32c5  imul r8, r9, 0x38
32c9  lea r14, [r8+rdx*8]
32cd  mov rdx, [rip+iat_DMS_PLEX]
32d4  add r14, rdx
32d7  imul r8, rsi, 0x38
32db  shl rcx, 3
32df  lea r9, [rcx+r9*8]
32e3  add r9, rdx
32e6  lea r10, [rsi*8]
32ee  mov ebx, 1
32f3  mov dl, 1
32f5  xor r11d, r11d
32f8  movsd xmm3, [rip+rva_92d0]
3300  movsd xmm4, [rip+rva_92d8]
3308  jmp rva_3344
3310  mov rcx, [rsp+0x80]
3318  add rcx, rbx
331b  add rcx, rax
331e  mov rdi, [rip+iat_DMS_PLEX]
3325  movsd [rdi+rcx*8-8], xmm0
332b  lea rcx, [rbx+1]
332f  add r14, r8
3332  add r9, r10
3335  inc r11
3338  cmp rbx, rsi
333b  mov rbx, rcx
333e  je rva_3472
3344  mov rcx, r14
3347  xor r12d, r12d
334a  movapd xmm0, xmm12
334f  jmp rva_337a
3360  or r13b, dil
3363  xor r13b, 1
3367  and dl, r13b
336a  movapd xmm0, xmm2
336e  inc r12
3371  add rcx, 0x38
3375  cmp rsi, r12
3378  je rva_3310
337a  cmp r11, r12
337d  je rva_336e
337f  mov [r9+r12*8], r15
3383  ucomisd xmm8, [rcx+0x30]
3389  setnp dil
338d  sete r13b
3391  movapd xmm1, xmm9
3396  test r13b, dil
3399  je rva_3440
339f  mov [r9+r12*8], rbp
33a3  ucomisd xmm8, [rcx+0x18]
33a9  setnp dil
33ad  sete r13b
33b1  movapd xmm1, xmm11
33b6  test r13b, dil
33b9  je rva_3440
33bf  mov rdi, 0x4008000000000000
33c9  mov [r9+r12*8], rdi
33cd  ucomisd xmm8, [rcx+0x10]
33d3  setnp dil
33d7  sete r13b
33db  movapd xmm1, xmm3
33df  test r13b, dil
33e2  je rva_3440
33e4  mov rdi, 0x4000000000000000
33ee  mov [r9+r12*8], rdi
33f2  ucomisd xmm8, [rcx+8]
33f8  setnp dil
33fc  sete r13b
3400  movapd xmm1, xmm4
3404  test r13b, dil
3407  je rva_3440
3409  mov rdi, 0x3FF0000000000000
3413  mov [r9+r12*8], rdi
3417  ucomisd xmm8, [rcx]
341c  setnp dil
3420  sete r13b
3424  movapd xmm1, xmm12
3429  test r13b, dil
342c  je rva_3440
342e  mov qword ptr [r9+r12*8], 0
3436  xorpd xmm1, xmm1
3440  xorpd xmm2, xmm2
3444  ucomisd xmm1, xmm2
3448  setp dil
344c  setne r13b
3450  jne rva_3360
3456  jp rva_3360
345c  movapd xmm2, xmm0
3460  jmp rva_3360
3470  mov dl, 1
3472  mov rax, [rip+iat_DMS_GLOBAL]
3479  cmp qword ptr [rax+0xE8], 0x64
3481  je rva_3104
3487  test dl, 1
348a  je rva_3104
3490  lea rax, [rip+rva_9348]
3497  mov [rsp+0x38], rax
349c  lea r8, [rip+rva_9340]
34a3  mov [rsp+0x30], r8
34a8  lea rax, [rip+rva_9338]
34af  mov [rsp+0x28], rax
34b4  mov rax, [rsp+0x60]
34b9  mov [rsp+0x20], rax
34be  lea rcx, [rip+rva_b680]
34c5  lea rdx, [rip+rva_9350]
34cc  mov r9, [rsp+0x58]
34d1  call DMS_IRRCHK
34d6  test rax, rax
34d9  je rva_3104
34df  cmp qword ptr [rsp+0x50], 1
34e5  je rva_308d
34eb  mov rax, [rip+rva_bf00]
34f2  mov qword ptr [rsp+0xC0], 0
34fe  mov dword ptr [rsp+0x4A], 0x10B0638
3506  mov word ptr [rsp+0x4E], 1
350d  mov qword ptr [rsp+0xA0], 0x320
3519  mov rcx, [rip+iat_DMS_ERROUT]
3520  mov [rsp+0xA8], rcx
3528  mov qword ptr [rsp+0xB0], 0x50
3534  mov [rsp+0xB8], rax
353c  lea rax, [rip+rva_b778]
3543  mov [rsp+0x20], rax
3548  lea rcx, [rsp+0xC0]
3550  mov rdx, 0x801208384FF00
355a  lea r8, [rsp+0x4A]
355f  lea r9, [rsp+0xA0]
3567  jmp rva_30f3
356c  movaps xmm6, [rsp+0xF0]
3574  movaps xmm7, [rsp+0x100]
357c  movaps xmm8, [rsp+0x110]
3585  movaps xmm9, [rsp+0x120]
358e  movaps xmm10, [rsp+0x130]
3597  movaps xmm11, [rsp+0x140]
35a0  movaps xmm12, [rsp+0x150]
35a9  movaps xmm13, [rsp+0x160]
35b2  movaps xmm14, [rsp+0x170]
35bb  movaps xmm15, [rsp+0x180]
35c4  add rsp, 0x198
35cb  pop rbx
35cc  pop rbp
35cd  pop rdi
35ce  pop rsi
35cf  pop r12
35d1  pop r13
35d3  pop r14
35d5  pop r15
35d7  ret
35e0  push r15
35e2  push r14
35e4  push r13
35e6  push r12
35e8  push rsi
35e9  push rdi
35ea  push rbp
35eb  push rbx
35ec  sub rsp, 0x198
35f3  movapd [rsp+0x180], xmm15
35fd  movapd [rsp+0x170], xmm14
3607  movapd [rsp+0x160], xmm13
3611  movapd [rsp+0x150], xmm12
361b  movapd [rsp+0x140], xmm11
3625  movapd [rsp+0x130], xmm10
362f  movapd [rsp+0x120], xmm9
3639  movapd [rsp+0x110], xmm8
3643  movapd [rsp+0x100], xmm7
364c  movapd [rsp+0xF0], xmm6
3655  mov rax, [rip+iat_DMS_NCOMP]
365c  mov rsi, [rax+0x60]
3660  test rsi, rsi
3663  je rva_3fe5
3669  mov rcx, [rcx]
366c  mov [rsp+0x98], rcx
3674  test rcx, rcx
3677  jle rva_3fe5
367d  mov rcx, [rip+iat_DMS_IPOFF1]
3684  mov rdx, [rcx+0x1078]
368b  mov [rsp+0x40], rdx
3690  mov rdx, [rcx+0x1088]
3697  mov [rsp+0x48], rdx
369c  mov rdx, [rcx+0x1090]
36a3  mov [rsp+0xD0], rdx
36ab  mov rdx, [rcx+0x1080]
36b2  mov [rsp+0xC8], rdx
36ba  mov rdx, [rcx+0x10A0]
36c1  mov r8, [rcx+0x1098]
36c8  mov [rsp+0xC0], r8
36d0  mov r8, [rcx+0x10B8]
36d7  mov [rsp+0xA8], r8
36df  mov r8, [rcx+0x10B0]
36e6  mov [rsp+0xA0], r8
36ee  mov rbp, [rcx+0x10A8]
36f5  mov r8, [rcx+0x998]
36fc  mov rcx, [rcx+0x10]
3700  mov r9, [rax]
3703  mov r15, [rip+iat_DMS_PLEX]
370a  lea rax, [r15+r8*8]
370e  mov [rsp+0x68], rax
3713  mov rax, r9
3716  shl rax, 4
371a  lea rax, [rax+rax*4]
371e  mov [rsp+0x90], rax
3726  lea rax, [r15+rcx*8]
372a  mov [rsp+0x60], rax
372f  lea rax, [r15+rdx*8]
3733  mov [rsp+0x58], rax
3738  mov rax, rsi
373b  mov [rsp+0x38], r9
3740  imul rax, r9
3744  shl rax, 3
3748  mov [rsp+0x88], rax
3750  movsd xmm12, [rip+rva_92a0]
3759  xorpd xmm13, xmm13
375e  movapd xmm6, [rip+rva_9280]
3766  movsd xmm7, [rip+rva_9358]
376e  lea rax, [rsi*8]
3776  mov [rsp+0xB8], rax
377e  lea rax, [r15+rbp*8]
3782  mov [rsp+0x50], rax
3787  mov eax, 1
378c  mov [rsp+0x30], rax
3791  lea r13, [rip+rva_bf60]
3798  lea rdi, [rip+rva_93e0]
379f  movsd xmm15, [rip+rva_9388]
37a8  jmp rva_37f0
37b0  mov rdx, [rsp+0x30]
37b5  lea rax, [rdx+1]
37b9  mov rcx, [rsp+0x90]
37c1  add [rsp+0x68], rcx
37c6  add [rsp+0x60], rcx
37cb  mov rcx, [rsp+0x88]
37d3  add [rsp+0x58], rcx
37d8  add [rsp+0x50], rcx
37dd  cmp rdx, [rsp+0x98]
37e5  mov [rsp+0x30], rax
37ea  jge rva_3fe5
37f0  cmp qword ptr [rsp+0x38], 0
37f6  jle rva_37b0
37f8  mov rax, [rsp+0x30]
37fd  dec rax
3800  mov rcx, rsi
3803  imul rcx, rax
3807  mov [rsp+0x80], rcx
380f  imul rax, [rsp+0x38]
3815  mov [rsp+0xD8], rax
381d  mov ecx, 1
3822  mov rbx, [rsp+0x50]
3827  mov r14, [rsp+0x58]
382c  mov rax, [rsp+0x60]
3831  mov [rsp+0x78], rax
3836  mov r12, [rsp+0x68]
383b  jmp rva_386a
3840  lea rax, [rdx+1]
3844  add r12, 0x50
3848  add qword ptr [rsp+0x78], 0x50
384e  mov rcx, [rsp+0xB8]
3856  add r14, rcx
3859  add rbx, rcx
385c  cmp rdx, [rsp+0x38]
3861  mov rcx, rax
3864  jge rva_37b0
386a  mov [rsp+0xE8], rbx
3872  mov rax, [rsp+0xD8]
387a  mov [rsp+0x70], rcx
387f  add rcx, rax
3882  mov rax, [rsp+0xC8]
388a  lea rax, [rax+rcx]
388e  mov [rsp+0x20], rax
3893  mov qword ptr [r15+rax*8-8], 0
389c  mov rax, [rsp+0xD0]
38a4  lea r11, [rax+rcx]
38a8  mov qword ptr [r15+r11*8-8], 0
38b1  mov rax, [rsp+0xC0]
38b9  mov [rsp+0x28], rcx
38be  lea rbx, [rax+rcx]
38c2  mov qword ptr [r15+rbx*8-8], 0
38cb  xor eax, eax
38d0  mov qword ptr [rax+r13], 0
38d8  add rax, 8
38dc  cmp rax, 0x20
38e0  jne rva_38d0
38e2  xorpd xmm9, xmm9
38e7  xorpd xmm0, xmm0
38eb  test rsi, rsi
38ee  jle rva_39c0
38f4  mov rax, [rsp+0x28]
38f9  dec rax
38fc  imul rax, rsi
3900  mov rcx, [rip+iat_DMS_RGLOB]
3907  movsd xmm1, [rcx]
390b  mov ecx, 1
3910  jmp rva_3930
3920  lea rdx, [rcx+1]
3924  cmp rcx, rsi
3927  mov rcx, rdx
392a  jge rva_39c0
3930  lea rdx, [rcx+rax]
3934  add rdx, rbp
3937  movsd xmm2, [r15+rdx*8-8]
393e  movapd xmm3, xmm2
3942  andpd xmm3, xmm6
3946  ucomisd xmm3, xmm1
394a  jb rva_3959
394c  mov qword ptr [r15+rdx*8-8], 0
3955  xorpd xmm2, xmm2
3959  ucomisd xmm2, xmm13
395e  setnp dl
3961  sete r8b
3965  test r8b, dl
3968  jne rva_3920
396a  mov rdx, [rsp+0x80]
3972  add rdx, rcx
3975  add rdx, [rsp+0x48]
397a  movsd xmm3, [r15+rdx*8-8]
3981  xor edx, edx
3983  jmp rva_399a
3990  add rdx, 8
3994  cmp rdx, 0x20
3998  je rva_3920
399a  movapd xmm4, xmm3
399e  subsd xmm4, [rdx+rdi]
39a3  andpd xmm4, xmm6
39a7  ucomisd xmm4, xmm7
39ab  ja rva_3990
39ad  movsd [rdx+r13], xmm2
39b3  addsd xmm0, xmm2
39b7  jmp rva_3990
39c0  ucomisd xmm0, xmm9
39c5  setnp al
39c8  sete cl
39cb  test cl, al
39cd  jne rva_3bb0
39d3  xorpd xmm3, xmm3
39d7  xor eax, eax
39d9  xorpd xmm2, xmm2
39dd  xorpd xmm8, xmm8
39e2  xorpd xmm4, xmm4
39e6  xorpd xmm11, xmm11
39eb  xorpd xmm10, xmm10
39f0  xorpd xmm1, xmm1
39f4  movsd xmm5, [rip+rva_9360]
39fc  jmp rva_3a0d
3a00  inc rax
3a03  cmp rax, 0xA
3a07  je rva_3b10
3a0d  mov rcx, [rsp+0x78]
3a12  movsd xmm14, [rcx+rax*8]
3a18  ucomisd xmm13, xmm14
3a1d  setnp cl
3a20  sete dl
3a23  test dl, cl
3a25  jne rva_3b10
3a2b  movapd xmm9, xmm14
3a30  subsd xmm9, xmm5
3a35  andpd xmm9, xmm6
3a3a  ucomisd xmm7, xmm9
3a3f  jb rva_3a47
3a41  movsd xmm1, [r12+rax*8]
3a47  movapd xmm9, xmm14
3a4c  subsd xmm9, xmm12
3a51  andpd xmm9, xmm6
3a56  ucomisd xmm7, xmm9
3a5b  jb rva_3a63
3a5d  movsd xmm10, [r12+rax*8]
3a63  movapd xmm9, xmm14
3a68  subsd xmm9, [rip+rva_9368]
3a71  andpd xmm9, xmm6
3a76  ucomisd xmm7, xmm9
3a7b  jb rva_3a83
3a7d  movsd xmm11, [r12+rax*8]
3a83  movapd xmm9, xmm14
3a88  subsd xmm9, [rip+rva_9370]
3a91  andpd xmm9, xmm6
3a96  ucomisd xmm7, xmm9
3a9b  jb rva_3aa3
3a9d  movsd xmm4, [r12+rax*8]
3aa3  movapd xmm9, xmm14
3aa8  subsd xmm9, [rip+rva_9378]
3ab1  andpd xmm9, xmm6
3ab6  ucomisd xmm7, xmm9
3abb  jb rva_3ac3
3abd  movsd xmm8, [r12+rax*8]
3ac3  movapd xmm9, xmm14
3ac8  subsd xmm9, [rip+rva_9380]
3ad1  andpd xmm9, xmm6
3ad6  ucomisd xmm7, xmm9
3adb  jb rva_3ae3
3add  movsd xmm2, [r12+rax*8]
3ae3  subsd xmm14, xmm15
3ae8  andpd xmm14, xmm6
3aed  ucomisd xmm7, xmm14
3af2  jb rva_3a00
3af8  movsd xmm3, [r12+rax*8]
3afe  jmp rva_3a00
3b10  movapd xmm9, xmm1
3b15  addsd xmm9, xmm10
3b1a  movapd xmm14, xmm11
3b1f  addsd xmm14, xmm4
3b24  addsd xmm14, xmm9
3b29  movapd xmm5, xmm8
3b2e  addsd xmm5, xmm2
3b32  addsd xmm5, xmm3
3b36  addsd xmm5, xmm14
3b3b  xorpd xmm9, xmm9
3b40  ucomisd xmm5, xmm9
3b45  jbe rva_3bb0
3b47  movapd xmm5, xmm1
3b4b  addsd xmm5, xmm11
3b50  addsd xmm10, xmm11
3b55  addsd xmm4, xmm8
3b5a  addsd xmm4, xmm10
3b5f  addsd xmm2, xmm3
3b63  addsd xmm2, xmm4
3b67  movsd xmm3, [rip+rva_92d8]
3b6f  mulsd xmm5, xmm3
3b73  addsd xmm5, xmm3
3b77  subsd xmm5, xmm2
3b7b  divsd xmm5, xmm3
3b7f  mulsd xmm5, xmm3
3b83  subsd xmm1, xmm5
3b87  ucomisd xmm1, xmm0
3b8b  ja rva_3b91
3b8d  movapd xmm0, xmm1
3b91  addsd xmm0, [rip+rva_9390]
3b99  cvttsd2si rax, xmm0
3b9e  cmp rax, 2
3ba2  jl rva_3bb0
3ba4  xorps xmm9, xmm9
3ba8  cvtsi2sd xmm9, rax
3bb0  mov [rsp+0xE0], r14
3bb8  ucomisd xmm9, xmm12
3bbd  seta r14b
3bc1  movapd xmm1, xmm12
3bc6  jbe rva_3c85
3bcc  mov [rsp+0xB0], r11
3bd4  xorps xmm0, xmm0
3bd7  sqrtsd xmm0, xmm9
3bdc  mulsd xmm0, [rip+rva_9398]
3be4  movapd xmm8, xmm12
3be9  subsd xmm8, xmm0
3bee  movapd xmm0, xmm9
3bf3  movsd xmm1, [rip+rva_93a0]
3bfb  call pow
3c00  movapd xmm11, xmm0
3c05  mulsd xmm11, [rip+rva_93a8]
3c0e  addsd xmm11, xmm8
3c13  movapd xmm0, xmm9
3c18  mulsd xmm0, [rip+rva_93b0]
3c20  subsd xmm11, xmm0
3c25  movapd xmm0, xmm9
3c2a  movsd xmm1, [rip+rva_93b8]
3c32  call pow
3c37  movapd xmm10, xmm0
3c3c  mulsd xmm10, [rip+rva_93c0]
3c45  addsd xmm10, xmm11
3c4a  movapd xmm0, xmm9
3c4f  movsd xmm1, [rip+rva_93c8]
3c57  call pow
3c5c  mulsd xmm0, [rip+rva_93d0]
3c64  subsd xmm10, xmm0
3c69  movsd xmm1, [rip+rva_92c8]
3c71  ucomisd xmm10, xmm1
3c76  ja rva_3c7d
3c78  movapd xmm1, xmm10
3c7d  mov r11, [rsp+0xB0]
3c85  xorpd xmm0, xmm0
3c89  xorpd xmm2, xmm2
3c8d  test rsi, rsi
3c90  jle rva_3ea0
3c96  mov rax, [rsp+0x28]
3c9b  dec rax
3c9e  imul rax, rsi
3ca2  mov rcx, [rip+iat_DMS_RGLOB]
3ca9  movsd xmm3, [rcx]
3cad  mov ecx, 1
3cb2  jmp rva_3ce5
3cc0  addsd xmm4, [r15+r11*8-8]
3cc7  movsd [r15+r11*8-8], xmm4
3cce  addsd xmm2, [r15+rdx*8-8]
3cd5  lea rdx, [rcx+1]
3cd9  cmp rcx, rsi
3cdc  mov rcx, rdx
3cdf  jge rva_3ea0
3ce5  lea rdx, [rax+rcx]
3ce9  add rdx, rbp
3cec  movsd xmm4, [r15+rdx*8-8]
3cf3  movapd xmm5, xmm4
3cf7  andpd xmm5, xmm6
3cfb  ucomisd xmm5, xmm3
3cff  jb rva_3d0e
3d01  mov qword ptr [r15+rdx*8-8], 0
3d0a  xorpd xmm4, xmm4
3d0e  ucomisd xmm4, xmm13
3d13  setnp r8b
3d17  sete r9b
3d1b  test r9b, r8b
3d1e  jne rva_3cd5
3d20  mov r8, [rsp+0x80]
3d28  lea r9, [r8+rcx]
3d2c  addsd xmm4, [r15+rbx*8-8]
3d33  movsd [r15+rbx*8-8], xmm4
3d3a  test r14b, r14b
3d3d  je rva_3dd0
3d43  mov r8, [rsp+0x48]
3d48  add r8, r9
3d4b  movsd xmm4, [r15+r8*8-8]
3d52  xor r10d, r10d
3d60  movapd xmm5, xmm4
3d64  subsd xmm5, [r10+rdi]
3d6a  andpd xmm5, xmm6
3d6e  ucomisd xmm5, xmm7
3d72  jbe rva_3e37
3d78  add r10, 8
3d7c  cmp r10, 0x20
3d80  jne rva_3d60
3d82  add r9, [rsp+0x40]
3d87  movsd xmm5, [r15+r9*8-8]
3d8e  ucomisd xmm3, xmm5
3d92  setnp r9b
3d96  sete r10b
3d9a  test r10b, r9b
3d9d  jne rva_3dc0
3d9f  mulsd xmm5, [r15+rdx*8-8]
3da6  mov r9, [rsp+0x20]
3dab  addsd xmm5, [r15+r9*8-8]
3db2  movsd [r15+r9*8-8], xmm5
3db9  movsd xmm4, [r15+r8*8-8]
3dc0  ucomisd xmm4, xmm3
3dc4  jmp rva_3e1a
3dd0  mov r8, [rsp+0x40]
3dd5  add r8, r9
3dd8  movsd xmm4, [r15+r8*8-8]
3ddf  ucomisd xmm3, xmm4
3de3  setp r8b
3de7  setne r10b
3deb  or r10b, r8b
3dee  je rva_3e0a
3df0  mulsd xmm4, [r15+rdx*8-8]
3df7  mov r8, [rsp+0x20]
3dfc  addsd xmm4, [r15+r8*8-8]
3e03  movsd [r15+r8*8-8], xmm4
3e0a  add r9, [rsp+0x48]
3e0f  movsd xmm4, [r15+r9*8-8]
3e16  ucomisd xmm3, xmm4
3e1a  setnp r8b
3e1e  sete r9b
3e22  test r9b, r8b
3e25  jne rva_3cce
3e2b  mulsd xmm4, [r15+rdx*8-8]
3e32  jmp rva_3cc0
3e37  add r9, [rsp+0x40]
3e3c  movsd xmm5, [r15+r9*8-8]
3e43  ucomisd xmm3, xmm5
3e47  setnp r9b
3e4b  sete r10b
3e4f  test r10b, r9b
3e52  jne rva_3e79
3e54  mulsd xmm5, [r15+rdx*8-8]
3e5b  mulsd xmm5, xmm1
3e5f  mov r9, [rsp+0x20]
3e64  addsd xmm5, [r15+r9*8-8]
3e6b  movsd [r15+r9*8-8], xmm5
3e72  movsd xmm4, [r15+r8*8-8]
3e79  ucomisd xmm4, xmm3
3e7d  setnp r8b
3e81  sete r9b
3e85  test r9b, r8b
3e88  jne rva_3cce
3e8e  mulsd xmm4, [r15+rdx*8-8]
3e95  mulsd xmm4, xmm1
3e99  jmp rva_3cc0
3ea0  ucomisd xmm2, xmm0
3ea4  setnp al
3ea7  sete cl
3eaa  test cl, al
3eac  jne rva_3eb7
3eae  movapd xmm0, xmm12
3eb3  divsd xmm0, xmm2
3eb7  test rsi, rsi
3eba  mov rbx, [rsp+0xE8]
3ec2  mov r14, [rsp+0xE0]
3eca  mov rdx, [rsp+0x70]
3ecf  jle rva_3ef7
3ed1  xor eax, eax
3ee0  movsd xmm1, [rbx+rax*8]
3ee5  mulsd xmm1, xmm0
3ee9  movsd [r14+rax*8], xmm1
3eef  inc rax
3ef2  cmp rax, rsi
3ef5  jl rva_3ee0
3ef7  mov rax, [rip+iat_DMS_RGLOB]
3efe  movsd xmm2, [rax]
3f02  mov rax, [rsp+0x20]
3f07  movsd xmm1, [r15+rax*8-8]
3f0e  ucomisd xmm1, xmm2
3f12  movsd xmm0, [r15+r11*8-8]
3f19  setae al
3f1c  ucomisd xmm0, xmm2
3f20  jae rva_3840
3f26  test al, al
3f28  jne rva_3840
3f2e  ucomisd xmm13, xmm1
3f33  setae al
3f36  ucomisd xmm13, xmm0
3f3b  jae rva_3840
3f41  test al, al
3f43  jne rva_3840
3f49  movapd xmm8, xmm0
3f4e  subsd xmm8, xmm1
3f53  movsd xmm11, [rip+rva_92c0]
3f5c  mulsd xmm8, xmm11
3f61  addsd xmm8, xmm12
3f66  subsd xmm8, xmm0
3f6b  mov rax, [rsp+0xA8]
3f73  mov rcx, [rsp+0x28]
3f78  add rax, rcx
3f7b  movsd [r15+rax*8-8], xmm8
3f82  movsd xmm9, [r15+r11*8-8]
3f89  movapd xmm0, xmm9
3f8e  call log
3f93  movapd xmm10, xmm0
3f98  addsd xmm10, xmm8
3f9d  mov rax, [rsp+0x20]
3fa2  movsd xmm0, [r15+rax*8-8]
3fa9  movapd xmm8, xmm11
3fae  mulsd xmm8, xmm0
3fb3  divsd xmm0, xmm9
3fb8  call log
3fbd  mov rdx, [rsp+0x70]
3fc2  mulsd xmm0, xmm8
3fc7  addsd xmm0, xmm10
3fcc  mov rax, [rsp+0x28]
3fd1  add rax, [rsp+0xA0]
3fd9  movsd [r15+rax*8-8], xmm0
3fe0  jmp rva_3840
3fe5  movaps xmm6, [rsp+0xF0]
3fed  movaps xmm7, [rsp+0x100]
3ff5  movaps xmm8, [rsp+0x110]
3ffe  movaps xmm9, [rsp+0x120]
4007  movaps xmm10, [rsp+0x130]
4010  movaps xmm11, [rsp+0x140]
4019  movaps xmm12, [rsp+0x150]
4022  movaps xmm13, [rsp+0x160]
402b  movaps xmm14, [rsp+0x170]
4034  movaps xmm15, [rsp+0x180]
403d  add rsp, 0x198
4044  pop rbx
4045  pop rbp
4046  pop rdi
4047  pop rsi
4048  pop r12
404a  pop r13
404c  pop r14
404e  pop r15
4050  ret
4060  push r15
4062  push r14
4064  push r13
4066  push r12
4068  push rsi
4069  push rdi
406a  push rbp
406b  push rbx
406c  sub rsp, 0x108
4073  movapd [rsp+0xF0], xmm10
407d  movapd [rsp+0xE0], xmm9
4087  movapd [rsp+0xD0], xmm8
4091  movapd [rsp+0xC0], xmm7
409a  movapd [rsp+0xB0], xmm6
40a3  mov rax, [rip+iat_DMS_NCOMP]
40aa  mov rsi, [rax+0x60]
40ae  test rsi, rsi
40b1  je rva_4499
40b7  mov rcx, [rcx]
40ba  mov [rsp+0x58], rcx
40bf  test rcx, rcx
40c2  jle rva_4499
40c8  mov rcx, [rip+iat_DMS_IPOFF1]
40cf  mov rdx, [rcx+0xF70]
40d6  mov r8, [rcx+0xF78]
40dd  mov r9, [rcx+0xF80]
40e4  mov [rsp+0xA0], r9
40ec  mov r9, [rcx+0xF88]
40f3  mov [rsp+0x98], r9
40fb  mov r9, [rcx+0xF90]
4102  mov [rsp+0x90], r9
410a  mov r9, [rcx+0xF98]
4111  mov r10, [rcx+0xFA0]
4118  mov [rsp+0x88], r10
4120  mov r10, [rcx+0xFA8]
4127  mov r11, [rcx+0xFB8]
412e  mov [rsp+0x70], r11
4133  mov r11, [rcx+0xFC0]
413a  mov [rsp+0x68], r11
413f  mov rcx, [rcx+0xFC8]
4146  mov [rsp+0x60], rcx
414b  mov rcx, [rax]
414e  mov rax, [rip+iat_DMS_RGLOB]
4155  movsd xmm7, [rax]
4159  mov r13, [rip+iat_DMS_PLEX]
4160  lea rax, [r13+r10*8]
4165  mov [rsp+0x38], rax
416a  mov rax, rsi
416d  mov [rsp+0x28], rcx
4172  imul rax, rcx
4176  shl rax, 3
417a  mov [rsp+0x50], rax
417f  lea rax, [rsi*8]
4187  mov [rsp+0x40], rax
418c  lea rbx, [r8*8]
4194  add rbx, r13
4197  lea r14, [r13+rdx*8]
419c  lea rax, [r13+r9*8]
41a1  mov [rsp+0x30], rax
41a6  movsd xmm8, [rip+rva_92a0]
41af  xorpd xmm9, xmm9
41b4  movsd xmm6, [rip+rva_93a0]
41bc  movapd xmm10, [rip+rva_9280]
41c5  mov eax, 1
41ca  mov [rsp+0x20], rax
41cf  jmp rva_4213
41e0  mov r8, [rsp+0x20]
41e5  lea rax, [r8+1]
41e9  mov rcx, [rsp+0x50]
41ee  add [rsp+0x38], rcx
41f3  mov rdx, [rsp+0x40]
41f8  add rbx, rdx
41fb  add r14, rdx
41fe  add [rsp+0x30], rcx
4203  cmp r8, [rsp+0x58]
4208  mov [rsp+0x20], rax
420d  jge rva_4499
4213  cmp qword ptr [rsp+0x28], 0
4219  jle rva_41e0
421b  mov rax, [rsp+0x20]
4220  dec rax
4223  imul rax, [rsp+0x28]
4229  mov [rsp+0xA8], rax
4231  mov r9d, 1
4237  mov r12, [rsp+0x30]
423c  mov rdi, [rsp+0x38]
4241  jmp rva_426d
4250  lea rax, [r9+1]
4254  mov rcx, [rsp+0x40]
4259  add rdi, rcx
425c  add r12, rcx
425f  cmp r9, [rsp+0x28]
4264  mov r9, rax
4267  je rva_41e0
426d  mov rax, [rsp+0xA8]
4275  lea r10, [r9+rax]
4279  mov rax, [rsp+0xA0]
4281  lea rbp, [r10+rax]
4285  mov rax, [rsp+0x98]
428d  lea r11, [r10+rax]
4291  mov rax, [rsp+0x90]
4299  lea r15, [r10+rax]
429d  mov rax, [rsp+0x88]
42a5  add rax, r10
42a8  mov qword ptr [r13+rbp*8-8], 0
42b1  mov qword ptr [r13+r11*8-8], 0
42ba  mov qword ptr [r13+r15*8-8], 0
42c3  mov qword ptr [r13+rax*8-8], 0
42cc  xorpd xmm0, xmm0
42d0  xorpd xmm1, xmm1
42d4  test rsi, rsi
42d7  jle rva_43a0
42dd  xor ecx, ecx
42df  jmp rva_4301
42f0  addsd xmm1, [rdi+rcx*8]
42f5  inc rcx
42f8  cmp rsi, rcx
42fb  je rva_43a0
4301  movsd xmm2, [rdi+rcx*8]
4306  movapd xmm3, xmm2
430a  andpd xmm3, xmm10
430f  ucomisd xmm3, xmm7
4313  jb rva_4321
4315  mov qword ptr [rdi+rcx*8], 0
431d  xorpd xmm2, xmm2
4321  ucomisd xmm2, xmm9
4326  setnp dl
4329  sete r8b
432d  test r8b, dl
4330  jne rva_42f5
4332  addsd xmm2, [r13+rax*8-8]
4339  movsd [r13+rax*8-8], xmm2
4340  movsd xmm2, [r14+rcx*8]
4346  ucomisd xmm7, xmm2
434a  setnp dl
434d  sete r8b
4351  test r8b, dl
4354  jne rva_4369
4356  mulsd xmm2, [rdi+rcx*8]
435b  addsd xmm2, [r13+rbp*8-8]
4362  movsd [r13+rbp*8-8], xmm2
4369  movsd xmm2, [rbx+rcx*8]
436e  ucomisd xmm7, xmm2
4372  setnp dl
4375  sete r8b
4379  test r8b, dl
437c  jne rva_42f0
4382  mulsd xmm2, [rdi+rcx*8]
4387  addsd xmm2, [r13+r15*8-8]
438e  movsd [r13+r15*8-8], xmm2
4395  jmp rva_42f0
43a0  ucomisd xmm1, xmm0
43a4  setnp al
43a7  sete cl
43aa  test cl, al
43ac  jne rva_43b7
43ae  movapd xmm0, xmm8
43b3  divsd xmm0, xmm1
43b7  test rsi, rsi
43ba  jle rva_43d7
43bc  xor eax, eax
43c0  movsd xmm1, [rdi+rax*8]
43c5  mulsd xmm1, xmm0
43c9  movsd [r12+rax*8], xmm1
43cf  inc rax
43d2  cmp rsi, rax
43d5  jne rva_43c0
43d7  movsd xmm0, [r13+rbp*8-8]
43de  ucomisd xmm9, xmm0
43e3  setae al
43e6  ucomisd xmm0, xmm7
43ea  jae rva_4250
43f0  test al, al
43f2  jne rva_4250
43f8  movapd xmm1, xmm6
43fc  mov [rsp+0x48], r9
4401  mov [rsp+0x80], r10
4409  mov [rsp+0x78], r11
440e  call pow
4413  mov rax, [rsp+0x78]
4418  movsd [r13+rax*8-8], xmm0
441f  movsd xmm0, [r13+rbp*8-8]
4426  call log
442b  mov rcx, [rsp+0x80]
4433  mov r9, [rsp+0x48]
4438  mov rax, [rsp+0x70]
443d  add rax, rcx
4440  movsd [r13+rax*8-8], xmm0
4447  mulsd xmm0, xmm6
444b  mov rax, [rsp+0x68]
4450  add rax, rcx
4453  movsd [r13+rax*8-8], xmm0
445a  movsd xmm0, [r13+r15*8-8]
4461  ucomisd xmm9, xmm0
4466  setae al
4469  ucomisd xmm0, xmm7
446d  jae rva_4250
4473  test al, al
4475  jne rva_4250
447b  mov r15, rcx
447e  call log
4483  mov r9, [rsp+0x48]
4488  add r15, [rsp+0x60]
448d  movsd [r13+r15*8-8], xmm0
4494  jmp rva_4250
4499  movaps xmm6, [rsp+0xB0]
44a1  movaps xmm7, [rsp+0xC0]
44a9  movaps xmm8, [rsp+0xD0]
44b2  movaps xmm9, [rsp+0xE0]
44bb  movaps xmm10, [rsp+0xF0]
44c4  add rsp, 0x108
44cb  pop rbx
44cc  pop rbp
44cd  pop rdi
44ce  pop rsi
44cf  pop r12
44d1  pop r13
44d3  pop r14
44d5  pop r15
44d7  ret
44e0  push r15
44e2  push r14
44e4  push r13
44e6  push r12
44e8  push rsi
44e9  push rdi
44ea  push rbp
44eb  push rbx
44ec  sub rsp, 0xD8
44f3  movapd [rsp+0xC0], xmm10
44fd  movapd [rsp+0xB0], xmm9
4507  movapd [rsp+0xA0], xmm8
4511  movapd [rsp+0x90], xmm7
451a  movapd [rsp+0x80], xmm6
4523  mov rax, [rip+iat_DMS_NCOMP]
452a  mov rsi, [rax+0x60]
452e  test rsi, rsi
4531  je rva_47e8
4537  movsd xmm6, [rip+rva_92d8]
453f  divsd xmm6, [rip+rva_92d0]
4547  mov rcx, [rcx]
454a  mov [rsp+0x48], rcx
454f  test rcx, rcx
4552  jle rva_47e8
4558  mov rcx, [rip+iat_DMS_IPOFF1]
455f  mov rdx, [rcx+0xF18]
4566  mov r10, [rcx+0xF28]
456d  mov r8, [rcx+0xF38]
4574  mov r11, [rcx+0xF40]
457b  mov r9, [rcx+0xF48]
4582  mov rcx, [rcx+0xF58]
4589  mov [rsp+0x60], rcx
458e  mov r15, [rax]
4591  mov rax, [rip+iat_DMS_RGLOB]
4598  movsd xmm7, [rax]
459c  mov r13, [rip+iat_DMS_PLEX]
45a3  lea rax, [r9*8]
45ab  add rax, r13
45ae  mov [rsp+0x38], rax
45b3  mov rax, rsi
45b6  imul rax, r15
45ba  shl rax, 3
45be  mov [rsp+0x40], rax
45c3  lea r9, [rsi*8]
45cb  lea rbp, [rdx*8]
45d3  add rbp, r13
45d6  lea rax, [r13+r8*8]
45db  mov [rsp+0x30], rax
45e0  mov eax, 1
45e5  mov [rsp+0x28], rax
45ea  movsd xmm8, [rip+rva_92a0]
45f3  xorpd xmm9, xmm9
45f8  movapd xmm10, [rip+rva_9280]
4601  mov [rsp+0x68], r10
4606  mov [rsp+0x58], r15
460b  mov [rsp+0x50], r11
4610  jmp rva_464b
4620  mov rdx, [rsp+0x28]
4625  lea rax, [rdx+1]
4629  mov rcx, [rsp+0x40]
462e  add [rsp+0x38], rcx
4633  add rbp, r9
4636  add [rsp+0x30], rcx
463b  cmp rdx, [rsp+0x48]
4640  mov [rsp+0x28], rax
4645  jge rva_47e8
464b  test r15, r15
464e  jle rva_4620
4650  mov rax, [rsp+0x28]
4655  dec rax
4658  imul rax, r15
465c  mov [rsp+0x70], rax
4661  mov r12d, 1
4667  mov rbx, [rsp+0x30]
466c  mov r14, [rsp+0x38]
4671  jmp rva_4693
4680  lea rax, [r12+1]
4685  add r14, r9
4688  add rbx, r9
468b  cmp r12, r15
468e  mov r12, rax
4691  je rva_4620
4693  mov rax, [rsp+0x70]
4698  add rax, r12
469b  lea rdi, [rax+r10]
469f  mov [rsp+0x78], rax
46a4  add rax, r11
46a7  mov qword ptr [r13+rdi*8-8], 0
46b0  mov qword ptr [r13+rax*8-8], 0
46b9  xorpd xmm0, xmm0
46bd  xorpd xmm1, xmm1
46c1  test rsi, rsi
46c4  jle rva_4750
46ca  xor ecx, ecx
46cc  jmp rva_46de
46d0  addsd xmm1, [r14+rcx*8]
46d6  inc rcx
46d9  cmp rsi, rcx
46dc  je rva_4750
46de  movsd xmm2, [r14+rcx*8]
46e4  movapd xmm3, xmm2
46e8  andpd xmm3, xmm10
46ed  ucomisd xmm3, xmm7
46f1  jb rva_46ff
46f3  mov qword ptr [r14+rcx*8], 0
46fb  xorpd xmm2, xmm2
46ff  ucomisd xmm2, xmm9
4704  setnp dl
4707  sete r8b
470b  test r8b, dl
470e  jne rva_46d6
4710  addsd xmm2, [r13+rax*8-8]
4717  movsd [r13+rax*8-8], xmm2
471e  movsd xmm2, [rbp+rcx*8]
4724  ucomisd xmm7, xmm2
4728  setnp dl
472b  sete r8b
472f  test r8b, dl
4732  jne rva_46d0
4734  mulsd xmm2, [r14+rcx*8]
473a  addsd xmm2, [r13+rdi*8-8]
4741  movsd [r13+rdi*8-8], xmm2
4748  jmp rva_46d0
4750  ucomisd xmm1, xmm0
4754  setnp al
4757  sete cl
475a  test cl, al
475c  jne rva_4767
475e  movapd xmm0, xmm8
4763  divsd xmm0, xmm1
4767  test rsi, rsi
476a  jle rva_4787
476c  xor eax, eax
4770  movsd xmm1, [r14+rax*8]
4776  mulsd xmm1, xmm0
477a  movsd [rbx+rax*8], xmm1
477f  inc rax
4782  cmp rsi, rax
4785  jne rva_4770
4787  movsd xmm0, [r13+rdi*8-8]
478e  ucomisd xmm9, xmm0
4793  setae al
4796  ucomisd xmm0, xmm7
479a  jae rva_4680
47a0  test al, al
47a2  jne rva_4680
47a8  movapd xmm1, xmm6
47ac  mov r15, r9
47af  call pow
47b4  movsd [r13+rdi*8-8], xmm0
47bb  call log
47c0  mov r9, r15
47c3  mov r11, [rsp+0x50]
47c8  mov r15, [rsp+0x58]
47cd  mov r10, [rsp+0x68]
47d2  mov rax, [rsp+0x78]
47d7  add rax, [rsp+0x60]
47dc  movsd [r13+rax*8-8], xmm0
47e3  jmp rva_4680
47e8  movaps xmm6, [rsp+0x80]
47f0  movaps xmm7, [rsp+0x90]
47f8  movaps xmm8, [rsp+0xA0]
4801  movaps xmm9, [rsp+0xB0]
480a  movaps xmm10, [rsp+0xC0]
4813  add rsp, 0xD8
481a  pop rbx
481b  pop rbp
481c  pop rdi
481d  pop rsi
481e  pop r12
4820  pop r13
4822  pop r14
4824  pop r15
4826  ret
4830  push r15
4832  push r14
4834  push r13
4836  push r12
4838  push rsi
4839  push rdi
483a  push rbp
483b  push rbx
483c  sub rsp, 0x1D8
4843  movapd [rsp+0x1C0], xmm8
484d  movapd [rsp+0x1B0], xmm7
4856  movapd [rsp+0x1A0], xmm6
485f  mov rsi, rcx
4862  mov rax, [rip+iat_DMS_IPOFF1]
4869  mov rax, [rax+0xF00]
4870  mov [rip+rva_c018], rax
4877  mov rax, [rip+iat_DMS_IPOFF4]
487e  mov rax, [rax+8]
4882  mov [rip+rva_c010], rax
4889  lea rdi, [rip+rva_bfc0]
4890  lea rdx, [rip+rva_bfa0]
4897  mov rcx, rdi
489a  call PPUTL_GOPSET
489f  mov qword ptr [rip+rva_bf80], 0
48aa  lea rdx, [rip+rva_bf80]
48b1  mov rcx, rdi
48b4  call PPMON_PRGAS
48b9  mov rax, [rsi]
48bc  mov qword ptr [rip+rva_c008], 1
48c7  mov [rsp+0x98], rax
48cf  test rax, rax
48d2  jle rva_517d
48d8  xor eax, eax
48da  mov r13, [rip+iat_DMS_NCOMP]
48e1  mov rbp, [rip+iat_DMS_PLEX]
48e8  xorpd xmm6, xmm6
48ec  mov r12, [rip+iat_DMS_GLOBAL]
48f3  lea rdi, [rip+rva_9418]
48fa  lea r15, [rsp+0x170]
4902  movsd xmm7, [rip+rva_9400]
490a  movapd xmm8, [rip+rva_9280]
4913  mov r14, [rip+iat_DMS_RGLOB]
491a  jmp rva_4940
4920  mov rax, [rip+rva_c008]
4927  lea rcx, [rax+1]
492b  mov [rip+rva_c008], rcx
4932  cmp rax, [rsp+0x98]
493a  jge rva_517d
4940  mov rbx, [r13]
4944  mov rcx, rbx
4947  imul rcx, rbx
494b  imul rcx, rax
494f  mov [rip+rva_c000], rcx
4956  mov qword ptr [rip+rva_c038], 1
4961  test rbx, rbx
4964  jle rva_4920
4966  mov eax, 1
496b  jmp rva_498e
4970  mov rax, [rip+rva_c038]
4977  lea rcx, [rax+1]
497b  mov [rip+rva_c038], rcx
4982  cmp rax, rbx
4985  mov rax, rcx
4988  jge rva_4d80
498e  mov rsi, [r13]
4992  lea rcx, [rax-1]
4996  imul rcx, rsi
499a  add rcx, [rip+rva_c000]
49a1  mov [rip+rva_bff8], rcx
49a8  cmp rax, rsi
49ab  je rva_4977
49ad  lea rcx, [rax+1]
49b1  mov [rip+rva_c030], rcx
49b8  cmp rsi, rax
49bb  jle rva_4977
49bd  mov rax, [rip+rva_c018]
49c4  jmp rva_4a24
49d0  movsd [rip+rva_bff0], xmm1
49d8  movsd xmm0, [rip+rva_bff0]
49e0  mov rcx, [rip+rva_c028]
49e7  mov rax, [rip+rva_c018]
49ee  lea rcx, [rax+rcx*8]
49f2  movsd [rbp+rcx*8-0x30], xmm0
49f8  mov rcx, [rip+rva_c020]
49ff  lea rcx, [rax+rcx*8]
4a03  movsd [rbp+rcx*8-0x30], xmm0
4a09  mov rdx, [rip+rva_c030]
4a10  lea rcx, [rdx+1]
4a14  mov [rip+rva_c030], rcx
4a1b  cmp rdx, rsi
4a1e  jge rva_4970
4a24  lea rdx, [rcx-1]
4a28  imul rdx, [r13]
4a2d  add rdx, [rip+rva_c038]
4a34  add rdx, [rip+rva_c000]
4a3b  mov [rip+rva_c028], rdx
4a42  add rcx, [rip+rva_bff8]
4a49  mov [rip+rva_c020], rcx
4a50  lea rdx, [rax+rdx*8]
4a54  movsd xmm0, [rbp+rdx*8-0x30]
4a5a  lea rax, [rax+rcx*8]
4a5e  movsd xmm1, [rbp+rax*8-0x30]
4a64  movsd [rip+rva_bff0], xmm0
4a6c  movapd xmm3, xmm0
4a70  subsd xmm3, xmm7
4a74  andpd xmm3, xmm8
4a79  movsd xmm2, [r14+8]
4a7f  ucomisd xmm3, xmm2
4a83  jbe rva_49d0
4a89  movapd xmm3, xmm1
4a8d  subsd xmm3, xmm7
4a91  andpd xmm3, xmm8
4a96  ucomisd xmm2, xmm3
4a9a  jae rva_49d8
4aa0  ucomisd xmm1, xmm0
4aa4  setnp al
4aa7  sete cl
4aaa  test cl, al
4aac  jne rva_49d8
4ab2  cmp qword ptr [r12+0xE8], 0x64
4abb  je rva_49d8
4ac1  mov [rsp+0x38], rdi
4ac6  lea r8, [rip+rva_9410]
4acd  mov [rsp+0x30], r8
4ad2  lea rax, [rip+rva_9408]
4ad9  mov [rsp+0x28], rax
4ade  lea rax, [r12+0x38]
4ae3  mov [rsp+0x20], rax
4ae8  lea r9, [r12+0x50]
4aed  lea rcx, [rip+rva_b880]
4af4  mov rdx, rdi
4af7  call DMS_IRRCHK
4afc  test rax, rax
4aff  je rva_49d8
4b05  mov rdi, [rip+iat_DMS_ERRTWO]
4b0c  mov rax, [rdi+0x78]
4b10  mov qword ptr [rsp+0x170], 0
4b1c  mov dword ptr [rsp+0x92], 0x10B0638
4b27  mov word ptr [rsp+0x96], 2
4b31  mov qword ptr [rsp+0x150], 0x320
4b3d  mov rcx, [rip+iat_DMS_ERROUT]
4b44  mov [rsp+0x158], rcx
4b4c  mov qword ptr [rsp+0x160], 0x50
4b58  mov [rsp+0x168], rax
4b60  lea rax, [rip+rva_b984]
4b67  mov [rsp+0x20], rax
4b6c  mov rcx, r15
4b6f  mov rdx, 0x801208384FF00
4b79  lea r8, [rsp+0x92]
4b81  lea r9, [rsp+0x150]
4b89  call for_write_int_fmt
4b8e  mov rax, [rip+rva_c038]
4b95  add rax, rax
4b98  add rax, [rip+rva_c010]
4b9f  mov rax, [rbp+rax*8-0x10]
4ba4  mov dword ptr [rsp+0x8E], 0x2010B
4baf  mov [rsp+0x128], rax
4bb7  mov rcx, r15
4bba  lea rdx, [rsp+0x8E]
4bc2  lea r8, [rsp+0x128]
4bca  call for_write_int_fmt_xmit
4bcf  mov rax, [rip+rva_c038]
4bd6  add rax, rax
4bd9  add rax, [rip+rva_c010]
4be0  mov rax, [rbp+rax*8-8]
4be5  mov dword ptr [rsp+0x8A], 0x2010B
4bf0  mov [rsp+0x120], rax
4bf8  mov rcx, r15
4bfb  lea rdx, [rsp+0x8A]
4c03  lea r8, [rsp+0x120]
4c0b  call for_write_int_fmt_xmit
4c10  mov rax, [rdi+0x78]
4c14  mov dword ptr [rsp+0x86], 0x2010B
4c1f  mov [rsp+0x118], rax
4c27  mov rcx, r15
4c2a  lea rdx, [rsp+0x86]
4c32  lea r8, [rsp+0x118]
4c3a  call for_write_int_fmt_xmit
4c3f  mov rax, [rdi+0x78]
4c43  mov dword ptr [rsp+0x82], 0x2010B
4c4e  mov [rsp+0x110], rax
4c56  mov rcx, r15
4c59  lea rdx, [rsp+0x82]
4c61  lea r8, [rsp+0x110]
4c69  call for_write_int_fmt_xmit
4c6e  mov rax, [rip+rva_c030]
4c75  add rax, rax
4c78  add rax, [rip+rva_c010]
4c7f  mov rax, [rbp+rax*8-0x10]
4c84  mov dword ptr [rsp+0x7E], 0x2010B
4c8c  mov [rsp+0x108], rax
4c94  mov rcx, r15
4c97  lea rdx, [rsp+0x7E]
4c9c  lea r8, [rsp+0x108]
4ca4  call for_write_int_fmt_xmit
4ca9  mov rax, [rip+rva_c030]
4cb0  add rax, rax
4cb3  add rax, [rip+rva_c010]
4cba  mov rax, [rbp+rax*8-8]
4cbf  mov dword ptr [rsp+0x7A], 0x2010B
4cc7  mov [rsp+0x100], rax
4ccf  mov rcx, r15
4cd2  lea rdx, [rsp+0x7A]
4cd7  lea r8, [rsp+0x100]
4cdf  call for_write_int_fmt_xmit
4ce4  mov rax, [rdi+0x78]
4ce8  lea rdi, [rip+rva_9418]
4cef  mov dword ptr [rsp+0x76], 0x2010B
4cf7  mov [rsp+0xF8], rax
4cff  mov rcx, r15
4d02  lea rdx, [rsp+0x76]
4d07  lea r8, [rsp+0xF8]
4d0f  call for_write_int_fmt_xmit
4d14  mov rax, [rip+rva_c008]
4d1b  mov dword ptr [rsp+0x72], 0x2010B
4d23  mov [rsp+0xF0], rax
4d2b  mov rcx, r15
4d2e  lea rdx, [rsp+0x72]
4d33  lea r8, [rsp+0xF0]
4d3b  call for_write_int_fmt_xmit
4d40  movsd xmm0, [rip+rva_bff0]
4d48  mov dword ptr [rsp+0x6E], 0x10130
4d50  movsd [rsp+0xE8], xmm0
4d59  mov rcx, r15
4d5c  lea rdx, [rsp+0x6E]
4d61  lea r8, [rsp+0xE8]
4d69  call for_write_int_fmt_xmit
4d6e  mov rcx, rdi
4d71  call DMS_ERRPRT
4d76  jmp rva_49d8
4d80  mov rbx, [r13]
4d84  mov qword ptr [rip+rva_c038], 1
4d8f  test rbx, rbx
4d92  jle rva_4920
4d98  mov eax, 1
4d9d  jmp rva_4dbe
4da0  mov rax, [rip+rva_c038]
4da7  lea rcx, [rax+1]
4dab  mov [rip+rva_c038], rcx
4db2  cmp rax, rbx
4db5  mov rax, rcx
4db8  jge rva_4920
4dbe  mov rsi, [r13]
4dc2  lea rcx, [rax-1]
4dc6  imul rcx, rsi
4dca  add rcx, [rip+rva_c000]
4dd1  mov [rip+rva_bff8], rcx
4dd8  cmp rax, rsi
4ddb  je rva_4da7
4ddd  lea rcx, [rax+1]
4de1  mov [rip+rva_c030], rcx
4de8  cmp rsi, rax
4deb  jle rva_4da7
4ded  mov rax, [rip+rva_c018]
4df4  jmp rva_4e54
4e00  movsd [rip+rva_bff0], xmm1
4e08  movsd xmm0, [rip+rva_bff0]
4e10  mov rcx, [rip+rva_c028]
4e17  mov rax, [rip+rva_c018]
4e1e  lea rcx, [rax+rcx*8]
4e22  movsd [rbp+rcx*8-0x28], xmm0
4e28  mov rcx, [rip+rva_c020]
4e2f  lea rcx, [rax+rcx*8]
4e33  movsd [rbp+rcx*8-0x28], xmm0
4e39  mov rdx, [rip+rva_c030]
4e40  lea rcx, [rdx+1]
4e44  mov [rip+rva_c030], rcx
4e4b  cmp rdx, rsi
4e4e  jge rva_4da0
4e54  lea rdx, [rcx-1]
4e58  imul rdx, [r13]
4e5d  add rdx, [rip+rva_c038]
4e64  add rdx, [rip+rva_c000]
4e6b  add rcx, [rip+rva_bff8]
4e72  mov [rip+rva_c028], rdx
4e79  mov [rip+rva_c020], rcx
4e80  lea rdx, [rax+rdx*8]
4e84  movsd xmm0, [rbp+rdx*8-0x28]
4e8a  lea rax, [rax+rcx*8]
4e8e  movsd xmm1, [rbp+rax*8-0x28]
4e94  ucomisd xmm6, xmm0
4e98  movsd [rip+rva_bff0], xmm0
4ea0  setnp al
4ea3  sete cl
4ea6  test cl, al
4ea8  jne rva_4e00
4eae  ucomisd xmm1, xmm6
4eb2  setnp al
4eb5  sete cl
4eb8  test cl, al
4eba  jne rva_4e08
4ec0  ucomisd xmm1, xmm0
4ec4  setnp al
4ec7  sete cl
4eca  test cl, al
4ecc  jne rva_4e08
4ed2  cmp qword ptr [r12+0xE8], 0x64
4edb  je rva_4e08
4ee1  mov [rsp+0x38], rdi
4ee6  lea rax, [rip+rva_9410]
4eed  mov [rsp+0x30], rax
4ef2  lea rax, [rip+rva_9408]
4ef9  mov [rsp+0x28], rax
4efe  lea rax, [r12+0x38]
4f03  mov [rsp+0x20], rax
4f08  lea r9, [r12+0x50]
4f0d  lea rcx, [rip+rva_b880]
4f14  mov rdx, rdi
4f17  mov r8, rdi
4f1a  call DMS_IRRCHK
4f1f  test rax, rax
4f22  je rva_4e08
4f28  mov rdi, [rip+iat_DMS_ERRTWO]
4f2f  mov rax, [rdi+0x78]
4f33  mov qword ptr [rsp+0x170], 0
4f3f  mov dword ptr [rsp+0x68], 0x10B0638
4f47  mov word ptr [rsp+0x6C], 2
4f4e  mov qword ptr [rsp+0x130], 0x320
4f5a  mov rcx, [rip+iat_DMS_ERROUT]
4f61  mov [rsp+0x138], rcx
4f69  mov qword ptr [rsp+0x140], 0x50
4f75  mov [rsp+0x148], rax
4f7d  lea rax, [rip+rva_b890]
4f84  mov [rsp+0x20], rax
4f89  mov rcx, r15
4f8c  mov rdx, 0x801208384FF00
4f96  lea r8, [rsp+0x68]
4f9b  lea r9, [rsp+0x130]
4fa3  call for_write_int_fmt
4fa8  mov rax, [rip+rva_c038]
4faf  add rax, rax
4fb2  add rax, [rip+rva_c010]
4fb9  mov rax, [rbp+rax*8-0x10]
4fbe  mov dword ptr [rsp+0x64], 0x2010B
4fc6  mov [rsp+0xE0], rax
4fce  mov rcx, r15
4fd1  lea rdx, [rsp+0x64]
4fd6  lea r8, [rsp+0xE0]
4fde  call for_write_int_fmt_xmit
4fe3  mov rax, [rip+rva_c038]
4fea  add rax, rax
4fed  add rax, [rip+rva_c010]
4ff4  mov rax, [rbp+rax*8-8]
4ff9  mov dword ptr [rsp+0x60], 0x2010B
5001  mov [rsp+0xD8], rax
5009  mov rcx, r15
500c  lea rdx, [rsp+0x60]
5011  lea r8, [rsp+0xD8]
5019  call for_write_int_fmt_xmit
501e  mov rax, [rdi+0x78]
5022  mov dword ptr [rsp+0x5C], 0x2010B
502a  mov [rsp+0xD0], rax
5032  mov rcx, r15
5035  lea rdx, [rsp+0x5C]
503a  lea r8, [rsp+0xD0]
5042  call for_write_int_fmt_xmit
5047  mov rax, [rdi+0x78]
504b  mov dword ptr [rsp+0x58], 0x2010B
5053  mov [rsp+0xC8], rax
505b  mov rcx, r15
505e  lea rdx, [rsp+0x58]
5063  lea r8, [rsp+0xC8]
506b  call for_write_int_fmt_xmit
5070  mov rax, [rip+rva_c030]
5077  add rax, rax
507a  add rax, [rip+rva_c010]
5081  mov rax, [rbp+rax*8-0x10]
5086  mov dword ptr [rsp+0x54], 0x2010B
508e  mov [rsp+0xC0], rax
5096  mov rcx, r15
5099  lea rdx, [rsp+0x54]
509e  lea r8, [rsp+0xC0]
50a6  call for_write_int_fmt_xmit
50ab  mov rax, [rip+rva_c030]
50b2  add rax, rax
50b5  add rax, [rip+rva_c010]
50bc  mov rax, [rbp+rax*8-8]
50c1  mov dword ptr [rsp+0x50], 0x2010B
50c9  mov [rsp+0xB8], rax
50d1  mov rcx, r15
50d4  lea rdx, [rsp+0x50]
50d9  lea r8, [rsp+0xB8]
50e1  call for_write_int_fmt_xmit
50e6  mov rax, [rdi+0x78]
50ea  lea rdi, [rip+rva_9418]
50f1  mov dword ptr [rsp+0x4C], 0x2010B
50f9  mov [rsp+0xB0], rax
5101  mov rcx, r15
5104  lea rdx, [rsp+0x4C]
5109  lea r8, [rsp+0xB0]
5111  call for_write_int_fmt_xmit
5116  mov rax, [rip+rva_c008]
511d  mov dword ptr [rsp+0x48], 0x2010B
5125  mov [rsp+0xA8], rax
512d  mov rcx, r15
5130  lea rdx, [rsp+0x48]
5135  lea r8, [rsp+0xA8]
513d  call for_write_int_fmt_xmit
5142  movsd xmm0, [rip+rva_bff0]
514a  mov dword ptr [rsp+0x44], 0x10130
5152  movsd [rsp+0xA0], xmm0
515b  mov rcx, r15
515e  lea rdx, [rsp+0x44]
5163  lea r8, [rsp+0xA0]
516b  call for_write_int_fmt_xmit
5170  mov rcx, rdi
5173  call DMS_ERRPRT
5178  jmp rva_4e08
517d  movaps xmm6, [rsp+0x1A0]
5185  movaps xmm7, [rsp+0x1B0]
518d  movaps xmm8, [rsp+0x1C0]
5196  add rsp, 0x1D8
519d  pop rbx
519e  pop rbp
519f  pop rdi
51a0  pop rsi
51a1  pop r12
51a3  pop r13
51a5  pop r14
51a7  pop r15
51a9  ret
51b0  push r15
51b2  push r14
51b4  push r13
51b6  push r12
51b8  push rsi
51b9  push rdi
51ba  push rbp
51bb  push rbx
51bc  sub rsp, 0x60
51c0  mov rax, [rcx]
51c3  mov [rsp+0x28], rax
51c8  test rax, rax
51cb  jle rva_53df
51d1  mov rax, [rip+iat_DMS_IPOFF1]
51d8  mov rax, [rax+0x650]
51df  mov rcx, [rip+iat_DMS_NCOMP]
51e6  mov rcx, [rcx]
51e9  mov r11, rcx
51ec  imul r11, rcx
51f0  lea rdx, [rax-0xA]
51f4  mov [rsp+0x58], rdx
51f9  mov rdx, rcx
51fc  shl rdx, 4
5200  lea r9, [rdx+rdx*4]
5204  mov r10, [rip+iat_DMS_PLEX]
520b  lea r8, [r10+rax*8]
520f  add r8, r9
5212  mov [rsp+0x10], r8
5217  mov [rsp+0x18], r11
521c  shl r11, 4
5220  lea r8, [r11+r11*4]
5224  mov [rsp+0x20], r8
5229  lea rdx, [rdx+rdx*4]
522d  add rdx, 0x50
5231  mov [rsp+0x30], rdx
5236  lea rax, [r10+rax*8+0x50]
523b  mov [rsp+8], rax
5240  mov eax, 1
5245  mov [rsp], rax
5249  xorpd xmm0, xmm0
524d  mov r14d, 0x198
5253  movapd xmm1, [rip+rva_9420]
525b  jmp rva_5286
5260  mov r8, [rsp]
5264  lea rax, [r8+1]
5268  mov rdx, [rsp+0x20]
526d  add [rsp+0x10], rdx
5272  add [rsp+8], rdx
5277  cmp r8, [rsp+0x28]
527c  mov [rsp], rax
5280  jge rva_53df
5286  cmp rcx, 2
528a  jl rva_5260
528c  mov rax, [rsp]
5290  dec rax
5293  imul rax, [rsp+0x18]
5299  mov [rsp+0x38], rax
529e  mov edx, 1
52a3  mov r13, [rsp+8]
52a8  mov r11, [rsp+0x10]
52ad  jmp rva_52cf
52b0  mov rax, [rsp+0x30]
52b5  mov r11, [rsp+0x48]
52ba  add r11, rax
52bd  mov r13, [rsp+0x50]
52c2  add r13, rax
52c5  mov rdx, [rsp+0x40]
52ca  cmp rdx, rcx
52cd  je rva_5260
52cf  lea rax, [rdx+1]
52d3  dec rdx
52d6  imul rdx, rcx
52da  add rdx, [rsp+0x38]
52df  mov [rsp+0x50], r13
52e4  mov [rsp+0x48], r11
52e9  mov [rsp+0x40], rax
52ee  jmp rva_5303
52f0  lea r8, [rax+1]
52f4  add r11, r9
52f7  add r13, 0x50
52fb  cmp rax, rcx
52fe  mov rax, r8
5301  jge rva_52b0
5303  lea rsi, [rdx+rax]
5307  lea rsi, [rsi+rsi*4]
530b  mov r8, [rsp+0x58]
5310  lea rsi, [r8+rsi*2]
5314  mov r12d, 1
531a  mov rbp, r11
531d  xor r15d, r15d
5320  jmp rva_5340
5330  cmp rbx, 9
5334  ja rva_52f0
5336  inc r12
5339  add rbp, 8
533d  mov r15, rbx
5340  lea rbx, [r15+1]
5344  movsd xmm3, [rbp]
5349  ucomisd xmm0, xmm3
534d  movsd xmm2, [r13+r15*8]
5354  setp dil
5358  setne r8b
535c  or r8b, dil
535f  je rva_53a0
5361  ucomisd xmm2, xmm0
5365  setnp r8b
5369  sete dil
536d  test dil, r8b
5370  je rva_5330
5372  movsd [r13+r15*8], xmm3
5379  cmp rbx, 8
537d  ja rva_5330
537f  bt r14, rbx
5383  jae rva_5330
5385  lea r8, [rsi+r12]
5389  lea r15, [r10+r8*8]
538d  add r15, 0xFFFFFFFFFFFFFFF8
5391  movapd xmm2, xmm3
5395  jmp rva_53d1
53a0  ucomisd xmm2, xmm0
53a4  setp r8b
53a8  setne dil
53ac  or dil, r8b
53af  je rva_5330
53b5  movsd [rbp], xmm2
53ba  cmp rbx, 8
53be  ja rva_5330
53c4  bt r14, rbx
53c8  mov r15, rbp
53cb  jae rva_5330
53d1  xorpd xmm2, xmm1
53d5  movlpd [r15], xmm2
53da  jmp rva_5336
53df  add rsp, 0x60
53e3  pop rbx
53e4  pop rbp
53e5  pop rdi
53e6  pop rsi
53e7  pop r12
53e9  pop r13
53eb  pop r14
53ed  pop r15
53ef  ret
53f0  push r15
53f2  push r14
53f4  push r13
53f6  push r12
53f8  push rsi
53f9  push rdi
53fa  push rbp
53fb  push rbx
53fc  sub rsp, 0x138
5403  movapd [rsp+0x120], xmm6
540c  mov rax, [rip+iat_DMS_IPOFF4]
5413  mov rax, [rax+8]
5417  mov [rip+rva_c078], rax
541e  mov rax, [rip+iat_DMS_IPOFF1]
5425  mov rdx, [rax+0x768]
542c  mov r8, [rax+0x780]
5433  mov [rip+rva_c070], r8
543a  mov [rip+rva_c068], rdx
5441  mov rax, [rax+0x788]
5448  mov [rip+rva_c060], rax
544f  mov rcx, [rcx]
5452  mov qword ptr [rip+rva_c058], 1
545d  mov [rsp+0x78], rcx
5462  test rcx, rcx
5465  jle rva_5a3d
546b  xor ecx, ecx
546d  mov rbp, [rip+iat_DMS_NCOMP]
5474  mov r12, [rip+iat_DMS_PLEX]
547b  xorpd xmm6, xmm6
547f  mov r13, [rip+iat_DMS_GLOBAL]
5486  lea r15, [rsp+0xF0]
548e  mov rbx, [rip+iat_DMS_ERRTWO]
5495  jmp rva_54bd
54a0  mov rcx, [rip+rva_c058]
54a7  lea rdx, [rcx+1]
54ab  mov [rip+rva_c058], rdx
54b2  cmp rcx, [rsp+0x78]
54b7  jge rva_5a3d
54bd  mov rdx, [rbp]
54c1  imul rcx, rdx
54c5  mov r8, rcx
54c8  imul r8, rdx
54cc  mov [rip+rva_c050], r8
54d3  mov qword ptr [rip+rva_c048], 0
54de  test rdx, rdx
54e1  jle rva_5520
54e3  add rcx, [rip+rva_c070]
54ea  shl rcx, 3
54ee  add rcx, r12
54f1  xor r8d, r8d
54f4  jmp rva_5505
5500  cmp r8, rdx
5503  jge rva_5520
5505  movsd xmm0, [rcx+r8*8]
550b  inc r8
550e  ucomisd xmm0, xmm6
5512  jbe rva_5500
5514  mov [rip+rva_c048], r8
551b  jmp rva_5500
5520  mov qword ptr [rip+rva_c098], 1
552b  mov ecx, 1
5530  jmp rva_5558
5540  lea rdx, [rcx+1]
5544  mov [rip+rva_c098], rdx
554b  cmp rcx, 3
554f  mov rcx, rdx
5552  jge rva_54a0
5558  mov r14, [rbp]
555c  mov qword ptr [rip+rva_c0a8], 1
5567  test r14, r14
556a  jle rva_5540
556c  mov edx, 1
5571  jmp rva_559a
5580  mov rdx, [rip+rva_c0a8]
5587  lea r8, [rdx+1]
558b  mov [rip+rva_c0a8], r8
5592  cmp rdx, r14
5595  mov rdx, r8
5598  jge rva_5540
559a  cmp rdx, [rip+rva_c048]
55a1  je rva_5587
55a3  mov rsi, [rbp]
55a7  lea r8, [rdx-1]
55ab  imul r8, rsi
55af  add r8, rdx
55b2  add r8, [rip+rva_c050]
55b9  mov [rip+rva_c090], r8
55c0  mov qword ptr [rip+rva_c0a0], 1
55cb  test rsi, rsi
55ce  jle rva_5587
55d0  mov edx, 1
55d5  jmp rva_5629
55e0  mov r8, [rip+rva_c090]
55e7  lea r8, [r8+r8*2]
55eb  lea r9, [rcx+r8]
55ef  add r9, 0xFFFFFFFFFFFFFFFD
55f3  add r9, [rip+rva_c068]
55fa  add r8, rcx
55fd  movsd xmm0, [r12+r9*8-8]
5604  add r8, rax
5607  add r8, 0xFFFFFFFFFFFFFFFD
560b  movsd [r12+r8*8-8], xmm0
5612  lea r8, [rdx+1]
5616  mov [rip+rva_c0a0], r8
561d  cmp rdx, rsi
5620  mov rdx, r8
5623  jge rva_5580
5629  mov r8, [rip+rva_c0a8]
5630  cmp rdx, r8
5633  je rva_55e0
5635  cmp rdx, [rip+rva_c048]
563c  je rva_5612
563e  mov rax, [rbp]
5642  lea r9, [rdx-1]
5646  imul r9, rax
564a  mov r10, [rip+rva_c050]
5651  add r9, r8
5654  add r9, r10
5657  mov [rip+rva_c088], r9
565e  dec r8
5661  imul r8, rax
5665  add rdx, r10
5668  add rdx, r8
566b  mov [rip+rva_c080], rdx
5672  mov qword ptr [rip+rva_c040], 0
567d  mov rax, [rip+rva_c068]
5684  lea r8, [r9+r9*2]
5688  add r8, rcx
568b  add r8, 0xFFFFFFFFFFFFFFFD
568f  add r8, rax
5692  movsd xmm0, [r12+r8*8-8]
5699  lea rdx, [rdx+rdx*2]
569d  add rdx, rcx
56a0  add rdx, 0xFFFFFFFFFFFFFFFD
56a4  add rdx, rax
56a7  movsd xmm1, [r12+rdx*8-8]
56ae  ucomisd xmm6, xmm0
56b2  setnp dl
56b5  sete al
56b8  and al, dl
56ba  ucomisd xmm6, xmm1
56be  setnp r8b
56c2  sete dl
56c5  and dl, r8b
56c8  cmp al, 1
56ca  jne rva_56d4
56cc  test dl, dl
56ce  jne rva_59f0
56d4  cmp al, dl
56d6  je rva_56f4
56d8  movapd xmm2, xmm1
56dc  test al, al
56de  jne rva_56e4
56e0  movapd xmm2, xmm0
56e4  test dl, dl
56e6  jne rva_56ec
56e8  movapd xmm2, xmm1
56ec  movsd [rip+rva_c040], xmm2
56f4  or dl, al
56f6  jne rva_59f0
56fc  ucomisd xmm0, xmm1
5700  movsd [rip+rva_c040], xmm0
5708  setnp al
570b  sete dl
570e  test dl, al
5710  jne rva_59f0
5716  cmp qword ptr [r13+0xE8], 0x64
571e  je rva_59f0
5724  lea rdi, [rip+rva_9448]
572b  mov [rsp+0x38], rdi
5730  lea r8, [rip+rva_9440]
5737  mov [rsp+0x30], r8
573c  lea rax, [rip+rva_9438]
5743  mov [rsp+0x28], rax
5748  lea rax, [r13+0x38]
574c  mov [rsp+0x20], rax
5751  lea r9, [r13+0x50]
5755  lea rcx, [rip+rva_ba80]
575c  lea rdx, [rip+rva_9430]
5763  call DMS_IRRCHK
5768  mov rcx, [rip+rva_c098]
576f  test rax, rax
5772  jle rva_59f0
5778  mov qword ptr [rsp+0xF0], 0
5784  mov dword ptr [rsp+0x72], 0x10B0638
578c  mov word ptr [rsp+0x76], 2
5793  mov qword ptr [rsp+0xD0], 0x320
579f  mov rax, [rip+iat_DMS_ERROUT]
57a6  mov [rsp+0xD8], rax
57ae  mov qword ptr [rsp+0xE0], 0x50
57ba  mov [rsp+0xE8], rcx
57c2  lea rax, [rip+rva_ba90]
57c9  mov [rsp+0x20], rax
57ce  mov rcx, r15
57d1  mov rdx, 0x801208384FF00
57db  lea r8, [rsp+0x72]
57e0  lea r9, [rsp+0xD0]
57e8  call for_write_int_fmt
57ed  mov rax, [rbx+0x78]
57f1  mov dword ptr [rsp+0x6E], 0x2010B
57f9  mov [rsp+0xC8], rax
5801  mov rcx, r15
5804  lea rdx, [rsp+0x6E]
5809  lea r8, [rsp+0xC8]
5811  call for_write_int_fmt_xmit
5816  mov rax, [rip+rva_c0a8]
581d  add rax, rax
5820  add rax, [rip+rva_c078]
5827  mov rax, [r12+rax*8-0x10]
582c  mov dword ptr [rsp+0x6A], 0x2010B
5834  mov [rsp+0xC0], rax
583c  mov rcx, r15
583f  lea rdx, [rsp+0x6A]
5844  lea r8, [rsp+0xC0]
584c  call for_write_int_fmt_xmit
5851  mov rax, [rip+rva_c0a8]
5858  add rax, rax
585b  add rax, [rip+rva_c078]
5862  mov rax, [r12+rax*8-8]
5867  mov dword ptr [rsp+0x66], 0x2010B
586f  mov [rsp+0xB8], rax
5877  mov rcx, r15
587a  lea rdx, [rsp+0x66]
587f  lea r8, [rsp+0xB8]
5887  call for_write_int_fmt_xmit
588c  mov rax, [rbx+0x78]
5890  mov dword ptr [rsp+0x62], 0x2010B
5898  mov [rsp+0xB0], rax
58a0  mov rcx, r15
58a3  lea rdx, [rsp+0x62]
58a8  lea r8, [rsp+0xB0]
58b0  call for_write_int_fmt_xmit
58b5  mov rax, [rbx+0x78]
58b9  mov dword ptr [rsp+0x5E], 0x2010B
58c1  mov [rsp+0xA8], rax
58c9  mov rcx, r15
58cc  lea rdx, [rsp+0x5E]
58d1  lea r8, [rsp+0xA8]
58d9  call for_write_int_fmt_xmit
58de  mov rax, [rip+rva_c0a0]
58e5  add rax, rax
58e8  add rax, [rip+rva_c078]
58ef  mov rax, [r12+rax*8-0x10]
58f4  mov dword ptr [rsp+0x5A], 0x2010B
58fc  mov [rsp+0xA0], rax
5904  mov rcx, r15
5907  lea rdx, [rsp+0x5A]
590c  lea r8, [rsp+0xA0]
5914  call for_write_int_fmt_xmit
5919  mov rax, [rip+rva_c0a0]
5920  add rax, rax
5923  add rax, [rip+rva_c078]
592a  mov rax, [r12+rax*8-8]
592f  mov dword ptr [rsp+0x56], 0x2010B
5937  mov [rsp+0x98], rax
593f  mov rcx, r15
5942  lea rdx, [rsp+0x56]
5947  lea r8, [rsp+0x98]
594f  call for_write_int_fmt_xmit
5954  mov rax, [rbx+0x78]
5958  mov dword ptr [rsp+0x52], 0x2010B
5960  mov [rsp+0x90], rax
5968  mov rcx, r15
596b  lea rdx, [rsp+0x52]
5970  lea r8, [rsp+0x90]
5978  call for_write_int_fmt_xmit
597d  mov rax, [rip+rva_c058]
5984  mov dword ptr [rsp+0x4E], 0x2010B
598c  mov [rsp+0x88], rax
5994  mov rcx, r15
5997  lea rdx, [rsp+0x4E]
599c  lea r8, [rsp+0x88]
59a4  call for_write_int_fmt_xmit
59a9  movsd xmm0, [rip+rva_c040]
59b1  mov dword ptr [rsp+0x4A], 0x10130
59b9  movsd [rsp+0x80], xmm0
59c2  mov rcx, r15
59c5  lea rdx, [rsp+0x4A]
59ca  lea r8, [rsp+0x80]
59d2  call for_write_int_fmt_xmit
59d7  mov rcx, rdi
59da  call DMS_ERRPRT
59df  mov rcx, [rip+rva_c098]
59f0  movsd xmm0, [rip+rva_c040]
59f8  mov rdx, [rip+rva_c088]
59ff  mov rax, [rip+rva_c060]
5a06  lea rdx, [rdx+rdx*2]
5a0a  lea r8, [rcx+rax]
5a0e  add r8, 0xFFFFFFFFFFFFFFFD
5a12  add rdx, r8
5a15  movsd [r12+rdx*8-8], xmm0
5a1c  mov rdx, [rip+rva_c080]
5a23  lea rdx, [rdx+rdx*2]
5a27  add rdx, r8
5a2a  movsd [r12+rdx*8-8], xmm0
5a31  mov rdx, [rip+rva_c0a0]
5a38  jmp rva_5612
5a3d  movaps xmm6, [rsp+0x120]
5a45  add rsp, 0x138
5a4c  pop rbx
5a4d  pop rbp
5a4e  pop rdi
5a4f  pop rsi
5a50  pop r12
5a52  pop r13
5a54  pop r14
5a56  pop r15
5a58  ret
5a60  push r15
5a62  push r14
5a64  push r13
5a66  push r12
5a68  push rsi
5a69  push rdi
5a6a  push rbp
5a6b  push rbx
5a6c  sub rsp, 0x48
5a70  mov rax, [rcx]
5a73  mov [rsp+0x38], rax
5a78  test rax, rax
5a7b  jle rva_5c61
5a81  mov rax, [rip+iat_DMS_IPOFF1]
5a88  mov r11, [rax+0x2A30]
5a8f  mov rcx, [rax+0x2A38]
5a96  mov rdx, [rax+0x2A40]
5a9d  mov r8, [rax+0x2A48]
5aa4  mov r9, [rax+0x2A50]
5aab  mov r10, [rax+0x2A58]
5ab2  mov rax, [rax+0x2A78]
5ab9  mov [rsp+0x20], rax
5abe  mov rax, [rip+iat_DMS_NCOMP]
5ac5  mov rsi, [rax]
5ac8  mov rax, [rip+iat_DMS_RGLOB]
5acf  movsd xmm0, [rax]
5ad3  mov rax, rsi
5ad6  shl rax, 5
5ada  lea rax, [rax+rax*2]
5ade  mov [rsp+0x30], rax
5ae3  mov rax, [rip+iat_DMS_PLEX]
5aea  lea r11, [rax+r11*8]
5aee  mov [rsp+0x18], r11
5af3  mov [rsp+0x10], rsi
5af8  imul r11, rsi, 0x1E0
5aff  mov [rsp+0x28], r11
5b04  mov r11d, 1
5b0a  mov [rsp+8], r11
5b0f  movapd xmm1, [rip+rva_9280]
5b17  lea r12, [rip+rva_9450]
5b1e  mov [rsp], rax
5b22  jmp rva_5b60
5b30  mov rsi, [rsp+8]
5b35  lea rax, [rsi+1]
5b39  mov r11, [rsp]
5b3d  add r11, [rsp+0x30]
5b42  mov [rsp], r11
5b46  mov r11, [rsp+0x28]
5b4b  add [rsp+0x18], r11
5b50  cmp rsi, [rsp+0x38]
5b55  mov [rsp+8], rax
5b5a  jge rva_5c61
5b60  cmp qword ptr [rsp+0x10], 0
5b66  jle rva_5b30
5b68  mov rax, [rsp+8]
5b6d  dec rax
5b70  imul rax, [rsp+0x10]
5b76  add rax, [rsp+0x20]
5b7b  mov [rsp+0x40], rax
5b80  mov r15d, 1
5b86  mov rax, [rsp+0x18]
5b8b  mov rbp, [rsp]
5b8f  jmp rva_5bbc
5ba0  lea r11, [r15+1]
5ba4  add rbp, 0x60
5ba8  add rax, 0x1E0
5bae  cmp r15, [rsp+0x10]
5bb3  mov r15, r11
5bb6  je rva_5b30
5bbc  mov r11, [rsp+0x40]
5bc1  lea rdi, [r11+r15]
5bc5  mov r11, [rip+iat_DMS_PLEX]
5bcc  mov qword ptr [r11+rdi*8-8], 0
5bd5  mov r14, rax
5bd8  mov rdi, rcx
5bdb  mov r13d, 1
5be1  jmp rva_5bea
5be3  mov rdi, r9
5be6  add r14, 0x60
5bea  lea rdi, [rdi*8]
5bf2  add rdi, rbp
5bf5  xor ebx, ebx
5bf7  jmp rva_5c09
5c00  inc rbx
5c03  cmp rbx, 0xC
5c07  je rva_5c30
5c09  movsd xmm2, [rdi+rbx*8]
5c0e  movapd xmm3, xmm2
5c12  andpd xmm3, xmm1
5c16  ucomisd xmm3, xmm0
5c1a  setnp sil
5c1e  sete r11b
5c22  test r11b, sil
5c25  jne rva_5c00
5c27  movsd [r14+rbx*8], xmm2
5c2d  jmp rva_5c00
5c30  cmp r13, 5
5c34  jae rva_5ba0
5c3a  inc r13
5c3d  lea ebx, [r13-2]
5c41  mov rdi, rcx
5c44  cmp ebx, 3
5c47  ja rva_5be6
5c49  movsxd rdi, [r12+rbx*4]
5c4d  add rdi, r12
5c50  jmp rdi
5c52  mov rdi, rdx
5c55  jmp rva_5be6
5c57  mov rdi, r10
5c5a  jmp rva_5be6
5c5c  mov rdi, r8
5c5f  jmp rva_5be6
5c61  add rsp, 0x48
5c65  pop rbx
5c66  pop rbp
5c67  pop rdi
5c68  pop rsi
5c69  pop r12
5c6b  pop r13
5c6d  pop r14
5c6f  pop r15
5c71  ret
5c80  push r15
5c82  push r14
5c84  push r13
5c86  push r12
5c88  push rsi
5c89  push rdi
5c8a  push rbp
5c8b  push rbx
5c8c  sub rsp, 0x1A8
5c93  movapd [rsp+0x190], xmm8
5c9d  movapd [rsp+0x180], xmm7
5ca6  movapd [rsp+0x170], xmm6
5caf  mov rsi, rdx
5cb2  mov r12, [rcx]
5cb5  mov rdi, r12
5cb8  shl rdi, 6
5cbc  mov rax, [rip+iat_DMS_IPOFF4]
5cc3  mov rax, [rax]
5cc6  mov [rip+rva_c0b8], rax
5ccd  mov rcx, [rip+iat_DMS_IPOFF1]
5cd4  mov rcx, [rcx+0x2F18]
5cdb  mov [rip+rva_c0d0], rcx
5ce2  mov qword ptr [rip+rva_c0c8], 1
5ced  test r12, r12
5cf0  mov [rsp+0x78], rdi
5cf5  jle rva_5f44
5cfb  mov rcx, 0x2020202020202020
5d05  mov rbx, [rip+iat_DMS_PLEX]
5d0c  lea r8, [rbx+rax*8]
5d10  add r8, 0x10
5d14  mov rax, 0xFFFFFFFFFFFFFFFF
5d1b  xor edx, edx
5d1d  lea r9, [rcx+0x2F1228]
5d24  xor r10d, r10d
5d27  jmp rva_5d4f
5d30  lea rdx, [r10+2]
5d34  inc r10
5d37  lea r11, [r12+rax]
5d3b  dec r11
5d3e  dec rax
5d41  add r8, 0x18
5d45  cmp r11, 0xFFFFFFFFFFFFFFFF
5d49  je rva_5f3a
5d4f  cmp [r8-0x10], r9
5d53  jne rva_5d30
5d55  cmp [r8-8], rcx
5d59  jne rva_5d30
5d5b  cmp [r8], rcx
5d5e  jne rva_5d30
5d60  cmp rax, 0xFFFFFFFFFFFFFFFF
5d64  je rva_5d6d
5d66  mov [rip+rva_c0c8], rdx
5d6d  mov qword ptr [rip+rva_c0c0], 1
5d78  mov ecx, 1
5d7d  lea r15, [rip+rva_c0b0]
5d84  movsd xmm6, [rip+rva_9460]
5d8c  movsd xmm7, [rip+rva_9468]
5d94  xorpd xmm8, xmm8
5d99  jmp rva_5db4
5da0  lea rcx, [rax+1]
5da4  mov [rip+rva_c0c0], rcx
5dab  cmp rax, r12
5dae  jge rva_5f44
5db4  lea rax, [rcx+rcx*2]
5db8  add rax, [rip+rva_c0b8]
5dbf  mov qword ptr [rip+rva_c0b0], 0
5dca  lea rcx, [rbx+rax*8]
5dce  add rcx, 0xFFFFFFFFFFFFFFE8
5dd2  lea rdx, [rbx+rax*8]
5dd6  add rdx, 0xFFFFFFFFFFFFFFF0
5dda  lea r8, [rbx+rax*8]
5dde  add r8, 0xFFFFFFFFFFFFFFF8
5de2  mov r9, r15
5de5  call rva_6460
5dea  cmp qword ptr [rip+rva_c0b0], 1
5df2  mov rax, [rip+rva_c0c0]
5df9  je rva_5da0
5dfb  mov rcx, [rip+rva_c0d0]
5e02  add rcx, rax
5e05  movsd xmm0, [rbx+rcx*8-8]
5e0b  ucomisd xmm6, xmm0
5e0f  seta cl
5e12  ucomisd xmm0, xmm7
5e16  jb rva_5da0
5e18  test cl, cl
5e1a  je rva_5da0
5e1c  mov r8, [rip+rva_c0c8]
5e23  lea r9, [rax-1]
5e27  mov rcx, rdi
5e2a  imul rcx, r9
5e2e  add rcx, rsi
5e31  lea r10, [r8-1]
5e35  mov rdx, rdi
5e38  imul rdx, r10
5e3c  shl r10, 6
5e40  ucomisd xmm8, [r10+rcx]
5e46  setp r11b
5e4a  setne dil
5e4e  or dil, r11b
5e51  add rdx, rsi
5e54  shl r9, 6
5e58  ucomisd xmm8, [r9+rdx]
5e5e  setnp r13b
5e62  sete bpl
5e66  ucomisd xmm8, [r10+rcx+8]
5e6d  setnp r11b
5e71  sete r14b
5e75  ucomisd xmm8, [r9+rdx+8]
5e7c  setnp r9b
5e80  sete r10b
5e84  test dil, dil
5e87  mov rdi, [rsp+0x78]
5e8c  jne rva_5da0
5e92  and bpl, r13b
5e95  je rva_5da0
5e9b  and r14b, r11b
5e9e  je rva_5da0
5ea4  and r10b, r9b
5ea7  je rva_5da0
5ead  lea r8, [r8*8-8]
5eb5  lea r9, [rax*8-8]
5ebd  mov r10, 0x40280CE3BC278E0E
5ec7  mov [rcx+r8*8], r10
5ecb  mov r10, 0x4018E0CAAB9B8AF2
5ed5  mov [rdx+r9*8], r10
5ed9  mov r10, 0x3FC999999999999A
5ee3  mov [rcx+r8*8+0x10], r10
5ee8  mov [rdx+r9*8+0x10], r10
5eed  mov qword ptr [rcx+r8*8+8], 0
5ef6  mov qword ptr [rdx+r9*8+8], 0
5eff  mov qword ptr [rcx+r8*8+0x18], 0
5f08  mov qword ptr [rdx+r9*8+0x18], 0
5f11  mov qword ptr [rcx+r8*8+0x20], 0
5f1a  mov qword ptr [rdx+r9*8+0x20], 0
5f23  mov qword ptr [rcx+r8*8+0x28], 0
5f2c  mov qword ptr [rdx+r9*8+0x28], 0
5f35  jmp rva_5da0
5f3a  neg rax
5f3d  mov [rip+rva_c0c8], rax
5f44  mov [rsp+0x90], rsi
5f4c  mov [rsp+0x38], r12
5f51  mov rax, [rip+iat_DMS_GLOBAL]
5f58  cmp qword ptr [rax+0x50], 7
5f5d  jle rva_5f72
5f5f  mov qword ptr [rip+rva_c0c8], 1
5f6a  cmp qword ptr [rsp+0x38], 2
5f70  jge rva_5f9f
5f72  movaps xmm6, [rsp+0x170]
5f7a  movaps xmm7, [rsp+0x180]
5f82  movaps xmm8, [rsp+0x190]
5f8b  add rsp, 0x1A8
5f92  pop rbx
5f93  pop rbp
5f94  pop rdi
5f95  pop rsi
5f96  pop r12
5f98  pop r13
5f9a  pop r14
5f9c  pop r15
5f9e  ret
5f9f  mov rax, [rsp+0x38]
5fa4  lea rdx, [rax-1]
5fa8  mov eax, 1
5fad  mov r13, [rip+iat_DMS_PLEX]
5fb4  lea r8, [rsp+0x80]
5fbc  lea rbx, [rsp+0x140]
5fc4  lea r12, [rsp+0x74]
5fc9  mov [rsp+0x88], rdx
5fd1  mov r15, 0x801208384FF00
5fdb  mov rsi, [rsp+0x78]
5fe0  mov rbp, [rsp+0x90]
5fe8  jmp rva_6003
5ff0  mov [rip+rva_c0c8], rcx
5ff7  cmp rax, rdx
5ffa  mov rax, rcx
5ffd  jge rva_5f72
6003  lea rcx, [rax+1]
6007  mov [rip+rva_c0c0], rcx
600e  cmp [rsp+0x38], rax
6013  jle rva_5ff0
6020  mov rax, [rip+rva_c0c8]
6027  lea rax, [rax+rax*2]
602b  add rax, [rip+rva_c0b8]
6032  mov rax, [r13+rax*8-0x18]
6037  mov qword ptr [rsp+0x140], 0
6043  mov r14, [rip+iat_DMS_PPRIV]
604a  mov edx, [r14+0x40]
604e  mov dword ptr [rsp+0x74], 0x2010B
6056  mov [rsp+0x80], rax
605e  lea rdi, [rip+rva_bbf4]
6065  mov [rsp+0x28], rdi
606a  mov [rsp+0x20], r8
606f  mov rcx, rbx
6072  mov r8, r15
6075  mov r9, r12
6078  call for_write_seq_fmt
607d  mov rax, [rip+rva_c0c8]
6084  lea rax, [rax+rax*2]
6088  add rax, [rip+rva_c0b8]
608f  mov rax, [r13+rax*8-0x10]
6094  mov dword ptr [rsp+0x70], 0x2010B
609c  mov [rsp+0xE8], rax
60a4  mov rcx, rbx
60a7  lea rdx, [rsp+0x70]
60ac  lea r8, [rsp+0xE8]
60b4  call for_write_seq_fmt_xmit
60b9  mov rax, [rip+rva_c0c8]
60c0  lea rax, [rax+rax*2]
60c4  add rax, [rip+rva_c0b8]
60cb  mov rax, [r13+rax*8-8]
60d0  mov dword ptr [rsp+0x6C], 0x2010B
60d8  mov [rsp+0xE0], rax
60e0  mov rcx, rbx
60e3  lea rdx, [rsp+0x6C]
60e8  lea r8, [rsp+0xE0]
60f0  call for_write_seq_fmt_xmit
60f5  mov rax, [rip+rva_c0c0]
60fc  lea rax, [rax+rax*2]
6100  add rax, [rip+rva_c0b8]
6107  mov rax, [r13+rax*8-0x18]
610c  mov dword ptr [rsp+0x68], 0x2010B
6114  mov [rsp+0xD8], rax
611c  mov rcx, rbx
611f  lea rdx, [rsp+0x68]
6124  lea r8, [rsp+0xD8]
612c  call for_write_seq_fmt_xmit
6131  mov rax, [rip+rva_c0c0]
6138  lea rax, [rax+rax*2]
613c  add rax, [rip+rva_c0b8]
6143  mov rax, [r13+rax*8-0x10]
6148  mov dword ptr [rsp+0x64], 0x2010B
6150  mov [rsp+0xD0], rax
6158  mov rcx, rbx
615b  lea rdx, [rsp+0x64]
6160  lea r8, [rsp+0xD0]
6168  call for_write_seq_fmt_xmit
616d  mov rax, [rip+rva_c0c0]
6174  lea rax, [rax+rax*2]
6178  add rax, [rip+rva_c0b8]
617f  mov rax, [r13+rax*8-8]
6184  mov dword ptr [rsp+0x60], 0x2010B
618c  mov [rsp+0xC8], rax
6194  mov rcx, rbx
6197  lea rdx, [rsp+0x60]
619c  lea r8, [rsp+0xC8]
61a4  call for_write_seq_fmt_xmit
61a9  mov rax, [rip+rva_c0c8]
61b0  mov rcx, [rip+rva_c0c0]
61b7  dec rcx
61ba  imul rcx, rsi
61be  add rcx, rbp
61c1  shl rax, 6
61c5  add rax, rcx
61c8  add rax, 0xFFFFFFFFFFFFFFC0
61cc  mov dword ptr [rsp+0x5C], 0x10730
61d4  mov qword ptr [rsp+0x118], 1
61e0  mov [rsp+0x120], rax
61e8  mov qword ptr [rsp+0x128], 1
61f4  mov qword ptr [rsp+0x130], 6
6200  mov qword ptr [rsp+0x138], 8
620c  mov rcx, rbx
620f  lea rdx, [rsp+0x5C]
6214  lea r8, [rsp+0x118]
621c  call for_write_seq_fmt_xmit
6221  mov rax, [rip+rva_c0c0]
6228  lea rax, [rax+rax*2]
622c  add rax, [rip+rva_c0b8]
6233  mov rax, [r13+rax*8-0x18]
6238  mov qword ptr [rsp+0x140], 0
6244  mov edx, [r14+0x40]
6248  mov dword ptr [rsp+0x58], 0x2010B
6250  mov [rsp+0xC0], rax
6258  mov [rsp+0x28], rdi
625d  lea rax, [rsp+0xC0]
6265  mov [rsp+0x20], rax
626a  mov rcx, rbx
626d  mov r8, r15
6270  lea r9, [rsp+0x58]
6275  call for_write_seq_fmt
627a  mov rax, [rip+rva_c0c0]
6281  lea rax, [rax+rax*2]
6285  add rax, [rip+rva_c0b8]
628c  mov rax, [r13+rax*8-0x10]
6291  mov dword ptr [rsp+0x54], 0x2010B
6299  mov [rsp+0xB8], rax
62a1  mov rcx, rbx
62a4  lea rdx, [rsp+0x54]
62a9  lea r8, [rsp+0xB8]
62b1  call for_write_seq_fmt_xmit
62b6  mov rax, [rip+rva_c0c0]
62bd  lea rax, [rax+rax*2]
62c1  add rax, [rip+rva_c0b8]
62c8  mov rax, [r13+rax*8-8]
62cd  mov dword ptr [rsp+0x50], 0x2010B
62d5  mov [rsp+0xB0], rax
62dd  mov rcx, rbx
62e0  lea rdx, [rsp+0x50]
62e5  lea r8, [rsp+0xB0]
62ed  call for_write_seq_fmt_xmit
62f2  mov rax, [rip+rva_c0c8]
62f9  lea rax, [rax+rax*2]
62fd  add rax, [rip+rva_c0b8]
6304  mov rax, [r13+rax*8-0x18]
6309  mov dword ptr [rsp+0x4C], 0x2010B
6311  mov [rsp+0xA8], rax
6319  mov rcx, rbx
631c  lea rdx, [rsp+0x4C]
6321  lea r8, [rsp+0xA8]
6329  call for_write_seq_fmt_xmit
632e  mov rax, [rip+rva_c0c8]
6335  lea rax, [rax+rax*2]
6339  add rax, [rip+rva_c0b8]
6340  mov rax, [r13+rax*8-0x10]
6345  mov dword ptr [rsp+0x48], 0x2010B
634d  mov [rsp+0xA0], rax
6355  mov rcx, rbx
6358  lea rdx, [rsp+0x48]
635d  lea r8, [rsp+0xA0]
6365  call for_write_seq_fmt_xmit
636a  mov rax, [rip+rva_c0c8]
6371  lea rax, [rax+rax*2]
6375  add rax, [rip+rva_c0b8]
637c  mov rax, [r13+rax*8-8]
6381  mov dword ptr [rsp+0x44], 0x2010B
6389  mov [rsp+0x98], rax
6391  mov rcx, rbx
6394  lea rdx, [rsp+0x44]
6399  lea r8, [rsp+0x98]
63a1  call for_write_seq_fmt_xmit
63a6  mov rax, [rip+rva_c0c0]
63ad  mov rcx, [rip+rva_c0c8]
63b4  dec rcx
63b7  imul rcx, rsi
63bb  add rcx, rbp
63be  shl rax, 6
63c2  add rax, rcx
63c5  add rax, 0xFFFFFFFFFFFFFFC0
63c9  mov dword ptr [rsp+0x40], 0x10730
63d1  mov qword ptr [rsp+0xF0], 1
63dd  mov [rsp+0xF8], rax
63e5  mov qword ptr [rsp+0x100], 1
63f1  mov qword ptr [rsp+0x108], 6
63fd  mov qword ptr [rsp+0x110], 8
6409  mov rcx, rbx
640c  lea rdx, [rsp+0x40]
6411  lea r8, [rsp+0xF0]
6419  call for_write_seq_fmt_xmit
641e  lea r8, [rsp+0x80]
6426  mov rax, [rip+rva_c0c0]
642d  lea rcx, [rax+1]
6431  mov [rip+rva_c0c0], rcx
6438  cmp rax, [rsp+0x38]
643d  jl rva_6020
6443  mov rax, [rip+rva_c0c8]
644a  lea rcx, [rax+1]
644e  mov rdx, [rsp+0x88]
6456  jmp rva_5ff0
6460  mov qword ptr [r9], 0
6467  mov rax, [rcx]
646a  mov rcx, [rdx]
646d  mov rdx, [r8]
6470  mov r8d, 0x10
6476  lea r10, [rip+rva_9480]
647d  jmp rva_648d
6480  add r8, 0x18
6484  cmp r8, 0x178
648b  je rva_64a8
648d  cmp rax, [r8+r10-0x10]
6492  jne rva_6480
6494  cmp rcx, [r8+r10-8]
6499  jne rva_6480
649b  cmp rdx, [r8+r10]
649f  jne rva_6480
64a1  mov qword ptr [r9], 1
64a8  ret
64b0  push r15
64b2  push r14
64b4  push r13
64b6  push r12
64b8  push rsi
64b9  push rdi
64ba  push rbp
64bb  push rbx
64bc  sub rsp, 0x198
64c3  movapd [rsp+0x180], xmm15
64cd  movapd [rsp+0x170], xmm14
64d7  movapd [rsp+0x160], xmm13
64e1  movapd [rsp+0x150], xmm12
64eb  movapd [rsp+0x140], xmm11
64f5  movapd [rsp+0x130], xmm10
64ff  movapd [rsp+0x120], xmm9
6509  movapd [rsp+0x110], xmm8
6513  movapd [rsp+0x100], xmm7
651c  movapd [rsp+0xF0], xmm6
6525  mov rax, [rip+iat_DMS_NCOMP]
652c  mov rsi, [rax+0x60]
6530  test rsi, rsi
6533  je rva_6eb5
6539  mov rcx, [rcx]
653c  mov [rsp+0x98], rcx
6544  test rcx, rcx
6547  jle rva_6eb5
654d  mov rcx, [rip+iat_DMS_IPOFF1]
6554  mov rdx, [rcx+0x30B0]
655b  mov [rsp+0x40], rdx
6560  mov rdx, [rcx+0x30C0]
6567  mov [rsp+0x48], rdx
656c  mov rdx, [rcx+0x30C8]
6573  mov [rsp+0xD0], rdx
657b  mov rdx, [rcx+0x30B8]
6582  mov [rsp+0xC8], rdx
658a  mov rdx, [rcx+0x30D8]
6591  mov r8, [rcx+0x30D0]
6598  mov [rsp+0xC0], r8
65a0  mov r8, [rcx+0x30F0]
65a7  mov [rsp+0xA8], r8
65af  mov r8, [rcx+0x30E8]
65b6  mov [rsp+0xA0], r8
65be  mov rbp, [rcx+0x30E0]
65c5  mov r8, [rcx+0x998]
65cc  mov rcx, [rcx+0x10]
65d0  mov r9, [rax]
65d3  mov r15, [rip+iat_DMS_PLEX]
65da  lea rax, [r15+r8*8]
65de  mov [rsp+0x68], rax
65e3  mov rax, r9
65e6  shl rax, 4
65ea  lea rax, [rax+rax*4]
65ee  mov [rsp+0x90], rax
65f6  lea rax, [r15+rcx*8]
65fa  mov [rsp+0x60], rax
65ff  lea rax, [r15+rdx*8]
6603  mov [rsp+0x58], rax
6608  mov rax, rsi
660b  mov [rsp+0x38], r9
6610  imul rax, r9
6614  shl rax, 3
6618  mov [rsp+0x88], rax
6620  movsd xmm12, [rip+rva_92a0]
6629  xorpd xmm13, xmm13
662e  movapd xmm6, [rip+rva_9280]
6636  movsd xmm7, [rip+rva_9358]
663e  lea rax, [rsi*8]
6646  mov [rsp+0xB8], rax
664e  lea rax, [r15+rbp*8]
6652  mov [rsp+0x50], rax
6657  mov eax, 1
665c  mov [rsp+0x30], rax
6661  lea r13, [rip+rva_c0e0]
6668  lea rdi, [rip+rva_9600]
666f  movsd xmm15, [rip+rva_9388]
6678  jmp rva_66c0
6680  mov rdx, [rsp+0x30]
6685  lea rax, [rdx+1]
6689  mov rcx, [rsp+0x90]
6691  add [rsp+0x68], rcx
6696  add [rsp+0x60], rcx
669b  mov rcx, [rsp+0x88]
66a3  add [rsp+0x58], rcx
66a8  add [rsp+0x50], rcx
66ad  cmp rdx, [rsp+0x98]
66b5  mov [rsp+0x30], rax
66ba  jge rva_6eb5
66c0  cmp qword ptr [rsp+0x38], 0
66c6  jle rva_6680
66c8  mov rax, [rsp+0x30]
66cd  dec rax
66d0  mov rcx, rsi
66d3  imul rcx, rax
66d7  mov [rsp+0x80], rcx
66df  imul rax, [rsp+0x38]
66e5  mov [rsp+0xD8], rax
66ed  mov ecx, 1
66f2  mov rbx, [rsp+0x50]
66f7  mov r14, [rsp+0x58]
66fc  mov rax, [rsp+0x60]
6701  mov [rsp+0x78], rax
6706  mov r12, [rsp+0x68]
670b  jmp rva_673a
6710  lea rax, [rdx+1]
6714  add r12, 0x50
6718  add qword ptr [rsp+0x78], 0x50
671e  mov rcx, [rsp+0xB8]
6726  add r14, rcx
6729  add rbx, rcx
672c  cmp rdx, [rsp+0x38]
6731  mov rcx, rax
6734  jge rva_6680
673a  mov [rsp+0xE8], rbx
6742  mov rax, [rsp+0xD8]
674a  mov [rsp+0x70], rcx
674f  add rcx, rax
6752  mov rax, [rsp+0xC8]
675a  lea rax, [rax+rcx]
675e  mov [rsp+0x20], rax
6763  mov qword ptr [r15+rax*8-8], 0
676c  mov rax, [rsp+0xD0]
6774  lea r11, [rax+rcx]
6778  mov qword ptr [r15+r11*8-8], 0
6781  mov rax, [rsp+0xC0]
6789  mov [rsp+0x28], rcx
678e  lea rbx, [rax+rcx]
6792  mov qword ptr [r15+rbx*8-8], 0
679b  xor eax, eax
67a0  mov qword ptr [rax+r13], 0
67a8  add rax, 8
67ac  cmp rax, 0x20
67b0  jne rva_67a0
67b2  xorpd xmm9, xmm9
67b7  xorpd xmm0, xmm0
67bb  test rsi, rsi
67be  jle rva_6890
67c4  mov rax, [rsp+0x28]
67c9  dec rax
67cc  imul rax, rsi
67d0  mov rcx, [rip+iat_DMS_RGLOB]
67d7  movsd xmm1, [rcx]
67db  mov ecx, 1
67e0  jmp rva_6800
67f0  lea rdx, [rcx+1]
67f4  cmp rcx, rsi
67f7  mov rcx, rdx
67fa  jge rva_6890
6800  lea rdx, [rcx+rax]
6804  add rdx, rbp
6807  movsd xmm2, [r15+rdx*8-8]
680e  movapd xmm3, xmm2
6812  andpd xmm3, xmm6
6816  ucomisd xmm3, xmm1
681a  jb rva_6829
681c  mov qword ptr [r15+rdx*8-8], 0
6825  xorpd xmm2, xmm2
6829  ucomisd xmm2, xmm13
682e  setnp dl
6831  sete r8b
6835  test r8b, dl
6838  jne rva_67f0
683a  mov rdx, [rsp+0x80]
6842  add rdx, rcx
6845  add rdx, [rsp+0x48]
684a  movsd xmm3, [r15+rdx*8-8]
6851  xor edx, edx
6853  jmp rva_686a
6860  add rdx, 8
6864  cmp rdx, 0x20
6868  je rva_67f0
686a  movapd xmm4, xmm3
686e  subsd xmm4, [rdx+rdi]
6873  andpd xmm4, xmm6
6877  ucomisd xmm4, xmm7
687b  ja rva_6860
687d  movsd [rdx+r13], xmm2
6883  addsd xmm0, xmm2
6887  jmp rva_6860
6890  ucomisd xmm0, xmm9
6895  setnp al
6898  sete cl
689b  test cl, al
689d  jne rva_6a80
68a3  xorpd xmm3, xmm3
68a7  xor eax, eax
68a9  xorpd xmm2, xmm2
68ad  xorpd xmm8, xmm8
68b2  xorpd xmm4, xmm4
68b6  xorpd xmm11, xmm11
68bb  xorpd xmm10, xmm10
68c0  xorpd xmm1, xmm1
68c4  movsd xmm5, [rip+rva_9360]
68cc  jmp rva_68dd
68d0  inc rax
68d3  cmp rax, 0xA
68d7  je rva_69e0
68dd  mov rcx, [rsp+0x78]
68e2  movsd xmm14, [rcx+rax*8]
68e8  ucomisd xmm13, xmm14
68ed  setnp cl
68f0  sete dl
68f3  test dl, cl
68f5  jne rva_69e0
68fb  movapd xmm9, xmm14
6900  subsd xmm9, xmm5
6905  andpd xmm9, xmm6
690a  ucomisd xmm7, xmm9
690f  jb rva_6917
6911  movsd xmm1, [r12+rax*8]
6917  movapd xmm9, xmm14
691c  subsd xmm9, xmm12
6921  andpd xmm9, xmm6
6926  ucomisd xmm7, xmm9
692b  jb rva_6933
692d  movsd xmm10, [r12+rax*8]
6933  movapd xmm9, xmm14
6938  subsd xmm9, [rip+rva_9368]
6941  andpd xmm9, xmm6
6946  ucomisd xmm7, xmm9
694b  jb rva_6953
694d  movsd xmm11, [r12+rax*8]
6953  movapd xmm9, xmm14
6958  subsd xmm9, [rip+rva_9370]
6961  andpd xmm9, xmm6
6966  ucomisd xmm7, xmm9
696b  jb rva_6973
696d  movsd xmm4, [r12+rax*8]
6973  movapd xmm9, xmm14
6978  subsd xmm9, [rip+rva_9378]
6981  andpd xmm9, xmm6
6986  ucomisd xmm7, xmm9
698b  jb rva_6993
698d  movsd xmm8, [r12+rax*8]
6993  movapd xmm9, xmm14
6998  subsd xmm9, [rip+rva_9380]
69a1  andpd xmm9, xmm6
69a6  ucomisd xmm7, xmm9
69ab  jb rva_69b3
69ad  movsd xmm2, [r12+rax*8]
69b3  subsd xmm14, xmm15
69b8  andpd xmm14, xmm6
69bd  ucomisd xmm7, xmm14
69c2  jb rva_68d0
69c8  movsd xmm3, [r12+rax*8]
69ce  jmp rva_68d0
69e0  movapd xmm9, xmm1
69e5  addsd xmm9, xmm10
69ea  movapd xmm14, xmm11
69ef  addsd xmm14, xmm4
69f4  addsd xmm14, xmm9
69f9  movapd xmm5, xmm8
69fe  addsd xmm5, xmm2
6a02  addsd xmm5, xmm3
6a06  addsd xmm5, xmm14
6a0b  xorpd xmm9, xmm9
6a10  ucomisd xmm5, xmm9
6a15  jbe rva_6a80
6a17  movapd xmm5, xmm1
6a1b  addsd xmm5, xmm11
6a20  addsd xmm10, xmm11
6a25  addsd xmm4, xmm8
6a2a  addsd xmm4, xmm10
6a2f  addsd xmm2, xmm3
6a33  addsd xmm2, xmm4
6a37  movsd xmm3, [rip+rva_92d8]
6a3f  mulsd xmm5, xmm3
6a43  addsd xmm5, xmm3
6a47  subsd xmm5, xmm2
6a4b  divsd xmm5, xmm3
6a4f  mulsd xmm5, xmm3
6a53  subsd xmm1, xmm5
6a57  ucomisd xmm1, xmm0
6a5b  ja rva_6a61
6a5d  movapd xmm0, xmm1
6a61  addsd xmm0, [rip+rva_9390]
6a69  cvttsd2si rax, xmm0
6a6e  cmp rax, 2
6a72  jl rva_6a80
6a74  xorps xmm9, xmm9
6a78  cvtsi2sd xmm9, rax
6a80  mov [rsp+0xE0], r14
6a88  ucomisd xmm9, xmm12
6a8d  seta r14b
6a91  movapd xmm1, xmm12
6a96  jbe rva_6b55
6a9c  mov [rsp+0xB0], r11
6aa4  xorps xmm0, xmm0
6aa7  sqrtsd xmm0, xmm9
6aac  mulsd xmm0, [rip+rva_9398]
6ab4  movapd xmm8, xmm12
6ab9  subsd xmm8, xmm0
6abe  movapd xmm0, xmm9
6ac3  movsd xmm1, [rip+rva_93a0]
6acb  call pow
6ad0  movapd xmm11, xmm0
6ad5  mulsd xmm11, [rip+rva_93a8]
6ade  addsd xmm11, xmm8
6ae3  movapd xmm0, xmm9
6ae8  mulsd xmm0, [rip+rva_93b0]
6af0  subsd xmm11, xmm0
6af5  movapd xmm0, xmm9
6afa  movsd xmm1, [rip+rva_93b8]
6b02  call pow
6b07  movapd xmm10, xmm0
6b0c  mulsd xmm10, [rip+rva_93c0]
6b15  addsd xmm10, xmm11
6b1a  movapd xmm0, xmm9
6b1f  movsd xmm1, [rip+rva_93c8]
6b27  call pow
6b2c  mulsd xmm0, [rip+rva_93d0]
6b34  subsd xmm10, xmm0
6b39  movsd xmm1, [rip+rva_92c8]
6b41  ucomisd xmm10, xmm1
6b46  ja rva_6b4d
6b48  movapd xmm1, xmm10
6b4d  mov r11, [rsp+0xB0]
6b55  xorpd xmm0, xmm0
6b59  xorpd xmm2, xmm2
6b5d  test rsi, rsi
6b60  jle rva_6d70
6b66  mov rax, [rsp+0x28]
6b6b  dec rax
6b6e  imul rax, rsi
6b72  mov rcx, [rip+iat_DMS_RGLOB]
6b79  movsd xmm3, [rcx]
6b7d  mov ecx, 1
6b82  jmp rva_6bb5
6b90  addsd xmm4, [r15+r11*8-8]
6b97  movsd [r15+r11*8-8], xmm4
6b9e  addsd xmm2, [r15+rdx*8-8]
6ba5  lea rdx, [rcx+1]
6ba9  cmp rcx, rsi
6bac  mov rcx, rdx
6baf  jge rva_6d70
6bb5  lea rdx, [rax+rcx]
6bb9  add rdx, rbp
6bbc  movsd xmm4, [r15+rdx*8-8]
6bc3  movapd xmm5, xmm4
6bc7  andpd xmm5, xmm6
6bcb  ucomisd xmm5, xmm3
6bcf  jb rva_6bde
6bd1  mov qword ptr [r15+rdx*8-8], 0
6bda  xorpd xmm4, xmm4
6bde  ucomisd xmm4, xmm13
6be3  setnp r8b
6be7  sete r9b
6beb  test r9b, r8b
6bee  jne rva_6ba5
6bf0  mov r8, [rsp+0x80]
6bf8  lea r9, [r8+rcx]
6bfc  addsd xmm4, [r15+rbx*8-8]
6c03  movsd [r15+rbx*8-8], xmm4
6c0a  test r14b, r14b
6c0d  je rva_6ca0
6c13  mov r8, [rsp+0x48]
6c18  add r8, r9
6c1b  movsd xmm4, [r15+r8*8-8]
6c22  xor r10d, r10d
6c30  movapd xmm5, xmm4
6c34  subsd xmm5, [r10+rdi]
6c3a  andpd xmm5, xmm6
6c3e  ucomisd xmm5, xmm7
6c42  jbe rva_6d07
6c48  add r10, 8
6c4c  cmp r10, 0x20
6c50  jne rva_6c30
6c52  add r9, [rsp+0x40]
6c57  movsd xmm5, [r15+r9*8-8]
6c5e  ucomisd xmm3, xmm5
6c62  setnp r9b
6c66  sete r10b
6c6a  test r10b, r9b
6c6d  jne rva_6c90
6c6f  mulsd xmm5, [r15+rdx*8-8]
6c76  mov r9, [rsp+0x20]
6c7b  addsd xmm5, [r15+r9*8-8]
6c82  movsd [r15+r9*8-8], xmm5
6c89  movsd xmm4, [r15+r8*8-8]
6c90  ucomisd xmm4, xmm3
6c94  jmp rva_6cea
6ca0  mov r8, [rsp+0x40]
6ca5  add r8, r9
6ca8  movsd xmm4, [r15+r8*8-8]
6caf  ucomisd xmm3, xmm4
6cb3  setp r8b
6cb7  setne r10b
6cbb  or r10b, r8b
6cbe  je rva_6cda
6cc0  mulsd xmm4, [r15+rdx*8-8]
6cc7  mov r8, [rsp+0x20]
6ccc  addsd xmm4, [r15+r8*8-8]
6cd3  movsd [r15+r8*8-8], xmm4
6cda  add r9, [rsp+0x48]
6cdf  movsd xmm4, [r15+r9*8-8]
6ce6  ucomisd xmm3, xmm4
6cea  setnp r8b
6cee  sete r9b
6cf2  test r9b, r8b
6cf5  jne rva_6b9e
6cfb  mulsd xmm4, [r15+rdx*8-8]
6d02  jmp rva_6b90
6d07  add r9, [rsp+0x40]
6d0c  movsd xmm5, [r15+r9*8-8]
6d13  ucomisd xmm3, xmm5
6d17  setnp r9b
6d1b  sete r10b
6d1f  test r10b, r9b
6d22  jne rva_6d49
6d24  mulsd xmm5, [r15+rdx*8-8]
6d2b  mulsd xmm5, xmm1
6d2f  mov r9, [rsp+0x20]
6d34  addsd xmm5, [r15+r9*8-8]
6d3b  movsd [r15+r9*8-8], xmm5
6d42  movsd xmm4, [r15+r8*8-8]
6d49  ucomisd xmm4, xmm3
6d4d  setnp r8b
6d51  sete r9b
6d55  test r9b, r8b
6d58  jne rva_6b9e
6d5e  mulsd xmm4, [r15+rdx*8-8]
6d65  mulsd xmm4, xmm1
6d69  jmp rva_6b90
6d70  ucomisd xmm2, xmm0
6d74  setnp al
6d77  sete cl
6d7a  test cl, al
6d7c  jne rva_6d87
6d7e  movapd xmm0, xmm12
6d83  divsd xmm0, xmm2
6d87  test rsi, rsi
6d8a  mov rbx, [rsp+0xE8]
6d92  mov r14, [rsp+0xE0]
6d9a  mov rdx, [rsp+0x70]
6d9f  jle rva_6dc7
6da1  xor eax, eax
6db0  movsd xmm1, [rbx+rax*8]
6db5  mulsd xmm1, xmm0
6db9  movsd [r14+rax*8], xmm1
6dbf  inc rax
6dc2  cmp rax, rsi
6dc5  jl rva_6db0
6dc7  mov rax, [rip+iat_DMS_RGLOB]
6dce  movsd xmm2, [rax]
6dd2  mov rax, [rsp+0x20]
6dd7  movsd xmm1, [r15+rax*8-8]
6dde  ucomisd xmm1, xmm2
6de2  movsd xmm0, [r15+r11*8-8]
6de9  setae al
6dec  ucomisd xmm0, xmm2
6df0  jae rva_6710
6df6  test al, al
6df8  jne rva_6710
6dfe  ucomisd xmm13, xmm1
6e03  setae al
6e06  ucomisd xmm13, xmm0
6e0b  jae rva_6710
6e11  test al, al
6e13  jne rva_6710
6e19  movapd xmm8, xmm0
6e1e  subsd xmm8, xmm1
6e23  movsd xmm11, [rip+rva_92c0]
6e2c  mulsd xmm8, xmm11
6e31  addsd xmm8, xmm12
6e36  subsd xmm8, xmm0
6e3b  mov rax, [rsp+0xA8]
6e43  mov rcx, [rsp+0x28]
6e48  add rax, rcx
6e4b  movsd [r15+rax*8-8], xmm8
6e52  movsd xmm9, [r15+r11*8-8]
6e59  movapd xmm0, xmm9
6e5e  call log
6e63  movapd xmm10, xmm0
6e68  addsd xmm10, xmm8
6e6d  mov rax, [rsp+0x20]
6e72  movsd xmm0, [r15+rax*8-8]
6e79  movapd xmm8, xmm11
6e7e  mulsd xmm8, xmm0
6e83  divsd xmm0, xmm9
6e88  call log
6e8d  mov rdx, [rsp+0x70]
6e92  mulsd xmm0, xmm8
6e97  addsd xmm0, xmm10
6e9c  mov rax, [rsp+0x28]
6ea1  add rax, [rsp+0xA0]
6ea9  movsd [r15+rax*8-8], xmm0
6eb0  jmp rva_6710
6eb5  movaps xmm6, [rsp+0xF0]
6ebd  movaps xmm7, [rsp+0x100]
6ec5  movaps xmm8, [rsp+0x110]
6ece  movaps xmm9, [rsp+0x120]
6ed7  movaps xmm10, [rsp+0x130]
6ee0  movaps xmm11, [rsp+0x140]
6ee9  movaps xmm12, [rsp+0x150]
6ef2  movaps xmm13, [rsp+0x160]
6efb  movaps xmm14, [rsp+0x170]
6f04  movaps xmm15, [rsp+0x180]
6f0d  add rsp, 0x198
6f14  pop rbx
6f15  pop rbp
6f16  pop rdi
6f17  pop rsi
6f18  pop r12
6f1a  pop r13
6f1c  pop r14
6f1e  pop r15
6f20  ret
