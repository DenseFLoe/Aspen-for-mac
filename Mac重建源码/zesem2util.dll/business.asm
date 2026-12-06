# Editable business instructions from source/zesem2util.dll.s.
# The left column is the original RVA. Encoding-only prefixes and trap padding are omitted.

SEM2_CHSMPR:
1000  push r15
1002  push r14
1004  push r13
1006  push r12
1008  push rsi
1009  push rdi
100a  push rbp
100b  push rbx
100c  sub rsp, 0x4C8
1013  movapd [rsp+0x4B0], xmm6
101c  mov eax, [rdx]
101e  cmp eax, 5
1021  je rva_1282
1027  cmp eax, 4
102a  je rva_11cc
1030  cmp eax, 2
1033  jne rva_3596
1039  mov rcx, r9
103c  mov rsi, r9
103f  call DMS_LOCATI
1044  mov [rip+rva_ab88], rax
104b  mov r14, [rip+iat_DMS_PLEX]
1052  movupd xmm0, [r14+rax*8+0x20]
1059  movapd [rip+rva_aba0], xmm0
1061  lea rax, [rip+rva_ab50]
1068  mov [rsp+0x68], rax
106d  lea rax, [rip+rva_ab58]
1074  mov [rsp+0x60], rax
1079  lea rax, [rip+rva_ab60]
1080  mov [rsp+0x58], rax
1085  lea rax, [rip+rva_ab68]
108c  mov [rsp+0x50], rax
1091  lea rax, [rip+rva_ab70]
1098  mov [rsp+0x48], rax
109d  lea rax, [rip+rva_ab78]
10a4  mov [rsp+0x40], rax
10a9  lea rax, [rip+rva_ab80]
10b0  mov [rsp+0x38], rax
10b5  lea rdi, [rip+rva_6350]
10bc  mov [rsp+0x30], rdi
10c1  mov [rsp+0x28], rdi
10c6  mov [rsp+0x20], rdi
10cb  mov rbx, [rip+iat_DMS_GLOBAL]
10d2  lea r15, [rbx+0x38]
10d6  mov r9, [rip+iat_DMS_INITV]
10dd  add r9, 8
10e1  lea rcx, [rip+rva_8010]
10e8  mov rdx, r15
10eb  mov [rsp+0x320], rsi
10f3  mov r8, rsi
10f6  call IU_CALGEN
10fb  cmp qword ptr [rip+rva_ab50], 0
1103  je rva_1296
1109  lea rdx, [rip+rva_6358]
1110  mov [rsp+0x38], rdx
1115  mov [rsp+0x30], rdi
111a  mov [rsp+0x28], rdi
111f  mov [rsp+0x20], r15
1124  add rbx, 0x88
112b  lea rcx, [rip+rva_8000]
1132  lea r8, [rip+rva_6338]
1139  mov r9, rbx
113c  call DMS_IRRCHK
1141  test rax, rax
1144  je rva_3589
114a  mov qword ptr [rsp+0x2F0], 0
1156  mov dword ptr [rsp+0x2EC], 0x10638
1161  mov qword ptr [rsp+0x350], 0x320
116d  mov rax, [rip+iat_DMS_ERROUT]
1174  mov [rsp+0x358], rax
117c  mov qword ptr [rsp+0x360], 0x50
1188  lea rax, [rip+rva_851c]
118f  mov [rsp+0x20], rax
1194  lea rcx, [rsp+0x2F0]
119c  movabs rdx, 0x801208384FF00
11a6  lea r8, [rsp+0x2EC]
11ae  lea r9, [rsp+0x350]
11b6  call for_write_int_fmt
11bb  lea rcx, [rip+rva_6338]
11c2  call DMS_ERRPRT
11c7  jmp rva_3589
11cc  lea rsi, [rip+rva_6358]
11d3  mov rcx, rsi
11d6  call DMS_BNDOPT
11db  mov rcx, rsi
11de  call DMS_LOCATI
11e3  mov [rip+rva_aae8], rax
11ea  mov rsi, [rip+iat_DMS_PLEX]
11f1  mov rax, [rsi+rax*8+0x4F0]
11f9  mov [rip+rva_aa40], rax
1200  lea rcx, [rip+rva_aa40]
1207  call DMS_LOCATI
120c  mov qword ptr [rsi+rax*8+8], 1
1215  mov rax, [rip+iat_DMS_NCOMP]
121c  mov rax, [rax]
121f  lea rcx, [rax*2+2]
1227  add rax, rax
122a  mov [rip+rva_aa38], rcx
1231  lea rcx, [rip+rva_aa38]
1238  lea rax, [rax+rax*2]
123c  mov [rip+rva_aa30], rax
1243  lea rdx, [rip+rva_aa30]
124a  mov rax, [rip+rva_aae8]
1251  lea r8, [rsi+rax*8+0x5C0]
1259  lea rax, [rip+rva_aa70]
1260  mov [rsp+0x28], rax
1265  lea rax, [rip+rva_ab60]
126c  mov [rsp+0x20], rax
1271  lea r9, [rip+rva_ab78]
1278  call DMS_ALLOCM
127d  jmp rva_3596
1282  mov rax, [rsp+0x538]
128a  mov qword ptr [rax], 5
1291  jmp rva_3596
1296  mov [rsp+0x290], r15
129e  lea r15, [rip+rva_aba0]
12a5  lea rdx, [rip+rva_ab48]
12ac  mov rcx, r15
12af  call PPUTL_FICHEM
12b4  cmp qword ptr [rip+rva_ab48], 0
12bc  je rva_13b3
12c2  mov byte ptr [rip+rva_abb0], 0
12c9  lea r8, [rip+rva_6358]
12d0  mov [rsp+0x38], r8
12d5  mov [rsp+0x30], rdi
12da  mov [rsp+0x28], rdi
12df  mov rax, [rsp+0x290]
12e7  mov [rsp+0x20], rax
12ec  mov rax, [rip+iat_DMS_GLOBAL]
12f3  lea r9, [rax+0x88]
12fa  lea rcx, [rip+rva_8000]
1301  lea rdx, [rip+rva_6340]
1308  call DMS_IRRCHK
130d  test rax, rax
1310  je rva_13c8
1316  mov qword ptr [rsp+0x2F0], 0
1322  mov dword ptr [rsp+0x2E6], 0x50B0638
132d  mov word ptr [rsp+0x2EA], 1
1337  mov qword ptr [rsp+0x488], 0x320
1343  mov rax, [rip+iat_DMS_ERROUT]
134a  mov [rsp+0x490], rax
1352  mov qword ptr [rsp+0x498], 0x50
135e  mov qword ptr [rsp+0x4A0], 0x10
136a  mov [rsp+0x4A8], r15
1372  lea rax, [rip+rva_84b4]
1379  mov [rsp+0x20], rax
137e  lea rcx, [rsp+0x2F0]
1386  lea r8, [rsp+0x2E6]
138e  lea r9, [rsp+0x488]
1396  movabs rdx, 0x801208384FF00
13a0  call for_write_int_fmt
13a5  lea rcx, [rip+rva_6338]
13ac  call DMS_ERRPRT
13b1  jmp rva_13c8
13b3  mov byte ptr [rip+rva_abb0], 1
13ba  mov rax, [rip+iat_DMS_PRDIR]
13c1  inc qword ptr [rax+0xF0]
13c8  lea rsi, [rip+rva_ab70]
13cf  mov rax, [rip+rva_ab70]
13d6  add rax, 9
13da  mov [rip+rva_abb8], rax
13e1  lea rcx, [rip+rva_abb8]
13e8  lea rax, [rip+rva_ab28]
13ef  mov [rsp+0x28], rax
13f4  lea rax, [rip+rva_ab30]
13fb  mov [rsp+0x20], rax
1400  lea rdi, [rip+rva_ab58]
1407  lea r8, [rip+rva_ab40]
140e  lea r9, [rip+rva_ab38]
1415  mov rdx, rdi
1418  call DMS_ALLOCM
141d  mov rax, [rip+rva_aba0]
1424  mov rdx, [rip+rva_ab38]
142b  mov [r14+rdx*8+0x10], rax
1430  mov rax, [rip+rva_aba8]
1437  mov [r14+rdx*8+0x18], rax
143c  mov rax, [rip+rva_ab70]
1443  mov [r14+rdx*8+0x20], rax
1448  mov qword ptr [r14+rdx*8+0x28], 9
1451  mov rax, [rip+rva_ab58]
1458  mov [r14+rdx*8+0x30], rax
145d  mov rax, [rip+iat_DMS_DMS]
1464  mov rax, [rax+8]
1468  imul rax, [rip+rva_ab28]
1470  mov [r14+rdx*8+0x38], rax
1475  mov rax, [rip+rva_ab78]
147c  lea rcx, [r14+rax*8]
1480  add rcx, 0xFFFFFFFFFFFFFFF8
1484  lea rdx, [r14+rdx*8]
1488  add rdx, 0x40
148c  mov r8, rsi
148f  call DMS_COPY
1494  mov rax, [rip+rva_ab60]
149b  lea rcx, [r14+rax*8]
149f  add rcx, 0xFFFFFFFFFFFFFFF8
14a3  mov rax, [rip+rva_ab30]
14aa  lea rdx, [r14+rax*8]
14ae  add rdx, 0xFFFFFFFFFFFFFFF8
14b2  mov r8, rdi
14b5  call DMS_RCOPY
14ba  mov rax, [rip+rva_ab38]
14c1  add rax, 8
14c5  mov [rip+rva_ab20], rax
14cc  mov rax, [rip+rva_ab30]
14d3  dec rax
14d6  mov [rip+rva_aa28], rax
14dd  mov qword ptr [rip+rva_ab18], 1
14e8  lea rdx, [rip+rva_ab18]
14ef  lea rax, [rip+rva_ab00]
14f6  mov [rsp+0x20], rax
14fb  lea rcx, [rip+rva_ab88]
1502  lea r8, [rip+rva_ab10]
1509  lea r9, [rip+rva_ab08]
1510  call DMS_FINSEN
1515  cmp qword ptr [rip+rva_ab10], 0
151d  je rva_154c
151f  lea rcx, [rip+rva_ab88]
1526  lea rdx, [rip+rva_ab18]
152d  lea r8, [rip+rva_aaf8]
1534  call IU_BDESPR
1539  mov rax, [rip+rva_aaf8]
1540  mov rcx, [rip+rva_ab38]
1547  mov [r14+rcx*8+8], rax
154c  cmp byte ptr [rip+rva_abb0], 1
1553  jne rva_157f
1555  mov rdx, [rip+iat_DMS_PRDIR]
155c  lea rcx, [rdx+0xF8]
1563  add rdx, 0x100
156a  lea r8, [rip+rva_ab40]
1571  lea r9, [rip+rva_ab38]
1578  call DMS_ACHAIN
157d  jmp rva_1592
157f  lea rcx, [rip+rva_ab48]
1586  lea rdx, [rip+rva_ab40]
158d  call DMS_ABEAD
1592  lea rax, [rip+rva_aa28]
1599  mov [rsp+0x288], rax
15a1  lea rsi, [rip+rva_ab20]
15a8  mov [rsp+0x280], rsi
15b0  lea rax, [rip+rva_a7c8]
15b7  mov [rsp+0x278], rax
15bf  lea rax, [rip+rva_a7d0]
15c6  mov [rsp+0x270], rax
15ce  lea rax, [rip+rva_a7d8]
15d5  mov [rsp+0x268], rax
15dd  lea rax, [rip+rva_a7e0]
15e4  mov [rsp+0x260], rax
15ec  lea rax, [rip+rva_a7e8]
15f3  mov [rsp+0x258], rax
15fb  lea rax, [rip+rva_a7f0]
1602  mov [rsp+0x250], rax
160a  lea rax, [rip+rva_a7f8]
1611  mov [rsp+0x248], rax
1619  lea rax, [rip+rva_a800]
1620  mov [rsp+0x240], rax
1628  lea rax, [rip+rva_a808]
162f  mov [rsp+0x238], rax
1637  lea rax, [rip+rva_a810]
163e  mov [rsp+0x230], rax
1646  lea rax, [rip+rva_a818]
164d  mov [rsp+0x228], rax
1655  lea rax, [rip+rva_a820]
165c  mov [rsp+0x220], rax
1664  lea rax, [rip+rva_a828]
166b  mov [rsp+0x218], rax
1673  lea rax, [rip+rva_a830]
167a  mov [rsp+0x210], rax
1682  lea rax, [rip+rva_a838]
1689  mov [rsp+0x208], rax
1691  lea rax, [rip+rva_a840]
1698  mov [rsp+0x200], rax
16a0  lea rax, [rip+rva_a848]
16a7  mov [rsp+0x1F8], rax
16af  lea rax, [rip+rva_a850]
16b6  mov [rsp+0x1F0], rax
16be  lea rax, [rip+rva_a858]
16c5  mov [rsp+0x1E8], rax
16cd  lea rax, [rip+rva_a860]
16d4  mov [rsp+0x1E0], rax
16dc  lea rax, [rip+rva_a868]
16e3  mov [rsp+0x1D8], rax
16eb  lea rax, [rip+rva_a870]
16f2  mov [rsp+0x1D0], rax
16fa  lea rax, [rip+rva_a8b8]
1701  mov [rsp+0x1C8], rax
1709  lea rax, [rip+rva_a8c0]
1710  mov [rsp+0x1C0], rax
1718  lea rax, [rip+rva_a8c8]
171f  mov [rsp+0x1B8], rax
1727  lea rax, [rip+rva_a8d0]
172e  mov [rsp+0x1B0], rax
1736  lea rax, [rip+rva_a8d8]
173d  mov [rsp+0x1A8], rax
1745  lea rax, [rip+rva_a8e0]
174c  mov [rsp+0x1A0], rax
1754  lea rax, [rip+rva_a8e8]
175b  mov [rsp+0x198], rax
1763  lea rax, [rip+rva_a8f0]
176a  mov [rsp+0x190], rax
1772  lea rax, [rip+rva_a880]
1779  mov [rsp+0x188], rax
1781  lea rax, [rip+rva_a888]
1788  mov [rsp+0x180], rax
1790  lea rax, [rip+rva_a8f8]
1797  mov [rsp+0x178], rax
179f  lea rax, [rip+rva_a900]
17a6  mov [rsp+0x170], rax
17ae  lea rax, [rip+rva_a908]
17b5  mov [rsp+0x168], rax
17bd  lea rax, [rip+rva_a910]
17c4  mov [rsp+0x160], rax
17cc  lea rax, [rip+rva_a918]
17d3  mov [rsp+0x158], rax
17db  lea rax, [rip+rva_a920]
17e2  mov [rsp+0x150], rax
17ea  lea rax, [rip+rva_a890]
17f1  mov [rsp+0x148], rax
17f9  lea rax, [rip+rva_a928]
1800  mov [rsp+0x140], rax
1808  lea rax, [rip+rva_a930]
180f  mov [rsp+0x138], rax
1817  lea rax, [rip+rva_a938]
181e  mov [rsp+0x130], rax
1826  lea rax, [rip+rva_a940]
182d  mov [rsp+0x128], rax
1835  lea rax, [rip+rva_a948]
183c  mov [rsp+0x120], rax
1844  lea rax, [rip+rva_aa18]
184b  mov [rsp+0x118], rax
1853  lea rax, [rip+rva_a950]
185a  mov [rsp+0x110], rax
1862  lea rax, [rip+rva_a958]
1869  mov [rsp+0x108], rax
1871  lea rax, [rip+rva_aa58]
1878  mov [rsp+0x100], rax
1880  lea rax, [rip+rva_a960]
1887  mov [rsp+0xF8], rax
188f  lea rax, [rip+rva_a968]
1896  mov [rsp+0xF0], rax
189e  lea rax, [rip+rva_aaf0]
18a5  mov [rsp+0xE8], rax
18ad  lea rax, [rip+rva_a970]
18b4  mov [rsp+0xE0], rax
18bc  lea rax, [rip+rva_a978]
18c3  mov [rsp+0xD8], rax
18cb  lea rax, [rip+rva_aaa0]
18d2  mov [rsp+0xD0], rax
18da  lea rax, [rip+rva_a980]
18e1  mov [rsp+0xC8], rax
18e9  lea rax, [rip+rva_a988]
18f0  mov [rsp+0xC0], rax
18f8  lea rax, [rip+rva_aa20]
18ff  mov [rsp+0xB8], rax
1907  lea rax, [rip+rva_a990]
190e  mov [rsp+0xB0], rax
1916  lea rax, [rip+rva_a998]
191d  mov [rsp+0xA8], rax
1925  lea rax, [rip+rva_a9a0]
192c  mov [rsp+0xA0], rax
1934  lea rax, [rip+rva_a9a8]
193b  mov [rsp+0x98], rax
1943  lea rax, [rip+rva_a9b0]
194a  mov [rsp+0x90], rax
1952  lea rax, [rip+rva_a9b8]
1959  mov [rsp+0x88], rax
1961  lea rax, [rip+rva_a878]
1968  mov [rsp+0x80], rax
1970  lea rax, [rip+rva_a9c0]
1977  mov [rsp+0x78], rax
197c  lea rax, [rip+rva_a9c8]
1983  mov [rsp+0x70], rax
1988  lea rax, [rip+rva_a9d0]
198f  mov [rsp+0x68], rax
1994  lea rax, [rip+rva_a898]
199b  mov [rsp+0x60], rax
19a0  lea rax, [rip+rva_a780]
19a7  mov [rsp+0x58], rax
19ac  lea rax, [rip+rva_a8a0]
19b3  mov [rsp+0x50], rax
19b8  lea rax, [rip+rva_a8a8]
19bf  mov [rsp+0x48], rax
19c4  lea rax, [rip+rva_a8b0]
19cb  mov [rsp+0x40], rax
19d0  lea rax, [rip+rva_a9d8]
19d7  mov [rsp+0x38], rax
19dc  lea rax, [rip+rva_a9e0]
19e3  mov [rsp+0x30], rax
19e8  lea rax, [rip+rva_a9e8]
19ef  mov [rsp+0x28], rax
19f4  mov [rsp+0x20], r15
19f9  lea rcx, [rip+rva_6350]
1a00  lea rdi, [rip+rva_ab40]
1a07  lea r9, [rip+rva_a9f0]
1a0e  mov rdx, rcx
1a11  mov r8, rdi
1a14  call PPSTUB_CHMINF2
1a19  lea rcx, [rip+rva_a7c0]
1a20  lea rdx, [rip+rva_a7b8]
1a27  call PPSTUB_CHMINF_NLNK
1a2c  lea rax, [rip+rva_a788]
1a33  mov [rsp+0x38], rax
1a38  lea rax, [rip+rva_a790]
1a3f  mov [rsp+0x30], rax
1a44  lea rax, [rip+rva_a798]
1a4b  mov [rsp+0x28], rax
1a50  lea rax, [rip+rva_a7a0]
1a57  mov [rsp+0x20], rax
1a5c  lea r8, [rip+rva_a7b0]
1a63  lea r9, [rip+rva_a7a8]
1a6a  mov rcx, rdi
1a6d  mov rdx, rsi
1a70  call PPSTUB_CHMINF_INTLOC
1a75  lea rcx, [rip+rva_6358]
1a7c  call DMS_LOCATI
1a81  mov [rip+rva_aae8], rax
1a88  mov rax, [r14+rax*8+0x98]
1a90  mov [rip+rva_aae0], rax
1a97  lea rcx, [rip+rva_aae0]
1a9e  call DMS_LOCATI
1aa3  mov [rip+rva_aa10], rax
1aaa  mov r13, [rip+rva_aa18]
1ab1  mov r15, [rip+rva_aaf0]
1ab8  test r13, r13
1abb  jle rva_1cb3
1ac1  test r15, r15
1ac4  jle rva_1cb3
1aca  mov rax, [rip+rva_a978]
1ad1  dec rax
1ad4  mov [rip+rva_aad8], rax
1adb  mov rax, [rip+rva_a958]
1ae2  dec rax
1ae5  mov [rip+rva_aad0], rax
1aec  mov qword ptr [rip+rva_aac8], 1
1af7  mov eax, 1
1afc  lea rsi, [rip+rva_aa08]
1b03  lea rdi, [rip+rva_6338]
1b0a  lea rbx, [rip+rva_aaf0]
1b11  lea r12, [rip+rva_6358]
1b18  mov rcx, [rip+iat_DMS_GLOBAL]
1b1f  lea r15, [rcx+0x88]
1b26  lea rbp, [rsp+0x2F0]
1b2e  jmp rva_1b4b
1b30  mov rcx, [rip+rva_aac8]
1b37  lea rax, [rcx+1]
1b3b  mov [rip+rva_aac8], rax
1b42  cmp rcx, r13
1b45  jge rva_1cac
1b4b  add rax, [rip+rva_aad0]
1b52  mov rax, [r14+rax*8-8]
1b57  mov [rip+rva_aa08], rax
1b5e  mov rax, [rip+rva_aad8]
1b65  lea rdx, [r14+rax*8]
1b69  mov rcx, rsi
1b6c  mov r8, rdi
1b6f  mov r9, rbx
1b72  call PPUTL_KIVEC
1b77  test rax, rax
1b7a  je rva_1b30
1b7c  mov [rsp+0x38], r12
1b81  lea rax, [rip+rva_6350]
1b88  mov [rsp+0x30], rax
1b8d  mov [rsp+0x28], rax
1b92  mov rax, [rsp+0x290]
1b9a  mov [rsp+0x20], rax
1b9f  lea rcx, [rip+rva_8000]
1ba6  mov rdx, r12
1ba9  lea r8, [rip+rva_6300]
1bb0  mov r9, r15
1bb3  call DMS_IRRCHK
1bb8  test rax, rax
1bbb  je rva_1b30
1bc1  mov rax, [rip+rva_aa10]
1bc8  mov rcx, [rip+rva_aa08]
1bcf  lea rcx, [rcx+rcx*2]
1bd3  lea rdx, [rax+rcx*2]
1bd7  lea rax, [rax+rcx*2]
1bdb  add rax, 0xFFFFFFFFFFFFFFFB
1bdf  mov [rip+rva_aac0], rax
1be6  mov rax, [r14+rdx*8-0x30]
1beb  mov qword ptr [rsp+0x2F0], 0
1bf7  mov dword ptr [rsp+0x2E0], 0x10B0638
1c02  mov word ptr [rsp+0x2E4], 2
1c0c  mov qword ptr [rsp+0x468], 0x320
1c18  mov rcx, [rip+iat_DMS_ERROUT]
1c1f  mov [rsp+0x470], rcx
1c27  mov qword ptr [rsp+0x478], 0x50
1c33  mov [rsp+0x480], rax
1c3b  lea rax, [rip+rva_80a4]
1c42  mov [rsp+0x20], rax
1c47  mov rcx, rbp
1c4a  movabs rdx, 0x801208384FF00
1c54  lea r8, [rsp+0x2E0]
1c5c  lea r9, [rsp+0x468]
1c64  call for_write_int_fmt
1c69  mov rax, [rip+rva_aac0]
1c70  mov rax, [r14+rax*8]
1c74  mov dword ptr [rsp+0x2DC], 0x1010B
1c7f  mov [rsp+0x348], rax
1c87  mov rcx, rbp
1c8a  lea rdx, [rsp+0x2DC]
1c92  lea r8, [rsp+0x348]
1c9a  call for_write_int_fmt_xmit
1c9f  mov rcx, rdi
1ca2  call DMS_ERRPRT
1ca7  jmp rva_1b30
1cac  mov r15, [rip+rva_aaf0]
1cb3  mov rbx, [rip+rva_aa20]
1cba  test r15, r15
1cbd  jle rva_1f99
1cc3  test rbx, rbx
1cc6  jle rva_1f99
1ccc  mov rax, [rip+rva_a978]
1cd3  dec rax
1cd6  mov [rip+rva_aad8], rax
1cdd  mov rax, [rip+rva_a998]
1ce4  dec rax
1ce7  mov [rip+rva_aad0], rax
1cee  mov qword ptr [rip+rva_aac8], 1
1cf9  mov eax, 1
1cfe  xorpd xmm6, xmm6
1d02  lea rsi, [rip+rva_6358]
1d09  mov rcx, [rip+iat_DMS_GLOBAL]
1d10  add rcx, 0x88
1d17  mov [rsp+0x298], rcx
1d1f  jmp rva_1d4b
1d21  mov [rip+rva_aaa8], r9
1d28  nop dword ptr [rax+rax]
1d30  mov rcx, [rip+rva_aac8]
1d37  lea rax, [rcx+1]
1d3b  mov [rip+rva_aac8], rax
1d42  cmp rcx, r15
1d45  jge rva_1f92
1d4b  add rax, [rip+rva_aad8]
1d52  mov rax, [r14+rax*8-8]
1d57  mov [rip+rva_aa08], rax
1d5e  mov r9, [rip+rva_a990]
1d65  lea rcx, [r9-1]
1d69  mov [rip+rva_aab8], rcx
1d70  mov rdx, [rip+rva_aa20]
1d77  mov qword ptr [rip+rva_aab0], 1
1d82  test rdx, rdx
1d85  jle rva_1d30
1d87  mov r8, [rip+iat_DMS_NCOMP]
1d8e  mov r8, [r8]
1d91  lea rbx, [r8+1]
1d95  lea r10, [r14+r9*8]
1d99  add r10, 0xFFFFFFFFFFFFFFF8
1d9d  lea r11, [r8*8]
1da5  lea r13, [rax-1]
1da9  mov ebp, 1
1dae  jmp rva_1dd7
1db0  mov r9, rbx
1db3  add rcx, r8
1db6  mov [rip+rva_aab8], rcx
1dbd  lea rdi, [rbp+1]
1dc1  mov [rip+rva_aab0], rdi
1dc8  add r10, r11
1dcb  cmp rbp, rdx
1dce  mov rbp, rdi
1dd1  jge rva_1d21
1dd7  mov r9d, 1
1ddd  test r8, r8
1de0  jle rva_1db3
1de2  xor r9d, r9d
1de5  jmp rva_1df8
1de7  nop dword ptr [rax+rax]
1df0  inc r9
1df3  cmp r8, r9
1df6  je rva_1db0
1df8  ucomisd xmm6, [r10+r9*8]
1dfe  setnp r12b
1e02  sete dil
1e06  test dil, r12b
1e09  jne rva_1df0
1e0b  cmp r13, r9
1e0e  jne rva_1df0
1e10  mov [rip+rva_aaa8], rax
1e17  mov [rsp+0x38], rsi
1e1c  lea rax, [rip+rva_6350]
1e23  mov [rsp+0x30], rax
1e28  mov [rsp+0x28], rax
1e2d  mov rax, [rsp+0x290]
1e35  mov [rsp+0x20], rax
1e3a  lea rcx, [rip+rva_8000]
1e41  mov rdx, rsi
1e44  lea r8, [rip+rva_6308]
1e4b  mov r9, [rsp+0x298]
1e53  call DMS_IRRCHK
1e58  test rax, rax
1e5b  je rva_1d30
1e61  mov rax, [rip+rva_aa10]
1e68  mov rcx, [rip+rva_aa08]
1e6f  lea rcx, [rcx+rcx*2]
1e73  lea rdx, [rax+rcx*2]
1e77  lea rax, [rax+rcx*2]
1e7b  add rax, 0xFFFFFFFFFFFFFFFB
1e7f  mov [rip+rva_aac0], rax
1e86  mov rax, [r14+rdx*8-0x30]
1e8b  mov qword ptr [rsp+0x2F0], 0
1e97  mov dword ptr [rsp+0x2D6], 0x10B0638
1ea2  mov word ptr [rsp+0x2DA], 2
1eac  mov qword ptr [rsp+0x448], 0x320
1eb8  mov rcx, [rip+iat_DMS_ERROUT]
1ebf  mov [rsp+0x450], rcx
1ec7  mov qword ptr [rsp+0x458], 0x50
1ed3  mov [rsp+0x460], rax
1edb  lea rax, [rip+rva_8018]
1ee2  mov [rsp+0x20], rax
1ee7  lea rdi, [rsp+0x2F0]
1eef  mov rcx, rdi
1ef2  movabs rdx, 0x801208384FF00
1efc  lea r8, [rsp+0x2D6]
1f04  lea r9, [rsp+0x448]
1f0c  call for_write_int_fmt
1f11  mov rax, [rip+rva_aac0]
1f18  mov rax, [r14+rax*8]
1f1c  mov dword ptr [rsp+0x2D2], 0x2010B
1f27  mov [rsp+0x340], rax
1f2f  mov rcx, rdi
1f32  lea rdx, [rsp+0x2D2]
1f3a  lea r8, [rsp+0x340]
1f42  call for_write_int_fmt_xmit
1f47  mov rax, [rip+rva_aab0]
1f4e  add rax, [rip+rva_aad0]
1f55  mov rax, [r14+rax*8-8]
1f5a  mov dword ptr [rsp+0x2CE], 0x1010B
1f65  mov [rsp+0x338], rax
1f6d  mov rcx, rdi
1f70  lea rdx, [rsp+0x2CE]
1f78  lea r8, [rsp+0x338]
1f80  call for_write_int_fmt_xmit
1f85  mov rcx, rsi
1f88  call DMS_ERRPRT
1f8d  jmp rva_1d30
1f92  mov rbx, [rip+rva_aa20]
1f99  test rbx, rbx
1f9c  je rva_2ab9
1fa2  mov rcx, [rip+rva_a990]
1fa9  dec rcx
1fac  mov [rip+rva_aab8], rcx
1fb3  mov rax, [rip+rva_a998]
1fba  dec rax
1fbd  mov [rip+rva_aad8], rax
1fc4  mov qword ptr [rip+rva_aac8], 1
1fcf  test rbx, rbx
1fd2  jle rva_22bb
1fd8  mov r15, [rip+iat_DMS_NCOMP]
1fdf  mov rdx, [r15]
1fe2  mov eax, 1
1fe7  mov r8, [rip+iat_DMS_GLOBAL]
1fee  lea r13, [r8+0x88]
1ff5  lea rbp, [rip+rva_8000]
1ffc  lea rdi, [rsp+0x2F0]
2004  xorpd xmm6, xmm6
2008  jmp rva_20d9
200d  mov rax, [rip+rva_aac8]
2014  add rax, [rip+rva_aad8]
201b  mov rax, [r14+rax*8-8]
2020  mov qword ptr [rsp+0x2F0], 0
202c  mov dword ptr [rsp+0x2C2], 0x10B0638
2037  mov word ptr [rsp+0x2C6], 1
2041  mov qword ptr [rsp+0x408], 0x320
204d  mov rcx, [rip+iat_DMS_ERROUT]
2054  mov [rsp+0x410], rcx
205c  mov qword ptr [rsp+0x418], 0x50
2068  mov [rsp+0x420], rax
2070  lea rax, [rip+rva_83cc]
2077  mov [rsp+0x20], rax
207c  mov rcx, rdi
207f  movabs rdx, 0x801208384FF00
2089  lea r8, [rsp+0x2C2]
2091  lea r9, [rsp+0x408]
2099  call for_write_int_fmt
209e  lea rcx, [rip+rva_6358]
20a5  call DMS_ERRPRT
20aa  mov rdx, [r15]
20ad  mov rcx, [rip+rva_aab8]
20b4  add rcx, rdx
20b7  mov [rip+rva_aab8], rcx
20be  mov r8, [rip+rva_aac8]
20c5  lea rax, [r8+1]
20c9  mov [rip+rva_aac8], rax
20d0  cmp r8, rbx
20d3  jge rva_22bb
20d9  mov qword ptr [rip+rva_aaa8], 1
20e4  test rdx, rdx
20e7  jle rva_2140
20e9  lea r10, [rdx+1]
20ed  lea r11, [rcx*8]
20f5  add r11, r14
20f8  xor esi, esi
20fa  xor r8d, r8d
20fd  xor r9d, r9d
2100  movsd xmm0, [r11+rsi*8]
2106  ucomisd xmm6, xmm0
210a  seta r12b
210e  or r9b, r12b
2111  ucomisd xmm0, xmm6
2115  seta r12b
2119  or r8b, r12b
211c  inc rsi
211f  cmp rsi, rdx
2122  jl rva_2100
2124  add rcx, rdx
2127  mov [rip+rva_aaa8], r10
212e  mov [rip+rva_aa08], rcx
2135  jmp rva_2146
2137  nop dword ptr [rax+rax]
2140  xor r8d, r8d
2143  xor r9d, r9d
2146  xor r8b, 1
214a  test r9b, 1
214e  jne rva_2260
2154  test r8b, 1
2158  je rva_2260
215e  add rax, [rip+rva_aad8]
2165  mov rax, [r14+rax*8-8]
216a  mov rcx, [rip+iat_DMS_DMS]
2171  cmp rax, [rcx+0x60]
2175  jge rva_20aa
217b  lea rdx, [rip+rva_6358]
2182  mov [rsp+0x38], rdx
2187  lea rax, [rip+rva_6350]
218e  mov [rsp+0x30], rax
2193  mov [rsp+0x28], rax
2198  mov rax, [rsp+0x290]
21a0  mov [rsp+0x20], rax
21a5  mov rcx, rbp
21a8  lea r8, [rip+rva_6340]
21af  mov r9, r13
21b2  call DMS_IRRCHK
21b7  test rax, rax
21ba  je rva_20aa
21c0  mov rax, [rip+rva_aac8]
21c7  add rax, [rip+rva_aad8]
21ce  mov rax, [r14+rax*8-8]
21d3  mov qword ptr [rsp+0x2F0], 0
21df  mov dword ptr [rsp+0x2C8], 0x10B0638
21ea  mov word ptr [rsp+0x2CC], 1
21f4  mov qword ptr [rsp+0x428], 0x320
2200  mov rcx, [rip+iat_DMS_ERROUT]
2207  mov [rsp+0x430], rcx
220f  mov qword ptr [rsp+0x438], 0x50
221b  mov [rsp+0x440], rax
2223  lea rax, [rip+rva_8458]
222a  mov [rsp+0x20], rax
222f  mov rcx, rdi
2232  movabs rdx, 0x801208384FF00
223c  lea r8, [rsp+0x2C8]
2244  lea r9, [rsp+0x428]
224c  call for_write_int_fmt
2251  lea rcx, [rip+rva_6338]
2258  jmp rva_20a5
225d  nop dword ptr [rax]
2260  xor r9b, 1
2264  or r9b, r8b
2267  test r9b, 1
226b  je rva_20aa
2271  lea rdx, [rip+rva_6358]
2278  mov [rsp+0x38], rdx
227d  lea rax, [rip+rva_6350]
2284  mov [rsp+0x30], rax
2289  mov [rsp+0x28], rax
228e  mov rax, [rsp+0x290]
2296  mov [rsp+0x20], rax
229b  mov rcx, rbp
229e  lea r8, [rip+rva_6310]
22a5  mov r9, r13
22a8  call DMS_IRRCHK
22ad  test rax, rax
22b0  jne rva_200d
22b6  jmp rva_20aa
22bb  cmp qword ptr [rip+rva_aaa0], 0
22c3  je rva_2ab9
22c9  lea rcx, [rip+rva_aaa0]
22d0  lea rdx, [rip+rva_aa98]
22d7  lea r8, [rip+rva_aa90]
22de  call DMS_ALLOCI
22e3  mov rax, [rip+rva_a998]
22ea  dec rax
22ed  mov [rip+rva_aab8], rax
22f4  mov rax, [rip+rva_a988]
22fb  dec rax
22fe  mov [rip+rva_aa88], rax
2305  mov qword ptr [rip+rva_aa80], 0
2310  mov rax, [rip+rva_aa90]
2317  dec rax
231a  mov [rip+rva_aad0], rax
2321  mov rbx, [rip+rva_aa20]
2328  mov qword ptr [rip+rva_aac8], 1
2333  test rbx, rbx
2336  jle rva_23d0
233c  mov eax, 1
2341  lea rsi, [rip+rva_6338]
2348  lea rdi, [rip+rva_aaa0]
234f  lea r15, [rip+rva_ab60]
2356  jmp rva_2377
2358  nop dword ptr [rax+rax]
2360  mov rcx, [rip+rva_aac8]
2367  lea rax, [rcx+1]
236b  mov [rip+rva_aac8], rax
2372  cmp rcx, rbx
2375  jge rva_23c7
2377  add rax, [rip+rva_aab8]
237e  lea rcx, [r14+rax*8]
2382  add rcx, 0xFFFFFFFFFFFFFFF8
2386  mov rax, [rip+rva_aa88]
238d  lea rdx, [r14+rax*8]
2391  mov r8, rsi
2394  mov r9, rdi
2397  call PPUTL_KIVEC
239c  mov [rip+rva_aa08], rax
23a3  test rax, rax
23a6  jle rva_2360
23a8  mov rcx, [rip+rva_aa80]
23af  lea rdx, [rcx+1]
23b3  mov [rip+rva_aa80], rdx
23ba  add rcx, [rip+rva_aad0]
23c1  mov [r14+rcx*8], rax
23c5  jmp rva_2360
23c7  mov rax, [rip+rva_aa80]
23ce  jmp rva_23d9
23d0  xor eax, eax
23d2  lea r15, [rip+rva_ab60]
23d9  cmp rax, [rip+rva_aaa0]
23e0  je rva_24de
23e6  lea rax, [rip+rva_6358]
23ed  mov [rsp+0x38], rax
23f2  lea rax, [rip+rva_6350]
23f9  mov [rsp+0x30], rax
23fe  mov [rsp+0x28], rax
2403  mov rax, [rsp+0x290]
240b  mov [rsp+0x20], rax
2410  mov rax, [rip+iat_DMS_GLOBAL]
2417  lea r9, [rax+0x88]
241e  lea rcx, [rip+rva_8000]
2425  lea rdx, [rip+rva_6340]
242c  lea r8, [rip+rva_6318]
2433  call DMS_IRRCHK
2438  test rax, rax
243b  je rva_24de
2441  mov rax, [rip+rva_aaa0]
2448  sub rax, [rip+rva_aa80]
244f  mov qword ptr [rsp+0x2F0], 0
245b  mov dword ptr [rsp+0x2BC], 0x10B0638
2466  mov word ptr [rsp+0x2C0], 1
2470  mov qword ptr [rsp+0x3E8], 0x320
247c  mov rcx, [rip+iat_DMS_ERROUT]
2483  mov [rsp+0x3F0], rcx
248b  mov qword ptr [rsp+0x3F8], 0x50
2497  mov [rsp+0x400], rax
249f  lea rax, [rip+rva_833c]
24a6  mov [rsp+0x20], rax
24ab  lea rcx, [rsp+0x2F0]
24b3  lea r8, [rsp+0x2BC]
24bb  lea r9, [rsp+0x3E8]
24c3  movabs rdx, 0x801208384FF00
24cd  call for_write_int_fmt
24d2  lea rcx, [rip+rva_6358]
24d9  call DMS_ERRPRT
24de  lea rbx, [rip+rva_aa70]
24e5  mov [rsp+0x28], rbx
24ea  mov [rsp+0x20], r15
24ef  lea rsi, [rip+rva_aaa0]
24f6  lea r8, [rip+rva_aa78]
24fd  lea r9, [rip+rva_ab78]
2504  mov rcx, rsi
2507  mov rdx, rsi
250a  call DMS_ALLOCM
250f  mov rax, [rip+rva_a988]
2516  lea rcx, [rax-1]
251a  mov [rip+rva_aa68], rcx
2521  lea rcx, [r14+rax*8]
2525  add rcx, 0xFFFFFFFFFFFFFFF8
2529  mov rax, [rip+rva_ab78]
2530  lea rdx, [r14+rax*8]
2534  add rdx, 0xFFFFFFFFFFFFFFF8
2538  mov r8, rsi
253b  call DMS_COPY
2540  mov rax, [rip+rva_aa80]
2547  test rax, rax
254a  jle rva_2588
254c  mov rcx, [rip+rva_ab78]
2553  dec rcx
2556  mov rdx, [rip+rva_aad0]
255d  mov r8, [rip+rva_aa68]
2564  lea rdx, [r14+rdx*8]
2568  lea r8, [r14+r8*8]
256c  xor r9d, r9d
256f  nop
2570  mov r10, [rdx+r9*8]
2574  add r10, rcx
2577  mov r10, [r14+r10*8-8]
257c  mov [r8+r9*8], r10
2580  inc r9
2583  cmp r9, rax
2586  jl rva_2570
2588  mov rdi, [rip+rva_a7c0]
258f  mov qword ptr [rip+rva_aac8], 1
259a  test rdi, rdi
259d  jle rva_26ba
25a3  mov rcx, [rip+rva_aaa0]
25aa  xor eax, eax
25ac  lea rsi, [rip+rva_aaa0]
25b3  mov r15, [rip+iat_DMS_RGLOB]
25ba  jmp rva_25db
25bc  nop dword ptr [rax]
25c0  mov rax, [rip+rva_aac8]
25c7  lea rdx, [rax+1]
25cb  mov [rip+rva_aac8], rdx
25d2  cmp rax, rdi
25d5  jge rva_26ba
25db  imul rcx, rax
25df  mov rax, [rip+rva_a980]
25e6  lea rdx, [rcx+rax]
25ea  add rax, rcx
25ed  dec rax
25f0  mov [rip+rva_aa60], rax
25f7  lea rcx, [r14+rdx*8-8]
25fc  mov rax, [rip+rva_ab60]
2603  lea rdx, [r14+rax*8]
2607  add rdx, 0xFFFFFFFFFFFFFFF8
260b  mov r8, rsi
260e  call DMS_RCOPY
2613  mov rax, [rip+rva_aa80]
261a  mov qword ptr [rip+rva_aaa8], 1
2625  test rax, rax
2628  jle rva_2677
262a  mov rcx, [rip+rva_ab60]
2631  dec rcx
2634  mov rdx, [rip+rva_aad0]
263b  mov r8, [rip+rva_aa60]
2642  lea rdx, [r14+rdx*8]
2646  lea r8, [r14+r8*8]
264a  xor r9d, r9d
264d  nop dword ptr [rax]
2650  mov r10, [rdx+r9*8]
2654  add r10, rcx
2657  movsd xmm0, [r14+r10*8-8]
265e  movsd [r8+r9*8], xmm0
2664  inc r9
2667  cmp r9, rax
266a  jl rva_2650
266c  lea rcx, [rax+1]
2670  mov [rip+rva_aaa8], rcx
2677  mov rcx, [rip+rva_aaa0]
267e  cmp rcx, rax
2681  jle rva_25c0
2687  movsd xmm0, [r15]
268c  mov r8, [rip+rva_aa60]
2693  lea rdx, [rcx+1]
2697  shl r8, 3
269b  add r8, r14
269e  xchg ax, ax
26a0  movsd [r8+rax*8], xmm0
26a6  inc rax
26a9  cmp rcx, rax
26ac  jne rva_26a0
26ae  mov [rip+rva_aaa8], rdx
26b5  jmp rva_25c0
26ba  lea rcx, [rip+rva_aa78]
26c1  call DMS_ATFREE
26c6  lea rcx, [rip+rva_aa98]
26cd  call DMS_ATFREE
26d2  cmp qword ptr [rip+rva_a920], 0
26da  je rva_2ab9
26e0  lea rcx, [rip+rva_a920]
26e7  lea rdx, [rip+rva_aa98]
26ee  lea r8, [rip+rva_aa90]
26f5  call DMS_ALLOCI
26fa  mov rax, [rip+rva_a998]
2701  dec rax
2704  mov [rip+rva_aab8], rax
270b  mov rax, [rip+rva_a948]
2712  dec rax
2715  mov [rip+rva_aa88], rax
271c  mov qword ptr [rip+rva_aa80], 0
2727  mov rax, [rip+rva_aa90]
272e  dec rax
2731  mov [rip+rva_aad0], rax
2738  mov r15, [rip+rva_aa20]
273f  mov qword ptr [rip+rva_aac8], 1
274a  test r15, r15
274d  jle rva_27e0
2753  mov eax, 1
2758  lea rsi, [rip+rva_6338]
275f  lea rdi, [rip+rva_a920]
2766  jmp rva_2787
2768  nop dword ptr [rax+rax]
2770  mov rcx, [rip+rva_aac8]
2777  lea rax, [rcx+1]
277b  mov [rip+rva_aac8], rax
2782  cmp rcx, r15
2785  jge rva_27d7
2787  add rax, [rip+rva_aab8]
278e  lea rcx, [r14+rax*8]
2792  add rcx, 0xFFFFFFFFFFFFFFF8
2796  mov rax, [rip+rva_aa88]
279d  lea rdx, [r14+rax*8]
27a1  mov r8, rsi
27a4  mov r9, rdi
27a7  call PPUTL_KIVEC
27ac  mov [rip+rva_aa08], rax
27b3  test rax, rax
27b6  jle rva_2770
27b8  mov rcx, [rip+rva_aa80]
27bf  lea rdx, [rcx+1]
27c3  mov [rip+rva_aa80], rdx
27ca  add rcx, [rip+rva_aad0]
27d1  mov [r14+rcx*8], rax
27d5  jmp rva_2770
27d7  mov rax, [rip+rva_aa80]
27de  jmp rva_27e2
27e0  xor eax, eax
27e2  cmp rax, [rip+rva_a920]
27e9  lea rsi, [rip+rva_ab60]
27f0  mov rcx, [rip+iat_DMS_GLOBAL]
27f7  mov rdx, [rsp+0x290]
27ff  je rva_28ee
2805  lea rax, [rip+rva_6358]
280c  mov [rsp+0x38], rax
2811  lea rax, [rip+rva_6350]
2818  mov [rsp+0x30], rax
281d  mov [rsp+0x28], rax
2822  mov [rsp+0x20], rdx
2827  lea r9, [rcx+0x88]
282e  lea rcx, [rip+rva_8000]
2835  lea rdx, [rip+rva_6340]
283c  lea r8, [rip+rva_6320]
2843  call DMS_IRRCHK
2848  test rax, rax
284b  je rva_28ee
2851  mov rax, [rip+rva_aaa0]
2858  sub rax, [rip+rva_aa80]
285f  mov qword ptr [rsp+0x2F0], 0
286b  mov dword ptr [rsp+0x2B6], 0x10B0638
2876  mov word ptr [rsp+0x2BA], 1
2880  mov qword ptr [rsp+0x3C8], 0x320
288c  mov rcx, [rip+iat_DMS_ERROUT]
2893  mov [rsp+0x3D0], rcx
289b  mov qword ptr [rsp+0x3D8], 0x50
28a7  mov [rsp+0x3E0], rax
28af  lea rax, [rip+rva_82a8]
28b6  mov [rsp+0x20], rax
28bb  lea rcx, [rsp+0x2F0]
28c3  lea r8, [rsp+0x2B6]
28cb  lea r9, [rsp+0x3C8]
28d3  movabs rdx, 0x801208384FF00
28dd  call for_write_int_fmt
28e2  lea rcx, [rip+rva_6358]
28e9  call DMS_ERRPRT
28ee  mov [rsp+0x28], rbx
28f3  mov [rsp+0x20], rsi
28f8  lea rsi, [rip+rva_a920]
28ff  lea r8, [rip+rva_aa78]
2906  lea r9, [rip+rva_ab78]
290d  mov rcx, rsi
2910  mov rdx, rsi
2913  call DMS_ALLOCM
2918  mov qword ptr [rip+rva_aac8], 1
2923  mov ecx, 1
2928  jmp rva_294f
292a  nop dword ptr [rax+rax]
2930  inc rcx
2933  mov [rip+rva_aaa8], rcx
293a  lea rcx, [rax+1]
293e  mov [rip+rva_aac8], rcx
2945  cmp rax, 0xB
2949  jge rva_2aa1
294f  cmp rcx, 4
2953  je rva_29a0
2955  cmp rcx, 9
2959  jge rva_29a0
295b  mov rax, [rip+rva_ab20]
2962  add rcx, rax
2965  add rcx, [rip+rva_a790]
296c  mov rcx, [r14+rcx*8-0x10]
2971  lea rdx, [rcx+rax]
2975  add rax, rcx
2978  dec rax
297b  mov [rip+rva_aa68], rax
2982  lea rcx, [r14+rdx*8-8]
2987  mov rax, [rip+rva_ab78]
298e  lea rdx, [r14+rax*8]
2992  add rdx, 0xFFFFFFFFFFFFFFF8
2996  mov r8, rsi
2999  call DMS_COPY
299e  jmp rva_29e7
29a0  add rcx, [rip+rva_ab20]
29a7  add rcx, [rip+rva_a790]
29ae  mov rax, [rip+rva_aa28]
29b5  mov rcx, [r14+rcx*8-0x10]
29ba  lea rdx, [rcx+rax]
29be  add rax, rcx
29c1  dec rax
29c4  mov [rip+rva_aa60], rax
29cb  lea rcx, [r14+rdx*8-8]
29d0  mov rax, [rip+rva_ab60]
29d7  lea rdx, [r14+rax*8]
29db  add rdx, 0xFFFFFFFFFFFFFFF8
29df  mov r8, rsi
29e2  call DMS_RCOPY
29e7  mov rcx, [rip+rva_a920]
29ee  mov qword ptr [rip+rva_aaa8], 1
29f9  mov rax, [rip+rva_aac8]
2a00  test rcx, rcx
2a03  jle rva_293a
2a09  mov r9, [rip+rva_aad0]
2a10  mov rdx, [rip+rva_ab60]
2a17  mov r8, [rip+rva_aa60]
2a1e  cmp rax, 8
2a22  jg rva_2a70
2a24  cmp rax, 4
2a28  je rva_2a70
2a2a  mov rdx, [rip+rva_ab78]
2a31  mov r8, [rip+rva_aa68]
2a38  lea r8, [r14+r8*8]
2a3c  lea r9, [r14+r9*8]
2a40  xor r10d, r10d
2a43  nop dword ptr [rax+rax]
2a50  mov r11, [r9+r10*8]
2a54  add r11, rdx
2a57  mov r11, [r14+r11*8-0x10]
2a5c  mov [r8+r10*8], r11
2a60  inc r10
2a63  cmp rcx, r10
2a66  jne rva_2a50
2a68  jmp rva_2930
2a6d  nop dword ptr [rax]
2a70  lea r8, [r14+r8*8]
2a74  lea r9, [r14+r9*8]
2a78  xor r10d, r10d
2a7b  nop dword ptr [rax+rax]
2a80  mov r11, [r9+r10*8]
2a84  add r11, rdx
2a87  movsd xmm0, [r14+r11*8-0x10]
2a8e  movsd [r8+r10*8], xmm0
2a94  inc r10
2a97  cmp rcx, r10
2a9a  jne rva_2a80
2a9c  jmp rva_2930
2aa1  lea rcx, [rip+rva_aa78]
2aa8  call DMS_ATFREE
2aad  lea rcx, [rip+rva_aa98]
2ab4  call DMS_ATFREE
2ab9  mov rdx, [rip+rva_aaf0]
2ac0  test rdx, rdx
2ac3  je rva_3589
2ac9  mov rax, [rip+rva_a978]
2ad0  dec rax
2ad3  mov [rip+rva_aad8], rax
2ada  mov rax, [rip+rva_a970]
2ae1  dec rax
2ae4  mov [rip+rva_aa00], rax
2aeb  mov qword ptr [rip+rva_aac8], 1
2af6  test rdx, rdx
2af9  jle rva_2d28
2aff  mov eax, 1
2b04  xorpd xmm6, xmm6
2b08  lea rsi, [rip+rva_6358]
2b0f  mov rcx, [rip+iat_DMS_GLOBAL]
2b16  lea rdi, [rcx+0x88]
2b1d  lea r12, [rip+rva_8000]
2b24  lea r13, [rip+rva_6328]
2b2b  lea rbp, [rsp+0x2F0]
2b33  mov r15, [rip+iat_DMS_NCOMP]
2b3a  mov [rsp+0x298], rdx
2b42  jmp rva_2b76
2b44  nop dword ptr [rax+rax]
2b50  mov rax, [rip+rva_aac8]
2b57  mov rdx, [rsp+0x298]
2b5f  lea rcx, [rax+1]
2b63  mov [rip+rva_aac8], rcx
2b6a  cmp rax, rdx
2b6d  mov rax, rcx
2b70  jge rva_2d28
2b76  mov rcx, [rip+rva_aad8]
2b7d  add rcx, rax
2b80  mov rcx, [r14+rcx*8-8]
2b85  mov [rip+rva_aa08], rcx
2b8c  mov rcx, [rip+rva_aa00]
2b93  mov [rip+rva_a9f8], rcx
2b9a  mov rbx, [rip+rva_aaf0]
2ba1  mov qword ptr [rip+rva_aaa8], 1
2bac  test rbx, rbx
2baf  jg rva_2bec
2bb1  jmp rva_2b5f
2bb3  nop dword ptr [rax+rax]
2bc0  mov rcx, [r15]
2bc3  add rcx, [rip+rva_a9f8]
2bca  mov [rip+rva_a9f8], rcx
2bd1  mov rax, [rip+rva_aaa8]
2bd8  lea rdx, [rax+1]
2bdc  mov [rip+rva_aaa8], rdx
2be3  cmp rax, rbx
2be6  jge rva_2b50
2bec  add rcx, [rip+rva_aa08]
2bf3  ucomisd xmm6, [r14+rcx*8-8]
2bfa  setp al
2bfd  setne cl
2c00  or cl, al
2c02  je rva_2bc0
2c04  mov [rsp+0x38], rsi
2c09  lea rax, [rip+rva_6350]
2c10  mov [rsp+0x30], rax
2c15  mov [rsp+0x28], rax
2c1a  mov rax, [rsp+0x290]
2c22  mov [rsp+0x20], rax
2c27  mov rcx, r12
2c2a  mov rdx, rsi
2c2d  mov r8, r13
2c30  mov r9, rdi
2c33  call DMS_IRRCHK
2c38  test rax, rax
2c3b  je rva_2bc0
2c3d  mov rax, [rip+rva_aa10]
2c44  mov rcx, [rip+rva_aa08]
2c4b  lea rcx, [rcx+rcx*2]
2c4f  lea rdx, [rax+rcx*2]
2c53  lea rax, [rax+rcx*2]
2c57  add rax, 0xFFFFFFFFFFFFFFFB
2c5b  mov [rip+rva_aac0], rax
2c62  mov rax, [r14+rdx*8-0x30]
2c67  mov qword ptr [rsp+0x2F0], 0
2c73  mov dword ptr [rsp+0x2B0], 0x10B0638
2c7e  mov word ptr [rsp+0x2B4], 2
2c88  mov qword ptr [rsp+0x3A8], 0x320
2c94  mov rcx, [rip+iat_DMS_ERROUT]
2c9b  mov [rsp+0x3B0], rcx
2ca3  mov qword ptr [rsp+0x3B8], 0x50
2caf  mov [rsp+0x3C0], rax
2cb7  lea rax, [rip+rva_8224]
2cbe  mov [rsp+0x20], rax
2cc3  mov rcx, rbp
2cc6  movabs rdx, 0x801208384FF00
2cd0  lea r8, [rsp+0x2B0]
2cd8  lea r9, [rsp+0x3A8]
2ce0  call for_write_int_fmt
2ce5  mov rax, [rip+rva_aac0]
2cec  mov rax, [r14+rax*8]
2cf0  mov dword ptr [rsp+0x2AC], 0x1010B
2cfb  mov [rsp+0x330], rax
2d03  mov rcx, rbp
2d06  lea rdx, [rsp+0x2AC]
2d0e  lea r8, [rsp+0x330]
2d16  call for_write_int_fmt_xmit
2d1b  mov rcx, rsi
2d1e  call DMS_ERRPRT
2d23  jmp rva_2bc0
2d28  mov rax, [rip+rva_aa58]
2d2f  test rax, rax
2d32  je rva_3589
2d38  add rax, [rip+rva_aaf0]
2d3f  mov [rsp+0x328], rax
2d47  lea rdx, [rip+rva_aa98]
2d4e  lea r8, [rip+rva_aa90]
2d55  lea rcx, [rsp+0x328]
2d5d  call DMS_ALLOCI
2d62  mov rax, [rip+rva_a978]
2d69  dec rax
2d6c  mov [rip+rva_aab8], rax
2d73  mov rax, [rip+rva_a968]
2d7a  dec rax
2d7d  mov [rip+rva_aa88], rax
2d84  mov qword ptr [rip+rva_aa80], 0
2d8f  mov rax, [rip+rva_aa90]
2d96  dec rax
2d99  mov [rip+rva_aad0], rax
2da0  mov rbx, [rip+rva_aaf0]
2da7  mov qword ptr [rip+rva_aac8], 1
2db2  test rbx, rbx
2db5  lea r15, [rip+rva_ab60]
2dbc  jle rva_2e47
2dc2  mov eax, 1
2dc7  lea rsi, [rip+rva_6338]
2dce  lea rdi, [rip+rva_aa58]
2dd5  jmp rva_2df7
2dd7  nop dword ptr [rax+rax]
2de0  mov rcx, [rip+rva_aac8]
2de7  lea rax, [rcx+1]
2deb  mov [rip+rva_aac8], rax
2df2  cmp rcx, rbx
2df5  jge rva_2e47
2df7  add rax, [rip+rva_aab8]
2dfe  lea rcx, [r14+rax*8]
2e02  add rcx, 0xFFFFFFFFFFFFFFF8
2e06  mov rax, [rip+rva_aa88]
2e0d  lea rdx, [r14+rax*8]
2e11  mov r8, rsi
2e14  mov r9, rdi
2e17  call PPUTL_KIVEC
2e1c  mov [rip+rva_aa08], rax
2e23  test rax, rax
2e26  jle rva_2de0
2e28  mov rcx, [rip+rva_aa80]
2e2f  lea rdx, [rcx+1]
2e33  mov [rip+rva_aa80], rdx
2e3a  add rcx, [rip+rva_aad0]
2e41  mov [r14+rcx*8], rax
2e45  jmp rva_2de0
2e47  mov qword ptr [rip+rva_aa50], 0
2e52  mov rbx, [rip+rva_aa58]
2e59  mov qword ptr [rip+rva_aac8], 1
2e64  test rbx, rbx
2e67  jle rva_2ffd
2e6d  mov eax, 1
2e72  lea rsi, [rip+rva_6338]
2e79  lea rdi, [rip+rva_aaf0]
2e80  jmp rva_2ea0
2e82  nop dword ptr [rax+rax]
2e90  lea rax, [rcx+1]
2e94  mov [rip+rva_aac8], rax
2e9b  cmp rcx, rbx
2e9e  jge rva_2efe
2ea0  add rax, [rip+rva_aa88]
2ea7  lea rcx, [r14+rax*8]
2eab  add rcx, 0xFFFFFFFFFFFFFFF8
2eaf  mov rax, [rip+rva_aab8]
2eb6  lea rdx, [r14+rax*8]
2eba  mov r8, rsi
2ebd  mov r9, rdi
2ec0  call PPUTL_KIVEC
2ec5  mov [rip+rva_aa08], rax
2ecc  mov rcx, [rip+rva_aac8]
2ed3  test rax, rax
2ed6  jne rva_2e90
2ed8  mov rax, [rip+rva_aa50]
2edf  inc rax
2ee2  mov [rip+rva_aa50], rax
2ee9  add rax, [rip+rva_aad0]
2ef0  add rax, [rip+rva_aa80]
2ef7  mov [r14+rax*8-8], rcx
2efc  jmp rva_2e90
2efe  cmp qword ptr [rip+rva_aa50], 0
2f06  je rva_2ffd
2f0c  lea rax, [rip+rva_6358]
2f13  mov [rsp+0x38], rax
2f18  lea rax, [rip+rva_6350]
2f1f  mov [rsp+0x30], rax
2f24  mov [rsp+0x28], rax
2f29  mov rax, [rsp+0x290]
2f31  mov [rsp+0x20], rax
2f36  mov rax, [rip+iat_DMS_GLOBAL]
2f3d  lea r9, [rax+0x88]
2f44  lea rcx, [rip+rva_8000]
2f4b  lea rdx, [rip+rva_6340]
2f52  lea r8, [rip+rva_6330]
2f59  call DMS_IRRCHK
2f5e  test rax, rax
2f61  je rva_2ffd
2f67  mov rax, [rip+rva_aa50]
2f6e  mov qword ptr [rsp+0x2F0], 0
2f7a  mov dword ptr [rsp+0x2A6], 0x10B0638
2f85  mov word ptr [rsp+0x2AA], 1
2f8f  mov qword ptr [rsp+0x388], 0x320
2f9b  mov rcx, [rip+iat_DMS_ERROUT]
2fa2  mov [rsp+0x390], rcx
2faa  mov qword ptr [rsp+0x398], 0x50
2fb6  mov [rsp+0x3A0], rax
2fbe  lea rax, [rip+rva_8194]
2fc5  mov [rsp+0x20], rax
2fca  lea rcx, [rsp+0x2F0]
2fd2  lea r8, [rsp+0x2A6]
2fda  lea r9, [rsp+0x388]
2fe2  movabs rdx, 0x801208384FF00
2fec  call for_write_int_fmt
2ff1  lea rcx, [rip+rva_6358]
2ff8  call DMS_ERRPRT
2ffd  lea rbx, [rip+rva_aa70]
3004  mov [rsp+0x28], rbx
3009  mov [rsp+0x20], r15
300e  lea rsi, [rip+rva_aa58]
3015  lea r8, [rip+rva_aa48]
301c  lea r9, [rip+rva_ab78]
3023  mov rcx, rsi
3026  mov rdx, rsi
3029  call DMS_ALLOCM
302e  mov rax, [rip+rva_a968]
3035  lea rcx, [rax-1]
3039  mov [rip+rva_aa68], rcx
3040  lea rcx, [r14+rax*8]
3044  add rcx, 0xFFFFFFFFFFFFFFF8
3048  mov rax, [rip+rva_ab78]
304f  lea rdx, [r14+rax*8]
3053  add rdx, 0xFFFFFFFFFFFFFFF8
3057  mov r8, rsi
305a  call DMS_COPY
305f  mov rax, [rip+rva_aa58]
3066  test rax, rax
3069  jle rva_30a8
306b  mov rcx, [rip+rva_ab78]
3072  dec rcx
3075  mov rdx, [rip+rva_aad0]
307c  mov r8, [rip+rva_aa68]
3083  lea rdx, [r14+rdx*8]
3087  lea r8, [r14+r8*8]
308b  xor r9d, r9d
308e  xchg ax, ax
3090  mov r10, [rdx+r9*8]
3094  add r10, rcx
3097  mov r10, [r14+r10*8-8]
309c  mov [r8+r9*8], r10
30a0  inc r9
30a3  cmp r9, rax
30a6  jl rva_3090
30a8  mov rdi, [rip+rva_a7b8]
30af  mov qword ptr [rip+rva_aac8], 1
30ba  test rdi, rdi
30bd  jle rva_318c
30c3  xor ecx, ecx
30c5  lea rsi, [rip+rva_aa58]
30cc  jmp rva_30eb
30ce  xchg ax, ax
30d0  mov rcx, [rip+rva_aac8]
30d7  lea rdx, [rcx+1]
30db  mov [rip+rva_aac8], rdx
30e2  cmp rcx, rdi
30e5  jge rva_318c
30eb  imul rax, rcx
30ef  mov rcx, [rip+rva_a960]
30f6  lea rdx, [rax+rcx]
30fa  add rax, rcx
30fd  dec rax
3100  mov [rip+rva_aa60], rax
3107  lea rcx, [r14+rdx*8-8]
310c  mov rax, [rip+rva_ab60]
3113  lea rdx, [r14+rax*8]
3117  add rdx, 0xFFFFFFFFFFFFFFF8
311b  mov r8, rsi
311e  call DMS_RCOPY
3123  mov rax, [rip+rva_aa58]
312a  mov qword ptr [rip+rva_aaa8], 1
3135  test rax, rax
3138  jle rva_30d0
313a  mov rcx, [rip+rva_ab60]
3141  dec rcx
3144  mov rdx, [rip+rva_aad0]
314b  mov r8, [rip+rva_aa60]
3152  lea rdx, [r14+rdx*8]
3156  lea r8, [r14+r8*8]
315a  xor r9d, r9d
315d  nop dword ptr [rax]
3160  mov r10, [rdx+r9*8]
3164  add r10, rcx
3167  movsd xmm0, [r14+r10*8-8]
316e  movsd [r8+r9*8], xmm0
3174  inc r9
3177  cmp r9, rax
317a  jl rva_3160
317c  lea rcx, [rax+1]
3180  mov [rip+rva_aaa8], rcx
3187  jmp rva_30d0
318c  lea rcx, [rip+rva_aa48]
3193  call DMS_ATFREE
3198  lea rcx, [rip+rva_aa98]
319f  call DMS_ATFREE
31a4  cmp qword ptr [rip+rva_a8f0], 0
31ac  je rva_3589
31b2  lea rcx, [rip+rva_a8f0]
31b9  lea rdx, [rip+rva_aa98]
31c0  lea r8, [rip+rva_aa90]
31c7  call DMS_ALLOCI
31cc  mov rax, [rip+rva_a978]
31d3  dec rax
31d6  mov [rip+rva_aab8], rax
31dd  mov rax, [rip+rva_a918]
31e4  dec rax
31e7  mov [rip+rva_aa88], rax
31ee  mov qword ptr [rip+rva_aa80], 0
31f9  mov rax, [rip+rva_aa90]
3200  dec rax
3203  mov [rip+rva_aad0], rax
320a  mov r15, [rip+rva_aaf0]
3211  mov qword ptr [rip+rva_aac8], 1
321c  test r15, r15
321f  jle rva_32b0
3225  mov eax, 1
322a  lea rsi, [rip+rva_6338]
3231  lea rdi, [rip+rva_a8f0]
3238  jmp rva_3257
323a  nop dword ptr [rax+rax]
3240  mov rcx, [rip+rva_aac8]
3247  lea rax, [rcx+1]
324b  mov [rip+rva_aac8], rax
3252  cmp rcx, r15
3255  jge rva_32a7
3257  add rax, [rip+rva_aab8]
325e  lea rcx, [r14+rax*8]
3262  add rcx, 0xFFFFFFFFFFFFFFF8
3266  mov rax, [rip+rva_aa88]
326d  lea rdx, [r14+rax*8]
3271  mov r8, rsi
3274  mov r9, rdi
3277  call PPUTL_KIVEC
327c  mov [rip+rva_aa08], rax
3283  test rax, rax
3286  jle rva_3240
3288  mov rcx, [rip+rva_aa80]
328f  lea rdx, [rcx+1]
3293  mov [rip+rva_aa80], rdx
329a  add rcx, [rip+rva_aad0]
32a1  mov [r14+rcx*8], rax
32a5  jmp rva_3240
32a7  mov rax, [rip+rva_aa80]
32ae  jmp rva_32b2
32b0  xor eax, eax
32b2  cmp rax, [rip+rva_a8f0]
32b9  lea rsi, [rip+rva_ab60]
32c0  mov r9, [rip+iat_DMS_GLOBAL]
32c7  mov rcx, [rsp+0x290]
32cf  je rva_33be
32d5  lea rax, [rip+rva_6358]
32dc  mov [rsp+0x38], rax
32e1  lea rax, [rip+rva_6350]
32e8  mov [rsp+0x30], rax
32ed  mov [rsp+0x28], rax
32f2  mov [rsp+0x20], rcx
32f7  add r9, 0x88
32fe  lea rcx, [rip+rva_8000]
3305  lea rdx, [rip+rva_6340]
330c  lea r8, [rip+rva_6348]
3313  call DMS_IRRCHK
3318  test rax, rax
331b  je rva_33be
3321  mov rax, [rip+rva_aaa0]
3328  sub rax, [rip+rva_aa80]
332f  mov qword ptr [rsp+0x2F0], 0
333b  mov dword ptr [rsp+0x2A0], 0x10B0638
3346  mov word ptr [rsp+0x2A4], 1
3350  mov qword ptr [rsp+0x368], 0x320
335c  mov rcx, [rip+iat_DMS_ERROUT]
3363  mov [rsp+0x370], rcx
336b  mov qword ptr [rsp+0x378], 0x50
3377  mov [rsp+0x380], rax
337f  lea rax, [rip+rva_8104]
3386  mov [rsp+0x20], rax
338b  lea rcx, [rsp+0x2F0]
3393  lea r8, [rsp+0x2A0]
339b  lea r9, [rsp+0x368]
33a3  movabs rdx, 0x801208384FF00
33ad  call for_write_int_fmt
33b2  lea rcx, [rip+rva_6358]
33b9  call DMS_ERRPRT
33be  mov [rsp+0x28], rbx
33c3  mov [rsp+0x20], rsi
33c8  lea rsi, [rip+rva_a8f0]
33cf  lea r8, [rip+rva_aa78]
33d6  lea r9, [rip+rva_ab78]
33dd  mov rcx, rsi
33e0  mov rdx, rsi
33e3  call DMS_ALLOCM
33e8  mov qword ptr [rip+rva_aac8], 1
33f3  mov ecx, 1
33f8  jmp rva_341f
33fa  nop dword ptr [rax+rax]
3400  inc rcx
3403  mov [rip+rva_aaa8], rcx
340a  lea rcx, [rax+1]
340e  mov [rip+rva_aac8], rcx
3415  cmp rax, 0xB
3419  jge rva_3571
341f  cmp rcx, 4
3423  je rva_3470
3425  cmp rcx, 9
3429  jge rva_3470
342b  mov rax, [rip+rva_ab20]
3432  add rcx, rax
3435  add rcx, [rip+rva_a788]
343c  mov rcx, [r14+rcx*8-0x10]
3441  lea rdx, [rcx+rax]
3445  add rax, rcx
3448  dec rax
344b  mov [rip+rva_aa68], rax
3452  lea rcx, [r14+rdx*8-8]
3457  mov rax, [rip+rva_ab78]
345e  lea rdx, [r14+rax*8]
3462  add rdx, 0xFFFFFFFFFFFFFFF8
3466  mov r8, rsi
3469  call DMS_COPY
346e  jmp rva_34b7
3470  add rcx, [rip+rva_ab20]
3477  add rcx, [rip+rva_a788]
347e  mov rax, [rip+rva_aa28]
3485  mov rcx, [r14+rcx*8-0x10]
348a  lea rdx, [rcx+rax]
348e  add rax, rcx
3491  dec rax
3494  mov [rip+rva_aa60], rax
349b  lea rcx, [r14+rdx*8-8]
34a0  mov rax, [rip+rva_ab60]
34a7  lea rdx, [r14+rax*8]
34ab  add rdx, 0xFFFFFFFFFFFFFFF8
34af  mov r8, rsi
34b2  call DMS_RCOPY
34b7  mov rcx, [rip+rva_a8f0]
34be  mov qword ptr [rip+rva_aaa8], 1
34c9  mov rax, [rip+rva_aac8]
34d0  test rcx, rcx
34d3  jle rva_340a
34d9  mov r9, [rip+rva_aad0]
34e0  mov rdx, [rip+rva_ab60]
34e7  mov r8, [rip+rva_aa60]
34ee  cmp rax, 8
34f2  jg rva_3540
34f4  cmp rax, 4
34f8  je rva_3540
34fa  mov rdx, [rip+rva_ab78]
3501  mov r8, [rip+rva_aa68]
3508  lea r8, [r14+r8*8]
350c  lea r9, [r14+r9*8]
3510  xor r10d, r10d
3513  nop dword ptr [rax+rax]
3520  mov r11, [r9+r10*8]
3524  add r11, rdx
3527  mov r11, [r14+r11*8-0x10]
352c  mov [r8+r10*8], r11
3530  inc r10
3533  cmp rcx, r10
3536  jne rva_3520
3538  jmp rva_3400
353d  nop dword ptr [rax]
3540  lea r8, [r14+r8*8]
3544  lea r9, [r14+r9*8]
3548  xor r10d, r10d
354b  nop dword ptr [rax+rax]
3550  mov r11, [r9+r10*8]
3554  add r11, rdx
3557  movsd xmm0, [r14+r11*8-0x10]
355e  movsd [r8+r10*8], xmm0
3564  inc r10
3567  cmp rcx, r10
356a  jne rva_3550
356c  jmp rva_3400
3571  lea rcx, [rip+rva_aa78]
3578  call DMS_ATFREE
357d  lea rcx, [rip+rva_aa98]
3584  call DMS_ATFREE
3589  mov rcx, [rsp+0x320]
3591  call IU_FCFI
3596  movaps xmm6, [rsp+0x4B0]
359e  add rsp, 0x4C8
35a5  pop rbx
35a6  pop rbp
35a7  pop rdi
35a8  pop rsi
35a9  pop r12
35ab  pop r13
35ad  pop r14
35af  pop r15
35b1  ret

SEM2_ACSMPR:
35c0  push r15
35c2  push r14
35c4  push r13
35c6  push r12
35c8  push rsi
35c9  push rdi
35ca  push rbx
35cb  sub rsp, 0xF0
35d2  mov r12, [rsp+0x158]
35da  mov qword ptr [r12], 1
35e2  mov r13, [rdx]
35e5  cmp r13, 4
35e9  je rva_3e39
35ef  cmp r13, 5
35f3  jne rva_3602
35f5  mov qword ptr [r12], 5
35fd  jmp rva_3e39
3602  mov rsi, r9
3605  lea rbx, [rip+rva_63b8]
360c  mov rcx, rbx
360f  call DMS_LOCATI
3614  mov [rip+rva_ad28], rax
361b  mov r15, [rip+iat_DMS_PLEX]
3622  mov rax, [r15+rax*8+0x490]
362a  mov [rip+rva_ad20], rax
3631  test rax, rax
3634  jne rva_3650
3636  lea rcx, [rip+rva_63a0]
363d  lea rdx, [rip+rva_ad20]
3644  lea r8, [rip+rva_ad18]
364b  call DMS_ALLOCI
3650  mov rax, [rip+rva_ad18]
3657  movaps xmm0, [rip+rva_6360]
365e  movups [r15+rax*8-8], xmm0
3664  movups [r15+rax*8+8], xmm0
366a  movups [r15+rax*8+0x18], xmm0
3670  movups [r15+rax*8+0x28], xmm0
3676  movups [r15+rax*8+0x38], xmm0
367c  movups [r15+rax*8+0x48], xmm0
3682  movups [r15+rax*8+0x58], xmm0
3688  movups [r15+rax*8+0x68], xmm0
368e  movups [r15+rax*8+0x78], xmm0
3694  movups [r15+rax*8+0x88], xmm0
369d  movups [r15+rax*8+0x98], xmm0
36a6  movups [r15+rax*8+0xA8], xmm0
36af  movabs rcx, 0x2020202020202020
36b9  mov [r15+rax*8+0xB8], rcx
36c1  mov [r15+rax*8+0xC0], r13
36c9  lea rcx, [r15+rax*8]
36cd  add rcx, 0xFFFFFFFFFFFFFFF8
36d1  xor edx, edx
36d3  lea r8, [rip+rva_6380]
36da  nop dword ptr [rax+rax]
36e0  mov r9, [rdx+r8]
36e4  mov [rcx+rdx*2], r9
36e8  add rdx, 8
36ec  cmp rdx, 0x20
36f0  jne rva_36e0
36f2  movabs rdi, 0x801208384FF00
36fc  mov qword ptr [r15+rax*8], 8
3704  mov qword ptr [r15+rax*8+0x10], 0xA
370d  mov qword ptr [r15+rax*8+0x20], 0xC
3716  mov qword ptr [r15+rax*8+0x30], 0x14
371f  mov rax, [rip+rva_ad20]
3726  mov rcx, [rip+rva_ad28]
372d  mov [r15+rcx*8+0x490], rax
3735  lea rax, [rip+rva_ad00]
373c  mov [rsp+0x38], rax
3741  lea rax, [rip+rva_ad08]
3748  mov [rsp+0x30], rax
374d  lea rax, [rip+rva_ad10]
3754  mov [rsp+0x28], rax
3759  lea rax, [rip+rva_ad40]
3760  mov [rsp+0x20], rax
3765  lea rcx, [rip+rva_ae00]
376c  lea r14, [rip+rva_ade0]
3773  lea r8, [rip+rva_ada0]
377a  lea r9, [rip+rva_ad80]
3781  mov rdx, r14
3784  call DMS_CDATE
3789  mov qword ptr [rsp+0xA0], 0
3795  mov dword ptr [rsp+0x52], 0x50B0438
379d  mov word ptr [rsp+0x56], 1
37a4  mov qword ptr [rsp+0xD0], 0x50
37b0  lea rax, [rip+rva_ae18]
37b7  mov [rsp+0xD8], rax
37bf  mov qword ptr [rsp+0xE0], 0x18
37cb  mov [rsp+0xE8], r14
37d3  lea rax, [rip+rva_8698]
37da  mov [rsp+0x20], rax
37df  lea rcx, [rsp+0xA0]
37e7  lea r8, [rsp+0x52]
37ec  lea r9, [rsp+0xD0]
37f4  mov rdx, rdi
37f7  call for_write_int_fmt
37fc  movzx eax, byte ptr [rip+rva_ae18]
3803  movzx ecx, byte ptr [rip+rva_ae19]
380a  imul rcx, rcx, 0x2710
3811  add rcx, rax
3814  movzx eax, byte ptr [rip+rva_ae1b]
381b  lea rax, [rax+rax*4]
381f  movzx edx, byte ptr [rip+rva_ae1c]
3826  imul rdx, rdx, 0x64
382a  movzx r8d, byte ptr [rip+rva_ae1e]
3832  imul r8, r8, 0x3E8
3839  add r8, rdx
383c  movzx edx, byte ptr [rip+rva_ae1f]
3843  imul rdx, rdx, 0x186A0
384a  lea rax, [rcx+rax*2]
384e  add rax, r8
3851  add rax, rdx
3854  add rax, 0xFFFFFFFFFFAE9EB0
385a  mov [rip+rva_abd0], rax
3861  mov [rip+rva_acf8], rax
3868  lea rdx, [rip+rva_acf8]
386f  lea rcx, [rip+rva_63a8]
3876  lea r8, [rip+rva_acf0]
387d  call DMS_SITINF
3882  mov rcx, [rip+rva_acf8]
3889  sub rcx, [rip+rva_abd0]
3890  mov byte ptr [rip+rva_abc8], 1
3897  mov r8b, 1
389a  cmp rcx, 0x29B92701
38a1  jl rva_390b
38a3  mov r10d, 2
38a9  xor r9d, r9d
38ac  movabs r11, 0xCCCCCCCCCCCCCCCD
38b6  nop dword ptr [rax+rax]
38c0  imul r9, r10
38c4  mov rax, rcx
38c7  mul r11
38ca  shr rdx, 3
38ce  lea rax, [rdx+rdx]
38d2  lea rax, [rax+rax*4]
38d6  mov r14, rcx
38d9  sub r14, rax
38dc  add r9, r14
38df  add r9, 0x13
38e3  inc r10
38e6  cmp rcx, 9
38ea  mov rcx, rdx
38ed  ja rva_38c0
38ef  mov rax, [rip+rva_acf0]
38f6  sub rax, r9
38f9  cmp rax, 0xFFFFFFFFFFFFD932
38ff  jne rva_390b
3901  mov byte ptr [rip+rva_abc8], 0
3908  xor r8d, r8d
390b  cmp r13, 3
390f  jne rva_39c8
3915  test r8b, r8b
3918  je rva_3e39
391e  mov [rsp+0x38], rbx
3923  lea rdx, [rip+rva_63b0]
392a  mov [rsp+0x30], rdx
392f  mov [rsp+0x28], rdx
3934  mov r9, [rip+iat_DMS_GLOBAL]
393b  lea rax, [r9+0x38]
393f  mov [rsp+0x20], rax
3944  add r9, 0x88
394b  lea rcx, [rip+rva_8580]
3952  lea r8, [rip+rva_63c0]
3959  call DMS_IRRCHK
395e  test rax, rax
3961  je rva_3e39
3967  mov qword ptr [rsp+0xA0], 0
3973  mov dword ptr [rsp+0x4E], 0x10638
397b  mov qword ptr [rsp+0x88], 0x320
3987  mov rax, [rip+iat_DMS_ERROUT]
398e  mov [rsp+0x90], rax
3996  mov qword ptr [rsp+0x98], 0x50
39a2  lea rax, [rip+rva_8658]
39a9  mov [rsp+0x20], rax
39ae  lea rcx, [rsp+0xA0]
39b6  lea r8, [rsp+0x4E]
39bb  lea r9, [rsp+0x88]
39c3  jmp rva_3e1b
39c8  mov qword ptr [r12], 2
39d0  mov rcx, rsi
39d3  call DMS_LOCATI
39d8  mov [rip+rva_ace8], rax
39df  lea rcx, [rip+rva_ace8]
39e6  call IU_PACKS0
39eb  mov rax, [rip+rva_ace8]
39f2  mov rcx, [r15+rax*8+0x10]
39f7  mov [rip+rva_ace0], rcx
39fe  cmp qword ptr [r15+rax*8+8], 0
3a04  je rva_3cdc
3a0a  lea rcx, [rip+rva_ace0]
3a11  call DMS_LOCATI
3a16  mov [rip+rva_acd8], rax
3a1d  mov rax, [r15+rax*8]
3a21  mov [rip+rva_acd0], rax
3a28  lea rcx, [rip+rva_acd0]
3a2f  call DMS_LOCATI
3a34  mov [rip+rva_acc8], rax
3a3b  mov rax, [rip+rva_ace8]
3a42  mov rax, [r15+rax*8+0x40]
3a47  mov [rip+rva_acc0], rax
3a4e  lea rcx, [rip+rva_acc0]
3a55  call DMS_LOCATI
3a5a  mov rax, [r15+rax*8-8]
3a5f  mov [rip+rva_acb8], rax
3a66  lea rcx, [rip+rva_acb8]
3a6d  lea rdx, [rip+rva_acb0]
3a74  lea r8, [rip+rva_aca8]
3a7b  lea r9, [rip+rva_aca0]
3a82  call DMS_LOCATM
3a87  mov rcx, [rip+rva_acd8]
3a8e  cmp qword ptr [r15+rcx*8+0x28], 0
3a94  je rva_3b17
3a9a  lea rcx, [rip+rva_ad20]
3aa1  call DMS_LOCATI
3aa6  mov [rip+rva_ad18], rax
3aad  mov rcx, [rip+rva_acd8]
3ab4  mov r8, [r15+rcx*8+0x30]
3ab9  mov rdx, [r15+rax*8-8]
3abe  mov r9, [r15+rax*8]
3ac2  mov [rip+rva_abc0], rdx
3ac9  mov [rip+rva_ac98], r9
3ad0  test rdx, rdx
3ad3  jle rva_3b17
3ad5  add r8, [rip+rva_acc8]
3adc  lea r8, [r15+r8*8]
3ae0  add r8, 0xFFFFFFFFFFFFFFF8
3ae4  add rax, r9
3ae7  lea rax, [r15+rax*8]
3aeb  add rax, 0xFFFFFFFFFFFFFFF8
3aef  lea r9, [rip+rva_ac80]
3af6  xor r10d, r10d
3af9  nop dword ptr [rax]
3b00  mov r11, [r8+r10*8]
3b04  mov [rax+r10*8], r11
3b08  mov [r9], r11
3b0b  add r9, 8
3b0f  inc r10
3b12  cmp r10, rdx
3b15  jl rva_3b00
3b17  cmp qword ptr [r15+rcx*8+0x38], 0
3b1d  je rva_3b87
3b1f  mov rdx, [r15+rcx*8+0x40]
3b24  mov r8, [rip+rva_ad18]
3b2b  mov rax, [r15+r8*8+8]
3b30  mov r9, [r15+r8*8+0x10]
3b35  mov [rip+rva_abc0], rax
3b3c  mov [rip+rva_ac98], r9
3b43  test rax, rax
3b46  jle rva_3b87
3b48  add rdx, [rip+rva_acc8]
3b4f  lea rdx, [r15+rdx*8]
3b53  add rdx, 0xFFFFFFFFFFFFFFF8
3b57  add r9, r8
3b5a  lea r8, [r15+r9*8]
3b5e  add r8, 0xFFFFFFFFFFFFFFF8
3b62  lea r9, [rip+rva_ac60]
3b69  xor r10d, r10d
3b6c  nop dword ptr [rax]
3b70  mov r11, [rdx+r10*8]
3b74  mov [r8+r10*8], r11
3b78  mov [r9], r11
3b7b  add r9, 8
3b7f  inc r10
3b82  cmp r10, rax
3b85  jl rva_3b70
3b87  cmp qword ptr [r15+rcx*8+0x48], 0
3b8d  je rva_3c27
3b93  mov rax, [rip+rva_acc8]
3b9a  add rax, [r15+rcx*8+0x50]
3b9f  mov rax, [r15+rax*8-8]
3ba4  mov [rip+rva_ac90], rax
3bab  lea rcx, [rip+rva_ac90]
3bb2  mov rax, [rip+rva_ad18]
3bb9  mov rdx, [r15+rax*8+0x18]
3bbe  mov rax, [r15+rax*8+0x20]
3bc3  mov [rip+rva_abc0], rdx
3bca  mov [rip+rva_ac98], rax
3bd1  call DMS_LOCATI
3bd6  mov rcx, [rip+rva_abc0]
3bdd  test rcx, rcx
3be0  jle rva_3c27
3be2  mov rdx, [rip+rva_ad18]
3be9  add rdx, [rip+rva_ac98]
3bf0  lea rax, [r15+rax*8]
3bf4  add rax, 0xFFFFFFFFFFFFFFF8
3bf8  lea rdx, [r15+rdx*8]
3bfc  add rdx, 0xFFFFFFFFFFFFFFF8
3c00  lea r8, [rip+rva_ac20]
3c07  xor r9d, r9d
3c0a  nop dword ptr [rax+rax]
3c10  mov r10, [rax+r9*8]
3c14  mov [rdx+r9*8], r10
3c18  mov [r8], r10
3c1b  inc r9
3c1e  add r8, 8
3c22  cmp r9, rcx
3c25  jl rva_3c10
3c27  mov qword ptr [r12], 3
3c2f  mov rax, [rip+rva_acd8]
3c36  cmp qword ptr [r15+rax*8+0x58], 0
3c3c  je rva_3d79
3c42  mov rcx, [rip+rva_ad18]
3c49  mov rdx, [r15+rcx*8+0x28]
3c4e  mov rcx, [r15+rcx*8+0x30]
3c53  mov [rip+rva_abc0], rdx
3c5a  mov rdx, [rip+rva_acc8]
3c61  add rdx, [r15+rax*8+0x60]
3c66  mov [rip+rva_ac98], rcx
3c6d  mov rax, [r15+rdx*8-8]
3c72  mov [rip+rva_ac90], rax
3c79  lea rcx, [rip+rva_ac90]
3c80  call DMS_LOCATI
3c85  mov rcx, [rip+rva_abc0]
3c8c  test rcx, rcx
3c8f  jle rva_3e31
3c95  mov rdx, [rip+rva_ad18]
3c9c  add rdx, [rip+rva_ac98]
3ca3  lea rax, [r15+rax*8]
3ca7  add rax, 0xFFFFFFFFFFFFFFF8
3cab  lea rdx, [r15+rdx*8]
3caf  add rdx, 0xFFFFFFFFFFFFFFF8
3cb3  lea r8, [rip+rva_abe0]
3cba  xor r9d, r9d
3cbd  nop dword ptr [rax]
3cc0  mov r10, [rax+r9*8]
3cc4  mov [rdx+r9*8], r10
3cc8  mov [r8], r10
3ccb  inc r9
3cce  add r8, 8
3cd2  cmp r9, rcx
3cd5  jl rva_3cc0
3cd7  jmp rva_3e31
3cdc  mov [rsp+0x38], rbx
3ce1  lea rdx, [rip+rva_63b0]
3ce8  mov [rsp+0x30], rdx
3ced  mov [rsp+0x28], rdx
3cf2  mov r9, [rip+iat_DMS_GLOBAL]
3cf9  lea rax, [r9+0x38]
3cfd  mov [rsp+0x20], rax
3d02  add r9, 0x88
3d09  lea rcx, [rip+rva_8580]
3d10  mov r8, rbx
3d13  call DMS_IRRCHK
3d18  test rax, rax
3d1b  je rva_3e39
3d21  mov qword ptr [rsp+0xA0], 0
3d2d  mov dword ptr [rsp+0x4A], 0x10638
3d35  mov qword ptr [rsp+0x70], 0x320
3d3e  mov rax, [rip+iat_DMS_ERROUT]
3d45  mov [rsp+0x78], rax
3d4a  mov qword ptr [rsp+0x80], 0x50
3d56  lea rax, [rip+rva_85ec]
3d5d  mov [rsp+0x20], rax
3d62  lea rcx, [rsp+0xA0]
3d6a  lea r8, [rsp+0x4A]
3d6f  lea r9, [rsp+0x70]
3d74  jmp rva_3e1b
3d79  cmp byte ptr [rip+rva_abc8], 0
3d80  je rva_3e31
3d86  mov [rsp+0x38], rbx
3d8b  lea rdx, [rip+rva_63b0]
3d92  mov [rsp+0x30], rdx
3d97  mov [rsp+0x28], rdx
3d9c  mov r9, [rip+iat_DMS_GLOBAL]
3da3  lea rax, [r9+0x38]
3da7  mov [rsp+0x20], rax
3dac  add r9, 0x88
3db3  lea rcx, [rip+rva_8580]
3dba  lea r8, [rip+rva_63a8]
3dc1  call DMS_IRRCHK
3dc6  test rax, rax
3dc9  je rva_3e39
3dcb  mov qword ptr [rsp+0xA0], 0
3dd7  mov dword ptr [rsp+0x46], 0x10638
3ddf  mov qword ptr [rsp+0x58], 0x320
3de8  mov rax, [rip+iat_DMS_ERROUT]
3def  mov [rsp+0x60], rax
3df4  mov qword ptr [rsp+0x68], 0x50
3dfd  lea rax, [rip+rva_8590]
3e04  mov [rsp+0x20], rax
3e09  lea rcx, [rsp+0xA0]
3e11  lea r8, [rsp+0x46]
3e16  lea r9, [rsp+0x58]
3e1b  mov rdx, rdi
3e1e  call for_write_int_fmt
3e23  lea rcx, [rip+rva_63c0]
3e2a  call DMS_ERRPRT
3e2f  jmp rva_3e39
3e31  mov rcx, rsi
3e34  call IU_FCFI
3e39  nop
3e3a  add rsp, 0xF0
3e41  pop rbx
3e42  pop rdi
3e43  pop rsi
3e44  pop r12
3e46  pop r13
3e48  pop r14
3e4a  pop r15
3e4c  ret

SEM2_ADVSEM:
3e50  push r15
3e52  push r14
3e54  push r12
3e56  push rsi
3e57  push rdi
3e58  push rbx
3e59  sub rsp, 0xC8
3e60  mov r12, [rsp+0x128]
3e68  mov rax, [rdx]
3e6b  cmp rax, 2
3e6f  je rva_3e88
3e71  cmp rax, 5
3e75  jne rva_4240
3e7b  mov qword ptr [r12], 5
3e83  jmp rva_4240
3e88  mov rcx, r9
3e8b  mov rbx, r9
3e8e  call DMS_LOCATI
3e93  mov [rip+rva_af30], rax
3e9a  lea rsi, [rip+rva_af30]
3ea1  mov rcx, rsi
3ea4  call IU_PACKS0
3ea9  mov qword ptr [rip+rva_af28], 1
3eb4  lea rdx, [rip+rva_af28]
3ebb  lea r15, [rip+rva_af10]
3ec2  mov [rsp+0x20], r15
3ec7  lea r14, [rip+rva_af20]
3ece  lea r9, [rip+rva_af18]
3ed5  mov rcx, rsi
3ed8  mov r8, r14
3edb  call DMS_FINSEN
3ee0  mov qword ptr [rip+rva_af08], 0
3eeb  lea rax, [rip+rva_af08]
3ef2  mov qword ptr [rip+rva_af00], 0
3efd  lea rcx, [rip+rva_af00]
3f04  mov qword ptr [rip+rva_aef8], 0
3f0f  lea rdx, [rip+rva_aef8]
3f16  mov qword ptr [rip+rva_aef0], 1
3f21  lea r9, [rip+rva_aef0]
3f28  lea r8, [rip+rva_aee8]
3f2f  mov [rsp+0x38], r8
3f34  mov [rsp+0x30], rdx
3f39  mov [rsp+0x28], rcx
3f3e  mov [rsp+0x20], rax
3f43  lea rcx, [rip+rva_63c8]
3f4a  lea rdi, [rip+rva_63e0]
3f51  mov rdx, r14
3f54  mov r8, rdi
3f57  call IU_PROPOP
3f5c  mov qword ptr [rip+rva_aee0], 2
3f67  lea rcx, [rip+rva_aee0]
3f6e  mov rsi, [rip+iat_DMS_GLOBAL]
3f75  mov rax, [rsi+0x38]
3f79  mov [rip+rva_aed8], rax
3f80  lea rdx, [rip+rva_aed8]
3f87  mov [rsp+0x68], r12
3f8c  lea rax, [rip+rva_aea8]
3f93  mov [rsp+0x60], rax
3f98  lea rax, [rip+rva_aeb0]
3f9f  mov [rsp+0x58], rax
3fa4  lea rax, [rip+rva_aeb8]
3fab  mov [rsp+0x50], rax
3fb0  lea rax, [rip+rva_aec0]
3fb7  mov [rsp+0x48], rax
3fbc  lea rax, [rip+rva_aec8]
3fc3  mov [rsp+0x40], rax
3fc8  lea rax, [rip+rva_aed0]
3fcf  mov [rsp+0x38], rax
3fd4  mov [rsp+0x30], rdi
3fd9  mov [rsp+0x28], rdi
3fde  mov [rsp+0x20], rdi
3fe3  mov r8, rbx
3fe6  mov r9, rdi
3fe9  call IU_CALGEN
3fee  cmp qword ptr [r12], 2
3ff3  je rva_4240
3ff9  lea rbx, [rip+rva_aec0]
4000  mov rax, [rip+rva_aec0]
4007  add rax, 6
400b  mov [rip+rva_aea0], rax
4012  lea rcx, [rip+rva_aea0]
4019  lea rax, [rip+rva_ae80]
4020  mov [rsp+0x28], rax
4025  lea rax, [rip+rva_ae88]
402c  mov [rsp+0x20], rax
4031  lea r14, [rip+rva_aea8]
4038  lea r8, [rip+rva_ae98]
403f  lea r9, [rip+rva_ae90]
4046  mov rdx, r14
4049  call DMS_ALLOCM
404e  mov rax, [rip+rva_ae90]
4055  mov rcx, [rip+rva_aee8]
405c  mov r12, [rip+iat_DMS_PLEX]
4063  mov [r12+rax*8-8], rcx
4068  mov rcx, [rip+rva_aec0]
406f  mov [r12+rax*8+8], rcx
4074  mov qword ptr [r12+rax*8+0x10], 6
407d  mov rcx, [rip+rva_aea8]
4084  mov [r12+rax*8+0x18], rcx
4089  mov rcx, [rip+rva_aec8]
4090  lea rcx, [r12+rcx*8]
4094  add rcx, 0xFFFFFFFFFFFFFFF8
4098  lea rdx, [r12+rax*8]
409c  add rdx, 0x28
40a0  mov r8, rbx
40a3  call DMS_COPY
40a8  mov rax, [rip+rva_aeb0]
40af  lea rcx, [r12+rax*8]
40b3  add rcx, 0xFFFFFFFFFFFFFFF8
40b7  mov rax, [rip+rva_ae88]
40be  lea rdx, [r12+rax*8]
40c2  add rdx, 0xFFFFFFFFFFFFFFF8
40c6  mov r8, r14
40c9  call DMS_RCOPY
40ce  lea rcx, [rip+rva_aed0]
40d5  call DMS_ATFREE
40da  lea rcx, [rip+rva_aeb8]
40e1  call DMS_ATFREE
40e6  lea rbx, [rip+rva_63e8]
40ed  mov rcx, rbx
40f0  call DMS_LOCATI
40f5  mov rax, [r12+rax*8+0x630]
40fd  mov [rip+rva_ae78], rax
4104  lea rcx, [rip+rva_ae78]
410b  call DMS_LOCATI
4110  mov [rip+rva_ae70], rax
4117  mov rcx, [r12+rax*8+0x20]
411c  mov [rip+rva_ae68], rcx
4123  test rcx, rcx
4126  je rva_413b
4128  lea rcx, [rip+rva_ae68]
412f  call DMS_ATFREE
4134  mov rax, [rip+rva_ae70]
413b  lea rax, [r12+rax*8]
413f  add rax, 0x20
4143  mov rcx, [rip+rva_ae98]
414a  mov [rax], rcx
414d  mov [rsp+0x20], r15
4152  lea rcx, [rip+rva_af30]
4159  lea rdx, [rip+rva_63d0]
4160  lea r8, [rip+rva_af20]
4167  lea r9, [rip+rva_af18]
416e  call DMS_FINSEN
4173  mov rax, [rip+rva_af30]
417a  mov rax, [r12+rax*8+8]
417f  cmp rax, [rip+rva_af10]
4186  jle rva_4240
418c  mov [rsp+0x38], rbx
4191  mov [rsp+0x30], rdi
4196  mov [rsp+0x28], rdi
419b  lea rax, [rsi+0x38]
419f  mov [rsp+0x20], rax
41a4  add rsi, 0x88
41ab  lea rcx, [rip+rva_86c0]
41b2  lea r8, [rip+rva_63d8]
41b9  mov rdx, rbx
41bc  mov r9, rsi
41bf  call DMS_IRRCHK
41c4  test rax, rax
41c7  je rva_4240
41c9  mov qword ptr [rsp+0x98], 0
41d5  mov dword ptr [rsp+0x7C], 0x10638
41dd  mov qword ptr [rsp+0x80], 0x320
41e9  mov rax, [rip+iat_DMS_ERROUT]
41f0  mov [rsp+0x88], rax
41f8  mov qword ptr [rsp+0x90], 0x50
4204  lea rax, [rip+rva_a684]
420b  mov [rsp+0x20], rax
4210  lea rcx, [rsp+0x98]
4218  movabs rdx, 0x801208384FF00
4222  lea r8, [rsp+0x7C]
4227  lea r9, [rsp+0x80]
422f  call for_write_int_fmt
4234  lea rcx, [rip+rva_63f0]
423b  call DMS_ERRPRT
4240  nop
4241  add rsp, 0xC8
4248  pop rbx
4249  pop rdi
424a  pop rsi
424b  pop r12
424d  pop r14
424f  pop r15
4251  ret
