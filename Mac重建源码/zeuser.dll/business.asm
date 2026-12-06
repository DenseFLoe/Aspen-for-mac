# Original machine-relative assembly for the USER business routines.

USR1_EUSER:
1000  push r15
1002  push r14
1004  push r12
1006  push rsi
1007  push rdi
1008  push rbx
1009  sub rsp, 0x48
100d  mov rsi, r9
1010  mov rdi, r8
1013  mov rbx, rdx
1016  call DMS_LOCATI
101b  mov [rip+rva_12868], rax
1022  mov r15, [rip+iat_DMS_PLEX]
1029  mov rdx, [r15+rax*8+0x60]
102e  lea rcx, [rdx-1]
1032  mov [rip+rva_12850], rcx
1039  lea rcx, [rax+4]
103d  add rcx, [r15+rax*8+0x20]
1042  mov rcx, [r15+rcx*8-8]
1047  mov [rip+rva_12870], rcx
104e  mov r12, rcx
1051  neg r12
1054  cmovs r12, rcx
1058  mov [rip+rva_12848], r12
105f  lea rcx, [r12-3]
1064  cmp rcx, 0x13
1068  setb r8b
106c  cmp r12, 0x18
1070  sete cl
1073  or cl, r8b
1076  mov [rip+rva_12840], cl
107c  add rax, rdx
107f  dec rax
1082  mov rdx, [rip+rva_143a8]
1089  add rdx, rax
108c  mov rdx, [r15+rdx*8-8]
1091  add rax, [rip+rva_143a0]
1098  mov [rip+rva_12860], rdx
109f  mov rax, [r15+rax*8-8]
10a4  mov [rip+rva_12858], rax
10ab  test rdx, rdx
10ae  je rva_1146
10b4  test rax, rax
10b7  je rva_1146
10bd  test cl, cl
10bf  je rva_1146
10c5  lea rcx, [rip+rva_12858]
10cc  call DMS_LOCATI
10d1  mov rcx, [rip+rva_12860]
10d8  mov r12, [rip+rva_12848]
10df  lea rdx, [rip+rva_e440]
10e6  mov rdx, [rdx+r12*8-8]
10eb  mov r8, rdx
10ee  neg r8
10f1  cmovs r8, rdx
10f5  mov rdx, r8
10f8  shl rdx, 7
10fc  lea rdx, [rdx+r8*8]
1100  lea r8, [rip+rva_12000]
1107  mov [rdx+r8-0x88], rcx
110f  test rcx, rcx
1112  jle rva_1146
1114  add rdx, r8
1117  add rdx, 0xFFFFFFFFFFFFFF80
111b  lea rax, [r15+rax*8]
111f  add rax, 0xFFFFFFFFFFFFFFF8
1123  xor r8d, r8d
1126  nop dword ptr [rax+rax]
1130  cmp r8, 0x10
1134  je rva_1146
1136  mov r9, [rax+r8*8]
113a  mov [rdx+r8*8], r9
113e  inc r8
1141  cmp r8, rcx
1144  jl rva_1130
1146  lea r14, [rip+rva_12880]
114d  lea rdx, [rip+rva_e440]
1154  mov r8d, 0xC0
115a  mov rcx, r14
115d  call rva_4f90
1162  mov rax, [rip+rva_12850]
1169  add rax, [rip+rva_12868]
1170  add rax, [rip+rva_143b0]
1177  cmp qword ptr [r15+rax*8-8], 1
117d  jne rva_119c
117f  test byte ptr [rip+rva_12840], 1
1186  je rva_119c
1188  mov rax, [r14+r12*8-8]
118d  mov rcx, rax
1190  neg rcx
1193  cmovns rcx, rax
1197  mov [r14+r12*8-8], rcx
119c  mov rax, [rip+rva_12870]
11a3  lea rcx, [rax+0x44B]
11aa  cmp rcx, 0x62
11ae  ja rva_11d0
11b0  add rax, 0x3E8
11b6  mov [rsp+0x40], rax
11bb  lea rcx, [rsp+0x40]
11c0  mov rdx, rbx
11c3  mov r8, rdi
11c6  mov r9, rsi
11c9  call UU_EOERR
11ce  jmp rva_1200
11d0  mov [rsp+0x30], rdi
11d5  mov [rsp+0x28], rbx
11da  mov [rsp+0x20], rsi
11df  lea rcx, [rip+rva_12870]
11e6  lea rdx, [rip+rva_12000]
11ed  lea r8, [rip+rva_12880]
11f4  lea r9, [rip+rva_e500]
11fb  call UU_STAT01
1200  nop
1201  add rsp, 0x48
1205  pop rbx
1206  pop rdi
1207  pop rsi
1208  pop r12
120a  pop r14
120c  pop r15
120e  ret

USR1_USERI:
1210  push r15
1212  push r14
1214  push r13
1216  push r12
1218  push rsi
1219  push rdi
121a  push rbp
121b  push rbx
121c  sub rsp, 0x398
1223  movapd [rsp+0x380], xmm7
122c  movapd [rsp+0x370], xmm6
1235  mov rdi, r8
1238  mov [rsp+0x2C0], rdx
1240  mov [rsp+0x2A8], rcx
1248  mov r14, [rsp+0x460]
1250  mov r8, [rsp+0x458]
1258  mov rbx, [rsp+0x450]
1260  mov rcx, [rsp+0x448]
1268  mov rax, [rip+iat_DMS_IPOFF1]
126f  mov rax, [rax+0x988]
1276  mov [rip+rva_129c8], rax
127d  mov r11, [rip+iat_PPEXEC_USER]
1284  mov rax, [r11+0x10]
1288  mov rdx, [r11+0x20]
128c  mov [rip+rva_129c0], rax
1293  mov [rip+rva_129b8], rdx
129a  mov rax, [r11+0x30]
129e  mov [rip+rva_129b0], rax
12a5  mov rax, [r11+0x38]
12a9  mov [rip+rva_129a8], rax
12b0  mov rax, [r11+0x60]
12b4  mov [rip+rva_129a0], rax
12bb  mov rax, [r11+0xC0]
12c2  mov [rip+rva_12940], rax
12c9  mov qword ptr [r11+0xC0], 0
12d4  mov rax, [rip+iat_DMS_INITV]
12db  mov rax, [rax+8]
12df  mov [rip+rva_12bc8], rax
12e6  mov rax, [rdi+0x10]
12ea  mov [r11+0x10], rax
12ee  mov r15, [rip+iat_DMS_GLOBAL]
12f5  mov rax, [r15+0x100]
12fc  mov rdx, [rip+iat_DMS_RPTGLB]
1303  mov r10, [rdx]
1306  cmp r10, 1
130a  mov edx, 4
130f  cmovne rdx, rax
1313  mov [r11+0x18], rdx
1317  mov rdx, [rdi+0x20]
131b  mov [r11+0x28], rdx
131f  mov rdx, [rdi+0x28]
1323  mov [r11+0x20], rdx
1327  mov rdx, [rdi]
132a  mov [r11+0x30], rdx
132e  mov rdx, [rdi+8]
1332  mov [r11+0x38], rdx
1336  mov rdx, [r15+0x108]
133d  mov [r11+0x60], rdx
1341  mov rdx, [rdi+0xB8]
1348  mov [r11+0x68], rdx
134c  mov rdx, [rsp+0x488]
1354  mov rdx, [rdx]
1357  add rdx, 0xFFFFFFFFFFFFFFFE
135b  mov [rip+rva_12bc0], rdx
1362  mov qword ptr [rip+rva_12bb8], 0
136d  mov r13, [rsp+0x430]
1375  mov rbp, [rsp+0x400]
137d  test r10, r10
1380  je rva_149b
1386  mov rsi, [rsp+0x480]
138e  mov rdx, [rsp+0x478]
1396  mov r11, [rsp+0x438]
139e  mov rax, [rsp+0x428]
13a6  mov r10, [rip+rva_142e8]
13ad  mov r10, [r13+r10*8-8]
13b2  mov [rip+rva_12bb0], r10
13b9  mov r10, [rip+rva_142f8]
13c0  mov r10, [r13+r10*8-8]
13c5  mov [rip+rva_12ba8], r10
13cc  mov r10, [rbp+0x40]
13d0  mov r12, r15
13d3  cmp r10, [r15+0x40]
13d7  jne rva_13ef
13d9  mov r10, [r12+0x48]
13de  cmp [rbp+0x48], r10
13e2  jne rva_13ef
13e4  mov qword ptr [rip+rva_12bb8], 1
13ef  lea r10, [rip+rva_12bb8]
13f6  mov [rsp+0x88], r10
13fe  mov [rsp+0x78], rsi
1403  mov [rsp+0x70], rdx
1408  mov rdx, [rsp+0x470]
1410  mov [rsp+0x90], rdx
1418  mov rdx, [rsp+0x2A8]
1420  mov [rsp+0x80], rdx
1428  mov [rsp+0x68], rdi
142d  mov rdx, [rsp+0x2C0]
1435  mov [rsp+0x60], rdx
143a  mov [rsp+0x58], rbp
143f  mov [rsp+0x50], r9
1444  mov rdx, [rsp+0x410]
144c  mov [rsp+0x48], rdx
1451  mov rdx, [rsp+0x408]
1459  mov [rsp+0x40], rdx
145e  mov rdx, [rsp+0x440]
1466  mov [rsp+0x38], rdx
146b  mov [rsp+0x30], r11
1470  mov [rsp+0x28], r13
1475  mov [rsp+0x20], rax
147a  mov rdx, rbx
147d  mov r9, r14
1480  call rva_3d00
1485  cmp qword ptr [rip+rva_12bb8], 1
148d  je rva_3afc
1493  mov rax, [r12+0x100]
149b  mov byte ptr [rip+rva_12bf0], 0
14a2  test rax, rax
14a5  je rva_3afc
14ab  mov rsi, [rsp+0x420]
14b3  mov rcx, [rip+iat_DMS_RPTGLB]
14ba  cmp qword ptr [rcx], 0
14be  jne rva_14fa
14c0  cmp rax, 2
14c4  je rva_14fa
14c6  mov rax, [rip+rva_143b0]
14cd  mov qword ptr [r13+rax*8-8], 0
14d6  mov qword ptr [rdi+0x20], 0xFFFFFFFFFFFFD8F1
14de  mov rax, [rip+iat_PPEXEC_USER]
14e5  mov qword ptr [rax+0x28], 0xFFFFFFFFFFFFD8F1
14ed  mov qword ptr [rdi+0x78], 0
14f5  call DMS_BLKENT
14fa  mov [rsp+0x288], rdi
1502  lea rax, [rdi+0x20]
1506  mov [rsp+0x2B0], rax
150e  movabs rdi, 0x2020202020202059
1518  mov rax, [rsi]
151b  mov [rip+rva_12ba0], rax
1522  mov rax, [rsi+8]
1526  mov [rip+rva_12b98], rax
152d  mov rax, [rsi+0x10]
1531  mov [rip+rva_12b90], rax
1538  mov rax, [rsi+0x18]
153c  mov [rip+rva_12b88], rax
1543  mov rax, [rsi+0x20]
1547  mov [rip+rva_12b80], rax
154e  mov rax, [rsi+0x28]
1552  mov [rip+rva_12b78], rax
1559  mov rcx, [rsi+0x30]
155d  mov [rip+rva_12b70], rcx
1564  mov rcx, [rsi+0x38]
1568  mov [rip+rva_12b68], rcx
156f  mov r12, [rip+iat_DMS_WORK]
1576  add rax, [r12+8]
157b  mov r14, [rip+iat_DMS_PLEX]
1582  lea r8, [r14+rax*8]
1586  add r8, 0xFFFFFFFFFFFFFFF8
158a  lea rax, [rip+rva_12b50]
1591  mov [rsp+0x20], rax
1596  lea rdx, [rip+rva_12b60]
159d  lea rsi, [rip+rva_12b58]
15a4  mov rcx, [rsp+0x460]
15ac  mov r9, rsi
15af  call SHS_LOCATS
15b4  lea rdx, [rip+rva_12b48]
15bb  lea r8, [rip+rva_12b40]
15c2  mov rcx, rsi
15c5  call SHS_SDUMMY
15ca  mov rcx, [rip+rva_12b48]
15d1  mov r8, [r12+8]
15d6  mov rax, [rip+rva_12b70]
15dd  add rax, r8
15e0  mov rdx, [rip+rva_12b78]
15e7  add rdx, r8
15ea  lea rdx, [r14+rdx*8]
15ee  add r8, [rip+rva_12b80]
15f5  lea r8, [r14+r8*8]
15f9  lea r9, [r14+rax*8]
15fd  add r9, 0x90
1604  xor r10d, r10d
1607  lea r11, [rdi+0x2D2D34EB]
160e  xchg ax, ax
1610  mov [r8+r10], rcx
1614  mov [rdx+r10], rcx
1618  mov [r9+r10*2-0x58], r11
161d  mov [r9+r10*2-0x50], rdi
1622  mov [r9+r10*2-8], r11
1627  mov [r9+r10*2], rdi
162b  add r10, 8
162f  cmp r10, 0x20
1633  jne rva_1610
1635  mov rcx, [rip+rva_12b60]
163c  mov rdx, [r14+rcx*8+0x20]
1641  mov [r14+rax*8+0x78], rdx
1646  mov rcx, [r14+rcx*8+0x28]
164b  mov [r14+rax*8+0x80], rcx
1653  mov rax, [rsp+0x448]
165b  mov rbx, [rax]
165e  mov rax, [rsp+0x468]
1666  sub rbx, [rax]
1669  mov [rip+rva_12998], rbx
1670  mov rax, [rsp+0x458]
1678  mov r15, [rax]
167b  mov qword ptr [rip+rva_12bd0], 1
1686  mov rax, [rsp+0x470]
168e  sub r15, [rax]
1691  mov [rip+rva_12990], r15
1698  jle rva_170f
169a  xor eax, eax
169c  lea rsi, [rip+rva_e548]
16a3  lea rdi, [rip+rva_e558]
16aa  nop dword ptr [rax+rax]
16b0  mov rcx, [rip+rva_14320]
16b7  mov rcx, [r13+rcx*8-8]
16bc  add rcx, rax
16bf  lea rcx, [rcx*8-8]
16c7  add rcx, r13
16ca  mov rdx, [rip+rva_14328]
16d1  add rax, [r13+rdx*8-8]
16d6  lea rdx, [rax*8-8]
16de  add rdx, r13
16e1  mov [rsp+0x20], rsi
16e6  mov r8, rsi
16e9  mov r9, rdi
16ec  call FLSH_STNPKP
16f1  mov rax, [rip+rva_12bd0]
16f8  lea rcx, [rax+1]
16fc  mov [rip+rva_12bd0], rcx
1703  cmp rax, r15
1706  jl rva_16b0
1708  mov rbx, [rip+rva_12998]
170f  mov qword ptr [rip+rva_12bd0], 1
171a  test rbx, rbx
171d  mov r15, [rsp+0x450]
1725  lea rbp, [rip+rva_12b50]
172c  jle rva_17cb
1732  mov rax, [r12+8]
1737  xor edx, edx
1739  lea rsi, [rip+rva_12b38]
1740  lea rdi, [rip+rva_12b30]
1747  nop dword ptr [rax+rax]
1750  lea rcx, [r15+rdx*8]
1754  add rax, rdx
1757  add rax, [rip+rva_12b80]
175e  lea r8, [r14+rax*8]
1762  add r8, 0xFFFFFFFFFFFFFFF8
1766  mov [rsp+0x20], rbp
176b  mov rdx, rsi
176e  mov r9, rdi
1771  call SHS_LOCATS
1776  mov rcx, [rip+rva_12b38]
177d  mov r8, [r14+rcx*8+0x20]
1782  mov rax, [r12+8]
1787  mov rdx, [rip+rva_12bd0]
178e  mov r9, [rip+rva_12b70]
1795  add r9, rax
1798  lea r9, [r9+rdx*2]
179c  mov [r14+r9*8+0x18], r8
17a1  mov r8, [r14+rcx*8+0x28]
17a6  mov [r14+r9*8+0x20], r8
17ab  lea r8, [rax+rdx]
17af  add r8, [rip+rva_12b68]
17b6  mov [r14+r8*8-0x10], rcx
17bb  lea rcx, [rdx+1]
17bf  mov [rip+rva_12bd0], rcx
17c6  cmp rdx, rbx
17c9  jl rva_1750
17cb  mov rax, [rsp+0x468]
17d3  cmp qword ptr [rax], 0
17d7  je rva_183f
17d9  mov rax, [rsp+0x448]
17e1  mov rax, [rax]
17e4  lea rcx, [r15+rax*8]
17e8  add rcx, 0xFFFFFFFFFFFFFFF8
17ec  mov rax, [r12+8]
17f1  add rax, [rip+rva_12b80]
17f8  lea r8, [r14+rax*8]
17fc  add r8, 0x18
1800  mov [rsp+0x20], rbp
1805  lea rdx, [rip+rva_12b60]
180c  lea r9, [rip+rva_12b30]
1813  call SHS_LOCATS
1818  mov rax, [rip+rva_12b60]
181f  mov rcx, [rip+rva_12b70]
1826  add rcx, [r12+8]
182b  mov rdx, [r14+rax*8+0x20]
1830  mov [r14+rcx*8+0x68], rdx
1835  mov rax, [r14+rax*8+0x28]
183a  mov [r14+rcx*8+0x70], rax
183f  mov rax, [rsp+0x458]
1847  cmp qword ptr [rax], 1
184b  mov rdi, [rsp+0x490]
1853  jg rva_1867
1855  mov rax, [r12+8]
185a  mov rbp, [rsp+0x2A8]
1862  jmp rva_19c1
1867  mov rbx, [rip+rva_12990]
186e  mov qword ptr [rip+rva_12bd0], 2
1879  mov rax, [r12+8]
187e  cmp rbx, 2
1882  jl rva_1922
1888  mov edx, 1
188d  lea rsi, [rip+rva_12b60]
1894  lea rdi, [rip+rva_12b30]
189b  mov r13, [rsp+0x460]
18a3  lea rbp, [rip+rva_12b50]
18aa  nop dword ptr [rax+rax]
18b0  lea rcx, [rdx*8]
18b8  add rcx, r13
18bb  add rax, rdx
18be  add rax, [rip+rva_12b78]
18c5  lea r8, [r14+rax*8]
18c9  add r8, 0xFFFFFFFFFFFFFFF8
18cd  mov [rsp+0x20], rbp
18d2  mov rdx, rsi
18d5  mov r9, rdi
18d8  call SHS_LOCATS
18dd  mov rcx, [rip+rva_12b60]
18e4  mov r8, [r14+rcx*8+0x20]
18e9  mov rax, [r12+8]
18ee  mov rdx, [rip+rva_12bd0]
18f5  mov r9, [rip+rva_12b70]
18fc  add r9, rax
18ff  lea r9, [r9+rdx*2]
1903  mov [r14+r9*8+0x68], r8
1908  mov rcx, [r14+rcx*8+0x28]
190d  mov [r14+r9*8+0x70], rcx
1912  lea rcx, [rdx+1]
1916  mov [rip+rva_12bd0], rcx
191d  cmp rdx, rbx
1920  jl rva_18b0
1922  mov rsi, [rsp+0x470]
192a  cmp qword ptr [rsi], 0
192e  je rva_19a9
1930  mov rcx, [rsp+0x458]
1938  mov rcx, [rcx]
193b  mov rdx, [rsp+0x460]
1943  lea rcx, [rdx+rcx*8]
1947  add rcx, 0xFFFFFFFFFFFFFFF8
194b  add rax, [rip+rva_12b78]
1952  lea r8, [r14+rax*8]
1956  add r8, 0x18
195a  lea rax, [rip+rva_12b50]
1961  mov [rsp+0x20], rax
1966  lea rdx, [rip+rva_12b60]
196d  lea r9, [rip+rva_12b30]
1974  call SHS_LOCATS
1979  mov rcx, [rip+rva_12b60]
1980  mov rdx, [r14+rcx*8+0x20]
1985  mov rax, [r12+8]
198a  mov r8, [rip+rva_12b70]
1991  add r8, rax
1994  mov [r14+r8*8+0xB8], rdx
199c  mov rcx, [r14+rcx*8+0x28]
19a1  mov [r14+r8*8+0xC0], rcx
19a9  mov r13, [rsp+0x430]
19b1  mov rbp, [rsp+0x2A8]
19b9  mov rdi, [rsp+0x490]
19c1  mov rcx, [rip+rva_12b80]
19c8  add rcx, rax
19cb  mov rdx, [r14+rcx*8-8]
19d0  mov r8, [r14+rcx*8]
19d4  mov [rip+rva_12b28], rdx
19db  mov [rip+rva_12b20], r8
19e2  mov rdx, [r14+rcx*8+8]
19e7  mov [rip+rva_12b18], rdx
19ee  mov rdx, [r14+rcx*8+0x10]
19f3  mov [rip+rva_12b10], rdx
19fa  mov rcx, [r14+rcx*8+0x18]
19ff  mov [rip+rva_12b08], rcx
1a06  mov rcx, [rip+rva_12b78]
1a0d  add rcx, rax
1a10  mov rdx, [r14+rcx*8-8]
1a15  mov r8, [r14+rcx*8]
1a19  mov [rip+rva_12b00], rdx
1a20  mov [rip+rva_12af8], r8
1a27  mov rdx, [r14+rcx*8+8]
1a2c  mov [rip+rva_12af0], rdx
1a33  mov rdx, [r14+rcx*8+0x10]
1a38  mov rcx, [r14+rcx*8+0x18]
1a3d  mov [rip+rva_12ae8], rdx
1a44  mov [rip+rva_12ae0], rcx
1a4b  mov rcx, [rip+rva_142e8]
1a52  mov rcx, [r13+rcx*8-8]
1a57  mov [rip+rva_12bb0], rcx
1a5e  mov rcx, [rip+rva_142f8]
1a65  mov rcx, [r13+rcx*8-8]
1a6a  mov [rip+rva_12ba8], rcx
1a71  add rax, [rip+rva_12b70]
1a78  mov rdx, [rsp+0x400]
1a80  mov rcx, [rdx]
1a83  mov [r14+rax*8-8], rcx
1a88  mov rcx, [rdx+8]
1a8c  mov [r14+rax*8], rcx
1a90  mov rcx, [rdx+0x10]
1a94  mov [r14+rax*8+8], rcx
1a99  mov rcx, [rdx+0x18]
1a9d  mov [r14+rax*8+0x10], rcx
1aa2  mov rcx, [rdx+0x40]
1aa6  mov [r14+rax*8+0x18], rcx
1aab  mov rcx, [rdx+0x48]
1aaf  mov [r14+rax*8+0x20], rcx
1ab4  lea rsi, [rip+rva_12b58]
1abb  mov rcx, rsi
1abe  call SHS_NPHASE
1ac3  mov [rip+rva_12ad8], rax
1aca  lea rbx, [rip+rva_12ad8]
1ad1  mov rax, [r12+8]
1ad6  mov rcx, [rip+rva_12b90]
1add  add rcx, rax
1ae0  lea r8, [r14+rcx*8]
1ae4  add r8, 0xFFFFFFFFFFFFFFF8
1ae8  add rax, [rip+rva_12b88]
1aef  lea r9, [r14+rax*8]
1af3  add r9, 0xFFFFFFFFFFFFFFF8
1af7  mov rcx, rsi
1afa  mov rdx, rbx
1afd  call SHS_STRVEC
1b02  mov rcx, rbp
1b05  call DMS_LOCATI
1b0a  add rax, [r14+rax*8+0xD8]
1b12  mov [rip+rva_12ad0], rax
1b19  mov rdx, [rip+iat_DMS_GLOBAL]
1b20  mov rcx, [rdx+0x38]
1b24  mov [r14+rax*8-8], rcx
1b29  mov [r14+rax*8], rcx
1b2d  xorpd xmm0, xmm0
1b31  movupd [rdi], xmm0
1b35  mov rcx, [rip+iat_DMS_RPTGLB]
1b3c  cmp qword ptr [rcx], 0
1b40  je rva_1fc7
1b46  mov rcx, [rip+iat_FLSH_DYNLNK]
1b4d  mov rcx, [rcx]
1b50  lea rcx, [r14+rcx*8]
1b54  add rcx, 8
1b58  mov [rsp+0x290], rcx
1b60  mov rcx, [rip+rva_12b28]
1b67  lea rcx, [r14+rcx*8-8]
1b6c  mov [rsp+0x2A0], rcx
1b74  mov rcx, [rip+rva_12b20]
1b7b  lea rcx, [r14+rcx*8-8]
1b80  mov [rsp+0x298], rcx
1b88  mov rcx, [rip+rva_12b18]
1b8f  lea rcx, [r14+rcx*8-8]
1b94  mov [rsp+0x2B8], rcx
1b9c  mov rcx, [rip+rva_12b10]
1ba3  lea rcx, [r14+rcx*8-8]
1ba8  mov [rsp+0x288], rcx
1bb0  mov rcx, [rip+rva_142e0]
1bb7  lea rcx, [r13+rcx*8-8]
1bbc  mov [rsp+0x2A8], rcx
1bc4  mov rcx, [rip+rva_12bb0]
1bcb  lea rcx, [r13+rcx*8-8]
1bd0  mov [rsp+0x2C0], rcx
1bd8  mov rcx, [rip+rva_142f0]
1bdf  lea rcx, [r13+rcx*8-8]
1be4  mov [rsp+0x2B0], rcx
1bec  mov rcx, [rip+rva_12ba8]
1bf3  mov rdx, [rsp+0x440]
1bfb  lea rcx, [rdx+rcx*8-8]
1c00  mov [rsp+0x2C8], rcx
1c08  mov rcx, [rip+rva_142b8]
1c0f  lea r15, [r13+rcx*8-8]
1c14  mov rcx, [rip+rva_142c0]
1c1b  lea r11, [r13+rcx*8-8]
1c20  mov rcx, [rip+rva_12b08]
1c27  lea rcx, [r14+rcx*8-8]
1c2c  mov [rsp+0x2D0], rcx
1c34  mov rcx, [rip+rva_12b00]
1c3b  mov rdx, r12
1c3e  lea r12, [r14+rcx*8-8]
1c43  mov rcx, [rip+rva_12af8]
1c4a  lea r13, [r14+rcx*8-8]
1c4f  mov rcx, [rip+rva_12af0]
1c56  lea rbp, [r14+rcx*8-8]
1c5b  mov rcx, [rip+rva_12ae8]
1c62  lea rbx, [r14+rcx*8-8]
1c67  mov rcx, [rip+rva_12ae0]
1c6e  lea rsi, [r14+rcx*8]
1c72  add rsi, 0xFFFFFFFFFFFFFFF8
1c76  mov rcx, [rip+rva_12b98]
1c7d  add rcx, [rdx]
1c80  mov rdx, [rdx+8]
1c84  mov r8, [rip+rva_12b90]
1c8b  add r8, rdx
1c8e  lea r10, [r14+r8*8]
1c92  add r10, 0xFFFFFFFFFFFFFFF8
1c96  mov r8, [rip+rva_12b88]
1c9d  add r8, rdx
1ca0  lea r9, [r14+r8*8]
1ca4  add r9, 0xFFFFFFFFFFFFFFF8
1ca8  mov r8, [rip+rva_12b70]
1caf  add r8, rdx
1cb2  lea r8, [r14+r8*8]
1cb6  add r8, 0xFFFFFFFFFFFFFFF8
1cba  add rdx, [rip+rva_12ba0]
1cc1  lea rdx, [r14+rdx*8]
1cc5  add rdx, 0xFFFFFFFFFFFFFFF8
1cc9  lea rcx, [r14+rcx*8]
1ccd  add rcx, 0xFFFFFFFFFFFFFFF8
1cd1  lea rax, [r14+rax*8]
1cd5  add rax, 8
1cd9  add rdi, 0x10
1cdd  lea r14, [rip+rva_12bc8]
1ce4  mov [rsp+0x280], r14
1cec  mov [rsp+0x278], r14
1cf4  mov [rsp+0x270], r14
1cfc  mov [rsp+0x268], r14
1d04  mov [rsp+0x260], r14
1d0c  mov [rsp+0x258], r14
1d14  mov [rsp+0x250], r14
1d1c  mov [rsp+0x248], r14
1d24  mov [rsp+0x240], r14
1d2c  mov [rsp+0x238], r14
1d34  mov [rsp+0x230], r14
1d3c  mov [rsp+0x228], r14
1d44  mov [rsp+0x220], r14
1d4c  mov [rsp+0x218], r14
1d54  mov [rsp+0x210], r14
1d5c  mov [rsp+0x208], r14
1d64  mov [rsp+0x200], r14
1d6c  mov [rsp+0x1F8], r14
1d74  mov [rsp+0x1F0], r14
1d7c  mov [rsp+0x1E8], r14
1d84  mov [rsp+0x1E0], r14
1d8c  mov [rsp+0x1D8], r14
1d94  mov [rsp+0x1D0], r14
1d9c  mov [rsp+0x1C8], r14
1da4  mov [rsp+0x1C0], r14
1dac  mov [rsp+0x1B8], r14
1db4  mov [rsp+0x1B0], r14
1dbc  mov [rsp+0x1A8], r14
1dc4  mov [rsp+0x1A0], r14
1dcc  mov [rsp+0x198], r14
1dd4  mov [rsp+0x190], r14
1ddc  mov [rsp+0x188], r14
1de4  mov [rsp+0x180], r14
1dec  mov [rsp+0x178], r14
1df4  mov [rsp+0x170], r14
1dfc  mov [rsp+0x168], r14
1e04  mov [rsp+0x160], r14
1e0c  mov [rsp+0x158], r14
1e14  mov [rsp+0x150], r14
1e1c  mov [rsp+0x148], r14
1e24  mov [rsp+0x140], r14
1e2c  mov [rsp+0x138], r14
1e34  mov [rsp+0x130], r14
1e3c  mov [rsp+0x128], r14
1e44  mov [rsp+0x120], r14
1e4c  mov [rsp+0x118], r14
1e54  mov [rsp+0x110], r14
1e5c  mov [rsp+0x108], r14
1e64  lea r14, [rip+rva_12b58]
1e6b  mov [rsp+0x100], r14
1e73  mov [rsp+0xF8], rax
1e7b  mov [rsp+0xF0], rdi
1e83  lea rax, [rip+rva_12bc0]
1e8a  mov [rsp+0xE8], rax
1e92  mov [rsp+0xE0], rcx
1e9a  mov [rsp+0xD8], r11
1ea2  mov [rsp+0xD0], rdx
1eaa  mov [rsp+0xC8], r15
1eb2  mov rax, [rsp+0x410]
1eba  mov [rsp+0xC0], rax
1ec2  mov rax, [rsp+0x408]
1eca  mov [rsp+0xB8], rax
1ed2  mov [rsp+0xB0], r8
1eda  mov rax, [rsp+0x2C8]
1ee2  mov [rsp+0xA8], rax
1eea  mov rax, [rsp+0x2B0]
1ef2  mov [rsp+0xA0], rax
1efa  mov rax, [rsp+0x2C0]
1f02  mov [rsp+0x98], rax
1f0a  mov rax, [rsp+0x2A8]
1f12  mov [rsp+0x90], rax
1f1a  mov [rsp+0x88], r9
1f22  mov [rsp+0x80], r10
1f2a  lea rax, [rip+rva_12ad8]
1f31  mov [rsp+0x78], rax
1f36  mov [rsp+0x70], rsi
1f3b  mov [rsp+0x68], rbx
1f40  mov [rsp+0x60], rbp
1f45  mov [rsp+0x58], r13
1f4a  mov [rsp+0x50], r12
1f4f  mov rax, [rsp+0x470]
1f57  mov [rsp+0x48], rax
1f5c  mov rax, [rsp+0x458]
1f64  mov [rsp+0x40], rax
1f69  mov rax, [rsp+0x2D0]
1f71  mov [rsp+0x38], rax
1f76  mov rax, [rsp+0x288]
1f7e  mov [rsp+0x30], rax
1f83  mov rax, [rsp+0x2B8]
1f8b  mov [rsp+0x28], rax
1f90  mov rax, [rsp+0x298]
1f98  mov [rsp+0x20], rax
1f9d  mov r8, [rsp+0x468]
1fa5  mov r9, [rsp+0x2A0]
1fad  mov rcx, [rsp+0x290]
1fb5  mov rdx, [rsp+0x448]
1fbd  call DMS_DOCALL
1fc2  jmp rva_3afc
1fc7  mov rax, [rip+rva_14380]
1fce  mov rax, [r13+rax*8-8]
1fd3  mov [rip+rva_12988], rax
1fda  mov rax, [rip+rva_14388]
1fe1  mov rax, [r13+rax*8-8]
1fe6  mov [rip+rva_12980], rax
1fed  mov rax, [rip+rva_14390]
1ff4  mov rax, [r13+rax*8-8]
1ff9  mov [rip+rva_12978], rax
2000  mov rax, [rip+rva_14398]
2007  mov rax, [r13+rax*8-8]
200c  mov [rip+rva_12970], rax
2013  mov byte ptr [rip+rva_12be8], 0
201a  mov rax, [rip+rva_12998]
2021  mov [rsp+0x290], rax
2029  test rax, rax
202c  je rva_2825
2032  mov qword ptr [rip+rva_12bd0], 1
203d  jle rva_26b3
2043  mov eax, 1
2048  mov r15, [rip+iat_DMS_RGLOB]
204f  movsd xmm6, [rip+rva_e508]
2057  mov rcx, [rip+iat_PPEXEC_USER]
205e  lea rdx, [rcx+0x20]
2062  mov [rsp+0x2A0], rdx
206a  lea rdx, [rcx+0x38]
206e  mov [rsp+0x298], rdx
2076  add rcx, 0x30
207a  mov [rsp+0x2B8], rcx
2082  mov rdi, [rip+iat_DMS_NCOMP]
2089  lea rbp, [rip+rva_12b58]
2090  lea rsi, [rip+rva_12ac0]
2097  jmp rva_2160
209c  mov rcx, rbp
209f  lea rdx, [rip+rva_122c0]
20a6  mov rbx, [rip+iat_DMS_INITV]
20ad  mov r8, rbx
20b0  call FLSH_FLSMSG
20b5  mov rax, [r12+8]
20ba  add rax, [rip+rva_12b68]
20c1  add rax, [rip+rva_12bd0]
20c8  mov rax, [r14+rax*8-0x10]
20cd  lea rdx, [r14+rax*8]
20d1  add rdx, 0x20
20d5  lea rcx, [rip+rva_e560]
20dc  mov r8, rbx
20df  call FLSH_FLSMSG
20e4  mov rcx, rbp
20e7  lea rdx, [rip+rva_12340]
20ee  mov r8, rbx
20f1  call FLSH_FLSMSG
20f6  lea rcx, [rip+rva_123e0]
20fd  lea rdx, [rip+rva_e558]
2104  lea r8, [rip+rva_e548]
210b  mov rbx, [rsp+0x288]
2113  mov r9, rbx
2116  call FLSH_FLSERR
211b  mov qword ptr [rbx+0x20], 0xFFFFFFFFFFFFFFEB
2123  lea rbx, [rip+rva_12ad8]
212a  call DMS_PPEXT
212f  lea rbp, [rip+rva_12b58]
2136  nop dword ptr [rax+rax]
2140  mov rcx, [rip+rva_12bd0]
2147  lea rax, [rcx+1]
214b  mov [rip+rva_12bd0], rax
2152  cmp rcx, [rsp+0x290]
215a  jge rva_2687
2160  mov rdx, [r12+8]
2165  mov rcx, [rip+rva_12b80]
216c  add rcx, rdx
216f  add rcx, rax
2172  mov rax, [r14+rcx*8-0x10]
2177  lea rcx, [r14+rax*8]
217b  add rcx, 0xFFFFFFFFFFFFFFF8
217f  mov rax, [rip+rva_12b90]
2186  add rax, rdx
2189  lea r8, [r14+rax*8]
218d  add r8, 0xFFFFFFFFFFFFFFF8
2191  add rdx, [rip+rva_12b88]
2198  lea r9, [r14+rdx*8]
219c  add r9, 0xFFFFFFFFFFFFFFF8
21a0  lea rax, [rip+rva_129f0]
21a7  mov [rsp+0x20], rax
21ac  lea rdx, [rip+rva_12ad8]
21b3  call SHS_TOTMAS
21b8  movsd xmm0, [rip+rva_129f0]
21c0  ucomisd xmm0, [r15+8]
21c6  jbe rva_2140
21cc  mov byte ptr [rip+rva_12be8], 1
21d3  mov rax, [rip+rva_142d0]
21da  cmp qword ptr [r13+rax*8-8], 1
21e0  jne rva_2140
21e6  mov rax, [r12+8]
21eb  add rax, [rip+rva_12b80]
21f2  add rax, [rip+rva_12bd0]
21f9  mov rax, [r14+rax*8-0x10]
21fe  mov [rip+rva_12ac8], rax
2205  mov rbx, [rip+rva_12ad8]
220c  mov qword ptr [rip+rva_12ac0], 1
2217  test rbx, rbx
221a  jle rva_22cc
2220  mov eax, 1
2225  nop dword ptr [rax+rax]
2230  mov rcx, [rip+rva_12ac8]
2237  mov rdx, [r12+8]
223c  add rdx, [rip+rva_12b90]
2243  add rdx, rax
2246  mov rax, [r14+rdx*8-0x10]
224b  add rax, rcx
224e  dec rax
2251  mov [rip+rva_12968], rax
2258  mov rax, [rdi]
225b  mov [rip+rva_12960], rax
2262  mov rcx, rbp
2265  mov rdx, rsi
2268  call SHS_IPTYPE
226d  cmp rax, 3
2271  jne rva_2280
2273  mov rax, [rdi+8]
2277  mov [rip+rva_12960], rax
227e  jmp rva_2287
2280  mov rax, [rip+rva_12960]
2287  mov rcx, [rip+rva_12968]
228e  lea rdx, [rax+rcx]
2292  movsd xmm0, [r15+8]
2298  ucomisd xmm0, [r14+rdx*8-8]
229f  jb rva_22be
22a1  mov rcx, [rip+rva_12ac0]
22a8  lea rax, [rcx+1]
22ac  mov [rip+rva_12ac0], rax
22b3  cmp rcx, rbx
22b6  jl rva_2230
22bc  jmp rva_22cc
22be  mov [rip+rva_12ab8], rcx
22c5  mov [rip+rva_12ab0], rax
22cc  mov rax, [rip+rva_12ab0]
22d3  add rax, [rip+rva_12ab8]
22da  movsd xmm0, [r15]
22df  movsd xmm1, [r14+rax*8+0x30]
22e6  ucomisd xmm1, xmm0
22ea  movsd xmm1, [r14+rax*8]
22f0  setae al
22f3  ucomisd xmm1, xmm0
22f7  lea rbx, [rip+rva_12ad8]
22fe  jae rva_2308
2300  test al, al
2302  je rva_2140
2308  mov rax, [r12+8]
230d  add rax, [rip+rva_12b68]
2314  add rax, [rip+rva_12bd0]
231b  mov rax, [r14+rax*8-0x10]
2320  mov rax, [r14+rax*8+0x48]
2325  mov [rip+rva_12aa8], rax
232c  lea rcx, [rip+rva_12aa8]
2333  lea rdx, [rip+rva_12aa0]
233a  lea r8, [rip+rva_12a98]
2341  lea r9, [rip+rva_12b90]
2348  call DMS_LOCATM
234d  mov rax, [rip+rva_12aa0]
2354  mov rcx, [rip+rva_12ad8]
235b  lea rdx, [rax+rcx*2]
235f  inc rdx
2362  mov [rip+rva_12a90], rdx
2369  mov qword ptr [rip+rva_12a88], 1
2374  mov r8, [r14+rax*8]
2378  mov [rip+rva_12a80], r8
237f  mov edx, 2
2384  cmp r8, 1
2388  jne rva_23be
238a  mov r8, [rip+rva_12ab0]
2391  add r8, [rip+rva_12ab8]
2398  movsd xmm0, [r14+r8*8+0x18]
239f  mov edx, 1
23a4  ucomisd xmm0, xmm6
23a8  ja rva_23be
23aa  movsd xmm0, [r14+r8*8+0x20]
23b1  xor edx, edx
23b3  ucomisd xmm0, xmm6
23b7  seta dl
23ba  xor rdx, 3
23be  lea rax, [rax+rcx*2]
23c2  mov [rip+rva_12a78], rdx
23c9  mov rax, [r14+rax*8-8]
23ce  mov [rip+rva_12a70], rax
23d5  mov rcx, [rip+rva_12a98]
23dc  movsd xmm0, [r14+rcx*8-8]
23e3  movsd [rip+rva_129e8], xmm0
23eb  test rax, rax
23ee  jne rva_23fb
23f0  mov qword ptr [rip+rva_12a70], 0x1E
23fb  movsd xmm1, [r15+8]
2401  ucomisd xmm1, xmm0
2405  jbe rva_2418
2407  movabs rax, 0x3F1A36E2EB1C432D
2411  mov [rip+rva_129e8], rax
2418  mov rax, [rip+rva_12ab8]
241f  add rax, [rip+rva_12ab0]
2426  movsd xmm0, [r14+rax*8+8]
242d  movsd [rip+rva_129e0], xmm0
2435  mov qword ptr [rip+rva_129d8], 0
2440  movsd xmm0, [r15]
2445  movsd [rip+rva_129d0], xmm0
244d  mov qword ptr [rip+rva_12a68], 1
2458  mov rax, [rip+rva_12bd0]
245f  dec rax
2462  mov rcx, [rip+rva_12988]
2469  imul rcx, rax
246d  add rcx, [rip+rva_12980]
2474  imul rax, [rip+rva_12978]
247c  mov [rip+rva_12a60], rcx
2483  add rax, [rip+rva_12970]
248a  mov [rip+rva_12a58], rax
2491  call DMS_PPENT
2496  mov rax, [rip+rva_12ac8]
249d  lea rcx, [r14+rax*8]
24a1  add rcx, 0xFFFFFFFFFFFFFFF8
24a5  mov rax, [r12+8]
24aa  mov rdx, [rip+rva_12b90]
24b1  add rdx, rax
24b4  add rax, [rip+rva_12b88]
24bb  lea r8, [r14+rdx*8]
24bf  add r8, 0xFFFFFFFFFFFFFFF8
24c3  lea r9, [r14+rax*8-8]
24c8  mov rax, [rip+rva_12a90]
24cf  lea rax, [r14+rax*8-8]
24d4  mov rdx, [rip+rva_12a60]
24db  mov r10, [rsp+0x440]
24e3  lea rdx, [r10+rdx*8-8]
24e8  mov r10, [rip+rva_12a58]
24ef  lea r10, [r13+r10*8-8]
24f4  mov [rsp+0x90], r10
24fc  mov [rsp+0x88], rdx
2504  mov [rsp+0x20], rax
2509  lea rbx, [rip+rva_12a50]
2510  mov [rsp+0x98], rbx
2518  lea rax, [rip+rva_12a68]
251f  mov [rsp+0x80], rax
2527  mov rax, [rsp+0x2A0]
252f  mov [rsp+0x78], rax
2534  mov rax, [rsp+0x298]
253c  mov [rsp+0x70], rax
2541  mov rax, [rsp+0x2B8]
2549  mov [rsp+0x68], rax
254e  lea rax, [rip+rva_129d0]
2555  mov [rsp+0x60], rax
255a  lea rax, [rip+rva_129d8]
2561  mov [rsp+0x58], rax
2566  lea rax, [rip+rva_129e0]
256d  mov [rsp+0x50], rax
2572  lea rax, [rip+rva_129e8]
2579  mov [rsp+0x48], rax
257e  lea rax, [rip+rva_12a70]
2585  mov [rsp+0x40], rax
258a  lea rax, [rip+rva_12a78]
2591  mov [rsp+0x38], rax
2596  lea rax, [rip+rva_12a80]
259d  mov [rsp+0x30], rax
25a2  lea rax, [rip+rva_12a88]
25a9  mov [rsp+0x28], rax
25ae  lea rdx, [rip+rva_12ad8]
25b5  call FLSH_FLASH
25ba  lea rbp, [rip+rva_e550]
25c1  mov rcx, rbp
25c4  mov rdx, rbx
25c7  call FLSH_FLSTAT
25cc  mov [rip+rva_12958], rax
25d3  cmp rax, 1
25d7  je rva_209c
25dd  lea rbx, [rip+rva_12ad8]
25e4  jle rva_212a
25ea  lea rcx, [rip+rva_e550]
25f1  lea rdx, [rip+rva_122c0]
25f8  mov rbp, [rip+iat_DMS_INITV]
25ff  mov r8, rbp
2602  call FLSH_FLSMSG
2607  mov rax, [r12+8]
260c  add rax, [rip+rva_12b68]
2613  add rax, [rip+rva_12bd0]
261a  mov rax, [r14+rax*8-0x10]
261f  lea rdx, [r14+rax*8]
2623  add rdx, 0x20
2627  lea rcx, [rip+rva_e560]
262e  mov r8, rbp
2631  call FLSH_FLSMSG
2636  lea rcx, [rip+rva_e550]
263d  lea rdx, [rip+rva_12340]
2644  mov r8, rbp
2647  call FLSH_FLSMSG
264c  lea rcx, [rip+rva_123e0]
2653  lea rdx, [rip+rva_12958]
265a  lea r8, [rip+rva_e548]
2661  mov r9, [rsp+0x288]
2669  call FLSH_FLSERR
266e  lea rcx, [rip+rva_12a50]
2675  mov rdx, [rsp+0x2B0]
267d  call FLSH_FLSISCP5
2682  jmp rva_212a
2687  cmp byte ptr [rip+rva_12be8], 0
268e  mov r15, [rsp+0x450]
2696  mov rdx, [rip+iat_DMS_GLOBAL]
269d  mov rbp, [rsp+0x2A8]
26a5  mov rdi, [rsp+0x490]
26ad  jne rva_2825
26b3  mov rax, [rip+rva_142d8]
26ba  mov rax, [r13+rax*8-8]
26bf  mov [rip+rva_12a08], rax
26c6  lea rax, [rip+rva_e548]
26cd  mov [rsp+0x38], rax
26d2  lea rax, [rip+rva_e550]
26d9  mov [rsp+0x30], rax
26de  mov [rsp+0x28], rax
26e3  lea rax, [rdx+0x38]
26e7  mov [rsp+0x20], rax
26ec  mov rax, [rip+iat_PPEXEC_USER]
26f3  lea r9, [rax+0x30]
26f7  lea rcx, [rip+rva_123e0]
26fe  lea rdx, [rip+rva_e540]
2705  lea r8, [rip+rva_e558]
270c  call DMS_IRRCHK
2711  test rax, rax
2714  je rva_27f9
271a  movabs rdx, 0x801208384FF00
2724  cmp qword ptr [rip+rva_12a08], 1
272c  mov qword ptr [rsp+0x340], 0
2738  jne rva_2792
273a  mov dword ptr [rsp+0x2DC], 0x10638
2745  mov qword ptr [rsp+0x328], 0x320
2751  mov rax, [rip+iat_DMS_ERROUT]
2758  mov [rsp+0x330], rax
2760  mov qword ptr [rsp+0x338], 0x50
276c  lea rax, [rip+rva_1244c]
2773  mov [rsp+0x20], rax
2778  lea rcx, [rsp+0x340]
2780  lea r8, [rsp+0x2DC]
2788  lea r9, [rsp+0x328]
2790  jmp rva_27e8
2792  mov dword ptr [rsp+0x2D8], 0x10638
279d  mov qword ptr [rsp+0x310], 0x320
27a9  mov rax, [rip+iat_DMS_ERROUT]
27b0  mov [rsp+0x318], rax
27b8  mov qword ptr [rsp+0x320], 0x50
27c4  lea rax, [rip+rva_123f0]
27cb  mov [rsp+0x20], rax
27d0  lea rcx, [rsp+0x340]
27d8  lea r8, [rsp+0x2D8]
27e0  lea r9, [rsp+0x310]
27e8  call for_write_int_fmt
27ed  lea rcx, [rip+rva_e558]
27f4  call DMS_ERRPRT
27f9  mov rax, [rsp+0x2B0]
2801  mov qword ptr [rax], 0xFFFFFFFFFFFFFFFF
2808  mov rax, [rip+iat_PPEXEC_USER]
280f  mov qword ptr [rax+0x28], 0xFFFFFFFFFFFFFFFF
2817  cmp qword ptr [rip+rva_12a08], 1
281f  je rva_3988
2825  mov rax, [rip+iat_FLSH_DYNLNK]
282c  mov rax, [rax]
282f  lea rax, [r14+rax*8]
2833  add rax, 0xFFFFFFFFFFFFFFF8
2837  mov [rsp+0x2A0], rax
283f  mov rax, [rip+rva_12b28]
2846  lea rax, [r14+rax*8-8]
284b  mov [rsp+0x290], rax
2853  mov rax, [rip+rva_12b20]
285a  lea rax, [r14+rax*8-8]
285f  mov [rsp+0x298], rax
2867  mov rax, [rip+rva_12b18]
286e  lea rax, [r14+rax*8-8]
2873  mov [rsp+0x2B8], rax
287b  mov rax, [rip+rva_12b10]
2882  lea rax, [r14+rax*8-8]
2887  mov [rsp+0x2D0], rax
288f  mov rax, [rip+rva_12b08]
2896  lea rax, [r14+rax*8-8]
289b  mov [rsp+0x2C8], rax
28a3  mov rax, [rip+rva_12b00]
28aa  lea rax, [r14+rax*8-8]
28af  mov [rsp+0x308], rax
28b7  mov rax, [rip+rva_12af8]
28be  lea rax, [r14+rax*8-8]
28c3  mov [rsp+0x300], rax
28cb  mov rax, [rip+rva_12af0]
28d2  lea rax, [r14+rax*8-8]
28d7  mov [rsp+0x2F8], rax
28df  mov rax, [rip+rva_12ae8]
28e6  lea rax, [r14+rax*8-8]
28eb  mov [rsp+0x2F0], rax
28f3  mov rax, [rip+rva_12ae0]
28fa  lea rax, [r14+rax*8-8]
28ff  mov [rsp+0x2E8], rax
2907  mov rax, [r12+8]
290c  mov rcx, [rip+rva_12b90]
2913  add rcx, rax
2916  lea rcx, [r14+rcx*8]
291a  add rcx, 0xFFFFFFFFFFFFFFF8
291e  mov [rsp+0x2E0], rcx
2926  mov rcx, [rip+rva_12b88]
292d  add rcx, rax
2930  lea r13, [r14+rcx*8]
2934  add r13, 0xFFFFFFFFFFFFFFF8
2938  mov rcx, [rip+rva_142e0]
293f  mov rdx, [rsp+0x430]
2947  lea r12, [rdx+rcx*8-8]
294c  mov rcx, [rip+rva_12bb0]
2953  lea r15, [rdx+rcx*8-8]
2958  mov rcx, [rip+rva_142f0]
295f  mov rbp, rbx
2962  lea rbx, [rdx+rcx*8-8]
2967  mov rcx, [rip+rva_12ba8]
296e  mov rdx, [rsp+0x440]
2976  lea rsi, [rdx+rcx*8]
297a  add rsi, 0xFFFFFFFFFFFFFFF8
297e  mov rcx, [rip+rva_12b70]
2985  add rcx, rax
2988  lea r11, [r14+rcx*8]
298c  add r11, 0xFFFFFFFFFFFFFFF8
2990  mov rcx, [rip+rva_142b8]
2997  mov rdx, [rsp+0x430]
299f  lea r10, [rdx+rcx*8]
29a3  add r10, 0xFFFFFFFFFFFFFFF8
29a7  add rax, [rip+rva_12ba0]
29ae  lea r9, [r14+rax*8]
29b2  add r9, 0xFFFFFFFFFFFFFFF8
29b6  mov rax, [rip+rva_142c0]
29bd  mov rcx, [rsp+0x430]
29c5  lea r8, [rcx+rax*8]
29c9  add r8, 0xFFFFFFFFFFFFFFF8
29cd  mov rax, [rip+rva_12b98]
29d4  mov rcx, [rip+iat_DMS_WORK]
29db  add rax, [rcx]
29de  lea rdx, [r14+rax*8]
29e2  add rdx, 0xFFFFFFFFFFFFFFF8
29e6  add rdi, 0x10
29ea  mov rax, [rip+rva_12ad0]
29f1  lea rcx, [r14+rax*8]
29f5  add rcx, 8
29f9  lea rax, [rip+rva_12bc8]
2a00  mov [rsp+0x280], rax
2a08  mov [rsp+0x278], rax
2a10  mov [rsp+0x270], rax
2a18  mov [rsp+0x268], rax
2a20  mov [rsp+0x260], rax
2a28  mov [rsp+0x258], rax
2a30  mov [rsp+0x250], rax
2a38  mov [rsp+0x248], rax
2a40  mov [rsp+0x240], rax
2a48  mov [rsp+0x238], rax
2a50  mov [rsp+0x230], rax
2a58  mov [rsp+0x228], rax
2a60  mov [rsp+0x220], rax
2a68  mov [rsp+0x218], rax
2a70  mov [rsp+0x210], rax
2a78  mov [rsp+0x208], rax
2a80  mov [rsp+0x200], rax
2a88  mov [rsp+0x1F8], rax
2a90  mov [rsp+0x1F0], rax
2a98  mov [rsp+0x1E8], rax
2aa0  mov [rsp+0x1E0], rax
2aa8  mov [rsp+0x1D8], rax
2ab0  mov [rsp+0x1D0], rax
2ab8  mov [rsp+0x1C8], rax
2ac0  mov [rsp+0x1C0], rax
2ac8  mov [rsp+0x1B8], rax
2ad0  mov [rsp+0x1B0], rax
2ad8  mov [rsp+0x1A8], rax
2ae0  mov [rsp+0x1A0], rax
2ae8  mov [rsp+0x198], rax
2af0  mov [rsp+0x190], rax
2af8  mov [rsp+0x188], rax
2b00  mov [rsp+0x180], rax
2b08  mov [rsp+0x178], rax
2b10  mov [rsp+0x170], rax
2b18  mov [rsp+0x168], rax
2b20  mov [rsp+0x160], rax
2b28  mov [rsp+0x158], rax
2b30  mov [rsp+0x150], rax
2b38  mov [rsp+0x148], rax
2b40  mov [rsp+0x140], rax
2b48  mov [rsp+0x138], rax
2b50  mov [rsp+0x130], rax
2b58  mov [rsp+0x128], rax
2b60  mov [rsp+0x120], rax
2b68  mov [rsp+0x118], rax
2b70  mov [rsp+0x110], rax
2b78  mov [rsp+0x108], rax
2b80  lea rax, [rip+rva_12b58]
2b87  mov [rsp+0x100], rax
2b8f  mov [rsp+0xF8], rcx
2b97  mov [rsp+0xF0], rdi
2b9f  lea rax, [rip+rva_12bc0]
2ba6  mov [rsp+0xE8], rax
2bae  mov [rsp+0xE0], rdx
2bb6  mov [rsp+0xD8], r8
2bbe  mov [rsp+0xD0], r9
2bc6  mov [rsp+0xC8], r10
2bce  mov [rsp+0xB0], r11
2bd6  mov [rsp+0xA8], rsi
2bde  mov [rsp+0xA0], rbx
2be6  mov [rsp+0x98], r15
2bee  mov [rsp+0x90], r12
2bf6  mov [rsp+0x88], r13
2bfe  mov r13, [rsp+0x430]
2c06  mov rax, [rsp+0x2E0]
2c0e  mov [rsp+0x80], rax
2c16  mov r12, [rip+iat_DMS_WORK]
2c1d  mov [rsp+0x78], rbp
2c22  mov rax, [rsp+0x2E8]
2c2a  mov [rsp+0x70], rax
2c2f  mov rax, [rsp+0x2F0]
2c37  mov [rsp+0x68], rax
2c3c  mov rax, [rsp+0x2F8]
2c44  mov [rsp+0x60], rax
2c49  mov rax, [rsp+0x300]
2c51  mov [rsp+0x58], rax
2c56  mov rax, [rsp+0x308]
2c5e  mov [rsp+0x50], rax
2c63  mov rax, [rsp+0x470]
2c6b  mov [rsp+0x48], rax
2c70  mov rax, [rsp+0x2C8]
2c78  mov [rsp+0x38], rax
2c7d  mov rax, [rsp+0x2D0]
2c85  mov [rsp+0x30], rax
2c8a  mov rax, [rsp+0x2B8]
2c92  mov [rsp+0x28], rax
2c97  mov rax, [rsp+0x298]
2c9f  mov [rsp+0x20], rax
2ca4  mov rax, [rsp+0x410]
2cac  mov [rsp+0xC0], rax
2cb4  mov rax, [rsp+0x408]
2cbc  mov [rsp+0xB8], rax
2cc4  mov rax, [rsp+0x458]
2ccc  mov [rsp+0x40], rax
2cd1  mov rcx, [rsp+0x2A0]
2cd9  mov r8, [rsp+0x468]
2ce1  mov r9, [rsp+0x290]
2ce9  mov rdx, [rsp+0x448]
2cf1  call DMS_DOCALL
2cf6  mov r9, [rip+iat_PPEXEC_USER]
2cfd  mov rax, [r9+0x28]
2d01  mov rdx, [rsp+0x288]
2d09  mov [rdx+0x20], rax
2d0d  mov rcx, [r9+0x20]
2d11  mov [rdx+0x28], rcx
2d15  mov rcx, [r9+0x68]
2d19  mov [rdx+0xB8], rcx
2d20  mov rcx, [r9+0xC0]
2d27  mov rdx, [rip+rva_143b0]
2d2e  mov [r13+rdx*8-8], rcx
2d33  mov r10, [rip+iat_DMS_NCOMP]
2d3a  mov rcx, [r12+8]
2d3f  mov rdx, [rip+rva_12b88]
2d46  add rdx, rcx
2d49  lea r8, [r10+8]
2d4d  cmp qword ptr [r14+rdx*8-8], 3
2d53  cmovne r8, r10
2d57  add rcx, [rip+rva_12b90]
2d5e  mov rdx, [r8]
2d61  mov rcx, [r14+rcx*8-8]
2d66  add rcx, rdx
2d69  dec rcx
2d6c  mov [rip+rva_12a48], rcx
2d73  xor ecx, ecx
2d75  cmp qword ptr [r9+0x18], 1
2d7a  setne cl
2d7d  mov [rip+rva_12a68], rcx
2d84  mov rcx, [rip+rva_12990]
2d8b  mov qword ptr [rip+rva_12bd0], 1
2d96  mov [rsp+0x2B8], rcx
2d9e  test rcx, rcx
2da1  jle rva_393f
2da7  movsd xmm6, [rip+rva_e520]
2daf  movapd xmm7, [rip+rva_e510]
2db7  mov ecx, 1
2dbc  jmp rva_2e8e
2dc1  mov rbx, [rsp+0x460]
2dc9  mov r13, [rsp+0x430]
2dd1  mov r12, [rip+iat_DMS_WORK]
2dd8  mov r9, [rsp+0x290]
2de0  mov r8, [rsp+0x298]
2de8  test r8, r8
2deb  je rva_383f
2df1  lea rdx, [r9-1]
2df5  lea rcx, [rbx+r9*8]
2df9  add rcx, 0xFFFFFFFFFFFFFFF8
2dfd  mov rax, [rip+rva_14340]
2e04  mov rax, [r13+rax*8-8]
2e09  add rax, rdx
2e0c  lea r9, [rax*8-8]
2e14  add r9, r13
2e17  mov rax, [rip+rva_14348]
2e1e  add rdx, [r13+rax*8-8]
2e23  mov rax, [rsp+0x440]
2e2b  lea rax, [rax+rdx*8]
2e2f  add rax, 0xFFFFFFFFFFFFFFF8
2e33  mov rdx, [rip+rva_12a38]
2e3a  lea rdx, [rdx+rdx*2]
2e3e  shl rdx, 4
2e42  mov r8, [rsp+0x410]
2e4a  add rdx, r8
2e4d  add rdx, 0xFFFFFFFFFFFFFFD0
2e51  mov [rsp+0x28], rdx
2e56  mov [rsp+0x20], rax
2e5b  lea rdx, [rip+rva_12a88]
2e62  lea r8, [rip+rva_12a30]
2e69  call UU_GFLSKD
2e6e  mov rax, [rip+rva_12bd0]
2e75  lea rcx, [rax+1]
2e79  mov [rip+rva_12bd0], rcx
2e80  cmp rax, [rsp+0x2B8]
2e88  jge rva_3934
2e8e  mov rax, [r12+8]
2e93  mov rdx, [rip+rva_12b78]
2e9a  mov [rsp+0x290], rcx
2ea2  mov [rsp+0x2A0], rax
2eaa  add rax, rcx
2ead  dec rax
2eb0  mov [rsp+0x298], rdx
2eb8  add rax, rdx
2ebb  mov rdx, [r14+rax*8-8]
2ec0  mov [rip+rva_12a40], rdx
2ec7  mov rcx, [rip+rva_12ad8]
2ece  test rcx, rcx
2ed1  jle rva_3050
2ed7  mov rax, [rsp+0x2A0]
2edf  lea r10, [rax-1]
2ee3  mov r11, [rip+rva_12b90]
2eea  add r11, r10
2eed  mov rax, [rip+iat_DMS_NCOMP]
2ef4  mov r15, [rax]
2ef7  mov r8, [rax+8]
2efb  mov rbp, [rip+rva_12b88]
2f02  mov rax, [rip+iat_DMS_RGLOB]
2f09  movsd xmm0, [rax]
2f0d  movsd xmm1, [rax+8]
2f12  movsd xmm2, [rip+rva_12950]
2f1a  mov rsi, [rip+rva_129c8]
2f21  shl rsi, 3
2f25  add rsi, r14
2f28  mov ebx, 1
2f2d  jmp rva_2f47
2f2f  nop
2f30  movsd [r14+r12*8+0x40], xmm4
2f37  lea rax, [rbx+1]
2f3b  cmp rbx, rcx
2f3e  mov rbx, rax
2f41  jge rva_3050
2f47  lea rax, [r11+rbx]
2f4b  mov r12, [r14+rax*8-8]
2f50  lea r13, [r10+rbx]
2f54  add r13, rbp
2f57  cmp qword ptr [r14+r13*8-8], 3
2f5d  mov rdi, r8
2f60  je rva_2fb1
2f62  mov qword ptr [rip+rva_12950], 0
2f6d  test r15, r15
2f70  jle rva_2fe6
2f72  lea rax, [rdx+r12]
2f76  lea rdi, [r14+rax*8]
2f7a  add rdi, 0xFFFFFFFFFFFFFFF0
2f7e  xorpd xmm2, xmm2
2f82  xor eax, eax
2f84  nop dword ptr [rax+rax]
2f90  movsd xmm3, [rdi+rax*8]
2f95  mulsd xmm3, [rsi+rax*8]
2f9a  addsd xmm2, xmm3
2f9e  inc rax
2fa1  cmp r15, rax
2fa4  jne rva_2f90
2fa6  movsd [rip+rva_12950], xmm2
2fae  mov rdi, r15
2fb1  test rdi, rdi
2fb4  jle rva_2fe0
2fb6  lea rax, [rdx+r12]
2fba  lea rax, [r14+rax*8]
2fbe  add rax, 0xFFFFFFFFFFFFFFF0
2fc2  xorpd xmm3, xmm3
2fc6  xor r9d, r9d
2fc9  nop dword ptr [rax]
2fd0  addsd xmm3, [rax+r9*8]
2fd6  inc r9
2fd9  cmp rdi, r9
2fdc  jne rva_2fd0
2fde  jmp rva_3000
2fe0  xorpd xmm3, xmm3
2fe4  jmp rva_3000
2fe6  xorpd xmm3, xmm3
2fea  xorpd xmm2, xmm2
2fee  mov rdi, r15
2ff1  nop dword ptr [rax+rax]
3000  add r12, 0xFFFFFFFFFFFFFFFE
3004  add r12, rdx
3007  add r12, rdi
300a  movsd [r14+r12*8], xmm3
3010  movapd xmm4, xmm3
3014  andpd xmm4, xmm7
3018  ucomisd xmm1, xmm4
301c  movapd xmm4, xmm0
3020  ja rva_2f30
3026  cmp qword ptr [r14+r13*8-8], 3
302c  movapd xmm4, xmm6
3030  je rva_2f30
3036  movapd xmm4, xmm2
303a  divsd xmm4, xmm3
303e  jmp rva_2f30
3043  nop dword ptr [rax+rax]
3050  mov r9, [rsp+0x290]
3058  lea rdx, [r9-1]
305c  mov rax, [rip+rva_14300]
3063  mov r13, [rsp+0x430]
306b  mov rax, [r13+rax*8-8]
3070  add rax, rdx
3073  mov r15, [r13+rax*8-8]
3078  mov rax, [rip+rva_14358]
307f  mov rax, [r13+rax*8-8]
3084  add rax, rdx
3087  mov rax, [r13+rax*8-8]
308c  mov r8, [rsp+0x408]
3094  cmp rax, [r8]
3097  mov [rip+rva_12a88], r15
309e  mov r8d, 1
30a4  cmovg rax, r8
30a8  mov [rip+rva_12a38], rax
30af  mov qword ptr [rip+rva_12a30], 0
30ba  mov r8, [rip+rva_14320]
30c1  mov r11, [rip+rva_14350]
30c8  test r15, r15
30cb  je rva_31e0
30d1  mov rax, [rip+rva_14308]
30d8  mov rax, [r13+rax*8-8]
30dd  add rax, rdx
30e0  mov r9, [rsp+0x440]
30e8  movsd xmm2, [r9+rax*8-8]
30ef  mov rax, [rip+rva_14310]
30f6  mov rax, [r13+rax*8-8]
30fb  add rax, rdx
30fe  movsd xmm1, [r9+rax*8-8]
3105  mov rax, [rip+rva_14318]
310c  mov rax, [r13+rax*8-8]
3111  add rax, rdx
3114  movsd xmm0, [r9+rax*8-8]
311b  mov rax, [r13+r8*8-8]
3120  add rax, rdx
3123  mov r8, [r13+rax*8-8]
3128  mov [rip+rva_12a30], r8
312f  mov rax, [rip+rva_14328]
3136  mov rax, [r13+rax*8-8]
313b  add rax, rdx
313e  mov rax, [r13+rax*8-8]
3143  mov [rip+rva_12a28], rax
314a  mov rax, [rip+rva_14330]
3151  mov rax, [r13+rax*8-8]
3156  add rax, rdx
3159  movsd xmm3, [r9+rax*8-8]
3160  mov rax, [rip+rva_14338]
3167  mov rax, [r13+rax*8-8]
316c  add rax, rdx
316f  movsd xmm4, [r9+rax*8-8]
3176  mov rax, [rip+rva_14340]
317d  mov rax, [r13+rax*8-8]
3182  add rax, rdx
3185  mov rax, [r13+rax*8-8]
318a  mov [rip+rva_12a70], rax
3191  mov rax, [rip+rva_14348]
3198  mov rax, [r13+rax*8-8]
319d  add rax, rdx
31a0  movsd xmm5, [r9+rax*8-8]
31a7  movsd [rip+rva_129e8], xmm5
31af  mov rax, [r13+r11*8-8]
31b4  add rax, rdx
31b7  mov rax, [r13+rax*8-8]
31bc  test rax, rax
31bf  je rva_31ff
31c1  cmp rax, 1
31c5  je rva_31f4
31c7  cmp rax, 2
31cb  mov r12, [rip+iat_DMS_WORK]
31d2  jne rva_3208
31d4  add r8, 0x14
31d8  jmp rva_321c
31da  nop dword ptr [rax+rax]
31e0  mov rbx, [rsp+0x460]
31e8  mov r12, [rip+iat_DMS_WORK]
31ef  jmp rva_3851
31f4  add r8, 0xA
31f8  mov [rip+rva_12a30], r8
31ff  mov r12, [rip+iat_DMS_WORK]
3206  jmp rva_3223
3208  mov rax, [rsp+0x288]
3210  mov rax, [rax+0x70]
3214  lea rax, [rax+rax*4]
3218  lea r8, [r8+rax*2]
321c  mov [rip+rva_12a30], r8
3223  mov rax, [rip+rva_14360]
322a  mov rdi, [r13+rax*8-8]
322f  mov rax, [rip+rva_14368]
3236  mov rsi, [r13+rax*8-8]
323b  mov rax, [rip+rva_14370]
3242  mov r11, [r13+rax*8-8]
3247  mov rax, [rip+rva_14378]
324e  mov rbp, [r13+rax*8-8]
3253  mov rax, [rsp+0x298]
325b  add rax, [rsp+0x2A0]
3263  add rax, [rsp+0x290]
326b  mov r9, [r14+rax*8-0x10]
3270  mov [rip+rva_12a40], r9
3277  mov rax, [rip+iat_PPEXEC_USER]
327e  cmp qword ptr [rax+0x10], 1
3283  jne rva_32f0
3285  dec r15
3288  cmp r15, 4
328c  ja rva_3402
3292  lea rcx, [rip+rva_e528]
3299  movsxd rax, [rcx+r15*4]
329d  add rax, rcx
32a0  jmp rax
32a2  movsd [rip+rva_129e0], xmm1
32aa  mov qword ptr [rip+rva_129d8], 0
32b5  mov rax, [rip+iat_DMS_RGLOB]
32bc  ucomisd xmm1, [rax]
32c0  mov rbx, [rsp+0x460]
32c8  lea r15, [rip+rva_e550]
32cf  jb rva_34f2
32d5  add r9, [rip+rva_12a48]
32dc  movsd xmm0, [r14+r9*8+8]
32e3  movsd [rip+rva_129e0], xmm0
32eb  jmp rva_34f2
32f0  test rcx, rcx
32f3  jle rva_3402
32f9  mov [rsp+0x298], r8
3301  mov rax, [rip+iat_DMS_NCOMP]
3308  mov rdx, [rax]
330b  mov r11, [rax+8]
330f  mov rax, [rip+iat_DMS_RGLOB]
3316  movsd xmm3, [rax]
331a  movzx ebx, byte ptr [rip+rva_12bf0]
3321  lea rsi, [r9+2]
3325  lea rdi, [r9+4]
3329  lea r15, [r9+5]
332d  mov rax, [rip+rva_12b88]
3334  mov r8, [rsp+0x2A0]
333c  add rax, r8
333f  lea r12, [r14+rax*8]
3343  add r12, 0xFFFFFFFFFFFFFFF8
3347  add r8, [rip+rva_12b90]
334e  lea r8, [r14+r8*8]
3352  add r8, 0xFFFFFFFFFFFFFFF8
3356  xor r13d, r13d
3359  jmp rva_336c
335b  nop dword ptr [rax+rax]
3360  inc r13
3363  cmp r13, rcx
3366  jge rva_2dc1
336c  mov rax, [r12+r13*8]
3370  cmp rax, 3
3374  je rva_3390
3376  cmp rax, 1
337a  jne rva_3385
337c  mov byte ptr [rip+rva_12bf0], 1
3383  mov bl, 1
3385  mov rbp, rdx
3388  jmp rva_3393
338a  nop dword ptr [rax+rax]
3390  mov rbp, r11
3393  mov rax, [r8+r13*8]
3397  ucomisd xmm3, xmm2
339b  jbe rva_33ab
339d  lea r10, [rax+rbp]
33a1  add r10, r9
33a4  movsd [r14+r10*8-8], xmm2
33ab  add rbp, rax
33ae  dec rbp
33b1  ucomisd xmm3, xmm1
33b5  jbe rva_33c2
33b7  lea rax, [rsi+rbp]
33bb  movsd [r14+rax*8-8], xmm1
33c2  ucomisd xmm3, xmm0
33c6  seta al
33c9  and al, bl
33cb  cmp al, 1
33cd  jne rva_33da
33cf  lea rax, [rdi+rbp]
33d3  movsd [r14+rax*8-8], xmm0
33da  ucomisd xmm3, xmm0
33de  seta al
33e1  and al, bl
33e3  cmp al, 1
33e5  jne rva_3360
33eb  movapd xmm4, xmm6
33ef  subsd xmm4, xmm0
33f3  add rbp, r15
33f6  movsd [r14+rbp*8-8], xmm4
33fd  jmp rva_3360
3402  mov rbx, [rsp+0x460]
340a  mov r9, [rsp+0x290]
3412  test r8, r8
3415  jne rva_2df1
341b  jmp rva_383f
3420  movsd [rip+rva_129e0], xmm2
3428  movsd [rip+rva_129d8], xmm0
3430  mov rax, [rip+iat_DMS_RGLOB]
3437  movsd xmm1, [rax]
343b  ucomisd xmm2, xmm1
343f  lea r15, [rip+rva_e550]
3446  jb rva_3460
3448  mov rax, [rip+rva_12a48]
344f  add rax, r9
3452  movsd xmm2, [r14+rax*8]
3458  movsd [rip+rva_129e0], xmm2
3460  ucomisd xmm0, xmm1
3464  mov rbx, [rsp+0x460]
346c  jb rva_3540
3472  add r9, [rip+rva_12a48]
3479  movsd xmm0, [r14+r9*8+0x18]
3480  movsd [rip+rva_129d8], xmm0
3488  jmp rva_3540
348d  movsd [rip+rva_129e0], xmm1
3495  movsd [rip+rva_129d8], xmm0
349d  mov rax, [rip+iat_DMS_RGLOB]
34a4  movsd xmm2, [rax]
34a8  ucomisd xmm1, xmm2
34ac  lea r15, [rip+rva_e550]
34b3  jb rva_34ce
34b5  mov rax, [rip+rva_12a48]
34bc  add rax, r9
34bf  movsd xmm1, [r14+rax*8+8]
34c6  movsd [rip+rva_129e0], xmm1
34ce  ucomisd xmm0, xmm2
34d2  mov rbx, [rsp+0x460]
34da  jb rva_34f2
34dc  add r9, [rip+rva_12a48]
34e3  movsd xmm0, [r14+r9*8+0x18]
34ea  movsd [rip+rva_129d8], xmm0
34f2  movsd [rip+rva_129d0], xmm3
34fa  jmp rva_3548
34fc  movsd [rip+rva_129e0], xmm2
3504  mov qword ptr [rip+rva_129d8], 0
350f  mov rax, [rip+iat_DMS_RGLOB]
3516  ucomisd xmm2, [rax]
351a  mov rbx, [rsp+0x460]
3522  lea r15, [rip+rva_e550]
3529  jb rva_3540
352b  add r9, [rip+rva_12a48]
3532  movsd xmm0, [r14+r9*8]
3538  movsd [rip+rva_129e0], xmm0
3540  movsd [rip+rva_129d0], xmm4
3548  imul rdi, rdx
354c  add rdi, rsi
354f  mov [rip+rva_12a60], rdi
3556  imul r11, rdx
355a  add r11, rbp
355d  mov [rip+rva_12a58], r11
3564  call DMS_PPENT
3569  mov rax, [rip+rva_12a40]
3570  lea rcx, [r14+rax*8]
3574  add rcx, 0xFFFFFFFFFFFFFFF8
3578  mov rax, [r12+8]
357d  mov rdx, [rip+rva_12b90]
3584  add rdx, rax
3587  lea r8, [r14+rdx*8]
358b  add r8, 0xFFFFFFFFFFFFFFF8
358f  add rax, [rip+rva_12b88]
3596  lea r9, [r14+rax*8]
359a  add r9, 0xFFFFFFFFFFFFFFF8
359e  mov rax, [rip+rva_12a38]
35a5  lea rax, [rax+rax*2]
35a9  shl rax, 4
35ad  mov rdx, [rsp+0x410]
35b5  add rax, rdx
35b8  add rax, 0xFFFFFFFFFFFFFFD0
35bc  mov rdx, [rip+rva_12a60]
35c3  mov r10, [rsp+0x440]
35cb  lea rdx, [r10+rdx*8-8]
35d0  mov r10, [rip+rva_12a58]
35d7  lea r10, [r13+r10*8-8]
35dc  mov [rsp+0x90], r10
35e4  mov [rsp+0x88], rdx
35ec  mov r10, [rip+iat_PPEXEC_USER]
35f3  lea rdx, [r10+0x20]
35f7  mov [rsp+0x78], rdx
35fc  lea rdx, [r10+0x38]
3600  mov [rsp+0x70], rdx
3605  lea rdx, [r10+0x30]
3609  mov [rsp+0x68], rdx
360e  mov [rsp+0x20], rax
3613  lea rsi, [rip+rva_12a50]
361a  mov [rsp+0x98], rsi
3622  lea rax, [rip+rva_12a68]
3629  mov [rsp+0x80], rax
3631  lea rax, [rip+rva_129d0]
3638  mov [rsp+0x60], rax
363d  lea rax, [rip+rva_129d8]
3644  mov [rsp+0x58], rax
3649  lea rax, [rip+rva_129e0]
3650  mov [rsp+0x50], rax
3655  lea rax, [rip+rva_129e8]
365c  mov [rsp+0x48], rax
3661  lea rax, [rip+rva_12a70]
3668  mov [rsp+0x40], rax
366d  lea rax, [rip+rva_12a28]
3674  mov [rsp+0x38], rax
3679  lea rax, [rip+rva_12a30]
3680  mov [rsp+0x30], rax
3685  lea rax, [rip+rva_12a88]
368c  mov [rsp+0x28], rax
3691  lea rdx, [rip+rva_12ad8]
3698  call FLSH_FLASH
369d  mov rcx, r15
36a0  mov rdx, rsi
36a3  call FLSH_FLSTAT
36a8  mov [rip+rva_12958], rax
36af  cmp rax, 1
36b3  jne rva_3769
36b9  mov rax, [rip+rva_12bd0]
36c0  lea rcx, [rbx+rax*8]
36c4  add rcx, 0xFFFFFFFFFFFFFFF8
36c8  lea rax, [rip+rva_12b50]
36cf  mov [rsp+0x20], rax
36d4  lea rdx, [rip+rva_12b60]
36db  lea r8, [rip+rva_12a20]
36e2  lea r9, [rip+rva_12a18]
36e9  call SHS_LOCATS
36ee  mov rcx, r15
36f1  lea rdx, [rip+rva_12360]
36f8  mov rsi, [rip+iat_DMS_INITV]
36ff  mov r8, rsi
3702  call FLSH_FLSMSG
3707  mov rax, [rip+rva_12b60]
370e  lea rdx, [r14+rax*8]
3712  add rdx, 0x20
3716  lea rcx, [rip+rva_e560]
371d  mov r8, rsi
3720  call FLSH_FLSMSG
3725  mov rcx, r15
3728  lea rdx, [rip+rva_12340]
372f  mov r8, rsi
3732  call FLSH_FLSMSG
3737  lea rcx, [rip+rva_123e0]
373e  lea rdx, [rip+rva_e558]
3745  lea r8, [rip+rva_e548]
374c  mov rsi, [rsp+0x288]
3754  mov r9, rsi
3757  call FLSH_FLSERR
375c  mov qword ptr [rsi+0x20], 0xFFFFFFFFFFFFFFFE
3764  jmp rva_3823
3769  jle rva_3823
376f  mov rax, [rip+rva_12bd0]
3776  lea rcx, [rbx+rax*8]
377a  add rcx, 0xFFFFFFFFFFFFFFF8
377e  lea rax, [rip+rva_12b50]
3785  mov [rsp+0x20], rax
378a  lea rdx, [rip+rva_12b60]
3791  lea r8, [rip+rva_12a20]
3798  lea r9, [rip+rva_12a18]
379f  call SHS_LOCATS
37a4  mov rcx, r15
37a7  lea rdx, [rip+rva_12360]
37ae  mov rsi, [rip+iat_DMS_INITV]
37b5  mov r8, rsi
37b8  call FLSH_FLSMSG
37bd  mov rax, [rip+rva_12b60]
37c4  lea rdx, [r14+rax*8]
37c8  add rdx, 0x20
37cc  lea rcx, [rip+rva_e560]
37d3  mov r8, rsi
37d6  call FLSH_FLSMSG
37db  mov rcx, r15
37de  lea rdx, [rip+rva_12340]
37e5  mov r8, rsi
37e8  call FLSH_FLSMSG
37ed  lea rcx, [rip+rva_123e0]
37f4  lea rdx, [rip+rva_12958]
37fb  lea r8, [rip+rva_e548]
3802  mov r9, [rsp+0x288]
380a  call FLSH_FLSERR
380f  lea rcx, [rip+rva_12a50]
3816  mov rdx, [rsp+0x2B0]
381e  call FLSH_FLSISCP5
3823  call DMS_PPEXT
3828  mov r8, [rip+rva_12a30]
382f  mov r9, [rip+rva_12bd0]
3836  test r8, r8
3839  jne rva_2df1
383f  mov r8, [rip+rva_14320]
3846  mov r11, [rip+rva_14350]
384d  lea rdx, [r9-1]
3851  mov rax, [r13+r8*8-8]
3856  add rax, rdx
3859  mov rcx, [r13+rax*8-8]
385e  mov [rip+rva_12a30], rcx
3865  mov rax, [r13+r11*8-8]
386a  add rax, rdx
386d  mov rax, [r13+rax*8-8]
3872  cmp rax, 2
3876  je rva_38b7
3878  cmp rax, 1
387c  je rva_38a7
387e  test rax, rax
3881  je rva_2df5
3887  mov rax, [rsp+0x288]
388f  mov rax, [rax+0x70]
3893  lea rax, [rax+rax*4]
3897  lea rax, [rcx+rax*2]
389b  mov [rip+rva_12a30], rax
38a2  jmp rva_2df5
38a7  add rcx, 0xA
38ab  mov [rip+rva_12a30], rcx
38b2  jmp rva_2df5
38b7  add rcx, 0x14
38bb  mov [rip+rva_12a30], rcx
38c2  jmp rva_2df5
38c7  movsd [rip+rva_129e0], xmm2
38cf  movsd [rip+rva_129d8], xmm1
38d7  mov rax, [rip+iat_DMS_RGLOB]
38de  movsd xmm0, [rax]
38e2  ucomisd xmm2, xmm0
38e6  mov rbx, [rsp+0x460]
38ee  lea r15, [rip+rva_e550]
38f5  jb rva_390f
38f7  mov rax, [rip+rva_12a48]
38fe  add rax, r9
3901  movsd xmm2, [r14+rax*8]
3907  movsd [rip+rva_129e0], xmm2
390f  ucomisd xmm1, xmm0
3913  jb rva_3548
3919  add r9, [rip+rva_12a48]
3920  movsd xmm0, [r14+r9*8+8]
3927  movsd [rip+rva_129d8], xmm0
392f  jmp rva_3548
3934  mov rax, [rsp+0x2B0]
393c  mov rax, [rax]
393f  cmp rax, 0xFFFFFFFFFFFFD8F1
3945  mov rax, [rip+iat_DMS_GLOBAL]
394c  jne rva_395d
394e  mov rcx, [rsp+0x2B0]
3956  mov qword ptr [rcx], 0
395d  cmp qword ptr [rax+0x100], 2
3965  mov rbp, [rsp+0x2A8]
396d  mov r15, [rsp+0x450]
3975  je rva_3988
3977  mov rax, [rsp+0x288]
397f  lea rcx, [rax+0x78]
3983  call DMS_BLKEXT
3988  mov qword ptr [rip+rva_12948], 0
3993  mov rax, [rip+iat_PPEXEC_USER]
399a  lea rsi, [rax+0x70]
399e  mov edx, 0x50
39a3  mov rcx, rsi
39a6  call DMS_STRLEN
39ab  mov [rip+rva_12948], rax
39b2  test rax, rax
39b5  jle rva_3a23
39b7  cmp rax, 0x40
39bb  mov rdi, [rsp+0x448]
39c3  mov rbx, [rsp+0x458]
39cb  mov r14, [rsp+0x288]
39d3  jbe rva_39e0
39d5  mov qword ptr [rip+rva_12948], 0x40
39e0  mov rax, [rip+rva_143a0]
39e7  lea r8, [rax*8-8]
39ef  add r8, r13
39f2  lea rcx, [rip+rva_12948]
39f9  mov r9d, 0x50
39ff  mov rdx, rsi
3a02  call DMS_CS2NBS
3a07  mov rax, [rip+rva_12948]
3a0e  lea rcx, [rax+3]
3a12  add rax, 6
3a16  test rcx, rcx
3a19  cmovns rax, rcx
3a1d  sar rax, 2
3a21  jmp rva_3a4d
3a23  mov rax, [rip+rva_143a0]
3a2a  mov qword ptr [r13+rax*8-8], 0
3a33  xor eax, eax
3a35  mov rdi, [rsp+0x448]
3a3d  mov rbx, [rsp+0x458]
3a45  mov r14, [rsp+0x288]
3a4d  mov rcx, [rip+rva_143a8]
3a54  mov [r13+rcx*8-8], rax
3a59  lea rdx, [rip+rva_12be0]
3a60  lea rsi, [rip+rva_12a10]
3a67  lea r9, [rip+rva_e550]
3a6e  mov rcx, rbp
3a71  mov r8, rsi
3a74  call USR1_EUSER
3a79  mov rax, [rip+iat_DMS_RGLOB]
3a80  movsd xmm0, [rax]
3a84  movsd [rip+rva_12a00], xmm0
3a8c  lea rax, [rip+rva_12a00]
3a93  lea r9, [r14+0x78]
3a97  mov [rsp+0x28], rax
3a9c  lea rdx, [rip+rva_e558]
3aa3  mov [rsp+0x20], rdx
3aa8  mov r12, rbp
3aab  mov rcx, rbp
3aae  mov r8, rsi
3ab1  call DMS_MSTAS1
3ab6  cmp qword ptr [r14+0xB8], 0xFFFFFFFFFFFFFFFF
3abe  je rva_3afc
3ac0  lea rax, [rip+rva_e560]
3ac7  mov [rsp+0x38], rax
3acc  mov [rsp+0x30], r14
3ad1  mov rax, [rsp+0x2C0]
3ad9  mov [rsp+0x28], rax
3ade  mov rax, [rsp+0x460]
3ae6  mov [rsp+0x20], rax
3aeb  mov rcx, r12
3aee  mov rdx, rdi
3af1  mov r8, r15
3af4  mov r9, rbx
3af7  call UU_BALMAS
3afc  mov rax, [rip+rva_129c0]
3b03  mov rcx, [rip+iat_PPEXEC_USER]
3b0a  mov [rcx+0x10], rax
3b0e  mov rax, [rip+rva_129b8]
3b15  mov [rcx+0x20], rax
3b19  mov rax, [rip+rva_129b0]
3b20  mov [rcx+0x30], rax
3b24  mov rax, [rip+rva_129a8]
3b2b  mov [rcx+0x38], rax
3b2f  mov rax, [rip+rva_129a0]
3b36  mov [rcx+0x60], rax
3b3a  mov rax, [rip+rva_12940]
3b41  mov [rcx+0xC0], rax
3b48  movaps xmm6, [rsp+0x370]
3b50  movaps xmm7, [rsp+0x380]
3b58  add rsp, 0x398
3b5f  pop rbx
3b60  pop rbp
3b61  pop rdi
3b62  pop rsi
3b63  pop r12
3b65  pop r13
3b67  pop r14
3b69  pop r15
3b6b  ret

USR1_IUSER:
3b70  mov qword ptr [rip+rva_142a0], 1
3b7b  mov qword ptr [rip+rva_142a8], 1
3b86  mov qword ptr [rip+rva_142b0], 2
3b91  mov qword ptr [rip+rva_142b8], 3
3b9c  mov qword ptr [rip+rva_142c0], 4
3ba7  mov qword ptr [rip+rva_142c8], 5
3bb2  mov qword ptr [rip+rva_142d0], 6
3bbd  mov qword ptr [rip+rva_142d8], 7
3bc8  mov qword ptr [rip+rva_142e0], 8
3bd3  mov qword ptr [rip+rva_142e8], 9
3bde  mov qword ptr [rip+rva_142f0], 0xA
3be9  mov qword ptr [rip+rva_142f8], 0xB
3bf4  mov qword ptr [rip+rva_14300], 0xD
3bff  mov qword ptr [rip+rva_14308], 0xE
3c0a  mov qword ptr [rip+rva_14310], 0xF
3c15  mov qword ptr [rip+rva_14318], 0x10
3c20  mov qword ptr [rip+rva_14320], 0x11
3c2b  mov qword ptr [rip+rva_14328], 0x12
3c36  mov qword ptr [rip+rva_14330], 0x13
3c41  mov qword ptr [rip+rva_14338], 0x14
3c4c  mov qword ptr [rip+rva_14340], 0x15
3c57  mov qword ptr [rip+rva_14348], 0x16
3c62  mov qword ptr [rip+rva_14350], 0x17
3c6d  mov qword ptr [rip+rva_14358], 0x18
3c78  mov qword ptr [rip+rva_14360], 0x1A
3c83  mov qword ptr [rip+rva_14368], 0x1C
3c8e  mov qword ptr [rip+rva_14370], 0x1E
3c99  mov qword ptr [rip+rva_14378], 0x20
3ca4  mov qword ptr [rip+rva_14380], 0x22
3caf  mov qword ptr [rip+rva_14388], 0x24
3cba  mov qword ptr [rip+rva_14390], 0x26
3cc5  mov qword ptr [rip+rva_14398], 0x28
3cd0  mov qword ptr [rip+rva_143a0], 0x2A
3cdb  mov qword ptr [rip+rva_143a8], 0x2B
3ce6  mov qword ptr [rip+rva_143b0], 0x2C
3cf1  ret

report_user:
3d00  push r15
3d02  push r14
3d04  push r13
3d06  push r12
3d08  push rsi
3d09  push rdi
3d0a  push rbp
3d0b  push rbx
3d0c  sub rsp, 0x1B8
3d13  mov rdi, r9
3d16  mov [rsp+0x98], r8
3d1e  mov r13, rdx
3d21  mov r12, rcx
3d24  mov rsi, [rsp+0x280]
3d2c  mov rdx, [rsp+0x258]
3d34  mov rcx, [rsp+0x250]
3d3c  mov rbx, [rsp+0x248]
3d44  call ZREP_UOSHDR
3d49  mov qword ptr [rip+rva_12cf8], 5
3d54  lea rdx, [rip+rva_12cf0]
3d5b  lea r8, [rip+rva_12ce8]
3d62  lea r9, [rip+rva_12ce0]
3d69  mov rcx, rsi
3d6c  call DMS_LOCATM
3d71  mov rax, [rip+rva_12cf0]
3d78  mov r15, [rip+iat_DMS_PLEX]
3d7f  lea rcx, [r15+rax*8]
3d83  add rcx, 0x118
3d8a  call DMS_MBUFR
3d8f  mov rax, [rip+rva_12cf0]
3d96  mov rax, [r15+rax*8+8]
3d9b  mov [rip+rva_12cd8], rax
3da2  test rax, rax
3da5  je rva_3dd3
3da7  inc qword ptr [rip+rva_12cf8]
3dae  lea rsi, [rip+rva_12cd8]
3db5  mov rcx, rsi
3db8  call DMS_LOCATI
3dbd  mov [rip+rva_12ce8], rax
3dc4  mov rcx, rsi
3dc7  call DMS_LENTHI
3dcc  mov [rip+rva_12c28], rax
3dd3  cmp qword ptr [rbx+8], 0
3dd8  je rva_3de1
3dda  inc qword ptr [rip+rva_12cf8]
3de1  cmp qword ptr [rbx+0x10], 0
3de6  je rva_3def
3de8  inc qword ptr [rip+rva_12cf8]
3def  cmp qword ptr [rbx+0x20], 0
3df4  je rva_3dfe
3df6  add qword ptr [rip+rva_12cf8], 2
3dfe  mov [rsp+0xA0], rdi
3e06  movabs rbx, 0x801208384FF00
3e10  mov rax, [rsp+0x278]
3e18  lea rdx, [rax+0x28]
3e1c  mov rax, [rip+iat_DMS_RPTGLB]
3e23  lea r9, [rax+8]
3e27  lea rcx, [rip+rva_12cf8]
3e2e  lea r8, [rip+rva_124a0]
3e35  mov [rsp+0xD8], r9
3e3d  call ZREP_RPTHDR
3e42  cmp qword ptr [rip+rva_12cd8], 0
3e4a  je rva_3f50
3e50  mov qword ptr [rsp+0xA8], 0
3e5c  mov rax, [rip+iat_DMS_FLES]
3e63  mov edx, [rax+0x68]
3e66  mov word ptr [rsp+0x96], 2
3e70  lea rax, [rip+rva_124d0]
3e77  mov [rsp+0x28], rax
3e7c  mov qword ptr [rsp+0x20], 0
3e85  lea rcx, [rsp+0xA8]
3e8d  lea r9, [rsp+0x96]
3e95  mov r8, rbx
3e98  call for_write_seq_fmt
3e9d  mov rbx, [rip+rva_12c28]
3ea4  mov qword ptr [rip+rva_12d00], 1
3eaf  test rbx, rbx
3eb2  jle rva_3f24
3eb4  mov eax, 1
3eb9  lea rsi, [rsp+0xA8]
3ec1  lea rdi, [rsp+0x10C]
3ec9  lea r14, [rsp+0x160]
3ed1  nop dword ptr [rax+rax]
3ee0  add rax, [rip+rva_12ce8]
3ee7  mov rax, [r15+rax*8-0x10]
3eec  mov dword ptr [rsp+0x10C], 0x2010B
3ef7  mov [rsp+0x160], rax
3eff  mov rcx, rsi
3f02  mov rdx, rdi
3f05  mov r8, r14
3f08  call for_write_seq_fmt_xmit
3f0d  mov rcx, [rip+rva_12d00]
3f14  lea rax, [rcx+1]
3f18  mov [rip+rva_12d00], rax
3f1f  cmp rcx, rbx
3f22  jl rva_3ee0
3f24  mov word ptr [rsp+0x94], 1
3f2e  lea rcx, [rsp+0xA8]
3f36  lea rdx, [rsp+0x94]
3f3e  xor r8d, r8d
3f41  call for_write_seq_fmt_xmit
3f46  movabs rbx, 0x801208384FF00
3f50  mov [rsp+0x118], r12
3f58  mov r12, [r12]
3f5c  mov qword ptr [rip+rva_12d00], 1
3f67  test r12, r12
3f6a  mov [rsp+0x110], r13
3f72  jle rva_40e3
3f78  xor eax, eax
3f7a  lea rsi, [rip+rva_12cd0]
3f81  lea rdi, [rip+rva_12cc8]
3f88  lea r14, [rip+rva_12cc0]
3f8f  lea rbp, [rip+rva_12c40]
3f96  nop dword ptr [rax+rax]
3fa0  lea rcx, [rax*8]
3fa8  add rcx, r13
3fab  mov rdx, rsi
3fae  mov r8, rdi
3fb1  mov r9, r14
3fb4  call DMS_LOCATM
3fb9  mov rax, [rip+rva_12cd0]
3fc0  movups xmm0, [r15+rax*8+0x20]
3fc6  mov rax, [rip+rva_12d00]
3fcd  mov rcx, rax
3fd0  shl rcx, 4
3fd4  movaps [rcx+rbp-0x10], xmm0
3fd9  lea rcx, [rax+1]
3fdd  mov [rip+rva_12d00], rcx
3fe4  cmp rax, r12
3fe7  jl rva_3fa0
3fe9  mov qword ptr [rsp+0xA8], 0
3ff5  mov rax, [rip+iat_DMS_FLES]
3ffc  mov edx, [rax+0x68]
3fff  mov word ptr [rsp+0x8A], 2
4009  lea rax, [rip+rva_126f0]
4010  mov [rsp+0x28], rax
4015  mov qword ptr [rsp+0x20], 0
401e  lea rdi, [rsp+0xA8]
4026  lea r9, [rsp+0x8A]
402e  mov rcx, rdi
4031  mov r8, rbx
4034  call for_write_seq_fmt
4039  mov qword ptr [rip+rva_12d00], 1
4044  xor eax, eax
4046  lea r14, [rsp+0x108]
404e  lea r15, [rsp+0x158]
4056  lea rsi, [rsp+0x104]
405e  lea r13, [rsp+0x150]
4066  nop dword ptr [rax+rax]
4070  shl rax, 4
4074  mov rax, [rax+rbp]
4078  mov dword ptr [rsp+0x108], 0x2010B
4083  mov [rsp+0x158], rax
408b  mov rcx, rdi
408e  mov rdx, r14
4091  mov r8, r15
4094  call for_write_seq_fmt_xmit
4099  mov rax, [rip+rva_12d00]
40a0  shl rax, 4
40a4  mov rax, [rax+rbp-8]
40a9  mov dword ptr [rsp+0x104], 0x2010B
40b4  mov [rsp+0x150], rax
40bc  mov rcx, rdi
40bf  mov rdx, rsi
40c2  mov r8, r13
40c5  call for_write_seq_fmt_xmit
40ca  mov rax, [rip+rva_12d00]
40d1  lea rcx, [rax+1]
40d5  mov [rip+rva_12d00], rcx
40dc  cmp rax, r12
40df  jl rva_4070
40e1  jmp rva_413b
40e3  mov qword ptr [rsp+0xA8], 0
40ef  mov rax, [rip+iat_DMS_FLES]
40f6  mov edx, [rax+0x68]
40f9  mov word ptr [rsp+0x8A], 2
4103  lea rax, [rip+rva_126f0]
410a  mov [rsp+0x28], rax
410f  mov qword ptr [rsp+0x20], 0
4118  lea rcx, [rsp+0xA8]
4120  lea r9, [rsp+0x8A]
4128  mov r8, rbx
412b  call for_write_seq_fmt
4130  mov qword ptr [rip+rva_12d00], 1
413b  mov r15, [rsp+0x228]
4143  mov word ptr [rsp+0x92], 1
414d  lea rcx, [rsp+0xA8]
4155  lea rdx, [rsp+0x92]
415d  xor r8d, r8d
4160  call for_write_seq_fmt_xmit
4165  mov rax, [rsp+0x98]
416d  mov rbp, [rax]
4170  mov qword ptr [rip+rva_12d00], 1
417b  test rbp, rbp
417e  jle rva_4303
4184  xor eax, eax
4186  lea rsi, [rip+rva_12cd0]
418d  lea rdi, [rip+rva_12cc8]
4194  lea r14, [rip+rva_12cc0]
419b  lea rbx, [rip+rva_12c40]
41a2  mov r12, [rip+iat_DMS_PLEX]
41a9  mov r13, [rsp+0xA0]
41b1  nop dword ptr [rax+rax]
41c0  lea rcx, [rax*8]
41c8  add rcx, r13
41cb  mov rdx, rsi
41ce  mov r8, rdi
41d1  mov r9, r14
41d4  call DMS_LOCATM
41d9  mov rax, [rip+rva_12cd0]
41e0  movups xmm0, [r12+rax*8+0x20]
41e6  mov rax, [rip+rva_12d00]
41ed  mov rcx, rax
41f0  shl rcx, 4
41f4  movaps [rcx+rbx-0x10], xmm0
41f9  lea rcx, [rax+1]
41fd  mov [rip+rva_12d00], rcx
4204  cmp rax, rbp
4207  jl rva_41c0
4209  mov qword ptr [rsp+0xA8], 0
4215  mov rax, [rip+iat_DMS_FLES]
421c  mov edx, [rax+0x68]
421f  mov word ptr [rsp+0x88], 2
4229  lea rax, [rip+rva_126a0]
4230  mov [rsp+0x28], rax
4235  mov qword ptr [rsp+0x20], 0
423e  lea rdi, [rsp+0xA8]
4246  lea r9, [rsp+0x88]
424e  mov rcx, rdi
4251  movabs r8, 0x801208384FF00
425b  call for_write_seq_fmt
4260  mov qword ptr [rip+rva_12d00], 1
426b  xor eax, eax
426d  lea r14, [rsp+0x100]
4275  lea rsi, [rsp+0x148]
427d  lea r13, [rsp+0xFC]
4285  lea r12, [rsp+0x140]
428d  nop dword ptr [rax]
4290  shl rax, 4
4294  mov rax, [rax+rbx]
4298  mov dword ptr [rsp+0x100], 0x2010B
42a3  mov [rsp+0x148], rax
42ab  mov rcx, rdi
42ae  mov rdx, r14
42b1  mov r8, rsi
42b4  call for_write_seq_fmt_xmit
42b9  mov rax, [rip+rva_12d00]
42c0  shl rax, 4
42c4  mov rax, [rax+rbx-8]
42c9  mov dword ptr [rsp+0xFC], 0x2010B
42d4  mov [rsp+0x140], rax
42dc  mov rcx, rdi
42df  mov rdx, r13
42e2  mov r8, r12
42e5  call for_write_seq_fmt_xmit
42ea  mov rax, [rip+rva_12d00]
42f1  lea rcx, [rax+1]
42f5  mov [rip+rva_12d00], rcx
42fc  cmp rax, rbp
42ff  jl rva_4290
4301  jmp rva_435b
4303  mov qword ptr [rsp+0xA8], 0
430f  mov rax, [rip+iat_DMS_FLES]
4316  mov edx, [rax+0x68]
4319  mov word ptr [rsp+0x88], 2
4323  lea rax, [rip+rva_126a0]
432a  mov [rsp+0x28], rax
432f  mov qword ptr [rsp+0x20], 0
4338  lea rcx, [rsp+0xA8]
4340  lea r9, [rsp+0x88]
4348  mov r8, rbx
434b  call for_write_seq_fmt
4350  mov qword ptr [rip+rva_12d00], 1
435b  mov r12, [rsp+0x238]
4363  mov word ptr [rsp+0x90], 1
436d  lea rcx, [rsp+0xA8]
4375  lea rdx, [rsp+0x90]
437d  xor r8d, r8d
4380  call for_write_seq_fmt_xmit
4385  mov rsi, [rsp+0x268]
438d  cmp qword ptr [rsi+0x70], 1
4392  sete al
4395  mov rcx, [rip+rva_14350]
439c  mov rcx, [r15+rcx*8-8]
43a1  mov rcx, [r15+rcx*8-8]
43a6  test rcx, rcx
43a9  setne dl
43ac  and dl, al
43ae  cmp rcx, 1
43b2  sete al
43b5  or al, dl
43b7  movzx eax, al
43ba  mov [rip+rva_12cb8], rax
43c1  lea rdx, [rip+rva_12cb8]
43c8  mov rcx, [rsp+0x248]
43d0  call PPUTL_WRTOPS
43d5  lea rdx, [rsi+0x20]
43d9  lea rax, [rsi+0x78]
43dd  mov r13, [rsp+0x280]
43e5  mov [rsp+0x30], r13
43ea  mov [rsp+0x28], rax
43ef  mov rax, [rsp+0xD8]
43f7  mov [rsp+0x20], rax
43fc  lea rcx, [rip+rva_e568]
4403  lea r8, [rip+rva_12d08]
440a  lea r9, [rip+rva_124a0]
4411  call UU_SUMERR
4416  mov rcx, [rsp+0x278]
441e  mov rax, [rcx+0x10]
4422  add rax, rax
4425  add rax, [rcx+8]
4429  mov [rip+rva_12cb0], rax
4430  mov qword ptr [rip+rva_12ca8], 0
443b  lea rsi, [rip+rva_12ca8]
4442  lea rdx, [rip+rva_124c0]
4449  lea rdi, [rip+rva_e580]
4450  mov rcx, r13
4453  mov r8, rdi
4456  call ZREP_SUMBHD
445b  mov rbx, [rip+iat_DMS_WORK]
4462  mov rax, [rbx]
4465  mov rbp, [rip+iat_DMS_PLEX]
446c  lea rcx, [rax*8]
4474  add rcx, rbp
4477  mov r14, [rip+iat_DMS_NCOMP]
447e  mov rdx, [r14]
4481  mov r8, [r14+8]
4485  lea r9, [rax+rdx]
4489  lea r9, [r9*8]
4491  add r9, rbp
4494  lea r10, [rax+rdx*2]
4498  lea r11, [r10*8]
44a0  add r11, rbp
44a3  add r10, r8
44a6  lea r10, [r10*8]
44ae  add r10, rbp
44b1  add r8, rdx
44b4  lea rax, [rax+r8*2]
44b8  lea rax, [rax*8]
44c0  add rax, rbp
44c3  mov [rsp+0x78], r13
44c8  mov [rsp+0x70], rdi
44cd  mov [rsp+0x68], rdi
44d2  mov [rsp+0x58], rcx
44d7  mov [rsp+0x50], rsi
44dc  lea rbp, [rip+rva_e578]
44e3  mov [rsp+0x48], rbp
44e8  lea rdx, [rip+rva_e570]
44ef  mov [rsp+0x40], rdx
44f4  mov [rsp+0x30], r11
44f9  mov [rsp+0x28], r9
44fe  mov [rsp+0x20], rcx
4503  mov [rsp+0x60], rax
4508  mov [rsp+0x38], r10
450d  mov r13, [rsp+0x118]
4515  mov rcx, r13
4518  mov rdx, [rsp+0x110]
4520  mov r8, [rsp+0x98]
4528  mov r9, [rsp+0xA0]
4530  call ZREP_RXBAL
4535  mov rax, [rip+iat_DMS_RPTGLB]
453c  cmp qword ptr [rax+0x58], 2
4541  jne rva_4582
4543  mov r9, [rsp+0x230]
454b  mov rdx, [rsp+0x220]
4553  mov rax, [rsp+0x258]
455b  mov [rsp+0x30], rax
4560  mov rax, [rsp+0x250]
4568  mov [rsp+0x28], rax
456d  mov [rsp+0x20], r12
4572  mov rcx, [rsp+0x280]
457a  mov r8, r15
457d  call rva_4dc0
4582  cmp qword ptr [rip+rva_12cb0], 0
458a  je rva_4685
4590  mov rax, [rbx]
4593  mov rbx, [rip+iat_DMS_PLEX]
459a  lea rcx, [rbx+rax*8]
459e  mov rdx, [r14]
45a1  mov r8, [r14+8]
45a5  lea r9, [rax+rdx]
45a9  lea r9, [rbx+r9*8]
45ad  lea r10, [rax+rdx*2]
45b1  lea r11, [rbx+r10*8]
45b5  add r10, r8
45b8  lea r10, [rbx+r10*8]
45bc  add r8, rdx
45bf  lea rax, [rax+r8*2]
45c3  lea rax, [rbx+rax*8]
45c7  mov rbx, [rsp+0x280]
45cf  mov [rsp+0x78], rbx
45d4  mov [rsp+0x70], rdi
45d9  mov [rsp+0x68], rdi
45de  mov [rsp+0x58], rcx
45e3  mov [rsp+0x50], rsi
45e8  mov [rsp+0x48], rbp
45ed  lea rdx, [rip+rva_12cb0]
45f4  mov [rsp+0x40], rdx
45f9  mov [rsp+0x30], r11
45fe  mov [rsp+0x28], r9
4603  mov [rsp+0x20], rcx
4608  mov [rsp+0x60], rax
460d  mov [rsp+0x38], r10
4612  mov rcx, r13
4615  mov r14, [rsp+0x110]
461d  mov rdx, r14
4620  mov rdi, [rsp+0x98]
4628  mov r8, rdi
462b  mov rsi, [rsp+0xA0]
4633  mov r9, rsi
4636  call ZREP_RXBAL
463b  mov rax, [rsp+0x240]
4643  mov [rsp+0x40], rax
4648  mov rax, [rsp+0x248]
4650  mov [rsp+0x38], rax
4655  mov rax, [rsp+0x250]
465d  mov [rsp+0x30], rax
4662  mov rax, [rsp+0x258]
466a  mov [rsp+0x28], rax
466f  mov [rsp+0x20], rdi
4674  mov rcx, rbx
4677  mov rdx, r14
467a  mov r8, r13
467d  mov r9, rsi
4680  call UMOD_BLRUSR
4685  mov rax, [rsp+0x278]
468d  cmp qword ptr [rax+0x18], 0
4692  mov r13, [rip+iat_DMS_PLEX]
4699  movabs rbx, 0x801208384FF00
46a3  je rva_4a44
46a9  mov rax, [rsp+0x290]
46b1  mov byte ptr [rip+rva_12d10], 1
46b8  mov rcx, [rsp+0x98]
46c0  mov rdi, [rcx]
46c3  mov qword ptr [rip+rva_12d00], 1
46ce  sub rdi, [rax]
46d1  jle rva_4a44
46d7  mov rax, [rsp+0x268]
46df  lea rbp, [rax+0xD0]
46e6  mov ecx, 1
46eb  mov rax, [rip+rva_14300]
46f2  lea rsi, [rsp+0xA8]
46fa  jmp rva_484b
46ff  add rcx, 0xA
4703  mov [rip+rva_12c98], rcx
470a  movsd [rip+rva_12c00], xmm0
4712  mov rcx, [rip+rva_14328]
4719  mov rcx, [r15+rcx*8-8]
471e  add rcx, rax
4721  lea r8, [r15+rcx*8]
4725  add r8, 0xFFFFFFFFFFFFFFF8
4729  mov rcx, [rip+rva_14340]
4730  mov rcx, [r15+rcx*8-8]
4735  add rcx, rax
4738  lea r9, [r15+rcx*8]
473c  add r9, 0xFFFFFFFFFFFFFFF8
4740  mov rcx, [rip+rva_14308]
4747  mov rcx, [r15+rcx*8-8]
474c  add rcx, rax
474f  lea rcx, [r12+rcx*8]
4753  add rcx, 0xFFFFFFFFFFFFFFF8
4757  mov rdx, [rip+rva_14310]
475e  mov rdx, [r15+rdx*8-8]
4763  add rdx, rax
4766  lea rdx, [r12+rdx*8]
476a  add rdx, 0xFFFFFFFFFFFFFFF8
476e  mov r10, [rip+rva_14318]
4775  mov r10, [r15+r10*8-8]
477a  add r10, rax
477d  lea r10, [r12+r10*8]
4781  add r10, 0xFFFFFFFFFFFFFFF8
4785  mov r11, [rip+rva_14330]
478c  mov r11, [r15+r11*8-8]
4791  add r11, rax
4794  lea r11, [r12+r11*8]
4798  add r11, 0xFFFFFFFFFFFFFFF8
479c  mov rbx, [rip+rva_14338]
47a3  mov rbx, [r15+rbx*8-8]
47a8  add rbx, rax
47ab  lea rbx, [r12+rbx*8]
47af  add rbx, 0xFFFFFFFFFFFFFFF8
47b3  mov r13, [rip+rva_14348]
47ba  add rax, [r15+r13*8-8]
47bf  mov r13, [rip+iat_DMS_PLEX]
47c6  lea rax, [r12+rax*8]
47ca  add rax, 0xFFFFFFFFFFFFFFF8
47ce  lea r14, [rip+rva_12c00]
47d5  mov [rsp+0x60], r14
47da  mov [rsp+0x58], rax
47df  mov [rsp+0x50], rbx
47e4  movabs rbx, 0x801208384FF00
47ee  mov [rsp+0x48], r11
47f3  lea rax, [rip+rva_12c90]
47fa  mov [rsp+0x40], rax
47ff  mov [rsp+0x38], r10
4804  mov [rsp+0x30], rdx
4809  mov [rsp+0x28], rcx
480e  mov [rsp+0x20], rbp
4813  lea rcx, [rip+rva_12ca0]
481a  lea rdx, [rip+rva_12c98]
4821  call UU_SFHRPT
4826  mov rax, [rip+rva_14300]
482d  mov rcx, [rip+rva_12d00]
4834  lea rdx, [rcx+1]
4838  mov [rip+rva_12d00], rdx
483f  cmp rcx, rdi
4842  mov rcx, rdx
4845  jge rva_4a44
484b  mov rdx, [r15+rax*8-8]
4850  add rdx, rcx
4853  mov rdx, [r15+rdx*8-0x10]
4858  mov [rip+rva_12ca0], rdx
485f  test rdx, rdx
4862  je rva_4834
4864  mov qword ptr [rip+rva_12cf8], 9
486f  cmp byte ptr [rip+rva_12d10], 1
4876  jne rva_48d2
4878  mov qword ptr [rip+rva_12cf8], 0xC
4883  mov qword ptr [rsp+0xA8], 0
488f  mov rax, [rip+iat_DMS_FLES]
4896  mov edx, [rax+0x68]
4899  mov word ptr [rsp+0x8E], 1
48a3  lea rax, [rip+rva_12560]
48aa  mov [rsp+0x28], rax
48af  mov qword ptr [rsp+0x20], 0
48b8  mov rcx, rsi
48bb  mov r8, rbx
48be  lea r9, [rsp+0x8E]
48c6  call for_write_seq_fmt
48cb  mov byte ptr [rip+rva_12d10], 0
48d2  lea rcx, [rip+rva_12cf8]
48d9  lea rdx, [rip+rva_12d08]
48e0  lea r8, [rip+rva_124a0]
48e7  mov r9, [rsp+0xD8]
48ef  call ZREP_RPTHDR
48f4  mov rax, [rip+rva_12d00]
48fb  mov rcx, [rsp+0xA0]
4903  lea rcx, [rcx+rax*8]
4907  add rcx, 0xFFFFFFFFFFFFFFF8
490b  lea rdx, [rip+rva_12cd0]
4912  lea r8, [rip+rva_12cc8]
4919  lea r9, [rip+rva_12cc0]
4920  call DMS_LOCATM
4925  mov rax, [rip+rva_12cd0]
492c  mov rax, [r13+rax*8+0x20]
4931  mov qword ptr [rsp+0xA8], 0
493d  mov rcx, [rip+iat_DMS_FLES]
4944  mov edx, [rcx+0x68]
4947  mov dword ptr [rsp+0xF8], 0x2010B
4952  mov [rsp+0x138], rax
495a  lea rax, [rip+rva_124f0]
4961  mov [rsp+0x28], rax
4966  lea rax, [rsp+0x138]
496e  mov [rsp+0x20], rax
4973  mov rcx, rsi
4976  mov r8, rbx
4979  lea r9, [rsp+0xF8]
4981  call for_write_seq_fmt
4986  mov rax, [rip+rva_12cd0]
498d  mov rax, [r13+rax*8+0x28]
4992  mov dword ptr [rsp+0xF4], 0x1010B
499d  mov [rsp+0x130], rax
49a5  mov rcx, rsi
49a8  lea rdx, [rsp+0xF4]
49b0  lea r8, [rsp+0x130]
49b8  call for_write_seq_fmt_xmit
49bd  mov rax, [rip+iat_DMS_RGLOB]
49c4  movsd xmm0, [rax]
49c8  movsd [rip+rva_12c90], xmm0
49d0  mov rcx, [rip+rva_14320]
49d7  mov rax, [rip+rva_12d00]
49de  dec rax
49e1  mov rcx, [r15+rcx*8-8]
49e6  add rcx, rax
49e9  mov rcx, [r15+rcx*8-8]
49ee  mov [rip+rva_12c98], rcx
49f5  mov rdx, [rip+rva_14350]
49fc  mov rdx, [r15+rdx*8-8]
4a01  add rdx, rax
4a04  mov rdx, [r15+rdx*8-8]
4a09  test rdx, rdx
4a0c  je rva_470a
4a12  cmp rdx, 1
4a16  je rva_46ff
4a1c  cmp rdx, 2
4a20  jne rva_4a2b
4a22  add rcx, 0x14
4a26  jmp rva_4703
4a2b  mov rdx, [rsp+0x268]
4a33  mov rdx, [rdx+0x70]
4a37  lea rdx, [rdx+rdx*4]
4a3b  lea rcx, [rcx+rdx*2]
4a3f  jmp rva_4703
4a44  mov rax, [rsp+0x288]
4a4c  cmp qword ptr [rax], 0
4a50  je rva_4d84
4a56  mov rax, [rip+rva_142e0]
4a5d  mov rax, [r15+rax*8-8]
4a62  mov [rip+rva_12c20], rax
4a69  mov rcx, [rip+rva_142e8]
4a70  mov rcx, [r15+rcx*8-8]
4a75  mov [rip+rva_12c18], rcx
4a7c  mov rcx, [rip+rva_142f0]
4a83  mov rcx, [r15+rcx*8-8]
4a88  mov [rip+rva_12c10], rcx
4a8f  mov rdx, [rip+rva_142f8]
4a96  mov rdx, [r15+rdx*8-8]
4a9b  mov [rip+rva_12c08], rdx
4aa2  add rax, 5
4aa6  movabs rdx, 0x2AAAAAAAAAAAAAAB
4ab0  imul rdx
4ab3  mov r8, rdx
4ab6  shr r8, 0x3F
4aba  add r8, rdx
4abd  add rcx, 4
4ac1  movabs rdx, 0x6666666666666667
4acb  mov rax, rcx
4ace  imul rdx
4ad1  mov rax, rdx
4ad4  shr rax, 0x3F
4ad8  sar rdx, 1
4adb  add rdx, rax
4ade  lea rax, [r8+rdx]
4ae2  add rax, 5
4ae6  mov [rip+rva_12cf8], rax
4aed  lea rcx, [rip+rva_12cf8]
4af4  lea rdx, [rip+rva_12d08]
4afb  lea r8, [rip+rva_124a0]
4b02  mov r9, [rsp+0xD8]
4b0a  call ZREP_RPTHDR
4b0f  mov rax, [rip+rva_12c18]
4b16  or rax, [rip+rva_12c20]
4b1d  je rva_4d84
4b23  mov qword ptr [rsp+0xA8], 0
4b2f  mov rdi, [rip+iat_DMS_FLES]
4b36  mov edx, [rdi+0x68]
4b39  mov word ptr [rsp+0x8C], 1
4b43  lea rax, [rip+rva_12594]
4b4a  mov [rsp+0x28], rax
4b4f  mov qword ptr [rsp+0x20], 0
4b58  lea rcx, [rsp+0xA8]
4b60  lea r9, [rsp+0x8C]
4b68  mov r8, rbx
4b6b  call for_write_seq_fmt
4b70  mov rax, [rip+rva_12c20]
4b77  test rax, rax
4b7a  je rva_4c7a
4b80  mov qword ptr [rsp+0xA8], 0
4b8c  mov edx, [rdi+0x68]
4b8f  mov dword ptr [rsp+0xF0], 0x1010B
4b9a  mov [rsp+0x128], rax
4ba2  lea rax, [rip+rva_12650]
4ba9  mov [rsp+0x28], rax
4bae  lea rax, [rsp+0x128]
4bb6  mov [rsp+0x20], rax
4bbb  lea rsi, [rsp+0xA8]
4bc3  lea r9, [rsp+0xF0]
4bcb  mov rcx, rsi
4bce  mov r8, rbx
4bd1  call for_write_seq_fmt
4bd6  mov rax, [rip+rva_12c18]
4bdd  mov rcx, [rip+rva_12c20]
4be4  lea r8, [r15+rax*8]
4be8  add r8, 0xFFFFFFFFFFFFFFF8
4bec  xor r9d, r9d
4bef  test rcx, rcx
4bf2  cmovg r9, rcx
4bf6  add rax, r9
4bf9  mov [rip+rva_12d00], rax
4c00  mov qword ptr [rsp+0xA8], 0
4c0c  mov edx, [rdi+0x68]
4c0f  mov dword ptr [rsp+0xEC], 0x1070B
4c1a  mov qword ptr [rsp+0x190], 1
4c26  mov [rsp+0x198], r8
4c2e  mov qword ptr [rsp+0x1A0], 1
4c3a  mov [rsp+0x1A8], r9
4c42  mov qword ptr [rsp+0x1B0], 8
4c4e  lea rax, [rip+rva_12630]
4c55  mov [rsp+0x28], rax
4c5a  lea rax, [rsp+0x190]
4c62  mov [rsp+0x20], rax
4c67  lea r9, [rsp+0xEC]
4c6f  mov rcx, rsi
4c72  mov r8, rbx
4c75  call for_write_seq_fmt
4c7a  mov rax, [rip+rva_12c10]
4c81  test rax, rax
4c84  je rva_4d84
4c8a  mov qword ptr [rsp+0xA8], 0
4c96  mov edx, [rdi+0x68]
4c99  mov dword ptr [rsp+0xE8], 0x1010B
4ca4  mov [rsp+0x120], rax
4cac  lea rax, [rip+rva_125e4]
4cb3  mov [rsp+0x28], rax
4cb8  lea rax, [rsp+0x120]
4cc0  mov [rsp+0x20], rax
4cc5  lea rsi, [rsp+0xA8]
4ccd  lea r9, [rsp+0xE8]
4cd5  mov rcx, rsi
4cd8  mov r8, rbx
4cdb  call for_write_seq_fmt
4ce0  mov rax, [rip+rva_12c08]
4ce7  mov rcx, [rip+rva_12c10]
4cee  lea r8, [r12+rax*8]
4cf2  add r8, 0xFFFFFFFFFFFFFFF8
4cf6  xor r9d, r9d
4cf9  test rcx, rcx
4cfc  cmovg r9, rcx
4d00  add rax, r9
4d03  mov [rip+rva_12d00], rax
4d0a  mov qword ptr [rsp+0xA8], 0
4d16  mov edx, [rdi+0x68]
4d19  mov dword ptr [rsp+0xE4], 0x10730
4d24  mov qword ptr [rsp+0x168], 1
4d30  mov [rsp+0x170], r8
4d38  mov qword ptr [rsp+0x178], 1
4d44  mov [rsp+0x180], r9
4d4c  mov qword ptr [rsp+0x188], 8
4d58  lea rax, [rip+rva_125c4]
4d5f  mov [rsp+0x28], rax
4d64  lea rax, [rsp+0x168]
4d6c  mov [rsp+0x20], rax
4d71  lea r9, [rsp+0xE4]
4d79  mov rcx, rsi
4d7c  mov r8, rbx
4d7f  call for_write_seq_fmt
4d84  mov rcx, [rsp+0x280]
4d8c  call DMS_MSTAU
4d91  mov rax, [rip+rva_12cf0]
4d98  lea rcx, [rax*8+0x118]
4da0  add rcx, r13
4da3  call ZREP_MBUFS
4da8  nop
4da9  add rsp, 0x1B8
4db0  pop rbx
4db1  pop rbp
4db2  pop rdi
4db3  pop rsi
4db4  pop r12
4db6  pop r13
4db8  pop r14
4dba  pop r15
4dbc  ret

report_summary:
4dc0  push r15
4dc2  push r14
4dc4  push r13
4dc6  push r12
4dc8  push rsi
4dc9  push rdi
4dca  push rbx
4dcb  sub rsp, 0x20
4dcf  mov rsi, rcx
4dd2  mov rax, [rip+rva_142e0]
4dd9  mov r15, [r8+rax*8-8]
4dde  mov rax, [rip+rva_142e8]
4de5  mov rax, [r8+rax*8-8]
4dea  mov [rip+rva_12d30], rax
4df1  mov rax, [rip+rva_142f0]
4df8  mov r12, [r8+rax*8-8]
4dfd  mov [rip+rva_12d18], r12
4e04  mov rax, [rip+rva_142f8]
4e0b  mov rax, [r8+rax*8-8]
4e10  mov [rip+rva_12d28], rax
4e17  mov qword ptr [rip+rva_12d20], 1
4e22  test r15, r15
4e25  jle rva_4e7b
4e27  mov rdi, r8
4e2a  mov eax, 1
4e2f  lea rbx, [rip+rva_e5a0]
4e36  mov r14, [rip+iat_DMS_INITV]
4e3d  nop dword ptr [rax]
4e40  add rax, [rip+rva_12d30]
4e47  lea r8, [rdi+rax*8]
4e4b  add r8, 0xFFFFFFFFFFFFFFF0
4e4f  mov rcx, rbx
4e52  mov rdx, rbx
4e55  mov r9, r14
4e58  call DMS_SUMOUT
4e5d  mov rcx, [rip+rva_12d20]
4e64  lea rax, [rcx+1]
4e68  mov [rip+rva_12d20], rax
4e6f  cmp rcx, r15
4e72  jl rva_4e40
4e74  mov r12, [rip+rva_12d18]
4e7b  mov rdi, [rsp+0x90]
4e83  mov qword ptr [rip+rva_12d20], 1
4e8e  test r12, r12
4e91  jle rva_4ef7
4e93  mov r13, [rsp+0x80]
4e9b  mov eax, 1
4ea0  mov rbx, [rip+iat_DMS_INITV]
4ea7  add rbx, 8
4eab  lea r14, [rip+rva_e5a0]
4eb2  lea r15, [rip+rva_e588]
4eb9  nop dword ptr [rax]
4ec0  add rax, [rip+rva_12d28]
4ec7  lea r9, [rax*8-0x10]
4ecf  add r9, r13
4ed2  mov rcx, r14
4ed5  mov rdx, r15
4ed8  mov r8, rbx
4edb  call DMS_SUMOUT
4ee0  mov rcx, [rip+rva_12d20]
4ee7  lea rax, [rcx+1]
4eeb  mov [rip+rva_12d20], rax
4ef2  cmp rcx, r12
4ef5  jl rva_4ec0
4ef7  lea rcx, [rip+rva_e590]
4efe  lea rdx, [rip+rva_e598]
4f05  lea r8, [rip+rva_12750]
4f0c  mov rbx, [rip+iat_DMS_INITV]
4f13  mov r9, rbx
4f16  call DMS_SUMOUT
4f1b  mov rcx, [rip+iat_DMS_GLOBAL]
4f22  add rcx, 0x38
4f26  lea r8, [rbx+8]
4f2a  lea rdx, [rip+rva_e5a0]
4f31  mov r9, rbx
4f34  call DMS_SUMOUT
4f39  lea r8, [rdi+0x10]
4f3d  add rdi, 0x40
4f41  lea rdx, [rip+rva_12740]
4f48  mov rcx, rsi
4f4b  mov r9, rdi
4f4e  call ZREP_USRMOD
4f53  nop
4f54  add rsp, 0x20
4f58  pop rbx
4f59  pop rdi
4f5a  pop rsi
4f5b  pop r12
4f5d  pop r13
4f5f  pop r14
4f61  pop r15
4f63  ret
