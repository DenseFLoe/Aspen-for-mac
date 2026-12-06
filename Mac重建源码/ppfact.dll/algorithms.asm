# Original RVA and decoded operation. No AMD64 encoding is used in the Mac build.
01000  push r15
01002  push r14
01004  push r13
01006  push r12
01008  push rsi
01009  push rdi
0100a  push rbp
0100b  push rbx
0100c  sub rsp, 0xE8
01013  movapd [rsp+0xD0], xmm6
0101c  mov rbx, r9
0101f  mov [rsp+0x48], rdx
01024  mov r15, rcx
01027  mov rsi, [rsp+0x170]
0102f  mov r12, [rsp+0x160]
01037  cmp qword ptr [r12+0x10], 1
0103d  jne rva_109a
0103f  mov rdi, [rbx]
01042  mov qword ptr [rip+rva_3c0c0], 1
0104d  test rdi, rdi
01050  jle rva_109a
01052  cmp rdi, 0xD
01056  jb rva_1072
01058  mov r14, r8
0105b  lea r8, [rdi*8]
01063  mov rcx, rsi
01066  xor edx, edx
01068  call rva_25d30
0106d  mov r8, r14
01070  jmp rva_1090
01072  xor eax, eax
01074  nop
01080  mov qword ptr [rsi+rax*8], 0
01088  inc rax
0108b  cmp rdi, rax
0108e  jne rva_1080
01090  inc rdi
01093  mov [rip+rva_3c0c0], rdi
0109a  mov [rsp+0x60], r8
0109f  mov r13, [r12+0x18]
010a4  test r13, r13
010a7  je rva_1157
010ad  mov rdi, [rbx]
010b0  mov qword ptr [rip+rva_3c0c0], 1
010bb  test rdi, rdi
010be  jle rva_1157
010c4  mov rax, [rip+iat_DMS_NCOMP]
010cb  mov r14, [rax]
010ce  cmp rdi, 0xC
010d2  jbe rva_10e9
010d4  lea rcx, [rsi+r14*8]
010d8  lea r8, [rdi*8]
010e0  xor edx, edx
010e2  call rva_25d30
010e7  jmp rva_1100
010e9  lea rax, [rsi+r14*8]
010ed  xor ecx, ecx
010ef  nop
010f0  mov qword ptr [rax+rcx*8], 0
010f8  inc rcx
010fb  cmp rdi, rcx
010fe  jne rva_10f0
01100  lea rbp, [rdi+1]
01104  mov [rip+rva_3c0c0], rbp
0110b  cmp r13, 2
0110f  jne rva_1157
01111  lea rax, [r14+r14*2]
01115  cmp rdi, 0xC
01119  jbe rva_112f
0111b  lea rcx, [rsi+rax*8]
0111f  shl rdi, 3
01123  xor edx, edx
01125  mov r8, rdi
01128  call rva_25d30
0112d  jmp rva_1150
0112f  lea rax, [rsi+rax*8]
01133  xor ecx, ecx
01135  nop
01140  mov qword ptr [rax+rcx*8], 0
01148  inc rcx
0114b  cmp rdi, rcx
0114e  jne rva_1140
01150  mov [rip+rva_3c0c0], rbp
01157  mov rax, [r12+8]
0115c  or rax, [r12]
01160  je rva_18f6
01166  mov qword ptr [rip+rva_3c220], 0
01171  lea rdi, [rip+rva_3c220]
01178  mov qword ptr [rip+rva_3c228], 0
01183  lea rcx, [rip+rva_3c228]
0118a  mov rdx, rdi
0118d  call rva_153c0
01192  cmp qword ptr [rip+rva_3c228], 0
0119a  je rva_11aa
0119c  cmp qword ptr [rip+rva_3c220], 0
011a4  jne rva_18f6
011aa  mov rsi, [rsp+0x158]
011b2  movsd xmm6, [r15]
011b7  movsd [rip+rva_3c080], xmm6
011bf  mov rax, [rsp+0x48]
011c4  movsd xmm0, [rax]
011c8  movsd [rip+rva_3c088], xmm0
011d0  mov r13, [rip+rva_55b10]
011d7  mov qword ptr [rip+rva_3c0c0], 1
011e2  test r13, r13
011e5  jle rva_1360
011eb  lea r14, [rip+rva_3c0c0]
011f2  lea r15, [rip+rva_2e543]
011f9  lea r12, [rip+rva_3c220]
01200  mov r9d, 0xA
01206  mov rcx, r14
01209  mov rdx, r15
0120c  mov r8, r12
0120f  call PPSTUB_TQCSP
01214  cmp qword ptr [rip+rva_3c220], 0
0121c  jne rva_126a
0121e  mov rax, [rip+rva_3c0c0]
01225  lea rcx, [rax+1]
01229  mov [rip+rva_3c0c0], rcx
01230  cmp rax, r13
01233  jl rva_1200
01235  mov r13, [rip+rva_55b10]
0123c  test r13, r13
0123f  jle rva_1360
01245  cmp r13, 0xD
01249  jb rva_133b
0124f  lea r8, [r13*8]
01257  lea rcx, [rip+rva_3c180]
0125e  xor edx, edx
01260  call rva_25d30
01265  jmp rva_1360
0126a  lea rax, [rip+rva_2e558]
01271  mov [rsp+0x38], rax
01276  lea rax, [rip+rva_2e560]
0127d  mov [rsp+0x30], rax
01282  mov [rsp+0x28], rax
01287  mov rax, [rip+iat_DMS_GLOBAL]
0128e  add rax, 0x38
01292  mov [rsp+0x20], rax
01297  lea rcx, [rip+rva_34000]
0129e  lea rdx, [rip+rva_2e568]
012a5  lea r8, [rip+rva_3c220]
012ac  mov r9, rsi
012af  call DMS_IRRCHK
012b4  test rax, rax
012b7  je rva_18f6
012bd  mov qword ptr [rsp+0xA0], 0
012c9  mov dword ptr [rsp+0x5A], 0x10B0638
012d1  mov word ptr [rsp+0x5E], 1
012d8  mov qword ptr [rsp+0x80], 0x320
012e4  mov rax, [rip+iat_DMS_ERROUT]
012eb  mov [rsp+0x88], rax
012f3  mov qword ptr [rsp+0x90], 0x50
012ff  mov qword ptr [rsp+0x98], 1
0130b  lea rax, [rip+rva_34098]
01312  mov [rsp+0x20], rax
01317  lea rcx, [rsp+0xA0]
0131f  movabs rdx, 0x801208384FF00
01329  lea r8, [rsp+0x5A]
0132e  lea r9, [rsp+0x80]
01336  jmp rva_14d0
0133b  lea rax, [rip+rva_3c180]
01342  mov rcx, r13
01345  nop
01350  mov qword ptr [rax], 0
01357  add rax, 8
0135b  dec rcx
0135e  jne rva_1350
01360  mov r15, [rbx]
01363  mov qword ptr [rip+rva_3c0c0], 1
0136e  test r15, r15
01371  jle rva_14ed
01377  xor eax, eax
01379  lea rbx, [rip+rva_3c0a8]
01380  lea r14, [rip+rva_3c0a0]
01387  lea r12, [rip+rva_45940]
0138e  lea r13, [rip+rva_3c180]
01395  movabs rbp, 0x4202A05F20000000
0139f  jmp rva_13d8
013a1  nop
013b0  mov rax, [rip+rva_3c0c0]
013b7  mov rcx, [rsp+0x168]
013bf  mov [rcx+rax*8-8], rbp
013c4  lea rcx, [rax+1]
013c8  mov [rip+rva_3c0c0], rcx
013cf  cmp rax, r15
013d2  jge rva_14e6
013d8  mov rcx, [rsp+0x150]
013e0  lea rcx, [rcx+rax*8]
013e4  mov rdx, rbx
013e7  mov r8, r14
013ea  call rva_1f590
013ef  mov [rip+rva_3c0b0], rax
013f6  test rax, rax
013f9  je rva_1423
013fb  lea rax, [rax+rax*4]
013ff  cmp qword ptr [r12+rax*8+0x101D0], 2
01408  jne rva_13b0
0140a  mov rax, [rip+rva_3c0a8]
01411  mov qword ptr [r13+rax*8-8], 1
0141a  mov rax, [rip+rva_3c0c0]
01421  jmp rva_13c4
01423  lea rax, [rip+rva_2e558]
0142a  mov [rsp+0x38], rax
0142f  lea rax, [rip+rva_2e560]
01436  mov [rsp+0x30], rax
0143b  mov [rsp+0x28], rax
01440  mov rax, [rip+iat_DMS_GLOBAL]
01447  add rax, 0x38
0144b  mov [rsp+0x20], rax
01450  lea rcx, [rip+rva_34000]
01457  lea rdx, [rip+rva_2e568]
0145e  lea r8, [rip+rva_2e550]
01465  mov r9, rsi
01468  call DMS_IRRCHK
0146d  test rax, rax
01470  je rva_18f6
01476  mov qword ptr [rsp+0xA0], 0
01482  mov dword ptr [rsp+0x56], 0x10638
0148a  mov qword ptr [rsp+0x68], 0x320
01493  mov rax, [rip+iat_DMS_ERROUT]
0149a  mov [rsp+0x70], rax
0149f  mov qword ptr [rsp+0x78], 0x50
014a8  lea rax, [rip+rva_34010]
014af  mov [rsp+0x20], rax
014b4  lea rcx, [rsp+0xA0]
014bc  movabs rdx, 0x801208384FF00
014c6  lea r8, [rsp+0x56]
014cb  lea r9, [rsp+0x68]
014d0  call for_write_int_fmt
014d5  lea rcx, [rip+rva_2e558]
014dc  call DMS_ERRPRT
014e1  jmp rva_18f6
014e6  mov r13, [rip+rva_55b10]
014ed  test r13, r13
014f0  jle rva_152b
014f2  lea rax, [rip+rva_3c180]
014f9  xor ecx, ecx
014fb  lea rdx, [rip+rva_3c0e0]
01502  xor r8d, r8d
01505  jmp rva_1519
01507  nop
01510  add rax, 8
01514  cmp rcx, r13
01517  jge rva_152e
01519  inc rcx
0151c  cmp qword ptr [rax], 0
01520  je rva_1510
01522  mov [rdx+r8*8], rcx
01526  inc r8
01529  jmp rva_1510
0152b  xor r8d, r8d
0152e  mov rax, [rip+rva_55b18]
01535  test rax, rax
01538  jle rva_1563
0153a  lea rcx, [rip+rva_55b40]
01541  xor edx, edx
01543  nop
01550  mov qword ptr [rcx], 0
01557  add rcx, 0x28
0155b  inc rdx
0155e  cmp rdx, rax
01561  jl rva_1550
01563  mov rax, [rip+iat_PPUTL_PPGLOB]
0156a  mulsd xmm6, [rax+0x10]
0156f  movsd xmm0, [rip+rva_2e520]
01577  divsd xmm0, xmm6
0157b  movsd [rip+rva_3c040], xmm0
01583  mov qword ptr [rip+rva_3c0c0], 1
0158e  test r8, r8
01591  jle rva_18f6
01597  lea r12, [rip+rva_45940]
0159e  movsd xmm6, [rip+rva_2e528]
015a6  lea rsi, [rip+rva_3c0a8]
015ad  lea rbx, [rip+rva_3c0a0]
015b4  lea r13, [rip+rva_2e543]
015bb  mov [rsp+0x48], r8
015c0  jmp rva_1605
015c2  nop
015d0  mov r8d, 1
015d6  lea rcx, [rip+rva_2e532]
015dd  mov rdx, rdi
015e0  call PPSTUB_TQSTRM
015e5  mov rax, [rip+rva_3c0c0]
015ec  lea rcx, [rax+1]
015f0  mov [rip+rva_3c0c0], rcx
015f7  mov r8, [rsp+0x48]
015fc  cmp rax, r8
015ff  jge rva_18f6
01605  mov rbp, [rip+rva_55b10]
0160c  mov qword ptr [rip+rva_3c0b8], 1
01617  test rbp, rbp
0161a  lea r14, [rip+rva_3c0b8]
01621  jle rva_165b
01623  nop
01630  mov r9d, 0xA
01636  mov rcx, r14
01639  mov rdx, r13
0163c  mov r8, rdi
0163f  call PPSTUB_TQCSP
01644  mov rax, [rip+rva_3c0b8]
0164b  lea rcx, [rax+1]
0164f  mov [rip+rva_3c0b8], rcx
01656  cmp rax, rbp
01659  jl rva_1630
0165b  mov r9d, 6
01661  lea rcx, [rip+rva_2e53d]
01668  lea rdx, [rip+rva_3c080]
0166f  mov r8, rdi
01672  call PPSTUB_TQSTTP
01677  mov qword ptr [rip+rva_3c0b8], 1
01682  test r15, r15
01685  mov rbp, [rsp+0x60]
0168a  lea r14, [rip+rva_3c048]
01691  jle rva_1770
01697  xor eax, eax
01699  jmp rva_1721
0169e  nop
016a0  movsd xmm0, [rbp+rax*8-8]
016a6  mulsd xmm0, xmm6
016aa  movsd [rip+rva_3c050], xmm0
016b2  mov qword ptr [rsp+0x20], 8
016bb  mov rcx, rsi
016be  mov rdx, rbx
016c1  lea r8, [rip+rva_2e535]
016c8  mov r9, rdi
016cb  call PPSTUB_TQCSPC
016d0  mov [rsp+0x20], rdi
016d5  mov qword ptr [rsp+0x28], 6
016de  lea rcx, [rip+rva_2e53d]
016e5  mov rdx, rsi
016e8  mov r8, rbx
016eb  lea r9, [rip+rva_3c050]
016f2  call PPSTUB_TQSTCA
016f7  mov rax, [rip+rva_3c0b8]
016fe  mov rcx, [rip+rva_3c0b0]
01705  lea rcx, [rcx+rcx*4]
01709  mov [r12+rcx*8+0x101D8], rax
01711  lea rcx, [rax+1]
01715  mov [rip+rva_3c0b8], rcx
0171c  cmp rax, r15
0171f  jge rva_1770
01721  mov rcx, [rsp+0x150]
01729  lea rcx, [rcx+rax*8]
0172d  mov rdx, rsi
01730  mov r8, rbx
01733  call rva_1f590
01738  mov [rip+rva_3c0b0], rax
0173f  mov rcx, [rip+rva_3c0a8]
01746  mov rax, [rip+rva_3c0c0]
0174d  lea rdx, [rip+rva_3c0e0]
01754  cmp rcx, [rdx+rax*8-8]
01759  je rva_16a0
0175f  mov rax, [rip+rva_3c0b8]
01766  jmp rva_1711
01768  nop
01770  mov [rsp+0x28], rdi
01775  lea rax, [rip+rva_3c098]
0177c  mov [rsp+0x20], rax
01781  mov qword ptr [rsp+0x30], 1
0178a  lea rcx, [rip+rva_2e534]
01791  lea rbp, [rip+rva_2e560]
01798  mov rdx, rbp
0179b  mov r8, rbp
0179e  lea r9, [rip+rva_3c080]
017a5  call PPSTUB_TQSETC
017aa  mov [rsp+0x28], rdi
017af  lea rax, [rip+rva_3c090]
017b6  mov [rsp+0x20], rax
017bb  mov qword ptr [rsp+0x30], 1
017c4  lea rcx, [rip+rva_2e533]
017cb  mov rdx, rbp
017ce  mov r8, rbp
017d1  lea r9, [rip+rva_3c088]
017d8  call PPSTUB_TQSETC
017dd  mov [rsp+0x20], rdi
017e2  mov qword ptr [rsp+0x28], 1
017eb  lea rcx, [rip+rva_2e532]
017f2  mov rdx, rbp
017f5  mov r8, rbp
017f8  lea r9, [rip+rva_3c060]
017ff  call PPSTUB_TQCE
01804  mov rbp, [rip+rva_55b18]
0180b  mov qword ptr [rip+rva_3c0b8], 1
01816  test rbp, rbp
01819  jle rva_15d0
0181f  mov eax, 1
01824  jmp rva_1847
01826  nop
01830  lea rcx, [rax+1]
01834  mov [rip+rva_3c0b8], rcx
0183b  cmp rax, rbp
0183e  mov rax, rcx
01841  jge rva_15d0
01847  lea rcx, [rax+rax*4]
0184b  cmp qword ptr [r12+rcx*8+0x101D8], 0
01854  je rva_1830
01856  lea r8, [r12+rcx*8]
0185a  add r8, 0x101B8
01861  lea rdx, [r8+0x10]
01865  add r8, 8
01869  mov [rsp+0x20], rdi
0186e  mov qword ptr [rsp+0x28], 2
01877  lea rcx, [rip+rva_2e530]
0187e  mov r9, r14
01881  call PPSTUB_TQGETR
01886  mov rax, [rip+rva_3c0b8]
0188d  lea rax, [rax+rax*4]
01891  mov rax, [r12+rax*8+0x101B8]
01899  mov [rip+rva_3c0b0], rax
018a0  mov rcx, r14
018a3  lea rdx, [rip+rva_2e568]
018aa  lea r8, [rip+rva_3c0b0]
018b1  lea r9, [rip+rva_2e570]
018b8  call rva_15240
018bd  mulsd xmm0, [rip+rva_3c040]
018c5  mov rax, [rip+rva_3c0b0]
018cc  mov rcx, [rsp+0x168]
018d4  movsd [rcx+rax*8-8], xmm0
018da  mov rax, [rip+rva_3c0b8]
018e1  lea rcx, [rax+rax*4]
018e5  mov qword ptr [r12+rcx*8+0x101D8], 0
018f1  jmp rva_1830
018f6  movaps xmm6, [rsp+0xD0]
018fe  add rsp, 0xE8
01905  pop rbx
01906  pop rbp
01907  pop rdi
01908  pop rsi
01909  pop r12
0190b  pop r13
0190d  pop r14
0190f  pop r15
01911  ret
01920  push r15
01922  push r14
01924  push r13
01926  push r12
01928  push rsi
01929  push rdi
0192a  push rbp
0192b  push rbx
0192c  sub rsp, 0xD8
01933  movapd [rsp+0xC0], xmm6
0193c  mov r12, r9
0193f  mov rsi, r8
01942  mov rbx, rdx
01945  mov r14, rcx
01948  mov rcx, [rsp+0x160]
01950  mov rax, [rsp+0x150]
01958  cmp qword ptr [rax+0x10], 1
0195d  jne rva_1966
0195f  mov qword ptr [rcx], 0
01966  mov rdx, [rax+0x18]
0196a  test rdx, rdx
0196d  je rva_1985
0196f  mov qword ptr [rcx+8], 0
01977  cmp rdx, 2
0197b  jne rva_1985
0197d  mov qword ptr [rcx+0x18], 0
01985  mov rdi, [rax]
01988  mov rbp, [rax+8]
0198c  mov rax, rbp
0198f  or rax, rdi
01992  je rva_1d46
01998  mov qword ptr [rip+rva_3c290], 0
019a3  lea rdx, [rip+rva_3c290]
019aa  mov qword ptr [rip+rva_3c298], 0
019b5  lea rcx, [rip+rva_3c298]
019bc  call rva_153c0
019c1  mov rax, [rip+rva_3c290]
019c8  or rax, [rip+rva_3c298]
019cf  jne rva_1d46
019d5  mov r13, [rsp+0x148]
019dd  movsd xmm0, [r14]
019e2  movsd [rip+rva_3c260], xmm0
019ea  lea r14, [rip+rva_3c260]
019f1  movsd xmm0, [rbx]
019f5  movsd [rip+rva_3c268], xmm0
019fd  mov qword ptr [rip+rva_3c288], 2
01a08  lea rbx, [rip+rva_2e584]
01a0f  lea r15, [rip+rva_3c290]
01a16  mov r8d, 6
01a1c  mov rcx, rbx
01a1f  mov rdx, r15
01a22  call PPSTUB_TQSTRM
01a27  mov r9d, 6
01a2d  mov rcx, rbx
01a30  mov rdx, r14
01a33  mov r8, r15
01a36  call PPSTUB_TQSTTP
01a3b  cmp qword ptr [rip+rva_3c290], 0
01a43  je rva_1b25
01a49  lea rax, [rip+rva_2e5a8]
01a50  mov [rsp+0x38], rax
01a55  lea rdx, [rip+rva_2e5a0]
01a5c  mov [rsp+0x30], rdx
01a61  lea rax, [rip+rva_2e598]
01a68  mov [rsp+0x28], rax
01a6d  mov rax, [rip+iat_DMS_GLOBAL]
01a74  add rax, 0x38
01a78  mov [rsp+0x20], rax
01a7d  lea rcx, [rip+rva_34140]
01a84  lea r8, [rip+rva_3c290]
01a8b  mov r9, r13
01a8e  call DMS_IRRCHK
01a93  test rax, rax
01a96  je rva_1d46
01a9c  mov rax, [rip+rva_3c288]
01aa3  mov qword ptr [rsp+0x90], 0
01aaf  mov dword ptr [rsp+0x4A], 0x10B0638
01ab7  mov word ptr [rsp+0x4E], 1
01abe  mov qword ptr [rsp+0x70], 0x320
01ac7  mov rcx, [rip+iat_DMS_ERROUT]
01ace  mov [rsp+0x78], rcx
01ad3  mov qword ptr [rsp+0x80], 0x50
01adf  mov [rsp+0x88], rax
01ae7  lea rax, [rip+rva_341d8]
01aee  mov [rsp+0x20], rax
01af3  lea rcx, [rsp+0x90]
01afb  movabs rdx, 0x801208384FF00
01b05  lea r8, [rsp+0x4A]
01b0a  lea r9, [rsp+0x70]
01b0f  call for_write_int_fmt
01b14  lea rcx, [rip+rva_2e5a8]
01b1b  call DMS_ERRPRT
01b20  jmp rva_1d46
01b25  mov qword ptr [rip+rva_3c288], 3
01b30  mov [rsp+0x50], r12
01b35  mov rbx, [r12]
01b39  mov qword ptr [rip+rva_3c280], 1
01b44  test rbx, rbx
01b47  jle rva_1c31
01b4d  xor eax, eax
01b4f  lea r12, [rip+rva_3c278]
01b56  lea r13, [rip+rva_3c270]
01b5d  lea r14, [rip+rva_45940]
01b64  movsd xmm6, [rip+rva_2e528]
01b6c  jmp rva_1b8b
01b6e  nop
01b70  mov rax, [rip+rva_3c280]
01b77  lea rcx, [rax+1]
01b7b  mov [rip+rva_3c280], rcx
01b82  cmp rax, rbx
01b85  jge rva_1c31
01b8b  mov rcx, [rsp+0x140]
01b93  lea rcx, [rcx+rax*8]
01b97  mov rdx, r12
01b9a  mov r8, r13
01b9d  call rva_1f590
01ba2  test rax, rax
01ba5  je rva_1d62
01bab  lea rax, [rax+rax*4]
01baf  cmp qword ptr [r14+rax*8+0x101D0], 2
01bb8  jne rva_1b70
01bba  mov rax, [rip+rva_3c280]
01bc1  movsd xmm0, [rsi+rax*8-8]
01bc7  mulsd xmm0, xmm6
01bcb  mov rcx, [rsp+0x140]
01bd3  mov rax, [rcx+rax*8-8]
01bd8  mulsd xmm0, [r14+rax*8-8]
01bdf  movsd [rip+rva_3c258], xmm0
01be7  mov qword ptr [rsp+0x20], 8
01bf0  mov rcx, r12
01bf3  mov rdx, r13
01bf6  lea r8, [rip+rva_2e57c]
01bfd  mov r9, r15
01c00  call PPSTUB_TQCSPC
01c05  mov [rsp+0x20], r15
01c0a  mov qword ptr [rsp+0x28], 6
01c13  lea rcx, [rip+rva_2e584]
01c1a  mov rdx, r12
01c1d  mov r8, r13
01c20  lea r9, [rip+rva_3c258]
01c27  call PPSTUB_TQSTCA
01c2c  jmp rva_1b70
01c31  mov r13, [rsp+0x158]
01c39  cmp rdi, 1
01c3d  jne rva_1c93
01c3f  mov qword ptr [rsp+0x28], 1
01c48  mov qword ptr [rsp+0x20], 6
01c51  lea rcx, [rip+rva_2e584]
01c58  lea rdx, [rip+rva_2e57b]
01c5f  lea rbx, [rip+rva_3c250]
01c66  lea r9, [rip+rva_3c290]
01c6d  mov r8, rbx
01c70  call PPSTUB_TQSTXP
01c75  mov rcx, rbx
01c78  mov rdx, [rsp+0x50]
01c7d  mov r8, [rsp+0x140]
01c85  mov r9, rsi
01c88  call rva_15240
01c8d  movsd [r13], xmm0
01c93  test rbp, rbp
01c96  je rva_1d2d
01c9c  mov qword ptr [rsp+0x28], 1
01ca5  mov qword ptr [rsp+0x20], 6
01cae  lea rbx, [rip+rva_2e584]
01cb5  lea rdx, [rip+rva_2e57a]
01cbc  lea r15, [rip+rva_3c248]
01cc3  lea r12, [rip+rva_3c290]
01cca  mov rcx, rbx
01ccd  mov r8, r15
01cd0  mov r9, r12
01cd3  call PPSTUB_TQSTXP
01cd8  mov qword ptr [rsp+0x28], 2
01ce1  mov qword ptr [rsp+0x20], 6
01cea  lea rdx, [rip+rva_2e578]
01cf1  lea r8, [rip+rva_3c240]
01cf8  mov rcx, rbx
01cfb  mov r9, r12
01cfe  call PPSTUB_TQSTXP
01d03  movsd xmm6, [rip+rva_3c240]
01d0b  mov rcx, r15
01d0e  mov rdx, [rsp+0x50]
01d13  mov r8, [rsp+0x140]
01d1b  mov r9, rsi
01d1e  call rva_15270
01d23  subsd xmm6, xmm0
01d27  movsd [r13+8], xmm6
01d2d  lea rcx, [rip+rva_2e584]
01d34  lea rdx, [rip+rva_3c290]
01d3b  mov r8d, 6
01d41  call PPSTUB_TQSTRM
01d46  movaps xmm6, [rsp+0xC0]
01d4e  add rsp, 0xD8
01d55  pop rbx
01d56  pop rbp
01d57  pop rdi
01d58  pop rsi
01d59  pop r12
01d5b  pop r13
01d5d  pop r14
01d5f  pop r15
01d61  ret
01d62  lea rax, [rip+rva_2e5a8]
01d69  mov [rsp+0x38], rax
01d6e  lea rdx, [rip+rva_2e5a0]
01d75  mov [rsp+0x30], rdx
01d7a  lea rax, [rip+rva_2e598]
01d81  mov [rsp+0x28], rax
01d86  mov rax, [rip+iat_DMS_GLOBAL]
01d8d  add rax, 0x38
01d91  mov [rsp+0x20], rax
01d96  lea rcx, [rip+rva_34140]
01d9d  lea r8, [rip+rva_2e590]
01da4  mov r9, [rsp+0x148]
01dac  call DMS_IRRCHK
01db1  test rax, rax
01db4  je rva_1d46
01db6  mov qword ptr [rsp+0x90], 0
01dc2  mov dword ptr [rsp+0x46], 0x10638
01dca  mov qword ptr [rsp+0x58], 0x320
01dd3  mov rax, [rip+iat_DMS_ERROUT]
01dda  mov [rsp+0x60], rax
01ddf  mov qword ptr [rsp+0x68], 0x50
01de8  lea rax, [rip+rva_34150]
01def  mov [rsp+0x20], rax
01df4  lea rcx, [rsp+0x90]
01dfc  movabs rdx, 0x801208384FF00
01e06  lea r8, [rsp+0x46]
01e0b  lea r9, [rsp+0x58]
01e10  jmp rva_1b0f
01e20  push r15
01e22  push r14
01e24  push r13
01e26  push r12
01e28  push rsi
01e29  push rdi
01e2a  push rbp
01e2b  push rbx
01e2c  sub rsp, 0xD8
01e33  movapd [rsp+0xC0], xmm6
01e3c  mov r14, r9
01e3f  mov rsi, r8
01e42  mov rbx, rdx
01e45  mov r15, rcx
01e48  mov rcx, [rsp+0x160]
01e50  mov rax, [rsp+0x150]
01e58  cmp qword ptr [rax+0x10], 1
01e5d  jne rva_1e66
01e5f  mov qword ptr [rcx], 0
01e66  mov rdx, [rax+0x18]
01e6a  test rdx, rdx
01e6d  je rva_1e85
01e6f  mov qword ptr [rcx+8], 0
01e77  cmp rdx, 2
01e7b  jne rva_1e85
01e7d  mov qword ptr [rcx+0x18], 0
01e85  mov r13, [rax]
01e88  mov rdi, [rax+8]
01e8c  mov rax, rdi
01e8f  or rax, r13
01e92  je rva_220a
01e98  mov qword ptr [rip+rva_3c2f0], 0
01ea3  lea rdx, [rip+rva_3c2f0]
01eaa  mov qword ptr [rip+rva_3c2f8], 0
01eb5  lea rcx, [rip+rva_3c2f8]
01ebc  call rva_153c0
01ec1  mov rax, [rip+rva_3c2f0]
01ec8  or rax, [rip+rva_3c2f8]
01ecf  jne rva_220a
01ed5  mov [rsp+0x50], rdi
01eda  mov rbp, [rsp+0x148]
01ee2  movsd xmm0, [r15]
01ee7  movsd [rip+rva_3c2c0], xmm0
01eef  lea r15, [rip+rva_3c2c0]
01ef6  movsd xmm0, [rbx]
01efa  movsd [rip+rva_3c2c8], xmm0
01f02  mov qword ptr [rip+rva_3c2e8], 2
01f0d  lea r12, [rip+rva_2e5bb]
01f14  lea rbx, [rip+rva_3c2f0]
01f1b  mov r8d, 6
01f21  mov rcx, r12
01f24  mov rdx, rbx
01f27  call PPSTUB_TQSTRM
01f2c  mov r9d, 6
01f32  mov rcx, r12
01f35  mov rdx, r15
01f38  mov r8, rbx
01f3b  call PPSTUB_TQSTTP
01f40  cmp qword ptr [rip+rva_3c2f0], 0
01f48  je rva_202a
01f4e  lea rax, [rip+rva_2e5e0]
01f55  mov [rsp+0x38], rax
01f5a  lea rdx, [rip+rva_2e5d8]
01f61  mov [rsp+0x30], rdx
01f66  lea rax, [rip+rva_2e5d0]
01f6d  mov [rsp+0x28], rax
01f72  mov rax, [rip+iat_DMS_GLOBAL]
01f79  add rax, 0x38
01f7d  mov [rsp+0x20], rax
01f82  lea rcx, [rip+rva_34280]
01f89  lea r8, [rip+rva_3c2f0]
01f90  mov r9, rbp
01f93  call DMS_IRRCHK
01f98  test rax, rax
01f9b  je rva_220a
01fa1  mov rax, [rip+rva_3c2e8]
01fa8  mov qword ptr [rsp+0x90], 0
01fb4  mov dword ptr [rsp+0x4A], 0x10B0638
01fbc  mov word ptr [rsp+0x4E], 1
01fc3  mov qword ptr [rsp+0x70], 0x320
01fcc  mov rcx, [rip+iat_DMS_ERROUT]
01fd3  mov [rsp+0x78], rcx
01fd8  mov qword ptr [rsp+0x80], 0x50
01fe4  mov [rsp+0x88], rax
01fec  lea rax, [rip+rva_34318]
01ff3  mov [rsp+0x20], rax
01ff8  lea rcx, [rsp+0x90]
02000  movabs rdx, 0x801208384FF00
0200a  lea r8, [rsp+0x4A]
0200f  lea r9, [rsp+0x70]
02014  call for_write_int_fmt
02019  lea rcx, [rip+rva_2e5e0]
02020  call DMS_ERRPRT
02025  jmp rva_220a
0202a  mov qword ptr [rip+rva_3c2e8], 3
02035  mov rdi, [r14]
02038  mov qword ptr [rip+rva_3c2e0], 1
02043  test rdi, rdi
02046  jle rva_215c
0204c  mov rbp, [rsp+0x140]
02054  xor eax, eax
02056  lea r14, [rip+rva_3c2d8]
0205d  lea r15, [rip+rva_3c2d0]
02064  lea rbx, [rip+rva_45940]
0206b  movsd xmm6, [rip+rva_2e528]
02073  jmp rva_209b
02075  nop
02080  mov rax, [rip+rva_3c2e0]
02087  lea rcx, [rax+1]
0208b  mov [rip+rva_3c2e0], rcx
02092  cmp rax, rdi
02095  jge rva_215c
0209b  lea rcx, [rax*8]
020a3  add rcx, rbp
020a6  mov rdx, r14
020a9  mov r8, r15
020ac  call rva_1f590
020b1  test rax, rax
020b4  je rva_2226
020ba  lea rax, [rax+rax*4]
020be  cmp qword ptr [rbx+rax*8+0x101D0], 2
020c7  jne rva_2080
020c9  mov rax, [rip+rva_3c2e0]
020d0  movsd xmm0, [rsi+rax*8-8]
020d6  mulsd xmm0, xmm6
020da  mov rax, [rbp+rax*8-8]
020df  mulsd xmm0, [rbx+rax*8-8]
020e5  movsd [rip+rva_3c2b0], xmm0
020ed  mov qword ptr [rsp+0x20], 8
020f6  mov rcx, r14
020f9  mov rdx, r15
020fc  lea r8, [rip+rva_2e5b3]
02103  mov r12, r15
02106  mov r15, r14
02109  mov r14, rsi
0210c  mov rsi, rbx
0210f  mov rbx, rbp
02112  lea rbp, [rip+rva_3c2f0]
02119  mov r9, rbp
0211c  call PPSTUB_TQCSPC
02121  mov [rsp+0x20], rbp
02126  mov rbp, rbx
02129  mov rbx, rsi
0212c  mov rsi, r14
0212f  mov r14, r15
02132  mov r15, r12
02135  mov qword ptr [rsp+0x28], 6
0213e  lea rcx, [rip+rva_2e5bb]
02145  mov rdx, r14
02148  mov r8, r12
0214b  lea r9, [rip+rva_3c2b0]
02152  call PPSTUB_TQSTCA
02157  jmp rva_2080
0215c  mov rsi, [rsp+0x158]
02164  cmp r13, 1
02168  jne rva_21a9
0216a  mov qword ptr [rsp+0x28], 1
02173  mov qword ptr [rsp+0x20], 6
0217c  lea rcx, [rip+rva_2e5bb]
02183  lea rdx, [rip+rva_2e5b2]
0218a  lea r8, [rip+rva_3c2a8]
02191  lea r9, [rip+rva_3c2f0]
02198  call PPSTUB_TQSTXP
0219d  movsd xmm0, [rip+rva_3c2a8]
021a5  movsd [rsi], xmm0
021a9  cmp qword ptr [rsp+0x50], 1
021af  jne rva_21f1
021b1  mov qword ptr [rsp+0x28], 2
021ba  mov qword ptr [rsp+0x20], 6
021c3  lea rcx, [rip+rva_2e5bb]
021ca  lea rdx, [rip+rva_2e5b0]
021d1  lea r8, [rip+rva_3c2a0]
021d8  lea r9, [rip+rva_3c2f0]
021df  call PPSTUB_TQSTXP
021e4  movsd xmm0, [rip+rva_3c2a0]
021ec  movsd [rsi+8], xmm0
021f1  lea rcx, [rip+rva_2e5bb]
021f8  lea rdx, [rip+rva_3c2f0]
021ff  mov r8d, 6
02205  call PPSTUB_TQSTRM
0220a  movaps xmm6, [rsp+0xC0]
02212  add rsp, 0xD8
02219  pop rbx
0221a  pop rbp
0221b  pop rdi
0221c  pop rsi
0221d  pop r12
0221f  pop r13
02221  pop r14
02223  pop r15
02225  ret
02226  lea rax, [rip+rva_2e5e0]
0222d  mov [rsp+0x38], rax
02232  lea rdx, [rip+rva_2e5d8]
02239  mov [rsp+0x30], rdx
0223e  lea rax, [rip+rva_2e5d0]
02245  mov [rsp+0x28], rax
0224a  mov rax, [rip+iat_DMS_GLOBAL]
02251  add rax, 0x38
02255  mov [rsp+0x20], rax
0225a  lea rcx, [rip+rva_34280]
02261  lea r8, [rip+rva_2e5c8]
02268  mov r9, [rsp+0x148]
02270  call DMS_IRRCHK
02275  test rax, rax
02278  je rva_220a
0227a  mov qword ptr [rsp+0x90], 0
02286  mov dword ptr [rsp+0x46], 0x10638
0228e  mov qword ptr [rsp+0x58], 0x320
02297  mov rax, [rip+iat_DMS_ERROUT]
0229e  mov [rsp+0x60], rax
022a3  mov qword ptr [rsp+0x68], 0x50
022ac  lea rax, [rip+rva_34290]
022b3  mov [rsp+0x20], rax
022b8  lea rcx, [rsp+0x90]
022c0  movabs rdx, 0x801208384FF00
022ca  lea r8, [rsp+0x46]
022cf  lea r9, [rsp+0x58]
022d4  jmp rva_2014
022e0  push r15
022e2  push r14
022e4  push r13
022e6  push r12
022e8  push rsi
022e9  push rdi
022ea  push rbp
022eb  push rbx
022ec  sub rsp, 0xE8
022f3  movapd [rsp+0xD0], xmm7
022fc  movapd [rsp+0xC0], xmm6
02305  mov r12, r9
02308  mov rsi, r8
0230b  mov rbx, rdx
0230e  mov r14, rcx
02311  mov rcx, [rsp+0x170]
02319  mov rax, [rsp+0x160]
02321  cmp qword ptr [rax+0x10], 1
02326  jne rva_232f
02328  mov qword ptr [rcx], 0
0232f  mov rdx, [rax+0x18]
02333  test rdx, rdx
02336  je rva_234e
02338  mov qword ptr [rcx+8], 0
02340  cmp rdx, 2
02344  jne rva_234e
02346  mov qword ptr [rcx+0x18], 0
0234e  mov rdi, [rax]
02351  mov rbp, [rax+8]
02355  mov rax, rbp
02358  or rax, rdi
0235b  je rva_26c6
02361  mov qword ptr [rip+rva_3c350], 0
0236c  lea rdx, [rip+rva_3c350]
02373  mov qword ptr [rip+rva_3c358], 0
0237e  lea rcx, [rip+rva_3c358]
02385  call rva_153c0
0238a  mov rax, [rip+rva_3c350]
02391  or rax, [rip+rva_3c358]
02398  jne rva_26c6
0239e  mov r13, [rsp+0x158]
023a6  movsd xmm6, [r14]
023ab  movsd [rip+rva_3c320], xmm6
023b3  lea r14, [rip+rva_3c320]
023ba  movsd xmm0, [rbx]
023be  movsd [rip+rva_3c328], xmm0
023c6  mov qword ptr [rip+rva_3c348], 2
023d1  lea rbx, [rip+rva_2e5f3]
023d8  lea r15, [rip+rva_3c350]
023df  mov r8d, 6
023e5  mov rcx, rbx
023e8  mov rdx, r15
023eb  call PPSTUB_TQSTRM
023f0  mov r9d, 6
023f6  mov rcx, rbx
023f9  mov rdx, r14
023fc  mov r8, r15
023ff  call PPSTUB_TQSTTP
02404  cmp qword ptr [rip+rva_3c350], 0
0240c  je rva_24ee
02412  lea rax, [rip+rva_2e618]
02419  mov [rsp+0x38], rax
0241e  lea rdx, [rip+rva_2e610]
02425  mov [rsp+0x30], rdx
0242a  lea rax, [rip+rva_2e608]
02431  mov [rsp+0x28], rax
02436  mov rax, [rip+iat_DMS_GLOBAL]
0243d  add rax, 0x38
02441  mov [rsp+0x20], rax
02446  lea rcx, [rip+rva_343c0]
0244d  lea r8, [rip+rva_3c350]
02454  mov r9, r13
02457  call DMS_IRRCHK
0245c  test rax, rax
0245f  je rva_26c6
02465  mov rax, [rip+rva_3c348]
0246c  mov qword ptr [rsp+0x90], 0
02478  mov dword ptr [rsp+0x4A], 0x10B0638
02480  mov word ptr [rsp+0x4E], 1
02487  mov qword ptr [rsp+0x70], 0x320
02490  mov rcx, [rip+iat_DMS_ERROUT]
02497  mov [rsp+0x78], rcx
0249c  mov qword ptr [rsp+0x80], 0x50
024a8  mov [rsp+0x88], rax
024b0  lea rax, [rip+rva_34458]
024b7  mov [rsp+0x20], rax
024bc  lea rcx, [rsp+0x90]
024c4  movabs rdx, 0x801208384FF00
024ce  lea r8, [rsp+0x4A]
024d3  lea r9, [rsp+0x70]
024d8  call for_write_int_fmt
024dd  lea rcx, [rip+rva_2e618]
024e4  call DMS_ERRPRT
024e9  jmp rva_26c6
024ee  mov qword ptr [rip+rva_3c348], 3
024f9  mov [rsp+0x50], r12
024fe  mov rbx, [r12]
02502  mov qword ptr [rip+rva_3c340], 1
0250d  test rbx, rbx
02510  jle rva_2601
02516  xor eax, eax
02518  lea r12, [rip+rva_3c338]
0251f  lea r13, [rip+rva_3c330]
02526  lea r14, [rip+rva_45940]
0252d  movsd xmm7, [rip+rva_2e528]
02535  jmp rva_255b
02537  nop
02540  mov rax, [rip+rva_3c340]
02547  lea rcx, [rax+1]
0254b  mov [rip+rva_3c340], rcx
02552  cmp rax, rbx
02555  jge rva_2601
0255b  mov rcx, [rsp+0x150]
02563  lea rcx, [rcx+rax*8]
02567  mov rdx, r12
0256a  mov r8, r13
0256d  call rva_1f590
02572  test rax, rax
02575  je rva_26ea
0257b  lea rax, [rax+rax*4]
0257f  cmp qword ptr [r14+rax*8+0x101D0], 2
02588  jne rva_2540
0258a  mov rax, [rip+rva_3c340]
02591  movsd xmm0, [rsi+rax*8-8]
02597  mulsd xmm0, xmm7
0259b  mov rcx, [rsp+0x150]
025a3  mov rax, [rcx+rax*8-8]
025a8  mulsd xmm0, [r14+rax*8-8]
025af  movsd [rip+rva_3c310], xmm0
025b7  mov qword ptr [rsp+0x20], 8
025c0  mov rcx, r12
025c3  mov rdx, r13
025c6  lea r8, [rip+rva_2e5eb]
025cd  mov r9, r15
025d0  call PPSTUB_TQCSPC
025d5  mov [rsp+0x20], r15
025da  mov qword ptr [rsp+0x28], 6
025e3  lea rcx, [rip+rva_2e5f3]
025ea  mov rdx, r12
025ed  mov r8, r13
025f0  lea r9, [rip+rva_3c310]
025f7  call PPSTUB_TQSTCA
025fc  jmp rva_2540
02601  mov r14, [rsp+0x168]
02609  cmp rdi, 1
0260d  jne rva_2662
0260f  mov qword ptr [rsp+0x28], 1
02618  mov qword ptr [rsp+0x20], 6
02621  lea rcx, [rip+rva_2e5f3]
02628  lea rdx, [rip+rva_2e5ea]
0262f  lea rbx, [rip+rva_3c308]
02636  lea r9, [rip+rva_3c350]
0263d  mov r8, rbx
02640  call PPSTUB_TQSTXP
02645  mov rcx, rbx
02648  mov rdx, [rsp+0x50]
0264d  mov r8, [rsp+0x150]
02655  mov r9, rsi
02658  call rva_15270
0265d  movsd [r14], xmm0
02662  cmp rbp, 1
02666  jne rva_26ad
02668  mov qword ptr [rsp+0x28], 2
02671  mov qword ptr [rsp+0x20], 6
0267a  lea rcx, [rip+rva_2e5f3]
02681  lea rdx, [rip+rva_2e5e8]
02688  lea r8, [rip+rva_3c300]
0268f  lea r9, [rip+rva_3c350]
02696  call PPSTUB_TQSTXP
0269b  movsd xmm0, [rip+rva_3c300]
026a3  divsd xmm0, xmm6
026a7  movsd [r14+8], xmm0
026ad  lea rcx, [rip+rva_2e5f3]
026b4  lea rdx, [rip+rva_3c350]
026bb  mov r8d, 6
026c1  call PPSTUB_TQSTRM
026c6  movaps xmm6, [rsp+0xC0]
026ce  movaps xmm7, [rsp+0xD0]
026d6  add rsp, 0xE8
026dd  pop rbx
026de  pop rbp
026df  pop rdi
026e0  pop rsi
026e1  pop r12
026e3  pop r13
026e5  pop r14
026e7  pop r15
026e9  ret
026ea  lea rax, [rip+rva_2e618]
026f1  mov [rsp+0x38], rax
026f6  lea rdx, [rip+rva_2e610]
026fd  mov [rsp+0x30], rdx
02702  lea rax, [rip+rva_2e608]
02709  mov [rsp+0x28], rax
0270e  mov rax, [rip+iat_DMS_GLOBAL]
02715  add rax, 0x38
02719  mov [rsp+0x20], rax
0271e  lea rcx, [rip+rva_343c0]
02725  lea r8, [rip+rva_2e600]
0272c  mov r9, [rsp+0x158]
02734  call DMS_IRRCHK
02739  test rax, rax
0273c  je rva_26c6
0273e  mov qword ptr [rsp+0x90], 0
0274a  mov dword ptr [rsp+0x46], 0x10638
02752  mov qword ptr [rsp+0x58], 0x320
0275b  mov rax, [rip+iat_DMS_ERROUT]
02762  mov [rsp+0x60], rax
02767  mov qword ptr [rsp+0x68], 0x50
02770  lea rax, [rip+rva_343d0]
02777  mov [rsp+0x20], rax
0277c  lea rcx, [rsp+0x90]
02784  movabs rdx, 0x801208384FF00
0278e  lea r8, [rsp+0x46]
02793  lea r9, [rsp+0x58]
02798  jmp rva_24d8
027a0  push r15
027a2  push r14
027a4  push r13
027a6  push r12
027a8  push rsi
027a9  push rdi
027aa  push rbp
027ab  push rbx
027ac  sub rsp, 0xD8
027b3  movapd [rsp+0xC0], xmm6
027bc  mov r14, r9
027bf  mov rsi, r8
027c2  mov rbx, rdx
027c5  mov r15, rcx
027c8  mov rcx, [rsp+0x160]
027d0  mov rax, [rsp+0x150]
027d8  cmp qword ptr [rax+0x10], 1
027dd  jne rva_27e6
027df  mov qword ptr [rcx], 0
027e6  mov rdx, [rax+0x18]
027ea  test rdx, rdx
027ed  je rva_2805
027ef  mov qword ptr [rcx+8], 0
027f7  cmp rdx, 2
027fb  jne rva_2805
027fd  mov qword ptr [rcx+0x18], 0
02805  mov r13, [rax]
02808  mov rdi, [rax+8]
0280c  mov rax, rdi
0280f  or rax, r13
02812  je rva_2b62
02818  mov qword ptr [rip+rva_3c3b0], 0
02823  lea rdx, [rip+rva_3c3b0]
0282a  mov qword ptr [rip+rva_3c3b8], 0
02835  lea rcx, [rip+rva_3c3b8]
0283c  call rva_153c0
02841  mov rax, [rip+rva_3c3b0]
02848  or rax, [rip+rva_3c3b8]
0284f  jne rva_2b62
02855  mov [rsp+0x50], rdi
0285a  mov rbp, [rsp+0x148]
02862  movsd xmm0, [r15]
02867  movsd [rip+rva_3c380], xmm0
0286f  lea r15, [rip+rva_3c380]
02876  movsd xmm0, [rbx]
0287a  movsd [rip+rva_3c388], xmm0
02882  mov qword ptr [rip+rva_3c3a8], 2
0288d  lea r12, [rip+rva_2e629]
02894  lea rbx, [rip+rva_3c3b0]
0289b  mov r8d, 6
028a1  mov rcx, r12
028a4  mov rdx, rbx
028a7  call PPSTUB_TQSTRM
028ac  mov r9d, 6
028b2  mov rcx, r12
028b5  mov rdx, r15
028b8  mov r8, rbx
028bb  call PPSTUB_TQSTTP
028c0  cmp qword ptr [rip+rva_3c3b0], 0
028c8  je rva_29aa
028ce  lea rax, [rip+rva_2e648]
028d5  mov [rsp+0x38], rax
028da  lea rdx, [rip+rva_2e640]
028e1  mov [rsp+0x30], rdx
028e6  lea rax, [rip+rva_2e638]
028ed  mov [rsp+0x28], rax
028f2  mov rax, [rip+iat_DMS_GLOBAL]
028f9  add rax, 0x38
028fd  mov [rsp+0x20], rax
02902  lea rcx, [rip+rva_34500]
02909  lea r8, [rip+rva_3c3b0]
02910  mov r9, rbp
02913  call DMS_IRRCHK
02918  test rax, rax
0291b  je rva_2b62
02921  mov rax, [rip+rva_3c3a8]
02928  mov qword ptr [rsp+0x90], 0
02934  mov dword ptr [rsp+0x4A], 0x10B0638
0293c  mov word ptr [rsp+0x4E], 1
02943  mov qword ptr [rsp+0x70], 0x320
0294c  mov rcx, [rip+iat_DMS_ERROUT]
02953  mov [rsp+0x78], rcx
02958  mov qword ptr [rsp+0x80], 0x50
02964  mov [rsp+0x88], rax
0296c  lea rax, [rip+rva_34598]
02973  mov [rsp+0x20], rax
02978  lea rcx, [rsp+0x90]
02980  movabs rdx, 0x801208384FF00
0298a  lea r8, [rsp+0x4A]
0298f  lea r9, [rsp+0x70]
02994  call for_write_int_fmt
02999  lea rcx, [rip+rva_2e648]
029a0  call DMS_ERRPRT
029a5  jmp rva_2b62
029aa  mov qword ptr [rip+rva_3c3a8], 3
029b5  mov rdi, [r14]
029b8  mov qword ptr [rip+rva_3c3a0], 1
029c3  test rdi, rdi
029c6  jle rva_2adc
029cc  mov rbp, [rsp+0x140]
029d4  xor eax, eax
029d6  lea r14, [rip+rva_3c398]
029dd  lea r15, [rip+rva_3c390]
029e4  lea rbx, [rip+rva_45940]
029eb  movsd xmm6, [rip+rva_2e528]
029f3  jmp rva_2a1b
029f5  nop
02a00  mov rax, [rip+rva_3c3a0]
02a07  lea rcx, [rax+1]
02a0b  mov [rip+rva_3c3a0], rcx
02a12  cmp rax, rdi
02a15  jge rva_2adc
02a1b  lea rcx, [rax*8]
02a23  add rcx, rbp
02a26  mov rdx, r14
02a29  mov r8, r15
02a2c  call rva_1f590
02a31  test rax, rax
02a34  je rva_2b7e
02a3a  lea rax, [rax+rax*4]
02a3e  cmp qword ptr [rbx+rax*8+0x101D0], 2
02a47  jne rva_2a00
02a49  mov rax, [rip+rva_3c3a0]
02a50  movsd xmm0, [rsi+rax*8-8]
02a56  mulsd xmm0, xmm6
02a5a  mov rax, [rbp+rax*8-8]
02a5f  mulsd xmm0, [rbx+rax*8-8]
02a65  movsd [rip+rva_3c368], xmm0
02a6d  mov qword ptr [rsp+0x20], 8
02a76  mov rcx, r14
02a79  mov rdx, r15
02a7c  lea r8, [rip+rva_2e621]
02a83  mov r12, r15
02a86  mov r15, r14
02a89  mov r14, rsi
02a8c  mov rsi, rbx
02a8f  mov rbx, rbp
02a92  lea rbp, [rip+rva_3c3b0]
02a99  mov r9, rbp
02a9c  call PPSTUB_TQCSPC
02aa1  mov [rsp+0x20], rbp
02aa6  mov rbp, rbx
02aa9  mov rbx, rsi
02aac  mov rsi, r14
02aaf  mov r14, r15
02ab2  mov r15, r12
02ab5  mov qword ptr [rsp+0x28], 6
02abe  lea rcx, [rip+rva_2e629]
02ac5  mov rdx, r14
02ac8  mov r8, r12
02acb  lea r9, [rip+rva_3c368]
02ad2  call PPSTUB_TQSTCA
02ad7  jmp rva_2a00
02adc  mov rsi, [rsp+0x158]
02ae4  cmp r13, 1
02ae8  jne rva_2b29
02aea  mov qword ptr [rsp+0x28], 1
02af3  mov qword ptr [rsp+0x20], 6
02afc  lea rcx, [rip+rva_2e629]
02b03  lea rdx, [rip+rva_2e620]
02b0a  lea r8, [rip+rva_3c360]
02b11  lea r9, [rip+rva_3c3b0]
02b18  call PPSTUB_TQSTXP
02b1d  movsd xmm0, [rip+rva_3c360]
02b25  movsd [rsi], xmm0
02b29  mov rax, [rsp+0x50]
02b2e  test rax, rax
02b31  je rva_2b49
02b33  mov qword ptr [rsi+8], 0
02b3b  cmp rax, 2
02b3f  jne rva_2b49
02b41  mov qword ptr [rsi+0x10], 0
02b49  lea rcx, [rip+rva_2e629]
02b50  lea rdx, [rip+rva_3c3b0]
02b57  mov r8d, 6
02b5d  call PPSTUB_TQSTRM
02b62  movaps xmm6, [rsp+0xC0]
02b6a  add rsp, 0xD8
02b71  pop rbx
02b72  pop rbp
02b73  pop rdi
02b74  pop rsi
02b75  pop r12
02b77  pop r13
02b79  pop r14
02b7b  pop r15
02b7d  ret
02b7e  lea rax, [rip+rva_2e648]
02b85  mov [rsp+0x38], rax
02b8a  lea rdx, [rip+rva_2e640]
02b91  mov [rsp+0x30], rdx
02b96  lea rax, [rip+rva_2e638]
02b9d  mov [rsp+0x28], rax
02ba2  mov rax, [rip+iat_DMS_GLOBAL]
02ba9  add rax, 0x38
02bad  mov [rsp+0x20], rax
02bb2  lea rcx, [rip+rva_34500]
02bb9  lea r8, [rip+rva_2e630]
02bc0  mov r9, [rsp+0x148]
02bc8  call DMS_IRRCHK
02bcd  test rax, rax
02bd0  je rva_2b62
02bd2  mov qword ptr [rsp+0x90], 0
02bde  mov dword ptr [rsp+0x46], 0x10638
02be6  mov qword ptr [rsp+0x58], 0x320
02bef  mov rax, [rip+iat_DMS_ERROUT]
02bf6  mov [rsp+0x60], rax
02bfb  mov qword ptr [rsp+0x68], 0x50
02c04  lea rax, [rip+rva_34510]
02c0b  mov [rsp+0x20], rax
02c10  lea rcx, [rsp+0x90]
02c18  movabs rdx, 0x801208384FF00
02c22  lea r8, [rsp+0x46]
02c27  lea r9, [rsp+0x58]
02c2c  jmp rva_2994
02c40  push r15
02c42  push r14
02c44  push r13
02c46  push r12
02c48  push rsi
02c49  push rdi
02c4a  push rbp
02c4b  push rbx
02c4c  sub rsp, 0xE8
02c53  movapd [rsp+0xD0], xmm6
02c5c  mov rbx, r9
02c5f  mov [rsp+0x60], r8
02c64  mov r14, rdx
02c67  mov r15, rcx
02c6a  mov qword ptr [rip+rva_3c5a0], 0
02c75  lea rdi, [rip+rva_3c5a0]
02c7c  mov qword ptr [rip+rva_3c5a8], 0
02c87  lea rcx, [rip+rva_3c5a8]
02c8e  mov rdx, rdi
02c91  call rva_153c0
02c96  cmp qword ptr [rip+rva_3c5a8], 0
02c9e  je rva_2cae
02ca0  cmp qword ptr [rip+rva_3c5a0], 0
02ca8  jne rva_33f6
02cae  mov rsi, [rsp+0x158]
02cb6  movsd xmm6, [r15]
02cbb  movsd [rip+rva_3c400], xmm6
02cc3  movsd xmm0, [r14]
02cc8  movsd [rip+rva_3c408], xmm0
02cd0  mov r13, [rip+rva_55b10]
02cd7  mov qword ptr [rip+rva_3c440], 1
02ce2  test r13, r13
02ce5  jle rva_2e60
02ceb  lea r14, [rip+rva_3c440]
02cf2  lea r15, [rip+rva_2e663]
02cf9  lea r12, [rip+rva_3c5a0]
02d00  mov r9d, 0xA
02d06  mov rcx, r14
02d09  mov rdx, r15
02d0c  mov r8, r12
02d0f  call PPSTUB_TQCSP
02d14  cmp qword ptr [rip+rva_3c5a0], 0
02d1c  jne rva_2d6a
02d1e  mov rax, [rip+rva_3c440]
02d25  lea rcx, [rax+1]
02d29  mov [rip+rva_3c440], rcx
02d30  cmp rax, r13
02d33  jl rva_2d00
02d35  mov r13, [rip+rva_55b10]
02d3c  test r13, r13
02d3f  jle rva_2e60
02d45  cmp r13, 0xD
02d49  jb rva_2e3b
02d4f  lea r8, [r13*8]
02d57  lea rcx, [rip+rva_3c500]
02d5e  xor edx, edx
02d60  call rva_25d30
02d65  jmp rva_2e60
02d6a  lea rax, [rip+rva_2e678]
02d71  mov [rsp+0x38], rax
02d76  lea rax, [rip+rva_2e680]
02d7d  mov [rsp+0x30], rax
02d82  mov [rsp+0x28], rax
02d87  mov rax, [rip+iat_DMS_GLOBAL]
02d8e  add rax, 0x38
02d92  mov [rsp+0x20], rax
02d97  lea rcx, [rip+rva_34640]
02d9e  lea rdx, [rip+rva_2e688]
02da5  lea r8, [rip+rva_3c5a0]
02dac  mov r9, rsi
02daf  call DMS_IRRCHK
02db4  test rax, rax
02db7  je rva_33f6
02dbd  mov qword ptr [rsp+0xA0], 0
02dc9  mov dword ptr [rsp+0x52], 0x10B0638
02dd1  mov word ptr [rsp+0x56], 1
02dd8  mov qword ptr [rsp+0x80], 0x320
02de4  mov rax, [rip+iat_DMS_ERROUT]
02deb  mov [rsp+0x88], rax
02df3  mov qword ptr [rsp+0x90], 0x50
02dff  mov qword ptr [rsp+0x98], 1
02e0b  lea rax, [rip+rva_346d8]
02e12  mov [rsp+0x20], rax
02e17  lea rcx, [rsp+0xA0]
02e1f  movabs rdx, 0x801208384FF00
02e29  lea r8, [rsp+0x52]
02e2e  lea r9, [rsp+0x80]
02e36  jmp rva_2fd0
02e3b  lea rax, [rip+rva_3c500]
02e42  mov rcx, r13
02e45  nop
02e50  mov qword ptr [rax], 0
02e57  add rax, 8
02e5b  dec rcx
02e5e  jne rva_2e50
02e60  mov r15, [rbx]
02e63  mov qword ptr [rip+rva_3c440], 1
02e6e  test r15, r15
02e71  jle rva_2fed
02e77  xor eax, eax
02e79  lea rbx, [rip+rva_3c428]
02e80  lea r14, [rip+rva_3c420]
02e87  lea r12, [rip+rva_45940]
02e8e  lea r13, [rip+rva_3c500]
02e95  movabs rbp, 0x4202A05F20000000
02e9f  jmp rva_2ed8
02ea1  nop
02eb0  mov rax, [rip+rva_3c440]
02eb7  mov rcx, [rsp+0x168]
02ebf  mov [rcx+rax*8-8], rbp
02ec4  lea rcx, [rax+1]
02ec8  mov [rip+rva_3c440], rcx
02ecf  cmp rax, r15
02ed2  jge rva_2fe6
02ed8  mov rcx, [rsp+0x150]
02ee0  lea rcx, [rcx+rax*8]
02ee4  mov rdx, rbx
02ee7  mov r8, r14
02eea  call rva_1f590
02eef  mov [rip+rva_3c430], rax
02ef6  test rax, rax
02ef9  je rva_2f23
02efb  lea rax, [rax+rax*4]
02eff  cmp qword ptr [r12+rax*8+0x101D0], 1
02f08  jne rva_2eb0
02f0a  mov rax, [rip+rva_3c428]
02f11  mov qword ptr [r13+rax*8-8], 1
02f1a  mov rax, [rip+rva_3c440]
02f21  jmp rva_2ec4
02f23  lea rax, [rip+rva_2e678]
02f2a  mov [rsp+0x38], rax
02f2f  lea rax, [rip+rva_2e680]
02f36  mov [rsp+0x30], rax
02f3b  mov [rsp+0x28], rax
02f40  mov rax, [rip+iat_DMS_GLOBAL]
02f47  add rax, 0x38
02f4b  mov [rsp+0x20], rax
02f50  lea rcx, [rip+rva_34640]
02f57  lea rdx, [rip+rva_2e688]
02f5e  lea r8, [rip+rva_2e670]
02f65  mov r9, rsi
02f68  call DMS_IRRCHK
02f6d  test rax, rax
02f70  je rva_33f6
02f76  mov qword ptr [rsp+0xA0], 0
02f82  mov dword ptr [rsp+0x4E], 0x10638
02f8a  mov qword ptr [rsp+0x68], 0x320
02f93  mov rax, [rip+iat_DMS_ERROUT]
02f9a  mov [rsp+0x70], rax
02f9f  mov qword ptr [rsp+0x78], 0x50
02fa8  lea rax, [rip+rva_34650]
02faf  mov [rsp+0x20], rax
02fb4  lea rcx, [rsp+0xA0]
02fbc  movabs rdx, 0x801208384FF00
02fc6  lea r8, [rsp+0x4E]
02fcb  lea r9, [rsp+0x68]
02fd0  call for_write_int_fmt
02fd5  lea rcx, [rip+rva_2e678]
02fdc  call DMS_ERRPRT
02fe1  jmp rva_33f6
02fe6  mov r13, [rip+rva_55b10]
02fed  test r13, r13
02ff0  jle rva_302b
02ff2  lea rax, [rip+rva_3c500]
02ff9  xor ecx, ecx
02ffb  lea rdx, [rip+rva_3c460]
03002  xor r8d, r8d
03005  jmp rva_3019
03007  nop
03010  add rax, 8
03014  cmp rcx, r13
03017  jge rva_302e
03019  inc rcx
0301c  cmp qword ptr [rax], 0
03020  je rva_3010
03022  mov [rdx+r8*8], rcx
03026  inc r8
03029  jmp rva_3010
0302b  xor r8d, r8d
0302e  mov rax, [rip+rva_55b18]
03035  test rax, rax
03038  jle rva_3063
0303a  lea rcx, [rip+rva_55b40]
03041  xor edx, edx
03043  nop
03050  mov qword ptr [rcx], 0
03057  add rcx, 0x28
0305b  inc rdx
0305e  cmp rdx, rax
03061  jl rva_3050
03063  mov rax, [rip+iat_PPUTL_PPGLOB]
0306a  mulsd xmm6, [rax+0x10]
0306f  movsd xmm0, [rip+rva_2e520]
03077  divsd xmm0, xmm6
0307b  movsd [rip+rva_3c3c0], xmm0
03083  mov qword ptr [rip+rva_3c440], 1
0308e  test r8, r8
03091  jle rva_33f6
03097  lea r12, [rip+rva_45940]
0309e  movsd xmm6, [rip+rva_2e528]
030a6  lea rsi, [rip+rva_3c428]
030ad  lea rbx, [rip+rva_3c420]
030b4  lea r13, [rip+rva_2e663]
030bb  mov [rsp+0x58], r8
030c0  jmp rva_3105
030c2  nop
030d0  mov r8d, 1
030d6  lea rcx, [rip+rva_2e652]
030dd  mov rdx, rdi
030e0  call PPSTUB_TQSTRM
030e5  mov rax, [rip+rva_3c440]
030ec  lea rcx, [rax+1]
030f0  mov [rip+rva_3c440], rcx
030f7  mov r8, [rsp+0x58]
030fc  cmp rax, r8
030ff  jge rva_33f6
03105  mov rbp, [rip+rva_55b10]
0310c  mov qword ptr [rip+rva_3c438], 1
03117  test rbp, rbp
0311a  lea r14, [rip+rva_3c438]
03121  jle rva_315b
03123  nop
03130  mov r9d, 0xA
03136  mov rcx, r14
03139  mov rdx, r13
0313c  mov r8, rdi
0313f  call PPSTUB_TQCSP
03144  mov rax, [rip+rva_3c438]
0314b  lea rcx, [rax+1]
0314f  mov [rip+rva_3c438], rcx
03156  cmp rax, rbp
03159  jl rva_3130
0315b  mov r9d, 6
03161  lea rcx, [rip+rva_2e65d]
03168  lea rdx, [rip+rva_3c400]
0316f  mov r8, rdi
03172  call PPSTUB_TQSTTP
03177  mov qword ptr [rip+rva_3c438], 1
03182  test r15, r15
03185  mov rbp, [rsp+0x60]
0318a  lea r14, [rip+rva_3c3c8]
03191  jle rva_3270
03197  xor eax, eax
03199  jmp rva_3221
0319e  nop
031a0  movsd xmm0, [rbp+rax*8-8]
031a6  mulsd xmm0, xmm6
031aa  movsd [rip+rva_3c3d0], xmm0
031b2  mov qword ptr [rsp+0x20], 8
031bb  mov rcx, rsi
031be  mov rdx, rbx
031c1  lea r8, [rip+rva_2e655]
031c8  mov r9, rdi
031cb  call PPSTUB_TQCSPC
031d0  mov [rsp+0x20], rdi
031d5  mov qword ptr [rsp+0x28], 6
031de  lea rcx, [rip+rva_2e65d]
031e5  mov rdx, rsi
031e8  mov r8, rbx
031eb  lea r9, [rip+rva_3c3d0]
031f2  call PPSTUB_TQSTCA
031f7  mov rax, [rip+rva_3c438]
031fe  mov rcx, [rip+rva_3c430]
03205  lea rcx, [rcx+rcx*4]
03209  mov [r12+rcx*8+0x101D8], rax
03211  lea rcx, [rax+1]
03215  mov [rip+rva_3c438], rcx
0321c  cmp rax, r15
0321f  jge rva_3270
03221  mov rcx, [rsp+0x150]
03229  lea rcx, [rcx+rax*8]
0322d  mov rdx, rsi
03230  mov r8, rbx
03233  call rva_1f590
03238  mov [rip+rva_3c430], rax
0323f  mov rcx, [rip+rva_3c428]
03246  mov rax, [rip+rva_3c440]
0324d  lea rdx, [rip+rva_3c460]
03254  cmp rcx, [rdx+rax*8-8]
03259  je rva_31a0
0325f  mov rax, [rip+rva_3c438]
03266  jmp rva_3211
03268  nop
03270  mov [rsp+0x28], rdi
03275  lea rax, [rip+rva_3c418]
0327c  mov [rsp+0x20], rax
03281  mov qword ptr [rsp+0x30], 1
0328a  lea rcx, [rip+rva_2e654]
03291  lea rbp, [rip+rva_2e680]
03298  mov rdx, rbp
0329b  mov r8, rbp
0329e  lea r9, [rip+rva_3c400]
032a5  call PPSTUB_TQSETC
032aa  mov [rsp+0x28], rdi
032af  lea rax, [rip+rva_3c410]
032b6  mov [rsp+0x20], rax
032bb  mov qword ptr [rsp+0x30], 1
032c4  lea rcx, [rip+rva_2e653]
032cb  mov rdx, rbp
032ce  mov r8, rbp
032d1  lea r9, [rip+rva_3c408]
032d8  call PPSTUB_TQSETC
032dd  mov [rsp+0x20], rdi
032e2  mov qword ptr [rsp+0x28], 1
032eb  lea rcx, [rip+rva_2e652]
032f2  mov rdx, rbp
032f5  mov r8, rbp
032f8  lea r9, [rip+rva_3c3e0]
032ff  call PPSTUB_TQCE
03304  mov rbp, [rip+rva_55b18]
0330b  mov qword ptr [rip+rva_3c438], 1
03316  test rbp, rbp
03319  jle rva_30d0
0331f  mov eax, 1
03324  jmp rva_3347
03326  nop
03330  lea rcx, [rax+1]
03334  mov [rip+rva_3c438], rcx
0333b  cmp rax, rbp
0333e  mov rax, rcx
03341  jge rva_30d0
03347  lea rcx, [rax+rax*4]
0334b  cmp qword ptr [r12+rcx*8+0x101D8], 0
03354  je rva_3330
03356  lea r8, [r12+rcx*8]
0335a  add r8, 0x101B8
03361  lea rdx, [r8+0x10]
03365  add r8, 8
03369  mov [rsp+0x20], rdi
0336e  mov qword ptr [rsp+0x28], 2
03377  lea rcx, [rip+rva_2e650]
0337e  mov r9, r14
03381  call PPSTUB_TQGETR
03386  mov rax, [rip+rva_3c438]
0338d  lea rax, [rax+rax*4]
03391  mov rax, [r12+rax*8+0x101B8]
03399  mov [rip+rva_3c430], rax
033a0  mov rcx, r14
033a3  lea rdx, [rip+rva_2e688]
033aa  lea r8, [rip+rva_3c430]
033b1  lea r9, [rip+rva_2e690]
033b8  call rva_15240
033bd  mulsd xmm0, [rip+rva_3c3c0]
033c5  mov rax, [rip+rva_3c430]
033cc  mov rcx, [rsp+0x168]
033d4  movsd [rcx+rax*8-8], xmm0
033da  mov rax, [rip+rva_3c438]
033e1  lea rcx, [rax+rax*4]
033e5  mov qword ptr [r12+rcx*8+0x101D8], 0
033f1  jmp rva_3330
033f6  movaps xmm6, [rsp+0xD0]
033fe  add rsp, 0xE8
03405  pop rbx
03406  pop rbp
03407  pop rdi
03408  pop rsi
03409  pop r12
0340b  pop r13
0340d  pop r14
0340f  pop r15
03411  ret
03420  push r15
03422  push r14
03424  push r13
03426  push r12
03428  push rsi
03429  push rdi
0342a  push rbp
0342b  push rbx
0342c  sub rsp, 0xD8
03433  movapd [rsp+0xC0], xmm6
0343c  mov r12, r9
0343f  mov rsi, r8
03442  mov r14, rdx
03445  mov r15, rcx
03448  mov rcx, [rsp+0x160]
03450  mov rax, [rsp+0x150]
03458  cmp qword ptr [rax+0x10], 1
0345d  jne rva_3479
0345f  mov rdx, [rip+iat_PPUTL_PPGLOB]
03466  movsd xmm0, [rdx+0x10]
0346b  mulsd xmm0, [r15]
03470  divsd xmm0, [r14]
03475  movsd [rcx], xmm0
03479  mov rdx, [rax+0x18]
0347d  test rdx, rdx
03480  je rva_34a7
03482  mov r8, [rip+iat_PPUTL_PPGLOB]
03489  movsd xmm0, [r8+0x10]
0348f  divsd xmm0, [r14]
03494  movsd [rcx+8], xmm0
03499  cmp rdx, 2
0349d  jne rva_34a7
0349f  mov qword ptr [rcx+0x18], 0
034a7  mov rdi, [rax]
034aa  mov rbp, [rax+8]
034ae  mov rax, rbp
034b1  or rax, rdi
034b4  je rva_3862
034ba  mov qword ptr [rip+rva_3c610], 0
034c5  lea rdx, [rip+rva_3c610]
034cc  mov qword ptr [rip+rva_3c618], 0
034d7  lea rcx, [rip+rva_3c618]
034de  call rva_153c0
034e3  mov rax, [rip+rva_3c610]
034ea  or rax, [rip+rva_3c618]
034f1  jne rva_3862
034f7  mov r13, [rsp+0x148]
034ff  movsd xmm0, [r15]
03504  movsd [rip+rva_3c5e0], xmm0
0350c  lea rbx, [rip+rva_3c5e0]
03513  movsd xmm0, [r14]
03518  movsd [rip+rva_3c5e8], xmm0
03520  mov qword ptr [rip+rva_3c608], 2
0352b  lea r14, [rip+rva_2e6a4]
03532  lea r15, [rip+rva_3c610]
03539  mov r8d, 6
0353f  mov rcx, r14
03542  mov rdx, r15
03545  call PPSTUB_TQSTRM
0354a  mov r9d, 6
03550  mov rcx, r14
03553  mov rdx, rbx
03556  mov r8, r15
03559  call PPSTUB_TQSTTP
0355e  cmp qword ptr [rip+rva_3c610], 0
03566  je rva_3648
0356c  lea rax, [rip+rva_2e6c8]
03573  mov [rsp+0x38], rax
03578  lea rdx, [rip+rva_2e6c0]
0357f  mov [rsp+0x30], rdx
03584  lea rax, [rip+rva_2e6b8]
0358b  mov [rsp+0x28], rax
03590  mov rax, [rip+iat_DMS_GLOBAL]
03597  add rax, 0x38
0359b  mov [rsp+0x20], rax
035a0  lea rcx, [rip+rva_34780]
035a7  lea r8, [rip+rva_3c610]
035ae  mov r9, r13
035b1  call DMS_IRRCHK
035b6  test rax, rax
035b9  je rva_3862
035bf  mov rax, [rip+rva_3c608]
035c6  mov qword ptr [rsp+0x90], 0
035d2  mov dword ptr [rsp+0x4A], 0x10B0638
035da  mov word ptr [rsp+0x4E], 1
035e1  mov qword ptr [rsp+0x70], 0x320
035ea  mov rcx, [rip+iat_DMS_ERROUT]
035f1  mov [rsp+0x78], rcx
035f6  mov qword ptr [rsp+0x80], 0x50
03602  mov [rsp+0x88], rax
0360a  lea rax, [rip+rva_34818]
03611  mov [rsp+0x20], rax
03616  lea rcx, [rsp+0x90]
0361e  movabs rdx, 0x801208384FF00
03628  lea r8, [rsp+0x4A]
0362d  lea r9, [rsp+0x70]
03632  call for_write_int_fmt
03637  lea rcx, [rip+rva_2e6c8]
0363e  call DMS_ERRPRT
03643  jmp rva_3862
03648  mov qword ptr [rip+rva_3c608], 3
03653  mov [rsp+0x50], r12
03658  mov rbx, [r12]
0365c  mov qword ptr [rip+rva_3c600], 1
03667  test rbx, rbx
0366a  jle rva_374d
03670  xor eax, eax
03672  lea r12, [rip+rva_3c5f8]
03679  lea r13, [rip+rva_3c5f0]
03680  lea r14, [rip+rva_45940]
03687  movsd xmm6, [rip+rva_2e528]
0368f  jmp rva_36bb
03691  nop
036a0  mov rax, [rip+rva_3c600]
036a7  lea rcx, [rax+1]
036ab  mov [rip+rva_3c600], rcx
036b2  cmp rax, rbx
036b5  jge rva_374d
036bb  mov rcx, [rsp+0x140]
036c3  lea rcx, [rcx+rax*8]
036c7  mov rdx, r12
036ca  mov r8, r13
036cd  call rva_1f590
036d2  test rax, rax
036d5  je rva_387e
036db  lea rax, [rax+rax*4]
036df  cmp qword ptr [r14+rax*8+0x101D0], 1
036e8  jne rva_36a0
036ea  mov rax, [rip+rva_3c600]
036f1  movsd xmm0, [rsi+rax*8-8]
036f7  mulsd xmm0, xmm6
036fb  movsd [rip+rva_3c5d8], xmm0
03703  mov qword ptr [rsp+0x20], 8
0370c  mov rcx, r12
0370f  mov rdx, r13
03712  lea r8, [rip+rva_2e69c]
03719  mov r9, r15
0371c  call PPSTUB_TQCSPC
03721  mov [rsp+0x20], r15
03726  mov qword ptr [rsp+0x28], 6
0372f  lea rcx, [rip+rva_2e6a4]
03736  mov rdx, r12
03739  mov r8, r13
0373c  lea r9, [rip+rva_3c5d8]
03743  call PPSTUB_TQSTCA
03748  jmp rva_36a0
0374d  mov r13, [rsp+0x158]
03755  cmp rdi, 1
03759  jne rva_37af
0375b  mov qword ptr [rsp+0x28], 1
03764  mov qword ptr [rsp+0x20], 6
0376d  lea rcx, [rip+rva_2e6a4]
03774  lea rdx, [rip+rva_2e69b]
0377b  lea rbx, [rip+rva_3c5d0]
03782  lea r9, [rip+rva_3c610]
03789  mov r8, rbx
0378c  call PPSTUB_TQSTXP
03791  mov rcx, rbx
03794  mov rdx, [rsp+0x50]
03799  mov r8, [rsp+0x140]
037a1  mov r9, rsi
037a4  call rva_15240
037a9  movsd [r13], xmm0
037af  test rbp, rbp
037b2  je rva_3849
037b8  mov qword ptr [rsp+0x28], 1
037c1  mov qword ptr [rsp+0x20], 6
037ca  lea rbx, [rip+rva_2e6a4]
037d1  lea rdx, [rip+rva_2e69a]
037d8  lea r15, [rip+rva_3c5c8]
037df  lea r12, [rip+rva_3c610]
037e6  mov rcx, rbx
037e9  mov r8, r15
037ec  mov r9, r12
037ef  call PPSTUB_TQSTXP
037f4  mov qword ptr [rsp+0x28], 2
037fd  mov qword ptr [rsp+0x20], 6
03806  lea rdx, [rip+rva_2e698]
0380d  lea r8, [rip+rva_3c5c0]
03814  mov rcx, rbx
03817  mov r9, r12
0381a  call PPSTUB_TQSTXP
0381f  movsd xmm6, [rip+rva_3c5c0]
03827  mov rcx, r15
0382a  mov rdx, [rsp+0x50]
0382f  mov r8, [rsp+0x140]
03837  mov r9, rsi
0383a  call rva_15270
0383f  subsd xmm6, xmm0
03843  movsd [r13+8], xmm6
03849  lea rcx, [rip+rva_2e6a4]
03850  lea rdx, [rip+rva_3c610]
03857  mov r8d, 6
0385d  call PPSTUB_TQSTRM
03862  movaps xmm6, [rsp+0xC0]
0386a  add rsp, 0xD8
03871  pop rbx
03872  pop rbp
03873  pop rdi
03874  pop rsi
03875  pop r12
03877  pop r13
03879  pop r14
0387b  pop r15
0387d  ret
0387e  lea rax, [rip+rva_2e6c8]
03885  mov [rsp+0x38], rax
0388a  lea rdx, [rip+rva_2e6c0]
03891  mov [rsp+0x30], rdx
03896  lea rax, [rip+rva_2e6b8]
0389d  mov [rsp+0x28], rax
038a2  mov rax, [rip+iat_DMS_GLOBAL]
038a9  add rax, 0x38
038ad  mov [rsp+0x20], rax
038b2  lea rcx, [rip+rva_34780]
038b9  lea r8, [rip+rva_2e6b0]
038c0  mov r9, [rsp+0x148]
038c8  call DMS_IRRCHK
038cd  test rax, rax
038d0  je rva_3862
038d2  mov qword ptr [rsp+0x90], 0
038de  mov dword ptr [rsp+0x46], 0x10638
038e6  mov qword ptr [rsp+0x58], 0x320
038ef  mov rax, [rip+iat_DMS_ERROUT]
038f6  mov [rsp+0x60], rax
038fb  mov qword ptr [rsp+0x68], 0x50
03904  lea rax, [rip+rva_34790]
0390b  mov [rsp+0x20], rax
03910  lea rcx, [rsp+0x90]
03918  movabs rdx, 0x801208384FF00
03922  lea r8, [rsp+0x46]
03927  lea r9, [rsp+0x58]
0392c  jmp rva_3632
03940  push r15
03942  push r14
03944  push r13
03946  push r12
03948  push rsi
03949  push rdi
0394a  push rbp
0394b  push rbx
0394c  sub rsp, 0xD8
03953  movapd [rsp+0xC0], xmm6
0395c  mov r14, r9
0395f  mov rsi, r8
03962  mov rbx, rdx
03965  mov r15, rcx
03968  mov rcx, [rsp+0x160]
03970  mov rax, [rsp+0x150]
03978  cmp qword ptr [rax+0x10], 1
0397d  jne rva_3986
0397f  mov qword ptr [rcx], 0
03986  mov rdx, [rax+0x18]
0398a  test rdx, rdx
0398d  je rva_39a5
0398f  mov qword ptr [rcx+8], 0
03997  cmp rdx, 2
0399b  jne rva_39a5
0399d  mov qword ptr [rcx+0x18], 0
039a5  mov r13, [rax]
039a8  mov rdi, [rax+8]
039ac  mov rax, rdi
039af  or rax, r13
039b2  je rva_3ce9
039b8  mov qword ptr [rip+rva_3c670], 0
039c3  lea rdx, [rip+rva_3c670]
039ca  mov qword ptr [rip+rva_3c678], 0
039d5  lea rcx, [rip+rva_3c678]
039dc  call rva_153c0
039e1  mov rax, [rip+rva_3c670]
039e8  or rax, [rip+rva_3c678]
039ef  jne rva_3ce9
039f5  mov rbp, [rsp+0x148]
039fd  movsd xmm0, [r15]
03a02  movsd [rip+rva_3c640], xmm0
03a0a  lea r15, [rip+rva_3c640]
03a11  movsd xmm0, [rbx]
03a15  movsd [rip+rva_3c648], xmm0
03a1d  mov qword ptr [rip+rva_3c668], 2
03a28  lea r12, [rip+rva_2e6db]
03a2f  lea rbx, [rip+rva_3c670]
03a36  mov r8d, 6
03a3c  mov rcx, r12
03a3f  mov rdx, rbx
03a42  call PPSTUB_TQSTRM
03a47  mov r9d, 6
03a4d  mov rcx, r12
03a50  mov rdx, r15
03a53  mov r8, rbx
03a56  call PPSTUB_TQSTTP
03a5b  cmp qword ptr [rip+rva_3c670], 0
03a63  je rva_3b45
03a69  lea rax, [rip+rva_2e700]
03a70  mov [rsp+0x38], rax
03a75  lea rdx, [rip+rva_2e6f8]
03a7c  mov [rsp+0x30], rdx
03a81  lea rax, [rip+rva_2e6f0]
03a88  mov [rsp+0x28], rax
03a8d  mov rax, [rip+iat_DMS_GLOBAL]
03a94  add rax, 0x38
03a98  mov [rsp+0x20], rax
03a9d  lea rcx, [rip+rva_348c0]
03aa4  lea r8, [rip+rva_3c670]
03aab  mov r9, rbp
03aae  call DMS_IRRCHK
03ab3  test rax, rax
03ab6  je rva_3ce9
03abc  mov rax, [rip+rva_3c668]
03ac3  mov qword ptr [rsp+0x90], 0
03acf  mov dword ptr [rsp+0x52], 0x10B0638
03ad7  mov word ptr [rsp+0x56], 1
03ade  mov qword ptr [rsp+0x70], 0x320
03ae7  mov rcx, [rip+iat_DMS_ERROUT]
03aee  mov [rsp+0x78], rcx
03af3  mov qword ptr [rsp+0x80], 0x50
03aff  mov [rsp+0x88], rax
03b07  lea rax, [rip+rva_349c4]
03b0e  mov [rsp+0x20], rax
03b13  lea rcx, [rsp+0x90]
03b1b  movabs rdx, 0x801208384FF00
03b25  lea r8, [rsp+0x52]
03b2a  lea r9, [rsp+0x70]
03b2f  call for_write_int_fmt
03b34  lea rcx, [rip+rva_2e700]
03b3b  call DMS_ERRPRT
03b40  jmp rva_3ce9
03b45  mov qword ptr [rip+rva_3c668], 3
03b50  mov r12, [r14]
03b53  mov qword ptr [rip+rva_3c660], 1
03b5e  test r12, r12
03b61  jle rva_3c3d
03b67  xor eax, eax
03b69  lea r14, [rip+rva_3c658]
03b70  lea r15, [rip+rva_3c650]
03b77  lea rbp, [rip+rva_45940]
03b7e  movsd xmm6, [rip+rva_2e528]
03b86  jmp rva_3bab
03b88  nop
03b90  mov rax, [rip+rva_3c660]
03b97  lea rcx, [rax+1]
03b9b  mov [rip+rva_3c660], rcx
03ba2  cmp rax, r12
03ba5  jge rva_3c3d
03bab  mov rcx, [rsp+0x140]
03bb3  lea rcx, [rcx+rax*8]
03bb7  mov rdx, r14
03bba  mov r8, r15
03bbd  call rva_1f590
03bc2  test rax, rax
03bc5  je rva_3d05
03bcb  lea rax, [rax+rax*4]
03bcf  cmp qword ptr [rbp+rax*8+0x101D0], 1
03bd8  jne rva_3b90
03bda  mov rax, [rip+rva_3c660]
03be1  movsd xmm0, [rsi+rax*8-8]
03be7  mulsd xmm0, xmm6
03beb  movsd [rip+rva_3c630], xmm0
03bf3  mov qword ptr [rsp+0x20], 8
03bfc  mov rcx, r14
03bff  mov rdx, r15
03c02  lea r8, [rip+rva_2e6d3]
03c09  mov r9, rbx
03c0c  call PPSTUB_TQCSPC
03c11  mov [rsp+0x20], rbx
03c16  mov qword ptr [rsp+0x28], 6
03c1f  lea rcx, [rip+rva_2e6db]
03c26  mov rdx, r14
03c29  mov r8, r15
03c2c  lea r9, [rip+rva_3c630]
03c33  call PPSTUB_TQSTCA
03c38  jmp rva_3b90
03c3d  mov rsi, [rsp+0x158]
03c45  cmp r13, 1
03c49  jne rva_3c8a
03c4b  mov qword ptr [rsp+0x28], 1
03c54  mov qword ptr [rsp+0x20], 6
03c5d  lea rcx, [rip+rva_2e6db]
03c64  lea rdx, [rip+rva_2e6d2]
03c6b  lea r8, [rip+rva_3c628]
03c72  lea r9, [rip+rva_3c670]
03c79  call PPSTUB_TQSTXP
03c7e  movsd xmm0, [rip+rva_3c628]
03c86  movsd [rsi], xmm0
03c8a  cmp rdi, 1
03c8e  jne rva_3cd0
03c90  mov qword ptr [rsp+0x28], 2
03c99  mov qword ptr [rsp+0x20], 6
03ca2  lea rcx, [rip+rva_2e6db]
03ca9  lea rdx, [rip+rva_2e6d0]
03cb0  lea r8, [rip+rva_3c620]
03cb7  lea r9, [rip+rva_3c670]
03cbe  call PPSTUB_TQSTXP
03cc3  movsd xmm0, [rip+rva_3c620]
03ccb  movsd [rsi+8], xmm0
03cd0  lea rcx, [rip+rva_2e6db]
03cd7  lea rdx, [rip+rva_3c670]
03cde  mov r8d, 6
03ce4  call PPSTUB_TQSTRM
03ce9  movaps xmm6, [rsp+0xC0]
03cf1  add rsp, 0xD8
03cf8  pop rbx
03cf9  pop rbp
03cfa  pop rdi
03cfb  pop rsi
03cfc  pop r12
03cfe  pop r13
03d00  pop r14
03d02  pop r15
03d04  ret
03d05  lea rax, [rip+rva_2e700]
03d0c  mov [rsp+0x38], rax
03d11  lea rdx, [rip+rva_2e6f8]
03d18  mov [rsp+0x30], rdx
03d1d  lea rax, [rip+rva_2e6f0]
03d24  mov [rsp+0x28], rax
03d29  mov rax, [rip+iat_DMS_GLOBAL]
03d30  add rax, 0x38
03d34  mov [rsp+0x20], rax
03d39  lea rcx, [rip+rva_348c0]
03d40  lea r8, [rip+rva_2e6e8]
03d47  mov r9, [rsp+0x148]
03d4f  call DMS_IRRCHK
03d54  test rax, rax
03d57  je rva_3ce9
03d59  mov qword ptr [rsp+0x90], 0
03d65  mov dword ptr [rsp+0x4E], 0x10638
03d6d  mov qword ptr [rsp+0x58], 0x320
03d76  mov rax, [rip+iat_DMS_ERROUT]
03d7d  mov [rsp+0x60], rax
03d82  mov qword ptr [rsp+0x68], 0x50
03d8b  lea rax, [rip+rva_3493c]
03d92  mov [rsp+0x20], rax
03d97  lea rcx, [rsp+0x90]
03d9f  movabs rdx, 0x801208384FF00
03da9  lea r8, [rsp+0x4E]
03dae  lea r9, [rsp+0x58]
03db3  jmp rva_3b2f
03dc0  push r15
03dc2  push r14
03dc4  push r13
03dc6  push r12
03dc8  push rsi
03dc9  push rdi
03dca  push rbp
03dcb  push rbx
03dcc  sub rsp, 0xE8
03dd3  movapd [rsp+0xD0], xmm7
03ddc  movapd [rsp+0xC0], xmm6
03de5  mov r12, r9
03de8  mov rsi, r8
03deb  mov r14, rdx
03dee  mov rbx, rcx
03df1  mov rcx, [rsp+0x170]
03df9  mov rax, [rsp+0x160]
03e01  cmp qword ptr [rax+0x10], 1
03e06  jne rva_3e25
03e08  mov rdx, [rip+iat_PPUTL_PPGLOB]
03e0f  movsd xmm0, [rdx+0x10]
03e14  divsd xmm0, [r14]
03e19  xorpd xmm0, [rip+rva_2e710]
03e21  movlpd [rcx], xmm0
03e25  mov rdx, [rax+0x18]
03e29  test rdx, rdx
03e2c  je rva_3e44
03e2e  mov qword ptr [rcx+8], 0
03e36  cmp rdx, 2
03e3a  jne rva_3e44
03e3c  mov qword ptr [rcx+0x18], 0
03e44  mov rdi, [rax]
03e47  mov rbp, [rax+8]
03e4b  mov rax, rbp
03e4e  or rax, rdi
03e51  je rva_41a2
03e57  mov qword ptr [rip+rva_3c6d0], 0
03e62  lea rdx, [rip+rva_3c6d0]
03e69  mov qword ptr [rip+rva_3c6d8], 0
03e74  lea rcx, [rip+rva_3c6d8]
03e7b  call rva_153c0
03e80  mov rax, [rip+rva_3c6d0]
03e87  or rax, [rip+rva_3c6d8]
03e8e  jne rva_41a2
03e94  mov r13, [rsp+0x158]
03e9c  movsd xmm6, [rbx]
03ea0  movsd [rip+rva_3c6a0], xmm6
03ea8  lea rbx, [rip+rva_3c6a0]
03eaf  movsd xmm0, [r14]
03eb4  movsd [rip+rva_3c6a8], xmm0
03ebc  mov qword ptr [rip+rva_3c6c8], 2
03ec7  lea r14, [rip+rva_2e72b]
03ece  lea r15, [rip+rva_3c6d0]
03ed5  mov r8d, 6
03edb  mov rcx, r14
03ede  mov rdx, r15
03ee1  call PPSTUB_TQSTRM
03ee6  mov r9d, 6
03eec  mov rcx, r14
03eef  mov rdx, rbx
03ef2  mov r8, r15
03ef5  call PPSTUB_TQSTTP
03efa  cmp qword ptr [rip+rva_3c6d0], 0
03f02  je rva_3fe4
03f08  lea rax, [rip+rva_2e750]
03f0f  mov [rsp+0x38], rax
03f14  lea rdx, [rip+rva_2e748]
03f1b  mov [rsp+0x30], rdx
03f20  lea rax, [rip+rva_2e740]
03f27  mov [rsp+0x28], rax
03f2c  mov rax, [rip+iat_DMS_GLOBAL]
03f33  add rax, 0x38
03f37  mov [rsp+0x20], rax
03f3c  lea rcx, [rip+rva_34a60]
03f43  lea r8, [rip+rva_3c6d0]
03f4a  mov r9, r13
03f4d  call DMS_IRRCHK
03f52  test rax, rax
03f55  je rva_41a2
03f5b  mov rax, [rip+rva_3c6c8]
03f62  mov qword ptr [rsp+0x90], 0
03f6e  mov dword ptr [rsp+0x4A], 0x10B0638
03f76  mov word ptr [rsp+0x4E], 1
03f7d  mov qword ptr [rsp+0x70], 0x320
03f86  mov rcx, [rip+iat_DMS_ERROUT]
03f8d  mov [rsp+0x78], rcx
03f92  mov qword ptr [rsp+0x80], 0x50
03f9e  mov [rsp+0x88], rax
03fa6  lea rax, [rip+rva_34af8]
03fad  mov [rsp+0x20], rax
03fb2  lea rcx, [rsp+0x90]
03fba  movabs rdx, 0x801208384FF00
03fc4  lea r8, [rsp+0x4A]
03fc9  lea r9, [rsp+0x70]
03fce  call for_write_int_fmt
03fd3  lea rcx, [rip+rva_2e750]
03fda  call DMS_ERRPRT
03fdf  jmp rva_41a2
03fe4  mov qword ptr [rip+rva_3c6c8], 3
03fef  mov [rsp+0x50], r12
03ff4  mov rbx, [r12]
03ff8  mov qword ptr [rip+rva_3c6c0], 1
04003  test rbx, rbx
04006  jle rva_40dd
0400c  xor eax, eax
0400e  lea r12, [rip+rva_3c6b8]
04015  lea r13, [rip+rva_3c6b0]
0401c  lea r14, [rip+rva_45940]
04023  movsd xmm7, [rip+rva_2e528]
0402b  jmp rva_404b
0402d  nop
04030  mov rax, [rip+rva_3c6c0]
04037  lea rcx, [rax+1]
0403b  mov [rip+rva_3c6c0], rcx
04042  cmp rax, rbx
04045  jge rva_40dd
0404b  mov rcx, [rsp+0x150]
04053  lea rcx, [rcx+rax*8]
04057  mov rdx, r12
0405a  mov r8, r13
0405d  call rva_1f590
04062  test rax, rax
04065  je rva_41c6
0406b  lea rax, [rax+rax*4]
0406f  cmp qword ptr [r14+rax*8+0x101D0], 1
04078  jne rva_4030
0407a  mov rax, [rip+rva_3c6c0]
04081  movsd xmm0, [rsi+rax*8-8]
04087  mulsd xmm0, xmm7
0408b  movsd [rip+rva_3c690], xmm0
04093  mov qword ptr [rsp+0x20], 8
0409c  mov rcx, r12
0409f  mov rdx, r13
040a2  lea r8, [rip+rva_2e723]
040a9  mov r9, r15
040ac  call PPSTUB_TQCSPC
040b1  mov [rsp+0x20], r15
040b6  mov qword ptr [rsp+0x28], 6
040bf  lea rcx, [rip+rva_2e72b]
040c6  mov rdx, r12
040c9  mov r8, r13
040cc  lea r9, [rip+rva_3c690]
040d3  call PPSTUB_TQSTCA
040d8  jmp rva_4030
040dd  mov r14, [rsp+0x168]
040e5  cmp rdi, 1
040e9  jne rva_413e
040eb  mov qword ptr [rsp+0x28], 1
040f4  mov qword ptr [rsp+0x20], 6
040fd  lea rcx, [rip+rva_2e72b]
04104  lea rdx, [rip+rva_2e722]
0410b  lea rbx, [rip+rva_3c688]
04112  lea r9, [rip+rva_3c6d0]
04119  mov r8, rbx
0411c  call PPSTUB_TQSTXP
04121  mov rcx, rbx
04124  mov rdx, [rsp+0x50]
04129  mov r8, [rsp+0x150]
04131  mov r9, rsi
04134  call rva_15270
04139  movsd [r14], xmm0
0413e  cmp rbp, 1
04142  jne rva_4189
04144  mov qword ptr [rsp+0x28], 2
0414d  mov qword ptr [rsp+0x20], 6
04156  lea rcx, [rip+rva_2e72b]
0415d  lea rdx, [rip+rva_2e720]
04164  lea r8, [rip+rva_3c680]
0416b  lea r9, [rip+rva_3c6d0]
04172  call PPSTUB_TQSTXP
04177  movsd xmm0, [rip+rva_3c680]
0417f  divsd xmm0, xmm6
04183  movsd [r14+8], xmm0
04189  lea rcx, [rip+rva_2e72b]
04190  lea rdx, [rip+rva_3c6d0]
04197  mov r8d, 6
0419d  call PPSTUB_TQSTRM
041a2  movaps xmm6, [rsp+0xC0]
041aa  movaps xmm7, [rsp+0xD0]
041b2  add rsp, 0xE8
041b9  pop rbx
041ba  pop rbp
041bb  pop rdi
041bc  pop rsi
041bd  pop r12
041bf  pop r13
041c1  pop r14
041c3  pop r15
041c5  ret
041c6  lea rax, [rip+rva_2e750]
041cd  mov [rsp+0x38], rax
041d2  lea rdx, [rip+rva_2e748]
041d9  mov [rsp+0x30], rdx
041de  lea rax, [rip+rva_2e740]
041e5  mov [rsp+0x28], rax
041ea  mov rax, [rip+iat_DMS_GLOBAL]
041f1  add rax, 0x38
041f5  mov [rsp+0x20], rax
041fa  lea rcx, [rip+rva_34a60]
04201  lea r8, [rip+rva_2e738]
04208  mov r9, [rsp+0x158]
04210  call DMS_IRRCHK
04215  test rax, rax
04218  je rva_41a2
0421a  mov qword ptr [rsp+0x90], 0
04226  mov dword ptr [rsp+0x46], 0x10638
0422e  mov qword ptr [rsp+0x58], 0x320
04237  mov rax, [rip+iat_DMS_ERROUT]
0423e  mov [rsp+0x60], rax
04243  mov qword ptr [rsp+0x68], 0x50
0424c  lea rax, [rip+rva_34a70]
04253  mov [rsp+0x20], rax
04258  lea rcx, [rsp+0x90]
04260  movabs rdx, 0x801208384FF00
0426a  lea r8, [rsp+0x46]
0426f  lea r9, [rsp+0x58]
04274  jmp rva_3fce
04280  push r15
04282  push r14
04284  push r13
04286  push r12
04288  push rsi
04289  push rdi
0428a  push rbp
0428b  push rbx
0428c  sub rsp, 0xE8
04293  movapd [rsp+0xD0], xmm7
0429c  movapd [rsp+0xC0], xmm6
042a5  mov rbx, r9
042a8  mov rsi, r8
042ab  mov r14, rdx
042ae  mov r15, rcx
042b1  mov rcx, [rsp+0x170]
042b9  mov rax, [rsp+0x160]
042c1  cmp qword ptr [rax+0x10], 1
042c6  jne rva_42ea
042c8  mov rdx, [rip+iat_PPUTL_PPGLOB]
042cf  movsd xmm0, [rdx+0x10]
042d4  mulsd xmm0, [r15]
042d9  movsd xmm1, [r14]
042de  mulsd xmm1, xmm1
042e2  divsd xmm0, xmm1
042e6  movsd [rcx], xmm0
042ea  mov rdx, [rax+0x18]
042ee  test rdx, rdx
042f1  je rva_4320
042f3  mov r8, [rip+iat_PPUTL_PPGLOB]
042fa  movsd xmm0, [r8+0x10]
04300  movsd xmm1, [r14]
04305  mulsd xmm1, xmm1
04309  divsd xmm0, xmm1
0430d  movsd [rcx+8], xmm0
04312  cmp rdx, 2
04316  jne rva_4320
04318  mov qword ptr [rcx+0x18], 0
04320  mov r13, [rax]
04323  mov rdi, [rax+8]
04327  mov rax, rdi
0432a  or rax, r13
0432d  je rva_464b
04333  mov qword ptr [rip+rva_3c730], 0
0433e  lea rdx, [rip+rva_3c730]
04345  mov qword ptr [rip+rva_3c738], 0
04350  lea rcx, [rip+rva_3c738]
04357  call rva_153c0
0435c  mov rax, [rip+rva_3c730]
04363  or rax, [rip+rva_3c738]
0436a  jne rva_464b
04370  mov rbp, [rsp+0x158]
04378  movsd xmm0, [r15]
0437d  movsd [rip+rva_3c700], xmm0
04385  lea r15, [rip+rva_3c700]
0438c  movsd xmm6, [r14]
04391  movsd [rip+rva_3c708], xmm6
04399  mov qword ptr [rip+rva_3c728], 2
043a4  lea r12, [rip+rva_2e761]
043ab  lea r14, [rip+rva_3c730]
043b2  mov r8d, 6
043b8  mov rcx, r12
043bb  mov rdx, r14
043be  call PPSTUB_TQSTRM
043c3  mov r9d, 6
043c9  mov rcx, r12
043cc  mov rdx, r15
043cf  mov r8, r14
043d2  call PPSTUB_TQSTTP
043d7  cmp qword ptr [rip+rva_3c730], 0
043df  je rva_44c1
043e5  lea rax, [rip+rva_2e780]
043ec  mov [rsp+0x38], rax
043f1  lea rdx, [rip+rva_2e778]
043f8  mov [rsp+0x30], rdx
043fd  lea rax, [rip+rva_2e770]
04404  mov [rsp+0x28], rax
04409  mov rax, [rip+iat_DMS_GLOBAL]
04410  add rax, 0x38
04414  mov [rsp+0x20], rax
04419  lea rcx, [rip+rva_34ba0]
04420  lea r8, [rip+rva_3c730]
04427  mov r9, rbp
0442a  call DMS_IRRCHK
0442f  test rax, rax
04432  je rva_464b
04438  mov rax, [rip+rva_3c728]
0443f  mov qword ptr [rsp+0x90], 0
0444b  mov dword ptr [rsp+0x52], 0x10B0638
04453  mov word ptr [rsp+0x56], 1
0445a  mov qword ptr [rsp+0x70], 0x320
04463  mov rcx, [rip+iat_DMS_ERROUT]
0446a  mov [rsp+0x78], rcx
0446f  mov qword ptr [rsp+0x80], 0x50
0447b  mov [rsp+0x88], rax
04483  lea rax, [rip+rva_34c38]
0448a  mov [rsp+0x20], rax
0448f  lea rcx, [rsp+0x90]
04497  movabs rdx, 0x801208384FF00
044a1  lea r8, [rsp+0x52]
044a6  lea r9, [rsp+0x70]
044ab  call for_write_int_fmt
044b0  lea rcx, [rip+rva_2e780]
044b7  call DMS_ERRPRT
044bc  jmp rva_464b
044c1  mov qword ptr [rip+rva_3c728], 3
044cc  mov r12, [rbx]
044cf  mov qword ptr [rip+rva_3c720], 1
044da  test r12, r12
044dd  jle rva_45bd
044e3  xor eax, eax
044e5  lea rbx, [rip+rva_3c718]
044ec  lea r15, [rip+rva_3c710]
044f3  lea rbp, [rip+rva_45940]
044fa  movsd xmm7, [rip+rva_2e528]
04502  jmp rva_452b
04504  nop
04510  mov rax, [rip+rva_3c720]
04517  lea rcx, [rax+1]
0451b  mov [rip+rva_3c720], rcx
04522  cmp rax, r12
04525  jge rva_45bd
0452b  mov rcx, [rsp+0x150]
04533  lea rcx, [rcx+rax*8]
04537  mov rdx, rbx
0453a  mov r8, r15
0453d  call rva_1f590
04542  test rax, rax
04545  je rva_466f
0454b  lea rax, [rax+rax*4]
0454f  cmp qword ptr [rbp+rax*8+0x101D0], 1
04558  jne rva_4510
0455a  mov rax, [rip+rva_3c720]
04561  movsd xmm0, [rsi+rax*8-8]
04567  mulsd xmm0, xmm7
0456b  movsd [rip+rva_3c6e8], xmm0
04573  mov qword ptr [rsp+0x20], 8
0457c  mov rcx, rbx
0457f  mov rdx, r15
04582  lea r8, [rip+rva_2e759]
04589  mov r9, r14
0458c  call PPSTUB_TQCSPC
04591  mov [rsp+0x20], r14
04596  mov qword ptr [rsp+0x28], 6
0459f  lea rcx, [rip+rva_2e761]
045a6  mov rdx, rbx
045a9  mov r8, r15
045ac  lea r9, [rip+rva_3c6e8]
045b3  call PPSTUB_TQSTCA
045b8  jmp rva_4510
045bd  mov rsi, [rsp+0x168]
045c5  cmp r13, 1
045c9  jne rva_460a
045cb  mov qword ptr [rsp+0x28], 1
045d4  mov qword ptr [rsp+0x20], 6
045dd  lea rcx, [rip+rva_2e761]
045e4  lea rdx, [rip+rva_2e758]
045eb  lea r8, [rip+rva_3c6e0]
045f2  lea r9, [rip+rva_3c730]
045f9  call PPSTUB_TQSTXP
045fe  movsd xmm0, [rip+rva_3c6e0]
04606  movsd [rsi], xmm0
0460a  test rdi, rdi
0460d  je rva_4632
0460f  mov rax, [rip+iat_PPUTL_PPGLOB]
04616  movsd xmm0, [rax+0x10]
0461b  divsd xmm0, xmm6
0461f  movsd [rsi+8], xmm0
04624  cmp rdi, 2
04628  jne rva_4632
0462a  mov qword ptr [rsi+0x10], 0
04632  lea rcx, [rip+rva_2e761]
04639  lea rdx, [rip+rva_3c730]
04640  mov r8d, 6
04646  call PPSTUB_TQSTRM
0464b  movaps xmm6, [rsp+0xC0]
04653  movaps xmm7, [rsp+0xD0]
0465b  add rsp, 0xE8
04662  pop rbx
04663  pop rbp
04664  pop rdi
04665  pop rsi
04666  pop r12
04668  pop r13
0466a  pop r14
0466c  pop r15
0466e  ret
0466f  lea rax, [rip+rva_2e780]
04676  mov [rsp+0x38], rax
0467b  lea rdx, [rip+rva_2e778]
04682  mov [rsp+0x30], rdx
04687  lea rax, [rip+rva_2e770]
0468e  mov [rsp+0x28], rax
04693  mov rax, [rip+iat_DMS_GLOBAL]
0469a  add rax, 0x38
0469e  mov [rsp+0x20], rax
046a3  lea rcx, [rip+rva_34ba0]
046aa  lea r8, [rip+rva_2e768]
046b1  mov r9, [rsp+0x158]
046b9  call DMS_IRRCHK
046be  test rax, rax
046c1  je rva_464b
046c3  mov qword ptr [rsp+0x90], 0
046cf  mov dword ptr [rsp+0x4E], 0x10638
046d7  mov qword ptr [rsp+0x58], 0x320
046e0  mov rax, [rip+iat_DMS_ERROUT]
046e7  mov [rsp+0x60], rax
046ec  mov qword ptr [rsp+0x68], 0x50
046f5  lea rax, [rip+rva_34bb0]
046fc  mov [rsp+0x20], rax
04701  lea rcx, [rsp+0x90]
04709  movabs rdx, 0x801208384FF00
04713  lea r8, [rsp+0x4E]
04718  lea r9, [rsp+0x58]
0471d  jmp rva_44ab
04730  push r15
04732  push r14
04734  push r13
04736  push r12
04738  push rsi
04739  push rdi
0473a  push rbp
0473b  push rbx
0473c  sub rsp, 0xE8
04743  movapd [rsp+0xD0], xmm6
0474c  mov rbx, r9
0474f  mov [rsp+0x48], rdx
04754  mov r15, rcx
04757  mov rsi, [rsp+0x170]
0475f  mov r12, [rsp+0x160]
04767  cmp qword ptr [r12+0x10], 1
0476d  jne rva_47ca
0476f  mov rdi, [rbx]
04772  mov qword ptr [rip+rva_3c7c0], 1
0477d  test rdi, rdi
04780  jle rva_47ca
04782  cmp rdi, 0xD
04786  jb rva_47a2
04788  mov r14, r8
0478b  lea r8, [rdi*8]
04793  mov rcx, rsi
04796  xor edx, edx
04798  call rva_25d30
0479d  mov r8, r14
047a0  jmp rva_47c0
047a2  xor eax, eax
047a4  nop
047b0  mov qword ptr [rsi+rax*8], 0
047b8  inc rax
047bb  cmp rdi, rax
047be  jne rva_47b0
047c0  inc rdi
047c3  mov [rip+rva_3c7c0], rdi
047ca  mov [rsp+0x60], r8
047cf  mov r13, [r12+0x18]
047d4  test r13, r13
047d7  je rva_4887
047dd  mov rdi, [rbx]
047e0  mov qword ptr [rip+rva_3c7c0], 1
047eb  test rdi, rdi
047ee  jle rva_4887
047f4  mov rax, [rip+iat_DMS_NCOMP]
047fb  mov r14, [rax]
047fe  cmp rdi, 0xC
04802  jbe rva_4819
04804  lea rcx, [rsi+r14*8]
04808  lea r8, [rdi*8]
04810  xor edx, edx
04812  call rva_25d30
04817  jmp rva_4830
04819  lea rax, [rsi+r14*8]
0481d  xor ecx, ecx
0481f  nop
04820  mov qword ptr [rax+rcx*8], 0
04828  inc rcx
0482b  cmp rdi, rcx
0482e  jne rva_4820
04830  lea rbp, [rdi+1]
04834  mov [rip+rva_3c7c0], rbp
0483b  cmp r13, 2
0483f  jne rva_4887
04841  lea rax, [r14+r14*2]
04845  cmp rdi, 0xC
04849  jbe rva_485f
0484b  lea rcx, [rsi+rax*8]
0484f  shl rdi, 3
04853  xor edx, edx
04855  mov r8, rdi
04858  call rva_25d30
0485d  jmp rva_4880
0485f  lea rax, [rsi+rax*8]
04863  xor ecx, ecx
04865  nop
04870  mov qword ptr [rax+rcx*8], 0
04878  inc rcx
0487b  cmp rdi, rcx
0487e  jne rva_4870
04880  mov [rip+rva_3c7c0], rbp
04887  mov rax, [r12+8]
0488c  or rax, [r12]
04890  je rva_5026
04896  mov qword ptr [rip+rva_3c920], 0
048a1  lea rdi, [rip+rva_3c920]
048a8  mov qword ptr [rip+rva_3c928], 0
048b3  lea rcx, [rip+rva_3c928]
048ba  mov rdx, rdi
048bd  call rva_153c0
048c2  cmp qword ptr [rip+rva_3c928], 0
048ca  je rva_48da
048cc  cmp qword ptr [rip+rva_3c920], 0
048d4  jne rva_5026
048da  mov rsi, [rsp+0x158]
048e2  movsd xmm6, [r15]
048e7  movsd [rip+rva_3c780], xmm6
048ef  mov rax, [rsp+0x48]
048f4  movsd xmm0, [rax]
048f8  movsd [rip+rva_3c788], xmm0
04900  mov r13, [rip+rva_55b10]
04907  mov qword ptr [rip+rva_3c7c0], 1
04912  test r13, r13
04915  jle rva_4a90
0491b  lea r14, [rip+rva_3c7c0]
04922  lea r15, [rip+rva_2e79b]
04929  lea r12, [rip+rva_3c920]
04930  mov r9d, 0xA
04936  mov rcx, r14
04939  mov rdx, r15
0493c  mov r8, r12
0493f  call PPSTUB_TQCSP
04944  cmp qword ptr [rip+rva_3c920], 0
0494c  jne rva_499a
0494e  mov rax, [rip+rva_3c7c0]
04955  lea rcx, [rax+1]
04959  mov [rip+rva_3c7c0], rcx
04960  cmp rax, r13
04963  jl rva_4930
04965  mov r13, [rip+rva_55b10]
0496c  test r13, r13
0496f  jle rva_4a90
04975  cmp r13, 0xD
04979  jb rva_4a6b
0497f  lea r8, [r13*8]
04987  lea rcx, [rip+rva_3c880]
0498e  xor edx, edx
04990  call rva_25d30
04995  jmp rva_4a90
0499a  lea rax, [rip+rva_2e7b0]
049a1  mov [rsp+0x38], rax
049a6  lea rax, [rip+rva_2e7b8]
049ad  mov [rsp+0x30], rax
049b2  mov [rsp+0x28], rax
049b7  mov rax, [rip+iat_DMS_GLOBAL]
049be  add rax, 0x38
049c2  mov [rsp+0x20], rax
049c7  lea rcx, [rip+rva_34ce0]
049ce  lea rdx, [rip+rva_2e7c0]
049d5  lea r8, [rip+rva_3c920]
049dc  mov r9, rsi
049df  call DMS_IRRCHK
049e4  test rax, rax
049e7  je rva_5026
049ed  mov qword ptr [rsp+0xA0], 0
049f9  mov dword ptr [rsp+0x5A], 0x10B0638
04a01  mov word ptr [rsp+0x5E], 1
04a08  mov qword ptr [rsp+0x80], 0x320
04a14  mov rax, [rip+iat_DMS_ERROUT]
04a1b  mov [rsp+0x88], rax
04a23  mov qword ptr [rsp+0x90], 0x50
04a2f  mov qword ptr [rsp+0x98], 1
04a3b  lea rax, [rip+rva_34d78]
04a42  mov [rsp+0x20], rax
04a47  lea rcx, [rsp+0xA0]
04a4f  movabs rdx, 0x801208384FF00
04a59  lea r8, [rsp+0x5A]
04a5e  lea r9, [rsp+0x80]
04a66  jmp rva_4c00
04a6b  lea rax, [rip+rva_3c880]
04a72  mov rcx, r13
04a75  nop
04a80  mov qword ptr [rax], 0
04a87  add rax, 8
04a8b  dec rcx
04a8e  jne rva_4a80
04a90  mov r15, [rbx]
04a93  mov qword ptr [rip+rva_3c7c0], 1
04a9e  test r15, r15
04aa1  jle rva_4c1d
04aa7  xor eax, eax
04aa9  lea rbx, [rip+rva_3c7a8]
04ab0  lea r14, [rip+rva_3c7a0]
04ab7  lea r12, [rip+rva_45940]
04abe  lea r13, [rip+rva_3c880]
04ac5  movabs rbp, 0x4202A05F20000000
04acf  jmp rva_4b08
04ad1  nop
04ae0  mov rax, [rip+rva_3c7c0]
04ae7  mov rcx, [rsp+0x168]
04aef  mov [rcx+rax*8-8], rbp
04af4  lea rcx, [rax+1]
04af8  mov [rip+rva_3c7c0], rcx
04aff  cmp rax, r15
04b02  jge rva_4c16
04b08  mov rcx, [rsp+0x150]
04b10  lea rcx, [rcx+rax*8]
04b14  mov rdx, rbx
04b17  mov r8, r14
04b1a  call rva_1f590
04b1f  mov [rip+rva_3c7b0], rax
04b26  test rax, rax
04b29  je rva_4b53
04b2b  lea rax, [rax+rax*4]
04b2f  cmp qword ptr [r12+rax*8+0x101D0], 3
04b38  jne rva_4ae0
04b3a  mov rax, [rip+rva_3c7a8]
04b41  mov qword ptr [r13+rax*8-8], 1
04b4a  mov rax, [rip+rva_3c7c0]
04b51  jmp rva_4af4
04b53  lea rax, [rip+rva_2e7b0]
04b5a  mov [rsp+0x38], rax
04b5f  lea rax, [rip+rva_2e7b8]
04b66  mov [rsp+0x30], rax
04b6b  mov [rsp+0x28], rax
04b70  mov rax, [rip+iat_DMS_GLOBAL]
04b77  add rax, 0x38
04b7b  mov [rsp+0x20], rax
04b80  lea rcx, [rip+rva_34ce0]
04b87  lea rdx, [rip+rva_2e7c0]
04b8e  lea r8, [rip+rva_2e7a8]
04b95  mov r9, rsi
04b98  call DMS_IRRCHK
04b9d  test rax, rax
04ba0  je rva_5026
04ba6  mov qword ptr [rsp+0xA0], 0
04bb2  mov dword ptr [rsp+0x56], 0x10638
04bba  mov qword ptr [rsp+0x68], 0x320
04bc3  mov rax, [rip+iat_DMS_ERROUT]
04bca  mov [rsp+0x70], rax
04bcf  mov qword ptr [rsp+0x78], 0x50
04bd8  lea rax, [rip+rva_34cf0]
04bdf  mov [rsp+0x20], rax
04be4  lea rcx, [rsp+0xA0]
04bec  movabs rdx, 0x801208384FF00
04bf6  lea r8, [rsp+0x56]
04bfb  lea r9, [rsp+0x68]
04c00  call for_write_int_fmt
04c05  lea rcx, [rip+rva_2e7b0]
04c0c  call DMS_ERRPRT
04c11  jmp rva_5026
04c16  mov r13, [rip+rva_55b10]
04c1d  test r13, r13
04c20  jle rva_4c5b
04c22  lea rax, [rip+rva_3c880]
04c29  xor ecx, ecx
04c2b  lea rdx, [rip+rva_3c7e0]
04c32  xor r8d, r8d
04c35  jmp rva_4c49
04c37  nop
04c40  add rax, 8
04c44  cmp rcx, r13
04c47  jge rva_4c5e
04c49  inc rcx
04c4c  cmp qword ptr [rax], 0
04c50  je rva_4c40
04c52  mov [rdx+r8*8], rcx
04c56  inc r8
04c59  jmp rva_4c40
04c5b  xor r8d, r8d
04c5e  mov rax, [rip+rva_55b18]
04c65  test rax, rax
04c68  jle rva_4c93
04c6a  lea rcx, [rip+rva_55b40]
04c71  xor edx, edx
04c73  nop
04c80  mov qword ptr [rcx], 0
04c87  add rcx, 0x28
04c8b  inc rdx
04c8e  cmp rdx, rax
04c91  jl rva_4c80
04c93  mov rax, [rip+iat_PPUTL_PPGLOB]
04c9a  mulsd xmm6, [rax+0x10]
04c9f  movsd xmm0, [rip+rva_2e520]
04ca7  divsd xmm0, xmm6
04cab  movsd [rip+rva_3c740], xmm0
04cb3  mov qword ptr [rip+rva_3c7c0], 1
04cbe  test r8, r8
04cc1  jle rva_5026
04cc7  lea r12, [rip+rva_45940]
04cce  movsd xmm6, [rip+rva_2e528]
04cd6  lea rsi, [rip+rva_3c7a8]
04cdd  lea rbx, [rip+rva_3c7a0]
04ce4  lea r13, [rip+rva_2e79b]
04ceb  mov [rsp+0x48], r8
04cf0  jmp rva_4d35
04cf2  nop
04d00  mov r8d, 1
04d06  lea rcx, [rip+rva_2e78a]
04d0d  mov rdx, rdi
04d10  call PPSTUB_TQSTRM
04d15  mov rax, [rip+rva_3c7c0]
04d1c  lea rcx, [rax+1]
04d20  mov [rip+rva_3c7c0], rcx
04d27  mov r8, [rsp+0x48]
04d2c  cmp rax, r8
04d2f  jge rva_5026
04d35  mov rbp, [rip+rva_55b10]
04d3c  mov qword ptr [rip+rva_3c7b8], 1
04d47  test rbp, rbp
04d4a  lea r14, [rip+rva_3c7b8]
04d51  jle rva_4d8b
04d53  nop
04d60  mov r9d, 0xA
04d66  mov rcx, r14
04d69  mov rdx, r13
04d6c  mov r8, rdi
04d6f  call PPSTUB_TQCSP
04d74  mov rax, [rip+rva_3c7b8]
04d7b  lea rcx, [rax+1]
04d7f  mov [rip+rva_3c7b8], rcx
04d86  cmp rax, rbp
04d89  jl rva_4d60
04d8b  mov r9d, 6
04d91  lea rcx, [rip+rva_2e795]
04d98  lea rdx, [rip+rva_3c780]
04d9f  mov r8, rdi
04da2  call PPSTUB_TQSTTP
04da7  mov qword ptr [rip+rva_3c7b8], 1
04db2  test r15, r15
04db5  mov rbp, [rsp+0x60]
04dba  lea r14, [rip+rva_3c748]
04dc1  jle rva_4ea0
04dc7  xor eax, eax
04dc9  jmp rva_4e51
04dce  nop
04dd0  movsd xmm0, [rbp+rax*8-8]
04dd6  mulsd xmm0, xmm6
04dda  movsd [rip+rva_3c750], xmm0
04de2  mov qword ptr [rsp+0x20], 8
04deb  mov rcx, rsi
04dee  mov rdx, rbx
04df1  lea r8, [rip+rva_2e78d]
04df8  mov r9, rdi
04dfb  call PPSTUB_TQCSPC
04e00  mov [rsp+0x20], rdi
04e05  mov qword ptr [rsp+0x28], 6
04e0e  lea rcx, [rip+rva_2e795]
04e15  mov rdx, rsi
04e18  mov r8, rbx
04e1b  lea r9, [rip+rva_3c750]
04e22  call PPSTUB_TQSTCA
04e27  mov rax, [rip+rva_3c7b8]
04e2e  mov rcx, [rip+rva_3c7b0]
04e35  lea rcx, [rcx+rcx*4]
04e39  mov [r12+rcx*8+0x101D8], rax
04e41  lea rcx, [rax+1]
04e45  mov [rip+rva_3c7b8], rcx
04e4c  cmp rax, r15
04e4f  jge rva_4ea0
04e51  mov rcx, [rsp+0x150]
04e59  lea rcx, [rcx+rax*8]
04e5d  mov rdx, rsi
04e60  mov r8, rbx
04e63  call rva_1f590
04e68  mov [rip+rva_3c7b0], rax
04e6f  mov rcx, [rip+rva_3c7a8]
04e76  mov rax, [rip+rva_3c7c0]
04e7d  lea rdx, [rip+rva_3c7e0]
04e84  cmp rcx, [rdx+rax*8-8]
04e89  je rva_4dd0
04e8f  mov rax, [rip+rva_3c7b8]
04e96  jmp rva_4e41
04e98  nop
04ea0  mov [rsp+0x28], rdi
04ea5  lea rax, [rip+rva_3c798]
04eac  mov [rsp+0x20], rax
04eb1  mov qword ptr [rsp+0x30], 1
04eba  lea rcx, [rip+rva_2e78c]
04ec1  lea rbp, [rip+rva_2e7b8]
04ec8  mov rdx, rbp
04ecb  mov r8, rbp
04ece  lea r9, [rip+rva_3c780]
04ed5  call PPSTUB_TQSETC
04eda  mov [rsp+0x28], rdi
04edf  lea rax, [rip+rva_3c790]
04ee6  mov [rsp+0x20], rax
04eeb  mov qword ptr [rsp+0x30], 1
04ef4  lea rcx, [rip+rva_2e78b]
04efb  mov rdx, rbp
04efe  mov r8, rbp
04f01  lea r9, [rip+rva_3c788]
04f08  call PPSTUB_TQSETC
04f0d  mov [rsp+0x20], rdi
04f12  mov qword ptr [rsp+0x28], 1
04f1b  lea rcx, [rip+rva_2e78a]
04f22  mov rdx, rbp
04f25  mov r8, rbp
04f28  lea r9, [rip+rva_3c760]
04f2f  call PPSTUB_TQCE
04f34  mov rbp, [rip+rva_55b18]
04f3b  mov qword ptr [rip+rva_3c7b8], 1
04f46  test rbp, rbp
04f49  jle rva_4d00
04f4f  mov eax, 1
04f54  jmp rva_4f77
04f56  nop
04f60  lea rcx, [rax+1]
04f64  mov [rip+rva_3c7b8], rcx
04f6b  cmp rax, rbp
04f6e  mov rax, rcx
04f71  jge rva_4d00
04f77  lea rcx, [rax+rax*4]
04f7b  cmp qword ptr [r12+rcx*8+0x101D8], 0
04f84  je rva_4f60
04f86  lea r8, [r12+rcx*8]
04f8a  add r8, 0x101B8
04f91  lea rdx, [r8+0x10]
04f95  add r8, 8
04f99  mov [rsp+0x20], rdi
04f9e  mov qword ptr [rsp+0x28], 2
04fa7  lea rcx, [rip+rva_2e788]
04fae  mov r9, r14
04fb1  call PPSTUB_TQGETR
04fb6  mov rax, [rip+rva_3c7b8]
04fbd  lea rax, [rax+rax*4]
04fc1  mov rax, [r12+rax*8+0x101B8]
04fc9  mov [rip+rva_3c7b0], rax
04fd0  mov rcx, r14
04fd3  lea rdx, [rip+rva_2e7c0]
04fda  lea r8, [rip+rva_3c7b0]
04fe1  lea r9, [rip+rva_2e7c8]
04fe8  call rva_15240
04fed  mulsd xmm0, [rip+rva_3c740]
04ff5  mov rax, [rip+rva_3c7b0]
04ffc  mov rcx, [rsp+0x168]
05004  movsd [rcx+rax*8-8], xmm0
0500a  mov rax, [rip+rva_3c7b8]
05011  lea rcx, [rax+rax*4]
05015  mov qword ptr [r12+rcx*8+0x101D8], 0
05021  jmp rva_4f60
05026  movaps xmm6, [rsp+0xD0]
0502e  add rsp, 0xE8
05035  pop rbx
05036  pop rbp
05037  pop rdi
05038  pop rsi
05039  pop r12
0503b  pop r13
0503d  pop r14
0503f  pop r15
05041  ret
05050  push r15
05052  push r14
05054  push r13
05056  push r12
05058  push rsi
05059  push rdi
0505a  push rbp
0505b  push rbx
0505c  sub rsp, 0xE8
05063  movapd [rsp+0xD0], xmm6
0506c  mov rsi, r9
0506f  mov [rsp+0x40], r8
05074  mov rdi, rdx
05077  mov rbx, rcx
0507a  mov rcx, [rsp+0x170]
05082  mov rax, [rsp+0x160]
0508a  cmp qword ptr [rax+0x10], 1
0508f  jne rva_5098
05091  mov qword ptr [rcx], 0
05098  mov rdx, [rax+0x18]
0509c  test rdx, rdx
0509f  je rva_50b7
050a1  mov qword ptr [rcx+8], 0
050a9  cmp rdx, 2
050ad  jne rva_50b7
050af  mov qword ptr [rcx+0x18], 0
050b7  mov r14, [rax]
050ba  mov r15, [rax+8]
050be  mov rax, r15
050c1  or rax, r14
050c4  je rva_5542
050ca  mov qword ptr [rip+rva_3c990], 0
050d5  lea rdx, [rip+rva_3c990]
050dc  mov qword ptr [rip+rva_3c998], 0
050e7  lea rcx, [rip+rva_3c998]
050ee  call rva_153c0
050f3  cmp qword ptr [rip+rva_3c998], 0
050fb  je rva_510b
050fd  cmp qword ptr [rip+rva_3c990], 0
05105  jne rva_5542
0510b  mov r12, [rsp+0x158]
05113  movsd xmm0, [rbx]
05117  movsd [rip+rva_3c960], xmm0
0511f  lea rbx, [rip+rva_3c960]
05126  movsd xmm0, [rdi]
0512a  movsd [rip+rva_3c968], xmm0
05132  mov qword ptr [rip+rva_3c988], 2
0513d  lea rdi, [rip+rva_2e7dc]
05144  lea r13, [rip+rva_3c990]
0514b  mov r8d, 6
05151  mov rcx, rdi
05154  mov rdx, r13
05157  call PPSTUB_TQSTRM
0515c  mov r9d, 6
05162  mov rcx, rdi
05165  mov rdx, rbx
05168  mov r8, r13
0516b  call PPSTUB_TQSTTP
05170  cmp qword ptr [rip+rva_3c990], 0
05178  je rva_5252
0517e  lea rax, [rip+rva_2e800]
05185  mov [rsp+0x38], rax
0518a  lea rax, [rip+rva_2e7f8]
05191  mov [rsp+0x30], rax
05196  mov [rsp+0x28], rax
0519b  mov rax, [rip+iat_DMS_GLOBAL]
051a2  add rax, 0x38
051a6  mov [rsp+0x20], rax
051ab  lea rcx, [rip+rva_34e20]
051b2  lea rdx, [rip+rva_2e7e8]
051b9  lea r8, [rip+rva_3c990]
051c0  mov r9, r12
051c3  call DMS_IRRCHK
051c8  test rax, rax
051cb  je rva_5252
051d1  mov rax, [rip+rva_3c988]
051d8  mov qword ptr [rsp+0xA0], 0
051e4  mov dword ptr [rsp+0x52], 0x10B0638
051ec  mov word ptr [rsp+0x56], 1
051f3  mov qword ptr [rsp+0x80], 0x320
051ff  mov rcx, [rip+iat_DMS_ERROUT]
05206  mov [rsp+0x88], rcx
0520e  mov qword ptr [rsp+0x90], 0x50
0521a  mov [rsp+0x98], rax
05222  lea rax, [rip+rva_34eb8]
05229  mov [rsp+0x20], rax
0522e  lea rcx, [rsp+0xA0]
05236  movabs rdx, 0x801208384FF00
05240  lea r8, [rsp+0x52]
05245  lea r9, [rsp+0x80]
0524d  jmp rva_5531
05252  mov [rsp+0x58], r15
05257  mov rbx, [rsp+0x150]
0525f  mov qword ptr [rip+rva_3c988], 3
0526a  mov [rsp+0x60], rsi
0526f  mov rdi, [rsi]
05272  mov qword ptr [rip+rva_3c980], 1
0527d  test rdi, rdi
05280  jle rva_53c5
05286  xor eax, eax
05288  lea r12, [rip+rva_3c978]
0528f  lea r13, [rip+rva_3c970]
05296  mov r15, [rip+iat_DMS_GLOBAL]
0529d  add r15, 0x38
052a1  lea rbp, [rip+rva_45940]
052a8  movsd xmm6, [rip+rva_2e528]
052b0  jmp rva_5328
052b2  nop
052c0  lea rax, [rip+rva_2e800]
052c7  mov [rsp+0x38], rax
052cc  lea rax, [rip+rva_2e7f8]
052d3  mov [rsp+0x30], rax
052d8  mov [rsp+0x28], rax
052dd  mov [rsp+0x20], r15
052e2  lea rcx, [rip+rva_34e20]
052e9  lea rdx, [rip+rva_2e7e8]
052f0  lea r8, [rip+rva_2e7f0]
052f7  mov r9, [rsp+0x158]
052ff  call DMS_IRRCHK
05304  test rax, rax
05307  jne rva_54d7
0530d  mov rax, [rip+rva_3c980]
05314  lea rcx, [rax+1]
05318  mov [rip+rva_3c980], rcx
0531f  cmp rax, rdi
05322  jge rva_53c5
05328  lea rcx, [rbx+rax*8]
0532c  mov rdx, r12
0532f  mov r8, r13
05332  call rva_1f590
05337  test rax, rax
0533a  je rva_52c0
0533c  lea rax, [rax+rax*4]
05340  cmp qword ptr [rbp+rax*8+0x101D0], 3
05349  jne rva_530d
0534b  mov rax, [rip+rva_3c980]
05352  mov rcx, [rsp+0x40]
05357  movsd xmm0, [rcx+rax*8-8]
0535d  mulsd xmm0, xmm6
05361  mov rax, [rbx+rax*8-8]
05366  mulsd xmm0, [rbp+rax*8-8]
0536c  movsd [rip+rva_3c958], xmm0
05374  mov qword ptr [rsp+0x20], 8
0537d  mov rcx, r12
05380  mov rdx, r13
05383  lea r8, [rip+rva_2e7d4]
0538a  lea rsi, [rip+rva_3c990]
05391  mov r9, rsi
05394  call PPSTUB_TQCSPC
05399  mov [rsp+0x20], rsi
0539e  mov qword ptr [rsp+0x28], 6
053a7  lea rcx, [rip+rva_2e7dc]
053ae  mov rdx, r12
053b1  mov r8, r13
053b4  lea r9, [rip+rva_3c958]
053bb  call PPSTUB_TQSTCA
053c0  jmp rva_530d
053c5  mov rsi, [rsp+0x168]
053cd  cmp r14, 1
053d1  mov r12, [rsp+0x60]
053d6  jne rva_5425
053d8  mov qword ptr [rsp+0x28], 1
053e1  mov qword ptr [rsp+0x20], 6
053ea  lea rcx, [rip+rva_2e7dc]
053f1  lea rdx, [rip+rva_2e7d3]
053f8  lea rdi, [rip+rva_3c950]
053ff  lea r9, [rip+rva_3c990]
05406  mov r8, rdi
05409  call PPSTUB_TQSTXP
0540e  mov rcx, rdi
05411  mov rdx, r12
05414  mov r8, rbx
05417  mov r9, [rsp+0x40]
0541c  call rva_15240
05421  movsd [rsi], xmm0
05425  cmp qword ptr [rsp+0x58], 0
0542b  je rva_54bc
05431  mov qword ptr [rsp+0x28], 1
0543a  mov qword ptr [rsp+0x20], 6
05443  lea rdi, [rip+rva_2e7dc]
0544a  lea rdx, [rip+rva_2e7d2]
05451  lea r14, [rip+rva_3c948]
05458  lea r15, [rip+rva_3c990]
0545f  mov rcx, rdi
05462  mov r8, r14
05465  mov r9, r15
05468  call PPSTUB_TQSTXP
0546d  mov qword ptr [rsp+0x28], 2
05476  mov qword ptr [rsp+0x20], 6
0547f  lea rdx, [rip+rva_2e7d0]
05486  lea r8, [rip+rva_3c940]
0548d  mov rcx, rdi
05490  mov r9, r15
05493  call PPSTUB_TQSTXP
05498  movsd xmm6, [rip+rva_3c940]
054a0  mov rcx, r14
054a3  mov rdx, r12
054a6  mov r8, rbx
054a9  mov r9, [rsp+0x40]
054ae  call rva_15270
054b3  subsd xmm6, xmm0
054b7  movsd [rsi+8], xmm6
054bc  lea rcx, [rip+rva_2e7dc]
054c3  lea rdx, [rip+rva_3c990]
054ca  mov r8d, 6
054d0  call PPSTUB_TQSTRM
054d5  jmp rva_5542
054d7  mov qword ptr [rsp+0xA0], 0
054e3  mov dword ptr [rsp+0x4E], 0x10638
054eb  mov qword ptr [rsp+0x68], 0x320
054f4  mov rax, [rip+iat_DMS_ERROUT]
054fb  mov [rsp+0x70], rax
05500  mov qword ptr [rsp+0x78], 0x50
05509  lea rax, [rip+rva_34e30]
05510  mov [rsp+0x20], rax
05515  lea rcx, [rsp+0xA0]
0551d  movabs rdx, 0x801208384FF00
05527  lea r8, [rsp+0x4E]
0552c  lea r9, [rsp+0x68]
05531  call for_write_int_fmt
05536  lea rcx, [rip+rva_2e800]
0553d  call DMS_ERRPRT
05542  movaps xmm6, [rsp+0xD0]
0554a  add rsp, 0xE8
05551  pop rbx
05552  pop rbp
05553  pop rdi
05554  pop rsi
05555  pop r12
05557  pop r13
05559  pop r14
0555b  pop r15
0555d  ret
05560  push r15
05562  push r14
05564  push r13
05566  push r12
05568  push rsi
05569  push rdi
0556a  push rbp
0556b  push rbx
0556c  sub rsp, 0xE8
05573  movapd [rsp+0xD0], xmm6
0557c  mov r14, r9
0557f  mov rsi, r8
05582  mov rbx, rdx
05585  mov r15, rcx
05588  mov rcx, [rsp+0x170]
05590  mov rax, [rsp+0x160]
05598  mov rdx, [rip+iat_DMS_IPOFF4]
0559f  mov rdx, [rdx+8]
055a3  mov [rip+rva_3ca00], rdx
055aa  cmp qword ptr [rax+0x10], 1
055af  jne rva_55b8
055b1  mov qword ptr [rcx], 0
055b8  mov rdx, [rax+0x18]
055bc  test rdx, rdx
055bf  je rva_55d7
055c1  mov qword ptr [rcx+8], 0
055c9  cmp rdx, 2
055cd  jne rva_55d7
055cf  mov qword ptr [rcx+0x18], 0
055d7  mov r13, [rax]
055da  mov rdi, [rax+8]
055de  mov rax, rdi
055e1  or rax, r13
055e4  je rva_593d
055ea  mov qword ptr [rip+rva_3c9f0], 0
055f5  lea rdx, [rip+rva_3c9f0]
055fc  mov qword ptr [rip+rva_3c9f8], 0
05607  lea rcx, [rip+rva_3c9f8]
0560e  call rva_153c0
05613  mov rax, [rip+rva_3c9f0]
0561a  or rax, [rip+rva_3c9f8]
05621  jne rva_593d
05627  mov rbp, [rsp+0x158]
0562f  movsd xmm0, [r15]
05634  movsd [rip+rva_3c9c0], xmm0
0563c  lea r15, [rip+rva_3c9c0]
05643  movsd xmm0, [rbx]
05647  movsd [rip+rva_3c9c8], xmm0
0564f  mov qword ptr [rip+rva_3c9e8], 2
0565a  lea r12, [rip+rva_2e813]
05661  lea rbx, [rip+rva_3c9f0]
05668  mov r8d, 6
0566e  mov rcx, r12
05671  mov rdx, rbx
05674  call PPSTUB_TQSTRM
05679  mov r9d, 6
0567f  mov rcx, r12
05682  mov rdx, r15
05685  mov r8, rbx
05688  call PPSTUB_TQSTTP
0568d  cmp qword ptr [rip+rva_3c9f0], 0
05695  je rva_5780
0569b  lea rax, [rip+rva_2e838]
056a2  mov [rsp+0x38], rax
056a7  lea rdx, [rip+rva_2e830]
056ae  mov [rsp+0x30], rdx
056b3  lea rax, [rip+rva_2e828]
056ba  mov [rsp+0x28], rax
056bf  mov rax, [rip+iat_DMS_GLOBAL]
056c6  add rax, 0x38
056ca  mov [rsp+0x20], rax
056cf  lea rcx, [rip+rva_34f60]
056d6  lea r8, [rip+rva_3c9f0]
056dd  mov r9, rbp
056e0  call DMS_IRRCHK
056e5  test rax, rax
056e8  je rva_593d
056ee  mov rax, [rip+rva_3c9e8]
056f5  mov qword ptr [rsp+0xA0], 0
05701  mov dword ptr [rsp+0x52], 0x10B0638
05709  mov word ptr [rsp+0x56], 1
05710  mov qword ptr [rsp+0x80], 0x320
0571c  mov rcx, [rip+iat_DMS_ERROUT]
05723  mov [rsp+0x88], rcx
0572b  mov qword ptr [rsp+0x90], 0x50
05737  mov [rsp+0x98], rax
0573f  lea rax, [rip+rva_35014]
05746  mov [rsp+0x20], rax
0574b  lea rcx, [rsp+0xA0]
05753  movabs rdx, 0x801208384FF00
0575d  lea r8, [rsp+0x52]
05762  lea r9, [rsp+0x80]
0576a  call for_write_int_fmt
0576f  lea rcx, [rip+rva_2e838]
05776  call DMS_ERRPRT
0577b  jmp rva_593d
05780  mov qword ptr [rip+rva_3c9e8], 3
0578b  mov rbp, [r14]
0578e  mov qword ptr [rip+rva_3c9e0], 1
05799  test rbp, rbp
0579c  jle rva_5891
057a2  xor eax, eax
057a4  lea r14, [rip+rva_3c9d8]
057ab  lea r15, [rip+rva_3c9d0]
057b2  lea r12, [rip+rva_45940]
057b9  movsd xmm6, [rip+rva_2e528]
057c1  jmp rva_57eb
057c3  nop
057d0  mov rax, [rip+rva_3c9e0]
057d7  lea rcx, [rax+1]
057db  mov [rip+rva_3c9e0], rcx
057e2  cmp rax, rbp
057e5  jge rva_5891
057eb  mov rcx, [rsp+0x150]
057f3  lea rcx, [rcx+rax*8]
057f7  mov rdx, r14
057fa  mov r8, r15
057fd  call rva_1f590
05802  test rax, rax
05805  je rva_5959
0580b  lea rax, [rax+rax*4]
0580f  cmp qword ptr [r12+rax*8+0x101D0], 3
05818  jne rva_57d0
0581a  mov rax, [rip+rva_3c9e0]
05821  movsd xmm0, [rsi+rax*8-8]
05827  mulsd xmm0, xmm6
0582b  mov rcx, [rsp+0x150]
05833  mov rax, [rcx+rax*8-8]
05838  mulsd xmm0, [r12+rax*8-8]
0583f  movsd [rip+rva_3c9b0], xmm0
05847  mov qword ptr [rsp+0x20], 8
05850  mov rcx, r14
05853  mov rdx, r15
05856  lea r8, [rip+rva_2e80b]
0585d  mov r9, rbx
05860  call PPSTUB_TQCSPC
05865  mov [rsp+0x20], rbx
0586a  mov qword ptr [rsp+0x28], 6
05873  lea rcx, [rip+rva_2e813]
0587a  mov rdx, r14
0587d  mov r8, r15
05880  lea r9, [rip+rva_3c9b0]
05887  call PPSTUB_TQSTCA
0588c  jmp rva_57d0
05891  mov rsi, [rsp+0x168]
05899  cmp r13, 1
0589d  jne rva_58de
0589f  mov qword ptr [rsp+0x28], 1
058a8  mov qword ptr [rsp+0x20], 6
058b1  lea rcx, [rip+rva_2e813]
058b8  lea rdx, [rip+rva_2e80a]
058bf  lea r8, [rip+rva_3c9a8]
058c6  lea r9, [rip+rva_3c9f0]
058cd  call PPSTUB_TQSTXP
058d2  movsd xmm0, [rip+rva_3c9a8]
058da  movsd [rsi], xmm0
058de  cmp rdi, 1
058e2  jne rva_5924
058e4  mov qword ptr [rsp+0x28], 2
058ed  mov qword ptr [rsp+0x20], 6
058f6  lea rcx, [rip+rva_2e813]
058fd  lea rdx, [rip+rva_2e808]
05904  lea r8, [rip+rva_3c9a0]
0590b  lea r9, [rip+rva_3c9f0]
05912  call PPSTUB_TQSTXP
05917  movsd xmm0, [rip+rva_3c9a0]
0591f  movsd [rsi+8], xmm0
05924  lea rcx, [rip+rva_2e813]
0592b  lea rdx, [rip+rva_3c9f0]
05932  mov r8d, 6
05938  call PPSTUB_TQSTRM
0593d  movaps xmm6, [rsp+0xD0]
05945  add rsp, 0xE8
0594c  pop rbx
0594d  pop rbp
0594e  pop rdi
0594f  pop rsi
05950  pop r12
05952  pop r13
05954  pop r14
05956  pop r15
05958  ret
05959  lea rax, [rip+rva_2e838]
05960  mov [rsp+0x38], rax
05965  lea rdx, [rip+rva_2e830]
0596c  mov [rsp+0x30], rdx
05971  lea rax, [rip+rva_2e828]
05978  mov [rsp+0x28], rax
0597d  mov rax, [rip+iat_DMS_GLOBAL]
05984  add rax, 0x38
05988  mov [rsp+0x20], rax
0598d  lea rcx, [rip+rva_34f60]
05994  lea r8, [rip+rva_2e820]
0599b  mov r9, [rsp+0x158]
059a3  call DMS_IRRCHK
059a8  test rax, rax
059ab  je rva_593d
059ad  mov rax, [rip+rva_3c9e0]
059b4  mov rbx, [rsp+0x150]
059bc  mov rax, [rbx+rax*8-8]
059c1  add rax, rax
059c4  add rax, [rip+rva_3ca00]
059cb  mov rdi, [rip+iat_DMS_PLEX]
059d2  mov rax, [rdi+rax*8-0x10]
059d7  mov qword ptr [rsp+0xA0], 0
059e3  mov dword ptr [rsp+0x4C], 0x10B0638
059eb  mov word ptr [rsp+0x50], 2
059f2  mov qword ptr [rsp+0x60], 0x320
059fb  mov rcx, [rip+iat_DMS_ERROUT]
05a02  mov [rsp+0x68], rcx
05a07  mov qword ptr [rsp+0x70], 0x50
05a10  mov [rsp+0x78], rax
05a15  lea rax, [rip+rva_34f70]
05a1c  mov [rsp+0x20], rax
05a21  lea rsi, [rsp+0xA0]
05a29  movabs rdx, 0x801208384FF00
05a33  lea r8, [rsp+0x4C]
05a38  lea r9, [rsp+0x60]
05a3d  mov rcx, rsi
05a40  call for_write_int_fmt
05a45  mov rax, [rip+rva_3c9e0]
05a4c  mov rax, [rbx+rax*8-8]
05a51  add rax, rax
05a54  add rax, [rip+rva_3ca00]
05a5b  mov rax, [rdi+rax*8-8]
05a60  mov dword ptr [rsp+0x48], 0x1010B
05a68  mov [rsp+0x58], rax
05a6d  lea rdx, [rsp+0x48]
05a72  lea r8, [rsp+0x58]
05a77  mov rcx, rsi
05a7a  call for_write_int_fmt_xmit
05a7f  jmp rva_576f
05a90  push r15
05a92  push r14
05a94  push r13
05a96  push r12
05a98  push rsi
05a99  push rdi
05a9a  push rbp
05a9b  push rbx
05a9c  sub rsp, 0xE8
05aa3  movapd [rsp+0xD0], xmm7
05aac  movapd [rsp+0xC0], xmm6
05ab5  mov r12, r9
05ab8  mov rsi, r8
05abb  mov rbx, rdx
05abe  mov r14, rcx
05ac1  mov rcx, [rsp+0x170]
05ac9  mov rax, [rsp+0x160]
05ad1  cmp qword ptr [rax+0x10], 1
05ad6  jne rva_5adf
05ad8  mov qword ptr [rcx], 0
05adf  mov rdx, [rax+0x18]
05ae3  test rdx, rdx
05ae6  je rva_5afe
05ae8  mov qword ptr [rcx+8], 0
05af0  cmp rdx, 2
05af4  jne rva_5afe
05af6  mov qword ptr [rcx+0x18], 0
05afe  mov rdi, [rax]
05b01  mov rbp, [rax+8]
05b05  mov rax, rbp
05b08  or rax, rdi
05b0b  je rva_5e76
05b11  mov qword ptr [rip+rva_3ca70], 0
05b1c  lea rdx, [rip+rva_3ca70]
05b23  mov qword ptr [rip+rva_3ca78], 0
05b2e  lea rcx, [rip+rva_3ca78]
05b35  call rva_153c0
05b3a  mov rax, [rip+rva_3ca70]
05b41  or rax, [rip+rva_3ca78]
05b48  jne rva_5e76
05b4e  mov r13, [rsp+0x158]
05b56  movsd xmm6, [r14]
05b5b  movsd [rip+rva_3ca40], xmm6
05b63  lea r14, [rip+rva_3ca40]
05b6a  movsd xmm0, [rbx]
05b6e  movsd [rip+rva_3ca48], xmm0
05b76  mov qword ptr [rip+rva_3ca68], 2
05b81  lea rbx, [rip+rva_2e84b]
05b88  lea r15, [rip+rva_3ca70]
05b8f  mov r8d, 6
05b95  mov rcx, rbx
05b98  mov rdx, r15
05b9b  call PPSTUB_TQSTRM
05ba0  mov r9d, 6
05ba6  mov rcx, rbx
05ba9  mov rdx, r14
05bac  mov r8, r15
05baf  call PPSTUB_TQSTTP
05bb4  cmp qword ptr [rip+rva_3ca70], 0
05bbc  je rva_5c9e
05bc2  lea rax, [rip+rva_2e870]
05bc9  mov [rsp+0x38], rax
05bce  lea rdx, [rip+rva_2e868]
05bd5  mov [rsp+0x30], rdx
05bda  lea rax, [rip+rva_2e860]
05be1  mov [rsp+0x28], rax
05be6  mov rax, [rip+iat_DMS_GLOBAL]
05bed  add rax, 0x38
05bf1  mov [rsp+0x20], rax
05bf6  lea rcx, [rip+rva_350c0]
05bfd  lea r8, [rip+rva_3ca70]
05c04  mov r9, r13
05c07  call DMS_IRRCHK
05c0c  test rax, rax
05c0f  je rva_5e76
05c15  mov rax, [rip+rva_3ca68]
05c1c  mov qword ptr [rsp+0x90], 0
05c28  mov dword ptr [rsp+0x4A], 0x10B0638
05c30  mov word ptr [rsp+0x4E], 1
05c37  mov qword ptr [rsp+0x70], 0x320
05c40  mov rcx, [rip+iat_DMS_ERROUT]
05c47  mov [rsp+0x78], rcx
05c4c  mov qword ptr [rsp+0x80], 0x50
05c58  mov [rsp+0x88], rax
05c60  lea rax, [rip+rva_35158]
05c67  mov [rsp+0x20], rax
05c6c  lea rcx, [rsp+0x90]
05c74  movabs rdx, 0x801208384FF00
05c7e  lea r8, [rsp+0x4A]
05c83  lea r9, [rsp+0x70]
05c88  call for_write_int_fmt
05c8d  lea rcx, [rip+rva_2e870]
05c94  call DMS_ERRPRT
05c99  jmp rva_5e76
05c9e  mov qword ptr [rip+rva_3ca68], 3
05ca9  mov [rsp+0x50], r12
05cae  mov rbx, [r12]
05cb2  mov qword ptr [rip+rva_3ca60], 1
05cbd  test rbx, rbx
05cc0  jle rva_5db1
05cc6  xor eax, eax
05cc8  lea r12, [rip+rva_3ca58]
05ccf  lea r13, [rip+rva_3ca50]
05cd6  lea r14, [rip+rva_45940]
05cdd  movsd xmm7, [rip+rva_2e528]
05ce5  jmp rva_5d0b
05ce7  nop
05cf0  mov rax, [rip+rva_3ca60]
05cf7  lea rcx, [rax+1]
05cfb  mov [rip+rva_3ca60], rcx
05d02  cmp rax, rbx
05d05  jge rva_5db1
05d0b  mov rcx, [rsp+0x150]
05d13  lea rcx, [rcx+rax*8]
05d17  mov rdx, r12
05d1a  mov r8, r13
05d1d  call rva_1f590
05d22  test rax, rax
05d25  je rva_5e9a
05d2b  lea rax, [rax+rax*4]
05d2f  cmp qword ptr [r14+rax*8+0x101D0], 3
05d38  jne rva_5cf0
05d3a  mov rax, [rip+rva_3ca60]
05d41  movsd xmm0, [rsi+rax*8-8]
05d47  mulsd xmm0, xmm7
05d4b  mov rcx, [rsp+0x150]
05d53  mov rax, [rcx+rax*8-8]
05d58  mulsd xmm0, [r14+rax*8-8]
05d5f  movsd [rip+rva_3ca30], xmm0
05d67  mov qword ptr [rsp+0x20], 8
05d70  mov rcx, r12
05d73  mov rdx, r13
05d76  lea r8, [rip+rva_2e843]
05d7d  mov r9, r15
05d80  call PPSTUB_TQCSPC
05d85  mov [rsp+0x20], r15
05d8a  mov qword ptr [rsp+0x28], 6
05d93  lea rcx, [rip+rva_2e84b]
05d9a  mov rdx, r12
05d9d  mov r8, r13
05da0  lea r9, [rip+rva_3ca30]
05da7  call PPSTUB_TQSTCA
05dac  jmp rva_5cf0
05db1  mov r14, [rsp+0x168]
05db9  cmp rdi, 1
05dbd  jne rva_5e12
05dbf  mov qword ptr [rsp+0x28], 1
05dc8  mov qword ptr [rsp+0x20], 6
05dd1  lea rcx, [rip+rva_2e84b]
05dd8  lea rdx, [rip+rva_2e842]
05ddf  lea rbx, [rip+rva_3ca28]
05de6  lea r9, [rip+rva_3ca70]
05ded  mov r8, rbx
05df0  call PPSTUB_TQSTXP
05df5  mov rcx, rbx
05df8  mov rdx, [rsp+0x50]
05dfd  mov r8, [rsp+0x150]
05e05  mov r9, rsi
05e08  call rva_15270
05e0d  movsd [r14], xmm0
05e12  cmp rbp, 1
05e16  jne rva_5e5d
05e18  mov qword ptr [rsp+0x28], 2
05e21  mov qword ptr [rsp+0x20], 6
05e2a  lea rcx, [rip+rva_2e84b]
05e31  lea rdx, [rip+rva_2e840]
05e38  lea r8, [rip+rva_3ca20]
05e3f  lea r9, [rip+rva_3ca70]
05e46  call PPSTUB_TQSTXP
05e4b  movsd xmm0, [rip+rva_3ca20]
05e53  divsd xmm0, xmm6
05e57  movsd [r14+8], xmm0
05e5d  lea rcx, [rip+rva_2e84b]
05e64  lea rdx, [rip+rva_3ca70]
05e6b  mov r8d, 6
05e71  call PPSTUB_TQSTRM
05e76  movaps xmm6, [rsp+0xC0]
05e7e  movaps xmm7, [rsp+0xD0]
05e86  add rsp, 0xE8
05e8d  pop rbx
05e8e  pop rbp
05e8f  pop rdi
05e90  pop rsi
05e91  pop r12
05e93  pop r13
05e95  pop r14
05e97  pop r15
05e99  ret
05e9a  lea rax, [rip+rva_2e870]
05ea1  mov [rsp+0x38], rax
05ea6  lea rdx, [rip+rva_2e868]
05ead  mov [rsp+0x30], rdx
05eb2  lea rax, [rip+rva_2e860]
05eb9  mov [rsp+0x28], rax
05ebe  mov rax, [rip+iat_DMS_GLOBAL]
05ec5  add rax, 0x38
05ec9  mov [rsp+0x20], rax
05ece  lea rcx, [rip+rva_350c0]
05ed5  lea r8, [rip+rva_2e858]
05edc  mov r9, [rsp+0x158]
05ee4  call DMS_IRRCHK
05ee9  test rax, rax
05eec  je rva_5e76
05eee  mov qword ptr [rsp+0x90], 0
05efa  mov dword ptr [rsp+0x46], 0x10638
05f02  mov qword ptr [rsp+0x58], 0x320
05f0b  mov rax, [rip+iat_DMS_ERROUT]
05f12  mov [rsp+0x60], rax
05f17  mov qword ptr [rsp+0x68], 0x50
05f20  lea rax, [rip+rva_350d0]
05f27  mov [rsp+0x20], rax
05f2c  lea rcx, [rsp+0x90]
05f34  movabs rdx, 0x801208384FF00
05f3e  lea r8, [rsp+0x46]
05f43  lea r9, [rsp+0x58]
05f48  jmp rva_5c88
05f50  push r15
05f52  push r14
05f54  push r13
05f56  push r12
05f58  push rsi
05f59  push rdi
05f5a  push rbp
05f5b  push rbx
05f5c  sub rsp, 0xD8
05f63  movapd [rsp+0xC0], xmm6
05f6c  mov r14, r9
05f6f  mov rsi, r8
05f72  mov rbx, rdx
05f75  mov r15, rcx
05f78  mov rcx, [rsp+0x160]
05f80  mov rax, [rsp+0x150]
05f88  cmp qword ptr [rax+0x10], 1
05f8d  jne rva_5f96
05f8f  mov qword ptr [rcx], 0
05f96  mov rdx, [rax+0x18]
05f9a  test rdx, rdx
05f9d  je rva_5fb5
05f9f  mov qword ptr [rcx+8], 0
05fa7  cmp rdx, 2
05fab  jne rva_5fb5
05fad  mov qword ptr [rcx+0x18], 0
05fb5  mov r12, [rax]
05fb8  mov rdi, [rax+8]
05fbc  mov rax, rdi
05fbf  or rax, r12
05fc2  je rva_6312
05fc8  mov qword ptr [rip+rva_3cad0], 0
05fd3  lea rdx, [rip+rva_3cad0]
05fda  mov qword ptr [rip+rva_3cad8], 0
05fe5  lea rcx, [rip+rva_3cad8]
05fec  call rva_153c0
05ff1  mov rax, [rip+rva_3cad0]
05ff8  or rax, [rip+rva_3cad8]
05fff  jne rva_6312
06005  mov r13, [rsp+0x148]
0600d  movsd xmm0, [r15]
06012  movsd [rip+rva_3caa0], xmm0
0601a  lea r15, [rip+rva_3caa0]
06021  movsd xmm0, [rbx]
06025  movsd [rip+rva_3caa8], xmm0
0602d  mov qword ptr [rip+rva_3cac8], 2
06038  lea rcx, [rip+rva_2e887]
0603f  lea rbx, [rip+rva_3cad0]
06046  mov r8d, 1
0604c  mov rdx, rbx
0604f  call PPSTUB_TQSTRM
06054  lea rcx, [rip+rva_2e881]
0605b  mov r9d, 6
06061  mov rdx, r15
06064  mov r8, rbx
06067  call PPSTUB_TQSTTP
0606c  cmp qword ptr [rip+rva_3cad0], 0
06074  je rva_6156
0607a  lea rax, [rip+rva_2e8a0]
06081  mov [rsp+0x38], rax
06086  lea rdx, [rip+rva_2e898]
0608d  mov [rsp+0x30], rdx
06092  lea rax, [rip+rva_2e890]
06099  mov [rsp+0x28], rax
0609e  mov rax, [rip+iat_DMS_GLOBAL]
060a5  add rax, 0x38
060a9  mov [rsp+0x20], rax
060ae  lea rcx, [rip+rva_35200]
060b5  lea r8, [rip+rva_3cad0]
060bc  mov r9, r13
060bf  call DMS_IRRCHK
060c4  test rax, rax
060c7  je rva_6312
060cd  mov rax, [rip+rva_3cac8]
060d4  mov qword ptr [rsp+0x90], 0
060e0  mov dword ptr [rsp+0x4A], 0x10B0638
060e8  mov word ptr [rsp+0x4E], 1
060ef  mov qword ptr [rsp+0x70], 0x320
060f8  mov rcx, [rip+iat_DMS_ERROUT]
060ff  mov [rsp+0x78], rcx
06104  mov qword ptr [rsp+0x80], 0x50
06110  mov [rsp+0x88], rax
06118  lea rax, [rip+rva_35298]
0611f  mov [rsp+0x20], rax
06124  lea rcx, [rsp+0x90]
0612c  movabs rdx, 0x801208384FF00
06136  lea r8, [rsp+0x4A]
0613b  lea r9, [rsp+0x70]
06140  call for_write_int_fmt
06145  lea rcx, [rip+rva_2e8a0]
0614c  call DMS_ERRPRT
06151  jmp rva_6312
06156  mov [rsp+0x50], rdi
0615b  mov qword ptr [rip+rva_3cac8], 3
06166  mov rdi, [r14]
06169  mov qword ptr [rip+rva_3cac0], 1
06174  test rdi, rdi
06177  jle rva_628c
0617d  mov rbp, [rsp+0x140]
06185  xor eax, eax
06187  lea r14, [rip+rva_3cab8]
0618e  lea r15, [rip+rva_3cab0]
06195  lea rbx, [rip+rva_45940]
0619c  movsd xmm6, [rip+rva_2e528]
061a4  jmp rva_61cb
061a6  nop
061b0  mov rax, [rip+rva_3cac0]
061b7  lea rcx, [rax+1]
061bb  mov [rip+rva_3cac0], rcx
061c2  cmp rax, rdi
061c5  jge rva_628c
061cb  lea rcx, [rax*8]
061d3  add rcx, rbp
061d6  mov rdx, r14
061d9  mov r8, r15
061dc  call rva_1f590
061e1  test rax, rax
061e4  je rva_632e
061ea  lea rax, [rax+rax*4]
061ee  cmp qword ptr [rbx+rax*8+0x101D0], 3
061f7  jne rva_61b0
061f9  mov rax, [rip+rva_3cac0]
06200  movsd xmm0, [rsi+rax*8-8]
06206  mulsd xmm0, xmm6
0620a  mov rax, [rbp+rax*8-8]
0620f  mulsd xmm0, [rbx+rax*8-8]
06215  movsd [rip+rva_3ca88], xmm0
0621d  mov qword ptr [rsp+0x20], 8
06226  mov rcx, r14
06229  mov rdx, r15
0622c  lea r8, [rip+rva_2e879]
06233  mov r13, r15
06236  mov r15, r14
06239  mov r14, rsi
0623c  mov rsi, rbx
0623f  mov rbx, rbp
06242  lea rbp, [rip+rva_3cad0]
06249  mov r9, rbp
0624c  call PPSTUB_TQCSPC
06251  mov [rsp+0x20], rbp
06256  mov rbp, rbx
06259  mov rbx, rsi
0625c  mov rsi, r14
0625f  mov r14, r15
06262  mov r15, r13
06265  mov qword ptr [rsp+0x28], 6
0626e  lea rcx, [rip+rva_2e881]
06275  mov rdx, r14
06278  mov r8, r13
0627b  lea r9, [rip+rva_3ca88]
06282  call PPSTUB_TQSTCA
06287  jmp rva_61b0
0628c  mov rsi, [rsp+0x158]
06294  cmp r12, 1
06298  jne rva_62d9
0629a  mov qword ptr [rsp+0x28], 1
062a3  mov qword ptr [rsp+0x20], 6
062ac  lea rcx, [rip+rva_2e881]
062b3  lea rdx, [rip+rva_2e878]
062ba  lea r8, [rip+rva_3ca80]
062c1  lea r9, [rip+rva_3cad0]
062c8  call PPSTUB_TQSTXP
062cd  movsd xmm0, [rip+rva_3ca80]
062d5  movsd [rsi], xmm0
062d9  mov rax, [rsp+0x50]
062de  test rax, rax
062e1  je rva_62f9
062e3  mov qword ptr [rsi+8], 0
062eb  cmp rax, 2
062ef  jne rva_62f9
062f1  mov qword ptr [rsi+0x10], 0
062f9  lea rcx, [rip+rva_2e881]
06300  lea rdx, [rip+rva_3cad0]
06307  mov r8d, 6
0630d  call PPSTUB_TQSTRM
06312  movaps xmm6, [rsp+0xC0]
0631a  add rsp, 0xD8
06321  pop rbx
06322  pop rbp
06323  pop rdi
06324  pop rsi
06325  pop r12
06327  pop r13
06329  pop r14
0632b  pop r15
0632d  ret
0632e  lea rax, [rip+rva_2e8a0]
06335  mov [rsp+0x38], rax
0633a  lea rdx, [rip+rva_2e898]
06341  mov [rsp+0x30], rdx
06346  lea rax, [rip+rva_2e890]
0634d  mov [rsp+0x28], rax
06352  mov rax, [rip+iat_DMS_GLOBAL]
06359  add rax, 0x38
0635d  mov [rsp+0x20], rax
06362  lea rcx, [rip+rva_35200]
06369  lea r8, [rip+rva_2e888]
06370  mov r9, [rsp+0x148]
06378  call DMS_IRRCHK
0637d  test rax, rax
06380  je rva_6312
06382  mov qword ptr [rsp+0x90], 0
0638e  mov dword ptr [rsp+0x46], 0x10638
06396  mov qword ptr [rsp+0x58], 0x320
0639f  mov rax, [rip+iat_DMS_ERROUT]
063a6  mov [rsp+0x60], rax
063ab  mov qword ptr [rsp+0x68], 0x50
063b4  lea rax, [rip+rva_35210]
063bb  mov [rsp+0x20], rax
063c0  lea rcx, [rsp+0x90]
063c8  movabs rdx, 0x801208384FF00
063d2  lea r8, [rsp+0x46]
063d7  lea r9, [rsp+0x58]
063dc  jmp rva_6140
063f0  push r15
063f2  push r14
063f4  push r13
063f6  push r12
063f8  push rsi
063f9  push rdi
063fa  push rbp
063fb  push rbx
063fc  sub rsp, 0x158
06403  movapd [rsp+0x140], xmm7
0640c  movapd [rsp+0x130], xmm6
06415  mov rsi, r9
06418  mov [rsp+0x70], r8
0641d  mov rdi, rdx
06420  mov r15, rcx
06423  mov r14, [rsp+0x1F0]
0642b  mov r12, [rsp+0x1D0]
06433  cmp qword ptr [r12+0x10], 1
06439  jne rva_648a
0643b  mov rbx, [rsi]
0643e  mov qword ptr [rip+rva_3cb48], 1
06449  test rbx, rbx
0644c  jle rva_648a
0644e  cmp rbx, 0xD
06452  jb rva_6468
06454  lea r8, [rbx*8]
0645c  mov rcx, r14
0645f  xor edx, edx
06461  call rva_25d30
06466  jmp rva_6480
06468  xor eax, eax
0646a  nop
06470  mov qword ptr [r14+rax*8], 0
06478  inc rax
0647b  cmp rbx, rax
0647e  jne rva_6470
06480  inc rbx
06483  mov [rip+rva_3cb48], rbx
0648a  mov rax, [r12+0x18]
0648f  test rax, rax
06492  je rva_652a
06498  mov rcx, [rip+iat_DMS_NCOMP]
0649f  mov rdx, [rcx]
064a2  mov rbx, [rsi]
064a5  mov qword ptr [rip+rva_3cb48], 1
064b0  test rbx, rbx
064b3  jle rva_652a
064b5  test rax, rax
064b8  jle rva_6520
064ba  lea rcx, [r14+rdx*8]
064be  cmp rax, 2
064c2  jne rva_64ea
064c4  lea rax, [rdx+rdx*2]
064c8  lea rax, [r14+rax*8]
064cc  xor edx, edx
064ce  nop
064d0  mov qword ptr [rcx+rdx*8], 0
064d8  mov qword ptr [rax+rdx*8], 0
064e0  inc rdx
064e3  cmp rbx, rdx
064e6  jne rva_64d0
064e8  jmp rva_6520
064ea  cmp rbx, 0xD
064ee  jb rva_6501
064f0  lea r8, [rbx*8]
064f8  xor edx, edx
064fa  call rva_25d30
064ff  jmp rva_6520
06501  xor eax, eax
06503  nop
06510  mov qword ptr [rcx+rax*8], 0
06518  inc rax
0651b  cmp rbx, rax
0651e  jne rva_6510
06520  inc rbx
06523  mov [rip+rva_3cb48], rbx
0652a  mov rbx, [r12]
0652e  mov rbp, [r12+8]
06533  mov rax, rbp
06536  or rax, rbx
06539  je rva_6bdc
0653f  mov qword ptr [rip+rva_3cb50], 0
0654a  lea r14, [rip+rva_3cb50]
06551  mov qword ptr [rip+rva_3cb58], 0
0655c  lea rcx, [rip+rva_3cb58]
06563  mov rdx, r14
06566  call rva_153c0
0656b  mov rax, [rip+rva_3cb50]
06572  or rax, [rip+rva_3cb58]
06579  jne rva_6bdc
0657f  movsd xmm6, [r15]
06584  movsd [rip+rva_3cb20], xmm6
0658c  movsd xmm0, [rdi]
06590  movsd [rip+rva_3cb28], xmm0
06598  mov rsi, [rsi]
0659b  mov qword ptr [rip+rva_3cb48], 1
065a6  test rsi, rsi
065a9  jle rva_6bc3
065af  mov r15, [rsp+0x1C0]
065b7  xor eax, eax
065b9  lea r12, [rip+rva_3cb38]
065c0  lea r13, [rip+rva_3cb30]
065c7  lea rdi, [rip+rva_3cae0]
065ce  movsd xmm7, [rip+rva_2e528]
065d6  jmp rva_6653
065d8  nop
065e0  mov rcx, [rsp+0x70]
065e5  movsd xmm0, [rcx+rax*8-8]
065eb  mulsd xmm0, xmm7
065ef  movsd [rip+rva_3cb00], xmm0
065f7  mov qword ptr [rsp+0x20], 8
06600  mov rcx, r12
06603  mov rdx, r13
06606  lea r8, [rip+rva_2e8ad]
0660d  mov r9, r14
06610  call PPSTUB_TQCSPC
06615  mov [rsp+0x20], r14
0661a  mov qword ptr [rsp+0x28], 0x18
06623  mov rcx, rdi
06626  mov rdx, r12
06629  mov r8, r13
0662c  lea r9, [rip+rva_3cb00]
06633  call PPSTUB_TQSTCA
06638  mov rax, [rip+rva_3cb48]
0663f  lea rcx, [rax+1]
06643  mov [rip+rva_3cb48], rcx
0664a  cmp rax, rsi
0664d  jge rva_68e5
06653  lea rcx, [r15+rax*8]
06657  mov rdx, r12
0665a  mov r8, r13
0665d  call rva_1f590
06662  mov [rip+rva_3cb40], rax
06669  test rax, rax
0666c  je rva_67d5
06672  mov rax, [rip+rva_3cb48]
06679  mov qword ptr [rsp+0xE0], 0
06685  cmp rax, 0xA
06689  jge rva_66f0
0668b  mov dword ptr [rsp+0x6A], 0x10B0438
06693  mov word ptr [rsp+0x6E], 1
0669a  mov qword ptr [rsp+0xC8], 0x18
066a6  mov [rsp+0xD0], rdi
066ae  mov [rsp+0xD8], rax
066b6  lea rax, [rip+rva_3536c]
066bd  mov [rsp+0x20], rax
066c2  lea rcx, [rsp+0xE0]
066ca  movabs rdx, 0x801208384FF00
066d4  lea r8, [rsp+0x6A]
066d9  lea r9, [rsp+0xC8]
066e1  jmp rva_6746
066e3  nop
066f0  mov dword ptr [rsp+0x64], 0x10B0438
066f8  mov word ptr [rsp+0x68], 1
066ff  mov qword ptr [rsp+0xB0], 0x18
0670b  mov [rsp+0xB8], rdi
06713  mov [rsp+0xC0], rax
0671b  lea rax, [rip+rva_35350]
06722  mov [rsp+0x20], rax
06727  lea rcx, [rsp+0xE0]
0672f  movabs rdx, 0x801208384FF00
06739  lea r8, [rsp+0x64]
0673e  lea r9, [rsp+0xB0]
06746  call for_write_int_fmt
0674b  mov r9d, 0x18
06751  mov rcx, rdi
06754  lea rdx, [rip+rva_3cb20]
0675b  mov r8, r14
0675e  call PPSTUB_TQSTTP
06763  mov rax, [rip+rva_3cb40]
0676a  lea rax, [rax+rax*4]
0676e  lea rcx, [rip+rva_45940]
06775  cmp qword ptr [rcx+rax*8+0x101D0], 2
0677e  mov rax, [rip+rva_3cb48]
06785  je rva_65e0
0678b  cmp rbx, 1
0678f  jne rva_67a8
06791  mov rcx, [rsp+0x1E8]
06799  movabs rdx, 0x4202A05F20000000
067a3  mov [rcx+rax*8-8], rdx
067a8  cmp rbp, 1
067ac  jne rva_663f
067b2  mov rcx, [rip+iat_DMS_NCOMP]
067b9  mov rcx, [rcx]
067bc  add rcx, rax
067bf  mov rdx, [rsp+0x1E8]
067c7  mov qword ptr [rdx+rcx*8-8], 0
067d0  jmp rva_663f
067d5  lea rax, [rip+rva_2e8c8]
067dc  mov [rsp+0x38], rax
067e1  lea rdx, [rip+rva_2e8d0]
067e8  mov [rsp+0x30], rdx
067ed  lea rax, [rip+rva_2e8c0]
067f4  mov [rsp+0x28], rax
067f9  mov rax, [rip+iat_DMS_GLOBAL]
06800  add rax, 0x38
06804  mov [rsp+0x20], rax
06809  lea rcx, [rip+rva_35340]
06810  lea r8, [rip+rva_2e8b8]
06817  mov r9, [rsp+0x1C8]
0681f  call DMS_IRRCHK
06824  test rax, rax
06827  je rva_6bdc
0682d  mov qword ptr [rsp+0xE0], 0
06839  mov dword ptr [rsp+0x5E], 0x10B0638
06841  mov word ptr [rsp+0x62], 2
06848  mov qword ptr [rsp+0x110], 0x320
06854  mov rax, [rip+iat_DMS_ERROUT]
0685b  mov [rsp+0x118], rax
06863  mov qword ptr [rsp+0x120], 0x50
0686f  mov qword ptr [rsp+0x128], 1
0687b  lea rax, [rip+rva_35388]
06882  mov [rsp+0x20], rax
06887  lea rdi, [rsp+0xE0]
0688f  lea r8, [rsp+0x5E]
06894  lea r9, [rsp+0x110]
0689c  mov rcx, rdi
0689f  movabs rdx, 0x801208384FF00
068a9  call for_write_int_fmt
068ae  mov rax, [rip+rva_3cb50]
068b5  mov dword ptr [rsp+0x5A], 0x1010B
068bd  mov [rsp+0x78], rax
068c2  lea rdx, [rsp+0x5A]
068c7  lea r8, [rsp+0x78]
068cc  mov rcx, rdi
068cf  call for_write_int_fmt_xmit
068d4  lea rcx, [rip+rva_2e8c8]
068db  call DMS_ERRPRT
068e0  jmp rva_6bdc
068e5  mov qword ptr [rip+rva_3cb48], 1
068f0  xor eax, eax
068f2  lea r12, [rip+rva_3cb38]
068f9  lea r14, [rip+rva_3cb30]
06900  jmp rva_6a18
06905  nop
06910  mov qword ptr [rsp+0x28], 2
06919  mov qword ptr [rsp+0x20], 0x18
06922  mov rcx, rdi
06925  lea rdx, [rip+rva_2e8aa]
0692c  lea r8, [rip+rva_3cb60]
06933  lea r9, [rip+rva_3cb50]
0693a  call PPSTUB_TQSTXP
0693f  mov qword ptr [rsp+0x28], 1
06948  mov qword ptr [rsp+0x20], 0x18
06951  mov rcx, rdi
06954  lea rdx, [rip+rva_2e8a9]
0695b  mov r13, rsi
0695e  mov rsi, rdi
06961  mov rdi, rbp
06964  mov rbp, rbx
06967  mov rbx, r14
0696a  mov r14, r12
0696d  lea r12, [rip+rva_3caf8]
06974  mov r8, r12
06977  lea r9, [rip+rva_3cb50]
0697e  call PPSTUB_TQSTXP
06983  movsd xmm7, [rip+rva_3cb60]
0698b  mov rax, [rip+rva_3cb48]
06992  lea r8, [r15+rax*8]
06996  add r8, 0xFFFFFFFFFFFFFFF8
0699a  mov rcx, r12
0699d  mov r12, r14
069a0  mov r14, rbx
069a3  mov rbx, rbp
069a6  mov rbp, rdi
069a9  mov rdi, rsi
069ac  mov rsi, r13
069af  lea rdx, [rip+rva_2e8d0]
069b6  lea r9, [rip+rva_2e8d8]
069bd  call rva_15270
069c2  subsd xmm7, xmm0
069c6  mov rax, [rip+iat_PPUTL_PPGLOB]
069cd  movsd xmm0, [rax+0x10]
069d2  mulsd xmm0, xmm6
069d6  divsd xmm7, xmm0
069da  movsd [rip+rva_3cb60], xmm7
069e2  mov rax, [rip+rva_3cb48]
069e9  mov rcx, [rip+iat_DMS_NCOMP]
069f0  mov rcx, [rcx]
069f3  add rcx, rax
069f6  mov rdx, [rsp+0x1E8]
069fe  movsd [rdx+rcx*8-8], xmm7
06a04  lea rcx, [rax+1]
06a08  mov [rip+rva_3cb48], rcx
06a0f  cmp rax, rsi
06a12  jge rva_6bc3
06a18  lea rcx, [r15+rax*8]
06a1c  mov rdx, r12
06a1f  mov r8, r14
06a22  call rva_1f590
06a27  mov [rip+rva_3cb40], rax
06a2e  lea rax, [rax+rax*4]
06a32  lea rcx, [rip+rva_45940]
06a39  cmp qword ptr [rcx+rax*8+0x101D0], 2
06a42  mov rax, [rip+rva_3cb48]
06a49  jne rva_6a04
06a4b  mov qword ptr [rsp+0xE0], 0
06a57  cmp rax, 0xA
06a5b  jge rva_6ac0
06a5d  mov dword ptr [rsp+0x54], 0x10B0438
06a65  mov word ptr [rsp+0x58], 1
06a6c  mov qword ptr [rsp+0x98], 0x18
06a78  mov [rsp+0xA0], rdi
06a80  mov [rsp+0xA8], rax
06a88  lea rax, [rip+rva_3536c]
06a8f  mov [rsp+0x20], rax
06a94  lea rcx, [rsp+0xE0]
06a9c  movabs rdx, 0x801208384FF00
06aa6  lea r8, [rsp+0x54]
06aab  lea r9, [rsp+0x98]
06ab3  jmp rva_6b16
06ab5  nop
06ac0  mov dword ptr [rsp+0x4E], 0x10B0438
06ac8  mov word ptr [rsp+0x52], 1
06acf  mov qword ptr [rsp+0x80], 0x18
06adb  mov [rsp+0x88], rdi
06ae3  mov [rsp+0x90], rax
06aeb  lea rax, [rip+rva_35350]
06af2  mov [rsp+0x20], rax
06af7  lea rcx, [rsp+0xE0]
06aff  movabs rdx, 0x801208384FF00
06b09  lea r8, [rsp+0x4E]
06b0e  lea r9, [rsp+0x80]
06b16  call for_write_int_fmt
06b1b  cmp rbx, 1
06b1f  jne rva_6bad
06b25  mov qword ptr [rsp+0x28], 1
06b2e  mov qword ptr [rsp+0x20], 0x18
06b37  mov rcx, rdi
06b3a  lea rdx, [rip+rva_2e8ac]
06b41  lea r13, [rip+rva_3cb60]
06b48  mov r8, r13
06b4b  lea r9, [rip+rva_3cb50]
06b52  call PPSTUB_TQSTXP
06b57  mov rax, [rip+rva_3cb48]
06b5e  lea r8, [r15+rax*8]
06b62  add r8, 0xFFFFFFFFFFFFFFF8
06b66  mov rcx, r13
06b69  lea rdx, [rip+rva_2e8d0]
06b70  lea r9, [rip+rva_2e8d8]
06b77  call rva_15240
06b7c  movsd [rip+rva_3cb60], xmm0
06b84  mov rax, [rip+iat_PPUTL_PPGLOB]
06b8b  movsd xmm1, [rax+0x10]
06b90  mulsd xmm1, xmm6
06b94  divsd xmm0, xmm1
06b98  mov rax, [rip+rva_3cb48]
06b9f  mov rcx, [rsp+0x1E8]
06ba7  movsd [rcx+rax*8-8], xmm0
06bad  cmp rbp, 1
06bb1  je rva_6910
06bb7  mov rax, [rip+rva_3cb48]
06bbe  jmp rva_6a04
06bc3  lea rcx, [rip+rva_2e8a8]
06bca  lea rdx, [rip+rva_3cb50]
06bd1  mov r8d, 1
06bd7  call PPSTUB_TQSTRM
06bdc  movaps xmm6, [rsp+0x130]
06be4  movaps xmm7, [rsp+0x140]
06bec  add rsp, 0x158
06bf3  pop rbx
06bf4  pop rbp
06bf5  pop rdi
06bf6  pop rsi
06bf7  pop r12
06bf9  pop r13
06bfb  pop r14
06bfd  pop r15
06bff  ret
06c00  push r15
06c02  push r14
06c04  push r13
06c06  push r12
06c08  push rsi
06c09  push rdi
06c0a  push rbp
06c0b  push rbx
06c0c  sub rsp, 0x158
06c13  movapd [rsp+0x140], xmm6
06c1c  mov rbp, r9
06c1f  mov [rsp+0x48], r8
06c24  mov rbx, rdx
06c27  mov r14, rcx
06c2a  mov rdi, [rsp+0x1F0]
06c32  mov r15, [rsp+0x1D0]
06c3a  cmp qword ptr [r15+0x10], 1
06c3f  jne rva_6c9a
06c41  mov rsi, [rbp]
06c45  mov qword ptr [rip+rva_3cbe8], 1
06c50  test rsi, rsi
06c53  jle rva_6c9a
06c55  cmp rsi, 0xD
06c59  jb rva_6c6f
06c5b  lea r8, [rsi*8]
06c63  mov rcx, rdi
06c66  xor edx, edx
06c68  call rva_25d30
06c6d  jmp rva_6c90
06c6f  xor eax, eax
06c71  nop
06c80  mov qword ptr [rdi+rax*8], 0
06c88  inc rax
06c8b  cmp rsi, rax
06c8e  jne rva_6c80
06c90  inc rsi
06c93  mov [rip+rva_3cbe8], rsi
06c9a  mov rax, [r15+0x18]
06c9e  test rax, rax
06ca1  je rva_6d3a
06ca7  mov rcx, [rip+iat_DMS_NCOMP]
06cae  mov rdx, [rcx]
06cb1  mov rsi, [rbp]
06cb5  mov qword ptr [rip+rva_3cbe8], 1
06cc0  test rsi, rsi
06cc3  jle rva_6d3a
06cc5  test rax, rax
06cc8  jle rva_6d30
06cca  lea rcx, [rdi+rdx*8]
06cce  cmp rax, 2
06cd2  jne rva_6cfa
06cd4  lea rax, [rdx+rdx*2]
06cd8  lea rax, [rdi+rax*8]
06cdc  xor edx, edx
06cde  nop
06ce0  mov qword ptr [rcx+rdx*8], 0
06ce8  mov qword ptr [rax+rdx*8], 0
06cf0  inc rdx
06cf3  cmp rsi, rdx
06cf6  jne rva_6ce0
06cf8  jmp rva_6d30
06cfa  cmp rsi, 0xD
06cfe  jb rva_6d11
06d00  lea r8, [rsi*8]
06d08  xor edx, edx
06d0a  call rva_25d30
06d0f  jmp rva_6d30
06d11  xor eax, eax
06d13  nop
06d20  mov qword ptr [rcx+rax*8], 0
06d28  inc rax
06d2b  cmp rsi, rax
06d2e  jne rva_6d20
06d30  inc rsi
06d33  mov [rip+rva_3cbe8], rsi
06d3a  mov rsi, [r15]
06d3d  mov r13, [r15+8]
06d41  mov rax, r13
06d44  or rax, rsi
06d47  je rva_738c
06d4d  mov qword ptr [rip+rva_3cbf0], 0
06d58  lea r12, [rip+rva_3cbf0]
06d5f  mov qword ptr [rip+rva_3cbf8], 0
06d6a  lea rcx, [rip+rva_3cbf8]
06d71  mov rdx, r12
06d74  call rva_153c0
06d79  mov rax, [rip+rva_3cbf0]
06d80  or rax, [rip+rva_3cbf8]
06d87  jne rva_738c
06d8d  movsd xmm0, [r14]
06d92  movsd [rip+rva_3cbc0], xmm0
06d9a  movsd xmm0, [rbx]
06d9e  movsd [rip+rva_3cbc8], xmm0
06da6  mov [rsp+0x78], rbp
06dab  mov rdi, [rbp]
06daf  mov qword ptr [rip+rva_3cbe8], 1
06dba  test rdi, rdi
06dbd  jle rva_7373
06dc3  mov r14, [rsp+0x1C0]
06dcb  xor eax, eax
06dcd  lea rbx, [rip+rva_3cbd8]
06dd4  lea rbp, [rip+rva_3cbd0]
06ddb  lea r15, [rip+rva_3cb80]
06de2  movsd xmm6, [rip+rva_2e528]
06dea  jmp rva_6e63
06dec  nop
06df0  mov rcx, [rsp+0x48]
06df5  movsd xmm0, [rcx+rax*8-8]
06dfb  mulsd xmm0, xmm6
06dff  movsd [rip+rva_3cba0], xmm0
06e07  mov qword ptr [rsp+0x20], 8
06e10  mov rcx, rbx
06e13  mov rdx, rbp
06e16  lea r8, [rip+rva_2e8e5]
06e1d  mov r9, r12
06e20  call PPSTUB_TQCSPC
06e25  mov [rsp+0x20], r12
06e2a  mov qword ptr [rsp+0x28], 0x18
06e33  mov rcx, r15
06e36  mov rdx, rbx
06e39  mov r8, rbp
06e3c  lea r9, [rip+rva_3cba0]
06e43  call PPSTUB_TQSTCA
06e48  mov rax, [rip+rva_3cbe8]
06e4f  lea rcx, [rax+1]
06e53  mov [rip+rva_3cbe8], rcx
06e5a  cmp rax, rdi
06e5d  jge rva_70f5
06e63  lea rcx, [r14+rax*8]
06e67  mov rdx, rbx
06e6a  mov r8, rbp
06e6d  call rva_1f590
06e72  mov [rip+rva_3cbe0], rax
06e79  test rax, rax
06e7c  je rva_6fdf
06e82  mov rax, [rip+rva_3cbe8]
06e89  mov qword ptr [rsp+0xF0], 0
06e95  cmp rax, 0xA
06e99  jge rva_6f00
06e9b  mov dword ptr [rsp+0x72], 0x10B0438
06ea3  mov word ptr [rsp+0x76], 1
06eaa  mov qword ptr [rsp+0xD8], 0x18
06eb6  mov [rsp+0xE0], r15
06ebe  mov [rsp+0xE8], rax
06ec6  lea rax, [rip+rva_354ec]
06ecd  mov [rsp+0x20], rax
06ed2  lea rcx, [rsp+0xF0]
06eda  movabs rdx, 0x801208384FF00
06ee4  lea r8, [rsp+0x72]
06ee9  lea r9, [rsp+0xD8]
06ef1  jmp rva_6f56
06ef3  nop
06f00  mov dword ptr [rsp+0x6C], 0x10B0438
06f08  mov word ptr [rsp+0x70], 1
06f0f  mov qword ptr [rsp+0xC0], 0x18
06f1b  mov [rsp+0xC8], r15
06f23  mov [rsp+0xD0], rax
06f2b  lea rax, [rip+rva_354d0]
06f32  mov [rsp+0x20], rax
06f37  lea rcx, [rsp+0xF0]
06f3f  movabs rdx, 0x801208384FF00
06f49  lea r8, [rsp+0x6C]
06f4e  lea r9, [rsp+0xC0]
06f56  call for_write_int_fmt
06f5b  mov r9d, 0x18
06f61  mov rcx, r15
06f64  lea rdx, [rip+rva_3cbc0]
06f6b  mov r8, r12
06f6e  call PPSTUB_TQSTTP
06f73  mov rax, [rip+rva_3cbe0]
06f7a  lea rax, [rax+rax*4]
06f7e  lea rcx, [rip+rva_45940]
06f85  cmp qword ptr [rcx+rax*8+0x101D0], 2
06f8e  mov rax, [rip+rva_3cbe8]
06f95  je rva_6df0
06f9b  cmp rsi, 1
06f9f  jne rva_6fb2
06fa1  mov rcx, [rsp+0x1E8]
06fa9  mov qword ptr [rcx+rax*8-8], 0
06fb2  cmp r13, 1
06fb6  jne rva_6e4f
06fbc  mov rcx, [rip+iat_DMS_NCOMP]
06fc3  mov rcx, [rcx]
06fc6  add rcx, rax
06fc9  mov rdx, [rsp+0x1E8]
06fd1  mov qword ptr [rdx+rcx*8-8], 0
06fda  jmp rva_6e4f
06fdf  lea rax, [rip+rva_2e908]
06fe6  mov [rsp+0x38], rax
06feb  lea rdx, [rip+rva_2e900]
06ff2  mov [rsp+0x30], rdx
06ff7  lea rax, [rip+rva_2e8f8]
06ffe  mov [rsp+0x28], rax
07003  mov rax, [rip+iat_DMS_GLOBAL]
0700a  add rax, 0x38
0700e  mov [rsp+0x20], rax
07013  lea rcx, [rip+rva_354c0]
0701a  lea r8, [rip+rva_2e8f0]
07021  mov r9, [rsp+0x1C8]
07029  call DMS_IRRCHK
0702e  test rax, rax
07031  je rva_738c
07037  mov qword ptr [rsp+0xF0], 0
07043  mov dword ptr [rsp+0x66], 0x10B0638
0704b  mov word ptr [rsp+0x6A], 2
07052  mov qword ptr [rsp+0x120], 0x320
0705e  mov rax, [rip+iat_DMS_ERROUT]
07065  mov [rsp+0x128], rax
0706d  mov qword ptr [rsp+0x130], 0x50
07079  mov qword ptr [rsp+0x138], 1
07085  lea rax, [rip+rva_35508]
0708c  mov [rsp+0x20], rax
07091  lea rsi, [rsp+0xF0]
07099  lea r8, [rsp+0x66]
0709e  lea r9, [rsp+0x120]
070a6  mov rcx, rsi
070a9  movabs rdx, 0x801208384FF00
070b3  call for_write_int_fmt
070b8  mov rax, [rip+rva_3cbf0]
070bf  mov dword ptr [rsp+0x62], 0x1010B
070c7  mov [rsp+0x88], rax
070cf  lea rdx, [rsp+0x62]
070d4  lea r8, [rsp+0x88]
070dc  mov rcx, rsi
070df  call for_write_int_fmt_xmit
070e4  lea rcx, [rip+rva_2e908]
070eb  call DMS_ERRPRT
070f0  jmp rva_738c
070f5  mov qword ptr [rip+rva_3cbe8], 1
07100  xor eax, eax
07102  lea r12, [rip+rva_3cbd8]
07109  lea rbp, [rip+rva_3cbd0]
07110  mov [rsp+0x80], rdi
07118  jmp rva_71fd
0711d  nop
07120  mov qword ptr [rsp+0x28], 1
07129  mov qword ptr [rsp+0x20], 0x18
07132  mov rcx, r15
07135  lea rdx, [rip+rva_2e8e3]
0713c  mov rdi, r13
0713f  mov r13, rsi
07142  mov rsi, r14
07145  mov r14, rbp
07148  mov rbp, r12
0714b  lea r12, [rip+rva_3cb98]
07152  mov r8, r12
07155  lea rbx, [rip+rva_3cbf0]
0715c  mov r9, rbx
0715f  call PPSTUB_TQSTXP
07164  mov qword ptr [rsp+0x28], 2
0716d  mov qword ptr [rsp+0x20], 0x18
07176  mov rcx, r15
07179  lea rdx, [rip+rva_2e8e1]
07180  lea r8, [rip+rva_3cc00]
07187  mov r9, rbx
0718a  call PPSTUB_TQSTXP
0718f  movsd xmm6, [rip+rva_3cc00]
07197  mov rcx, r12
0719a  mov r12, rbp
0719d  mov rbp, r14
071a0  mov r14, rsi
071a3  mov rsi, r13
071a6  mov r13, rdi
071a9  mov rdi, [rsp+0x80]
071b1  mov rdx, [rsp+0x78]
071b6  mov r8, r14
071b9  mov r9, [rsp+0x48]
071be  call rva_15270
071c3  subsd xmm6, xmm0
071c7  mov rax, [rip+rva_3cbe8]
071ce  mov rcx, [rip+iat_DMS_NCOMP]
071d5  mov rcx, [rcx]
071d8  add rcx, rax
071db  mov rdx, [rsp+0x1E8]
071e3  movsd [rdx+rcx*8-8], xmm6
071e9  lea rcx, [rax+1]
071ed  mov [rip+rva_3cbe8], rcx
071f4  cmp rax, rdi
071f7  jge rva_7373
071fd  lea rcx, [r14+rax*8]
07201  mov rdx, r12
07204  mov r8, rbp
07207  call rva_1f590
0720c  mov [rip+rva_3cbe0], rax
07213  lea rax, [rax+rax*4]
07217  lea rcx, [rip+rva_45940]
0721e  cmp qword ptr [rcx+rax*8+0x101D0], 2
07227  mov rax, [rip+rva_3cbe8]
0722e  jne rva_71e9
07230  mov qword ptr [rsp+0xF0], 0
0723c  cmp rax, 0xA
07240  jge rva_72a0
07242  mov dword ptr [rsp+0x5C], 0x10B0438
0724a  mov word ptr [rsp+0x60], 1
07251  mov qword ptr [rsp+0xA8], 0x18
0725d  mov [rsp+0xB0], r15
07265  mov [rsp+0xB8], rax
0726d  lea rax, [rip+rva_354ec]
07274  mov [rsp+0x20], rax
07279  lea rcx, [rsp+0xF0]
07281  movabs rdx, 0x801208384FF00
0728b  lea r8, [rsp+0x5C]
07290  lea r9, [rsp+0xA8]
07298  jmp rva_72f6
0729a  nop
072a0  mov dword ptr [rsp+0x56], 0x10B0438
072a8  mov word ptr [rsp+0x5A], 1
072af  mov qword ptr [rsp+0x90], 0x18
072bb  mov [rsp+0x98], r15
072c3  mov [rsp+0xA0], rax
072cb  lea rax, [rip+rva_354d0]
072d2  mov [rsp+0x20], rax
072d7  lea rcx, [rsp+0xF0]
072df  movabs rdx, 0x801208384FF00
072e9  lea r8, [rsp+0x56]
072ee  lea r9, [rsp+0x90]
072f6  call for_write_int_fmt
072fb  cmp rsi, 1
072ff  jne rva_735d
07301  mov qword ptr [rsp+0x28], 1
0730a  mov qword ptr [rsp+0x20], 0x18
07313  mov rcx, r15
07316  lea rdx, [rip+rva_2e8e4]
0731d  lea rbx, [rip+rva_3cc00]
07324  mov r8, rbx
07327  lea r9, [rip+rva_3cbf0]
0732e  call PPSTUB_TQSTXP
07333  mov rcx, rbx
07336  mov rdx, [rsp+0x78]
0733b  mov r8, r14
0733e  mov r9, [rsp+0x48]
07343  call rva_15240
07348  mov rax, [rip+rva_3cbe8]
0734f  mov rcx, [rsp+0x1E8]
07357  movsd [rcx+rax*8-8], xmm0
0735d  cmp r13, 1
07361  je rva_7120
07367  mov rax, [rip+rva_3cbe8]
0736e  jmp rva_71e9
07373  lea rcx, [rip+rva_2e8e0]
0737a  lea rdx, [rip+rva_3cbf0]
07381  mov r8d, 1
07387  call PPSTUB_TQSTRM
0738c  movaps xmm6, [rsp+0x140]
07394  add rsp, 0x158
0739b  pop rbx
0739c  pop rbp
0739d  pop rdi
0739e  pop rsi
0739f  pop r12
073a1  pop r13
073a3  pop r14
073a5  pop r15
073a7  ret
073b0  push r15
073b2  push r14
073b4  push r13
073b6  push r12
073b8  push rsi
073b9  push rdi
073ba  push rbp
073bb  push rbx
073bc  sub rsp, 0x148
073c3  movapd [rsp+0x130], xmm6
073cc  mov rsi, r9
073cf  mov [rsp+0x70], r8
073d4  mov rbx, rdx
073d7  mov r12, rcx
073da  mov rdi, [rsp+0x1C0]
073e2  test byte ptr [rip+rva_45920], 1
073e9  je rva_73f7
073eb  lea rcx, [rip+rva_2e930]
073f2  call DMS_WRTTRM
073f7  mov r14, [rsp+0x1E0]
073ff  cmp qword ptr [rdi+0x10], 1
07404  jne rva_745a
07406  mov r15, [rsi]
07409  mov qword ptr [rip+rva_3cc68], 1
07414  test r15, r15
07417  jle rva_745a
07419  cmp r15, 0xD
0741d  jb rva_7433
0741f  lea r8, [r15*8]
07427  mov rcx, r14
0742a  xor edx, edx
0742c  call rva_25d30
07431  jmp rva_7450
07433  xor eax, eax
07435  nop
07440  mov qword ptr [r14+rax*8], 0
07448  inc rax
0744b  cmp r15, rax
0744e  jne rva_7440
07450  inc r15
07453  mov [rip+rva_3cc68], r15
0745a  mov rax, [rdi+0x18]
0745e  test rax, rax
07461  je rva_74fa
07467  mov rcx, [rip+iat_DMS_NCOMP]
0746e  mov rdx, [rcx]
07471  mov r15, [rsi]
07474  mov qword ptr [rip+rva_3cc68], 1
0747f  test r15, r15
07482  jle rva_74fa
07484  test rax, rax
07487  jle rva_74f0
07489  lea rcx, [r14+rdx*8]
0748d  cmp rax, 2
07491  jne rva_74ba
07493  lea rax, [rdx+rdx*2]
07497  lea rax, [r14+rax*8]
0749b  xor edx, edx
0749d  nop
074a0  mov qword ptr [rcx+rdx*8], 0
074a8  mov qword ptr [rax+rdx*8], 0
074b0  inc rdx
074b3  cmp r15, rdx
074b6  jne rva_74a0
074b8  jmp rva_74f0
074ba  cmp r15, 0xD
074be  jb rva_74d1
074c0  lea r8, [r15*8]
074c8  xor edx, edx
074ca  call rva_25d30
074cf  jmp rva_74f0
074d1  xor eax, eax
074d3  nop
074e0  mov qword ptr [rcx+rax*8], 0
074e8  inc rax
074eb  cmp r15, rax
074ee  jne rva_74e0
074f0  inc r15
074f3  mov [rip+rva_3cc68], r15
074fa  mov rbp, [rdi]
074fd  mov r15, [rdi+8]
07501  mov rax, r15
07504  or rax, rbp
07507  je rva_7ab8
0750d  mov qword ptr [rip+rva_3cc70], 0
07518  lea r14, [rip+rva_3cc70]
0751f  mov qword ptr [rip+rva_3cc78], 0
0752a  lea rcx, [rip+rva_3cc78]
07531  mov rdx, r14
07534  call rva_153c0
07539  mov rax, [rip+rva_3cc70]
07540  or rax, [rip+rva_3cc78]
07547  jne rva_7ab8
0754d  movsd xmm0, [r12]
07553  movsd [rip+rva_3cc40], xmm0
0755b  movsd xmm0, [rbx]
0755f  movsd [rip+rva_3cc48], xmm0
07567  mov rsi, [rsi]
0756a  mov qword ptr [rip+rva_3cc68], 1
07575  test rsi, rsi
07578  jle rva_7a9f
0757e  xor eax, eax
07580  lea r12, [rip+rva_3cc58]
07587  lea r13, [rip+rva_3cc50]
0758e  lea rbx, [rip+rva_3cc20]
07595  lea rdi, [rip+rva_45940]
0759c  movsd xmm6, [rip+rva_2e528]
075a4  jmp rva_7623
075a6  nop
075b0  mov rcx, [rsp+0x70]
075b5  movsd xmm0, [rcx+rax*8-8]
075bb  mulsd xmm0, xmm6
075bf  movsd [rip+rva_3cc38], xmm0
075c7  mov qword ptr [rsp+0x20], 8
075d0  mov rcx, r12
075d3  mov rdx, r13
075d6  lea r8, [rip+rva_2e914]
075dd  mov r9, r14
075e0  call PPSTUB_TQCSPC
075e5  mov [rsp+0x20], r14
075ea  mov qword ptr [rsp+0x28], 0x18
075f3  mov rcx, rbx
075f6  mov rdx, r12
075f9  mov r8, r13
075fc  lea r9, [rip+rva_3cc38]
07603  call PPSTUB_TQSTCA
07608  mov rax, [rip+rva_3cc68]
0760f  lea rcx, [rax+1]
07613  mov [rip+rva_3cc68], rcx
0761a  cmp rax, rsi
0761d  jge rva_78a8
07623  mov rcx, [rsp+0x1B0]
0762b  lea rcx, [rcx+rax*8]
0762f  mov rdx, r12
07632  mov r8, r13
07635  call rva_1f590
0763a  mov [rip+rva_3cc60], rax
07641  test rax, rax
07644  je rva_7798
0764a  mov rax, [rip+rva_3cc68]
07651  mov qword ptr [rsp+0xE0], 0
0765d  cmp rax, 0xA
07661  jge rva_76c0
07663  mov dword ptr [rsp+0x6A], 0x10B0438
0766b  mov word ptr [rsp+0x6E], 1
07672  mov qword ptr [rsp+0xC8], 0x18
0767e  mov [rsp+0xD0], rbx
07686  mov [rsp+0xD8], rax
0768e  lea rax, [rip+rva_3566c]
07695  mov [rsp+0x20], rax
0769a  lea rcx, [rsp+0xE0]
076a2  movabs rdx, 0x801208384FF00
076ac  lea r8, [rsp+0x6A]
076b1  lea r9, [rsp+0xC8]
076b9  jmp rva_7716
076bb  nop
076c0  mov dword ptr [rsp+0x64], 0x10B0438
076c8  mov word ptr [rsp+0x68], 1
076cf  mov qword ptr [rsp+0xB0], 0x18
076db  mov [rsp+0xB8], rbx
076e3  mov [rsp+0xC0], rax
076eb  lea rax, [rip+rva_35650]
076f2  mov [rsp+0x20], rax
076f7  lea rcx, [rsp+0xE0]
076ff  movabs rdx, 0x801208384FF00
07709  lea r8, [rsp+0x64]
0770e  lea r9, [rsp+0xB0]
07716  call for_write_int_fmt
0771b  mov r9d, 0x18
07721  mov rcx, rbx
07724  lea rdx, [rip+rva_3cc40]
0772b  mov r8, r14
0772e  call PPSTUB_TQSTTP
07733  mov rax, [rip+rva_3cc60]
0773a  lea rax, [rax+rax*4]
0773e  cmp qword ptr [rdi+rax*8+0x101D0], 2
07747  mov rax, [rip+rva_3cc68]
0774e  je rva_75b0
07754  cmp rbp, 1
07758  jne rva_776b
0775a  mov rcx, [rsp+0x1D8]
07762  mov qword ptr [rcx+rax*8-8], 0
0776b  cmp r15, 1
0776f  jne rva_760f
07775  mov rcx, [rip+iat_DMS_NCOMP]
0777c  mov rcx, [rcx]
0777f  add rcx, rax
07782  mov rdx, [rsp+0x1D8]
0778a  mov qword ptr [rdx+rcx*8-8], 0
07793  jmp rva_760f
07798  lea rax, [rip+rva_2e938]
0779f  mov [rsp+0x38], rax
077a4  lea rdx, [rip+rva_2e930]
077ab  mov [rsp+0x30], rdx
077b0  lea rax, [rip+rva_2e928]
077b7  mov [rsp+0x28], rax
077bc  mov rax, [rip+iat_DMS_GLOBAL]
077c3  add rax, 0x38
077c7  mov [rsp+0x20], rax
077cc  lea rcx, [rip+rva_35640]
077d3  lea r8, [rip+rva_2e920]
077da  mov r9, [rsp+0x1B8]
077e2  call DMS_IRRCHK
077e7  test rax, rax
077ea  je rva_7ab8
077f0  mov qword ptr [rsp+0xE0], 0
077fc  mov dword ptr [rsp+0x5E], 0x10B0638
07804  mov word ptr [rsp+0x62], 2
0780b  mov qword ptr [rsp+0x110], 0x320
07817  mov rax, [rip+iat_DMS_ERROUT]
0781e  mov [rsp+0x118], rax
07826  mov qword ptr [rsp+0x120], 0x50
07832  mov qword ptr [rsp+0x128], 1
0783e  lea rax, [rip+rva_35688]
07845  mov [rsp+0x20], rax
0784a  lea rdi, [rsp+0xE0]
07852  lea r8, [rsp+0x5E]
07857  lea r9, [rsp+0x110]
0785f  mov rcx, rdi
07862  movabs rdx, 0x801208384FF00
0786c  call for_write_int_fmt
07871  mov rax, [rip+rva_3cc70]
07878  mov dword ptr [rsp+0x5A], 0x1010B
07880  mov [rsp+0x78], rax
07885  lea rdx, [rsp+0x5A]
0788a  lea r8, [rsp+0x78]
0788f  mov rcx, rdi
07892  call for_write_int_fmt_xmit
07897  lea rcx, [rip+rva_2e938]
0789e  call DMS_ERRPRT
078a3  jmp rva_7ab8
078a8  mov qword ptr [rip+rva_3cc68], 1
078b3  xor eax, eax
078b5  lea r12, [rip+rva_3cc58]
078bc  lea r14, [rip+rva_3cc50]
078c3  lea r13, [rip+rva_3cc70]
078ca  jmp rva_7939
078cc  nop
078d0  mov qword ptr [rsp+0x28], 2
078d9  mov qword ptr [rsp+0x20], 0x18
078e2  mov rcx, rbx
078e5  lea rdx, [rip+rva_2e911]
078ec  lea r8, [rip+rva_3cc80]
078f3  mov r9, r13
078f6  call PPSTUB_TQSTXP
078fb  movsd xmm0, [rip+rva_3cc80]
07903  mov rax, [rip+rva_3cc68]
0790a  mov rcx, [rip+iat_DMS_NCOMP]
07911  mov rcx, [rcx]
07914  add rcx, rax
07917  mov rdx, [rsp+0x1D8]
0791f  movsd [rdx+rcx*8-8], xmm0
07925  lea rcx, [rax+1]
07929  mov [rip+rva_3cc68], rcx
07930  cmp rax, rsi
07933  jge rva_7a9f
07939  mov rcx, [rsp+0x1B0]
07941  lea rcx, [rcx+rax*8]
07945  mov rdx, r12
07948  mov r8, r14
0794b  call rva_1f590
07950  mov [rip+rva_3cc60], rax
07957  lea rax, [rax+rax*4]
0795b  cmp qword ptr [rdi+rax*8+0x101D0], 2
07964  mov rax, [rip+rva_3cc68]
0796b  jne rva_7925
0796d  mov qword ptr [rsp+0xE0], 0
07979  cmp rax, 0xA
0797d  jge rva_79e0
0797f  mov dword ptr [rsp+0x54], 0x10B0438
07987  mov word ptr [rsp+0x58], 1
0798e  mov qword ptr [rsp+0x98], 0x18
0799a  mov [rsp+0xA0], rbx
079a2  mov [rsp+0xA8], rax
079aa  lea rax, [rip+rva_3566c]
079b1  mov [rsp+0x20], rax
079b6  lea rcx, [rsp+0xE0]
079be  movabs rdx, 0x801208384FF00
079c8  lea r8, [rsp+0x54]
079cd  lea r9, [rsp+0x98]
079d5  jmp rva_7a36
079d7  nop
079e0  mov dword ptr [rsp+0x4E], 0x10B0438
079e8  mov word ptr [rsp+0x52], 1
079ef  mov qword ptr [rsp+0x80], 0x18
079fb  mov [rsp+0x88], rbx
07a03  mov [rsp+0x90], rax
07a0b  lea rax, [rip+rva_35650]
07a12  mov [rsp+0x20], rax
07a17  lea rcx, [rsp+0xE0]
07a1f  movabs rdx, 0x801208384FF00
07a29  lea r8, [rsp+0x4E]
07a2e  lea r9, [rsp+0x80]
07a36  call for_write_int_fmt
07a3b  cmp rbp, 1
07a3f  jne rva_7a89
07a41  mov qword ptr [rsp+0x28], 1
07a4a  mov qword ptr [rsp+0x20], 0x18
07a53  mov rcx, rbx
07a56  lea rdx, [rip+rva_2e913]
07a5d  lea r8, [rip+rva_3cc80]
07a64  mov r9, r13
07a67  call PPSTUB_TQSTXP
07a6c  movsd xmm0, [rip+rva_3cc80]
07a74  mov rax, [rip+rva_3cc68]
07a7b  mov rcx, [rsp+0x1D8]
07a83  movsd [rcx+rax*8-8], xmm0
07a89  cmp r15, 1
07a8d  je rva_78d0
07a93  mov rax, [rip+rva_3cc68]
07a9a  jmp rva_7925
07a9f  lea rcx, [rip+rva_2e910]
07aa6  lea rdx, [rip+rva_3cc70]
07aad  mov r8d, 1
07ab3  call PPSTUB_TQSTRM
07ab8  movaps xmm6, [rsp+0x130]
07ac0  add rsp, 0x148
07ac7  pop rbx
07ac8  pop rbp
07ac9  pop rdi
07aca  pop rsi
07acb  pop r12
07acd  pop r13
07acf  pop r14
07ad1  pop r15
07ad3  ret
07ae0  push r15
07ae2  push r14
07ae4  push r13
07ae6  push r12
07ae8  push rsi
07ae9  push rdi
07aea  push rbp
07aeb  push rbx
07aec  sub rsp, 0x158
07af3  movapd [rsp+0x140], xmm7
07afc  movapd [rsp+0x130], xmm6
07b05  mov r13, r9
07b08  mov [rsp+0x68], r8
07b0d  mov rbx, rdx
07b10  mov r14, rcx
07b13  mov rdi, [rsp+0x1F0]
07b1b  mov r15, [rsp+0x1D0]
07b23  cmp qword ptr [r15+0x10], 1
07b28  jne rva_7b7a
07b2a  mov rsi, [r13]
07b2e  mov qword ptr [rip+rva_3cce8], 1
07b39  test rsi, rsi
07b3c  jle rva_7b7a
07b3e  cmp rsi, 0xD
07b42  jb rva_7b58
07b44  lea r8, [rsi*8]
07b4c  mov rcx, rdi
07b4f  xor edx, edx
07b51  call rva_25d30
07b56  jmp rva_7b70
07b58  xor eax, eax
07b5a  nop
07b60  mov qword ptr [rdi+rax*8], 0
07b68  inc rax
07b6b  cmp rsi, rax
07b6e  jne rva_7b60
07b70  inc rsi
07b73  mov [rip+rva_3cce8], rsi
07b7a  mov rax, [r15+0x18]
07b7e  test rax, rax
07b81  je rva_7c1a
07b87  mov rcx, [rip+iat_DMS_NCOMP]
07b8e  mov rdx, [rcx]
07b91  mov rsi, [r13]
07b95  mov qword ptr [rip+rva_3cce8], 1
07ba0  test rsi, rsi
07ba3  jle rva_7c1a
07ba5  test rax, rax
07ba8  jle rva_7c10
07baa  lea rcx, [rdi+rdx*8]
07bae  cmp rax, 2
07bb2  jne rva_7bda
07bb4  lea rax, [rdx+rdx*2]
07bb8  lea rax, [rdi+rax*8]
07bbc  xor edx, edx
07bbe  nop
07bc0  mov qword ptr [rcx+rdx*8], 0
07bc8  mov qword ptr [rax+rdx*8], 0
07bd0  inc rdx
07bd3  cmp rsi, rdx
07bd6  jne rva_7bc0
07bd8  jmp rva_7c10
07bda  cmp rsi, 0xD
07bde  jb rva_7bf1
07be0  lea r8, [rsi*8]
07be8  xor edx, edx
07bea  call rva_25d30
07bef  jmp rva_7c10
07bf1  xor eax, eax
07bf3  nop
07c00  mov qword ptr [rcx+rax*8], 0
07c08  inc rax
07c0b  cmp rsi, rax
07c0e  jne rva_7c00
07c10  inc rsi
07c13  mov [rip+rva_3cce8], rsi
07c1a  mov rsi, [r15]
07c1d  mov rdi, [r15+8]
07c21  mov rax, rdi
07c24  or rax, rsi
07c27  je rva_81f5
07c2d  mov qword ptr [rip+rva_3ccf0], 0
07c38  lea r12, [rip+rva_3ccf0]
07c3f  mov qword ptr [rip+rva_3ccf8], 0
07c4a  lea rcx, [rip+rva_3ccf8]
07c51  mov rdx, r12
07c54  call rva_153c0
07c59  mov rax, [rip+rva_3ccf0]
07c60  or rax, [rip+rva_3ccf8]
07c67  jne rva_81f5
07c6d  movsd xmm6, [r14]
07c72  movsd [rip+rva_3ccc0], xmm6
07c7a  movsd xmm0, [rbx]
07c7e  movsd [rip+rva_3ccc8], xmm0
07c86  mov [rsp+0x70], r13
07c8b  mov rbx, [r13]
07c8f  mov qword ptr [rip+rva_3cce8], 1
07c9a  test rbx, rbx
07c9d  jle rva_81dc
07ca3  mov r14, [rsp+0x1C0]
07cab  xor eax, eax
07cad  lea rbp, [rip+rva_3ccd8]
07cb4  lea r13, [rip+rva_3ccd0]
07cbb  lea r15, [rip+rva_3cca0]
07cc2  movsd xmm7, [rip+rva_2e528]
07cca  jmp rva_7d43
07ccc  nop
07cd0  mov rcx, [rsp+0x68]
07cd5  movsd xmm0, [rcx+rax*8-8]
07cdb  mulsd xmm0, xmm7
07cdf  movsd [rip+rva_3ccb8], xmm0
07ce7  mov qword ptr [rsp+0x20], 8
07cf0  mov rcx, rbp
07cf3  mov rdx, r13
07cf6  lea r8, [rip+rva_2e944]
07cfd  mov r9, r12
07d00  call PPSTUB_TQCSPC
07d05  mov [rsp+0x20], r12
07d0a  mov qword ptr [rsp+0x28], 0x18
07d13  mov rcx, r15
07d16  mov rdx, rbp
07d19  mov r8, r13
07d1c  lea r9, [rip+rva_3ccb8]
07d23  call PPSTUB_TQSTCA
07d28  mov rax, [rip+rva_3cce8]
07d2f  lea rcx, [rax+1]
07d33  mov [rip+rva_3cce8], rcx
07d3a  cmp rax, rbx
07d3d  jge rva_7fcf
07d43  lea rcx, [r14+rax*8]
07d47  mov rdx, rbp
07d4a  mov r8, r13
07d4d  call rva_1f590
07d52  mov [rip+rva_3cce0], rax
07d59  test rax, rax
07d5c  je rva_7ebf
07d62  mov rax, [rip+rva_3cce8]
07d69  mov qword ptr [rsp+0xE0], 0
07d75  cmp rax, 0xA
07d79  jge rva_7de0
07d7b  mov dword ptr [rsp+0x62], 0x10B0438
07d83  mov word ptr [rsp+0x66], 1
07d8a  mov qword ptr [rsp+0xC8], 0x18
07d96  mov [rsp+0xD0], r15
07d9e  mov [rsp+0xD8], rax
07da6  lea rax, [rip+rva_357ec]
07dad  mov [rsp+0x20], rax
07db2  lea rcx, [rsp+0xE0]
07dba  movabs rdx, 0x801208384FF00
07dc4  lea r8, [rsp+0x62]
07dc9  lea r9, [rsp+0xC8]
07dd1  jmp rva_7e36
07dd3  nop
07de0  mov dword ptr [rsp+0x5C], 0x10B0438
07de8  mov word ptr [rsp+0x60], 1
07def  mov qword ptr [rsp+0xB0], 0x18
07dfb  mov [rsp+0xB8], r15
07e03  mov [rsp+0xC0], rax
07e0b  lea rax, [rip+rva_357d0]
07e12  mov [rsp+0x20], rax
07e17  lea rcx, [rsp+0xE0]
07e1f  movabs rdx, 0x801208384FF00
07e29  lea r8, [rsp+0x5C]
07e2e  lea r9, [rsp+0xB0]
07e36  call for_write_int_fmt
07e3b  mov r9d, 0x18
07e41  mov rcx, r15
07e44  lea rdx, [rip+rva_3ccc0]
07e4b  mov r8, r12
07e4e  call PPSTUB_TQSTTP
07e53  mov rax, [rip+rva_3cce0]
07e5a  lea rax, [rax+rax*4]
07e5e  lea rcx, [rip+rva_45940]
07e65  cmp qword ptr [rcx+rax*8+0x101D0], 2
07e6e  mov rax, [rip+rva_3cce8]
07e75  je rva_7cd0
07e7b  cmp rsi, 1
07e7f  jne rva_7e92
07e81  mov rcx, [rsp+0x1E8]
07e89  mov qword ptr [rcx+rax*8-8], 0
07e92  cmp rdi, 1
07e96  jne rva_7d2f
07e9c  mov rcx, [rip+iat_DMS_NCOMP]
07ea3  mov rcx, [rcx]
07ea6  add rcx, rax
07ea9  mov rdx, [rsp+0x1E8]
07eb1  mov qword ptr [rdx+rcx*8-8], 0
07eba  jmp rva_7d2f
07ebf  lea rax, [rip+rva_2e968]
07ec6  mov [rsp+0x38], rax
07ecb  lea rdx, [rip+rva_2e960]
07ed2  mov [rsp+0x30], rdx
07ed7  lea rax, [rip+rva_2e958]
07ede  mov [rsp+0x28], rax
07ee3  mov rax, [rip+iat_DMS_GLOBAL]
07eea  add rax, 0x38
07eee  mov [rsp+0x20], rax
07ef3  lea rcx, [rip+rva_357c0]
07efa  lea r8, [rip+rva_2e950]
07f01  mov r9, [rsp+0x1C8]
07f09  call DMS_IRRCHK
07f0e  test rax, rax
07f11  je rva_81f5
07f17  mov qword ptr [rsp+0xE0], 0
07f23  mov dword ptr [rsp+0x56], 0x10B0638
07f2b  mov word ptr [rsp+0x5A], 2
07f32  mov qword ptr [rsp+0x110], 0x320
07f3e  mov rax, [rip+iat_DMS_ERROUT]
07f45  mov [rsp+0x118], rax
07f4d  mov qword ptr [rsp+0x120], 0x50
07f59  mov qword ptr [rsp+0x128], 1
07f65  lea rax, [rip+rva_35808]
07f6c  mov [rsp+0x20], rax
07f71  lea rsi, [rsp+0xE0]
07f79  lea r8, [rsp+0x56]
07f7e  lea r9, [rsp+0x110]
07f86  mov rcx, rsi
07f89  movabs rdx, 0x801208384FF00
07f93  call for_write_int_fmt
07f98  mov rax, [rip+rva_3ccf0]
07f9f  mov dword ptr [rsp+0x52], 0x1010B
07fa7  mov [rsp+0x78], rax
07fac  lea rdx, [rsp+0x52]
07fb1  lea r8, [rsp+0x78]
07fb6  mov rcx, rsi
07fb9  call for_write_int_fmt_xmit
07fbe  lea rcx, [rip+rva_2e968]
07fc5  call DMS_ERRPRT
07fca  jmp rva_81f5
07fcf  mov qword ptr [rip+rva_3cce8], 1
07fda  xor eax, eax
07fdc  lea r12, [rip+rva_3ccd8]
07fe3  lea r13, [rip+rva_3ccd0]
07fea  lea rbp, [rip+rva_3cd00]
07ff1  jmp rva_806d
07ff3  nop
08000  mov qword ptr [rsp+0x28], 2
08009  mov qword ptr [rsp+0x20], 0x18
08012  mov rcx, r15
08015  lea rdx, [rip+rva_2e941]
0801c  mov r8, rbp
0801f  lea r9, [rip+rva_3ccf0]
08026  call PPSTUB_TQSTXP
0802b  movsd xmm0, [rip+rva_3cd00]
08033  divsd xmm0, xmm6
08037  mov rax, [rip+rva_3cce8]
0803e  mov rcx, [rip+iat_DMS_NCOMP]
08045  mov rcx, [rcx]
08048  add rcx, rax
0804b  mov rdx, [rsp+0x1E8]
08053  movsd [rdx+rcx*8-8], xmm0
08059  lea rcx, [rax+1]
0805d  mov [rip+rva_3cce8], rcx
08064  cmp rax, rbx
08067  jge rva_81dc
0806d  lea rcx, [r14+rax*8]
08071  mov rdx, r12
08074  mov r8, r13
08077  call rva_1f590
0807c  mov [rip+rva_3cce0], rax
08083  lea rax, [rax+rax*4]
08087  lea rcx, [rip+rva_45940]
0808e  cmp qword ptr [rcx+rax*8+0x101D0], 2
08097  mov rax, [rip+rva_3cce8]
0809e  jne rva_8059
080a0  mov qword ptr [rsp+0xE0], 0
080ac  cmp rax, 0xA
080b0  jge rva_8110
080b2  mov dword ptr [rsp+0x4C], 0x10B0438
080ba  mov word ptr [rsp+0x50], 1
080c1  mov qword ptr [rsp+0x98], 0x18
080cd  mov [rsp+0xA0], r15
080d5  mov [rsp+0xA8], rax
080dd  lea rax, [rip+rva_357ec]
080e4  mov [rsp+0x20], rax
080e9  lea rcx, [rsp+0xE0]
080f1  movabs rdx, 0x801208384FF00
080fb  lea r8, [rsp+0x4C]
08100  lea r9, [rsp+0x98]
08108  jmp rva_8166
0810a  nop
08110  mov dword ptr [rsp+0x46], 0x10B0438
08118  mov word ptr [rsp+0x4A], 1
0811f  mov qword ptr [rsp+0x80], 0x18
0812b  mov [rsp+0x88], r15
08133  mov [rsp+0x90], rax
0813b  lea rax, [rip+rva_357d0]
08142  mov [rsp+0x20], rax
08147  lea rcx, [rsp+0xE0]
0814f  movabs rdx, 0x801208384FF00
08159  lea r8, [rsp+0x46]
0815e  lea r9, [rsp+0x80]
08166  call for_write_int_fmt
0816b  cmp rsi, 1
0816f  jne rva_81c6
08171  mov qword ptr [rsp+0x28], 1
0817a  mov qword ptr [rsp+0x20], 0x18
08183  mov rcx, r15
08186  lea rdx, [rip+rva_2e943]
0818d  mov r8, rbp
08190  lea r9, [rip+rva_3ccf0]
08197  call PPSTUB_TQSTXP
0819c  mov rcx, rbp
0819f  mov rdx, [rsp+0x70]
081a4  mov r8, r14
081a7  mov r9, [rsp+0x68]
081ac  call rva_15270
081b1  mov rax, [rip+rva_3cce8]
081b8  mov rcx, [rsp+0x1E8]
081c0  movsd [rcx+rax*8-8], xmm0
081c6  cmp rdi, 1
081ca  je rva_8000
081d0  mov rax, [rip+rva_3cce8]
081d7  jmp rva_8059
081dc  lea rcx, [rip+rva_2e940]
081e3  lea rdx, [rip+rva_3ccf0]
081ea  mov r8d, 1
081f0  call PPSTUB_TQSTRM
081f5  movaps xmm6, [rsp+0x130]
081fd  movaps xmm7, [rsp+0x140]
08205  add rsp, 0x158
0820c  pop rbx
0820d  pop rbp
0820e  pop rdi
0820f  pop rsi
08210  pop r12
08212  pop r13
08214  pop r14
08216  pop r15
08218  ret
08220  push r15
08222  push r14
08224  push r13
08226  push r12
08228  push rsi
08229  push rdi
0822a  push rbp
0822b  push rbx
0822c  sub rsp, 0x148
08233  movapd [rsp+0x130], xmm6
0823c  mov r13, r9
0823f  mov [rsp+0x68], r8
08244  mov rbx, rdx
08247  mov r14, rcx
0824a  mov rdi, [rsp+0x1E0]
08252  mov r15, [rsp+0x1C0]
0825a  cmp qword ptr [r15+0x10], 1
0825f  jne rva_82ba
08261  mov rsi, [r13]
08265  mov qword ptr [rip+rva_3cd68], 1
08270  test rsi, rsi
08273  jle rva_82ba
08275  cmp rsi, 0xD
08279  jb rva_828f
0827b  lea r8, [rsi*8]
08283  mov rcx, rdi
08286  xor edx, edx
08288  call rva_25d30
0828d  jmp rva_82b0
0828f  xor eax, eax
08291  nop
082a0  mov qword ptr [rdi+rax*8], 0
082a8  inc rax
082ab  cmp rsi, rax
082ae  jne rva_82a0
082b0  inc rsi
082b3  mov [rip+rva_3cd68], rsi
082ba  mov rax, [r15+0x18]
082be  test rax, rax
082c1  je rva_835a
082c7  mov rcx, [rip+iat_DMS_NCOMP]
082ce  mov rdx, [rcx]
082d1  mov rsi, [r13]
082d5  mov qword ptr [rip+rva_3cd68], 1
082e0  test rsi, rsi
082e3  jle rva_835a
082e5  test rax, rax
082e8  jle rva_8350
082ea  lea rcx, [rdi+rdx*8]
082ee  cmp rax, 2
082f2  jne rva_831a
082f4  lea rax, [rdx+rdx*2]
082f8  lea rax, [rdi+rax*8]
082fc  xor edx, edx
082fe  nop
08300  mov qword ptr [rcx+rdx*8], 0
08308  mov qword ptr [rax+rdx*8], 0
08310  inc rdx
08313  cmp rsi, rdx
08316  jne rva_8300
08318  jmp rva_8350
0831a  cmp rsi, 0xD
0831e  jb rva_8331
08320  lea r8, [rsi*8]
08328  xor edx, edx
0832a  call rva_25d30
0832f  jmp rva_8350
08331  xor eax, eax
08333  nop
08340  mov qword ptr [rcx+rax*8], 0
08348  inc rax
0834b  cmp rsi, rax
0834e  jne rva_8340
08350  inc rsi
08353  mov [rip+rva_3cd68], rsi
0835a  mov rsi, [r15]
0835d  mov rdi, [r15+8]
08361  mov rax, rdi
08364  or rax, rsi
08367  je rva_891d
0836d  mov qword ptr [rip+rva_3cd70], 0
08378  lea r12, [rip+rva_3cd70]
0837f  mov qword ptr [rip+rva_3cd78], 0
0838a  lea rcx, [rip+rva_3cd78]
08391  mov rdx, r12
08394  call rva_153c0
08399  mov rax, [rip+rva_3cd70]
083a0  or rax, [rip+rva_3cd78]
083a7  jne rva_891d
083ad  movsd xmm0, [r14]
083b2  movsd [rip+rva_3cd40], xmm0
083ba  movsd xmm0, [rbx]
083be  movsd [rip+rva_3cd48], xmm0
083c6  mov [rsp+0x70], r13
083cb  mov rbx, [r13]
083cf  mov qword ptr [rip+rva_3cd68], 1
083da  test rbx, rbx
083dd  jle rva_8904
083e3  mov r14, [rsp+0x1B0]
083eb  xor eax, eax
083ed  lea rbp, [rip+rva_3cd58]
083f4  lea r13, [rip+rva_3cd50]
083fb  lea r15, [rip+rva_3cd20]
08402  movsd xmm6, [rip+rva_2e528]
0840a  jmp rva_8483
0840c  nop
08410  mov rcx, [rsp+0x68]
08415  movsd xmm0, [rcx+rax*8-8]
0841b  mulsd xmm0, xmm6
0841f  movsd [rip+rva_3cd38], xmm0
08427  mov qword ptr [rsp+0x20], 8
08430  mov rcx, rbp
08433  mov rdx, r13
08436  lea r8, [rip+rva_2e972]
0843d  mov r9, r12
08440  call PPSTUB_TQCSPC
08445  mov [rsp+0x20], r12
0844a  mov qword ptr [rsp+0x28], 0x18
08453  mov rcx, r15
08456  mov rdx, rbp
08459  mov r8, r13
0845c  lea r9, [rip+rva_3cd38]
08463  call PPSTUB_TQSTCA
08468  mov rax, [rip+rva_3cd68]
0846f  lea rcx, [rax+1]
08473  mov [rip+rva_3cd68], rcx
0847a  cmp rax, rbx
0847d  jge rva_870f
08483  lea rcx, [r14+rax*8]
08487  mov rdx, rbp
0848a  mov r8, r13
0848d  call rva_1f590
08492  mov [rip+rva_3cd60], rax
08499  test rax, rax
0849c  je rva_85ff
084a2  mov rax, [rip+rva_3cd68]
084a9  mov qword ptr [rsp+0xE0], 0
084b5  cmp rax, 0xA
084b9  jge rva_8520
084bb  mov dword ptr [rsp+0x62], 0x10B0438
084c3  mov word ptr [rsp+0x66], 1
084ca  mov qword ptr [rsp+0xC8], 0x18
084d6  mov [rsp+0xD0], r15
084de  mov [rsp+0xD8], rax
084e6  lea rax, [rip+rva_3596c]
084ed  mov [rsp+0x20], rax
084f2  lea rcx, [rsp+0xE0]
084fa  movabs rdx, 0x801208384FF00
08504  lea r8, [rsp+0x62]
08509  lea r9, [rsp+0xC8]
08511  jmp rva_8576
08513  nop
08520  mov dword ptr [rsp+0x5C], 0x10B0438
08528  mov word ptr [rsp+0x60], 1
0852f  mov qword ptr [rsp+0xB0], 0x18
0853b  mov [rsp+0xB8], r15
08543  mov [rsp+0xC0], rax
0854b  lea rax, [rip+rva_35950]
08552  mov [rsp+0x20], rax
08557  lea rcx, [rsp+0xE0]
0855f  movabs rdx, 0x801208384FF00
08569  lea r8, [rsp+0x5C]
0856e  lea r9, [rsp+0xB0]
08576  call for_write_int_fmt
0857b  mov r9d, 0x18
08581  mov rcx, r15
08584  lea rdx, [rip+rva_3cd40]
0858b  mov r8, r12
0858e  call PPSTUB_TQSTTP
08593  mov rax, [rip+rva_3cd60]
0859a  lea rax, [rax+rax*4]
0859e  lea rcx, [rip+rva_45940]
085a5  cmp qword ptr [rcx+rax*8+0x101D0], 2
085ae  mov rax, [rip+rva_3cd68]
085b5  je rva_8410
085bb  cmp rsi, 1
085bf  jne rva_85d2
085c1  mov rcx, [rsp+0x1D8]
085c9  mov qword ptr [rcx+rax*8-8], 0
085d2  cmp rdi, 1
085d6  jne rva_846f
085dc  mov rcx, [rip+iat_DMS_NCOMP]
085e3  mov rcx, [rcx]
085e6  add rcx, rax
085e9  mov rdx, [rsp+0x1D8]
085f1  mov qword ptr [rdx+rcx*8-8], 0
085fa  jmp rva_846f
085ff  lea rax, [rip+rva_2e998]
08606  mov [rsp+0x38], rax
0860b  lea rdx, [rip+rva_2e990]
08612  mov [rsp+0x30], rdx
08617  lea rax, [rip+rva_2e988]
0861e  mov [rsp+0x28], rax
08623  mov rax, [rip+iat_DMS_GLOBAL]
0862a  add rax, 0x38
0862e  mov [rsp+0x20], rax
08633  lea rcx, [rip+rva_35940]
0863a  lea r8, [rip+rva_2e980]
08641  mov r9, [rsp+0x1B8]
08649  call DMS_IRRCHK
0864e  test rax, rax
08651  je rva_891d
08657  mov qword ptr [rsp+0xE0], 0
08663  mov dword ptr [rsp+0x56], 0x10B0638
0866b  mov word ptr [rsp+0x5A], 2
08672  mov qword ptr [rsp+0x110], 0x320
0867e  mov rax, [rip+iat_DMS_ERROUT]
08685  mov [rsp+0x118], rax
0868d  mov qword ptr [rsp+0x120], 0x50
08699  mov qword ptr [rsp+0x128], 1
086a5  lea rax, [rip+rva_35988]
086ac  mov [rsp+0x20], rax
086b1  lea rsi, [rsp+0xE0]
086b9  lea r8, [rsp+0x56]
086be  lea r9, [rsp+0x110]
086c6  mov rcx, rsi
086c9  movabs rdx, 0x801208384FF00
086d3  call for_write_int_fmt
086d8  mov rax, [rip+rva_3cd70]
086df  mov dword ptr [rsp+0x52], 0x1010B
086e7  mov [rsp+0x78], rax
086ec  lea rdx, [rsp+0x52]
086f1  lea r8, [rsp+0x78]
086f6  mov rcx, rsi
086f9  call for_write_int_fmt_xmit
086fe  lea rcx, [rip+rva_2e998]
08705  call DMS_ERRPRT
0870a  jmp rva_891d
0870f  mov qword ptr [rip+rva_3cd68], 1
0871a  xor eax, eax
0871c  lea r13, [rip+rva_3cd58]
08723  lea r12, [rip+rva_3cd50]
0872a  lea rbp, [rip+rva_3cd80]
08731  jmp rva_8754
08733  nop
08740  lea rcx, [rax+1]
08744  mov [rip+rva_3cd68], rcx
0874b  cmp rax, rbx
0874e  jge rva_8904
08754  lea rcx, [r14+rax*8]
08758  mov rdx, r13
0875b  mov r8, r12
0875e  call rva_1f590
08763  mov [rip+rva_3cd60], rax
0876a  lea rax, [rax+rax*4]
0876e  lea rcx, [rip+rva_45940]
08775  cmp qword ptr [rcx+rax*8+0x101D0], 2
0877e  mov rax, [rip+rva_3cd68]
08785  jne rva_8740
08787  mov qword ptr [rsp+0xE0], 0
08793  cmp rax, 0xA
08797  jge rva_8800
08799  mov dword ptr [rsp+0x4C], 0x10B0438
087a1  mov word ptr [rsp+0x50], 1
087a8  mov qword ptr [rsp+0x98], 0x18
087b4  mov [rsp+0xA0], r15
087bc  mov [rsp+0xA8], rax
087c4  lea rax, [rip+rva_3596c]
087cb  mov [rsp+0x20], rax
087d0  lea rcx, [rsp+0xE0]
087d8  movabs rdx, 0x801208384FF00
087e2  lea r8, [rsp+0x4C]
087e7  lea r9, [rsp+0x98]
087ef  jmp rva_8856
087f1  nop
08800  mov dword ptr [rsp+0x46], 0x10B0438
08808  mov word ptr [rsp+0x4A], 1
0880f  mov qword ptr [rsp+0x80], 0x18
0881b  mov [rsp+0x88], r15
08823  mov [rsp+0x90], rax
0882b  lea rax, [rip+rva_35950]
08832  mov [rsp+0x20], rax
08837  lea rcx, [rsp+0xE0]
0883f  movabs rdx, 0x801208384FF00
08849  lea r8, [rsp+0x46]
0884e  lea r9, [rsp+0x80]
08856  call for_write_int_fmt
0885b  cmp rsi, 1
0885f  jne rva_88d0
08861  mov qword ptr [rsp+0x28], 1
0886a  mov qword ptr [rsp+0x20], 0x18
08873  mov rcx, r15
08876  lea rdx, [rip+rva_2e971]
0887d  mov r8, rbp
08880  lea r9, [rip+rva_3cd70]
08887  call PPSTUB_TQSTXP
0888c  mov rcx, rbp
0888f  mov rdx, [rsp+0x70]
08894  mov r8, r14
08897  mov r9, [rsp+0x68]
0889c  call rva_15270
088a1  mov rax, [rip+rva_3cd68]
088a8  mov rcx, [rsp+0x1D8]
088b0  movsd [rcx+rax*8-8], xmm0
088b6  cmp rdi, 1
088ba  jne rva_8740
088c0  jmp rva_88e1
088c2  nop
088d0  mov rax, [rip+rva_3cd68]
088d7  cmp rdi, 1
088db  jne rva_8740
088e1  mov rcx, [rip+iat_DMS_NCOMP]
088e8  mov rcx, [rcx]
088eb  add rcx, rax
088ee  mov rdx, [rsp+0x1D8]
088f6  mov qword ptr [rdx+rcx*8-8], 0
088ff  jmp rva_8740
08904  lea rcx, [rip+rva_2e970]
0890b  lea rdx, [rip+rva_3cd70]
08912  mov r8d, 1
08918  call PPSTUB_TQSTRM
0891d  movaps xmm6, [rsp+0x130]
08925  add rsp, 0x148
0892c  pop rbx
0892d  pop rbp
0892e  pop rdi
0892f  pop rsi
08930  pop r12
08932  pop r13
08934  pop r14
08936  pop r15
08938  ret
08940  push r15
08942  push r14
08944  push r13
08946  push r12
08948  push rsi
08949  push rdi
0894a  push rbp
0894b  push rbx
0894c  sub rsp, 0x158
08953  movapd [rsp+0x140], xmm7
0895c  movapd [rsp+0x130], xmm6
08965  mov rsi, r9
08968  mov rbx, r8
0896b  mov rdi, rdx
0896e  mov r15, rcx
08971  mov qword ptr [rip+rva_3ce10], 0
0897c  lea r14, [rip+rva_3ce10]
08983  mov qword ptr [rip+rva_3ce18], 0
0898e  lea rcx, [rip+rva_3ce18]
08995  mov rdx, r14
08998  call rva_153c0
0899d  mov rax, [rip+rva_3ce10]
089a4  or rax, [rip+rva_3ce18]
089ab  jne rva_901f
089b1  movsd xmm6, [r15]
089b6  movsd [rip+rva_3cde0], xmm6
089be  movsd xmm0, [rdi]
089c2  movsd [rip+rva_3cde8], xmm0
089ca  mov rsi, [rsi]
089cd  mov qword ptr [rip+rva_3ce08], 1
089d8  test rsi, rsi
089db  jle rva_9006
089e1  mov rax, [rsp+0x1D0]
089e9  mov rbp, [rsp+0x1C0]
089f1  mov rax, [rax]
089f4  mov [rsp+0x70], rax
089f9  xor eax, eax
089fb  lea r12, [rip+rva_3cdf8]
08a02  lea r13, [rip+rva_3cdf0]
08a09  lea rdi, [rip+rva_3cda0]
08a10  lea r15, [rip+rva_3cde0]
08a17  movsd xmm7, [rip+rva_2e528]
08a1f  jmp rva_8a9e
08a21  nop
08a30  movsd xmm0, [rbx+rax*8-8]
08a36  mulsd xmm0, xmm7
08a3a  movsd [rip+rva_3cdc0], xmm0
08a42  mov qword ptr [rsp+0x20], 8
08a4b  mov rcx, r12
08a4e  mov rdx, r13
08a51  lea r8, [rip+rva_2e9a5]
08a58  mov r9, r14
08a5b  call PPSTUB_TQCSPC
08a60  mov [rsp+0x20], r14
08a65  mov qword ptr [rsp+0x28], 0x18
08a6e  mov rcx, rdi
08a71  mov rdx, r12
08a74  mov r8, r13
08a77  lea r9, [rip+rva_3cdc0]
08a7e  call PPSTUB_TQSTCA
08a83  mov rax, [rip+rva_3ce08]
08a8a  lea rcx, [rax+1]
08a8e  mov [rip+rva_3ce08], rcx
08a95  cmp rax, rsi
08a98  jge rva_8d3c
08a9e  lea rcx, [rax*8]
08aa6  add rcx, rbp
08aa9  mov rdx, r12
08aac  mov r8, r13
08aaf  call rva_1f590
08ab4  mov [rip+rva_3ce00], rax
08abb  test rax, rax
08abe  je rva_8c2c
08ac4  mov rax, [rip+rva_3ce08]
08acb  mov qword ptr [rsp+0xE0], 0
08ad7  cmp rax, 0xA
08adb  jge rva_8b40
08add  mov dword ptr [rsp+0x6A], 0x10B0438
08ae5  mov word ptr [rsp+0x6E], 1
08aec  mov qword ptr [rsp+0xC8], 0x18
08af8  mov [rsp+0xD0], rdi
08b00  mov [rsp+0xD8], rax
08b08  lea rax, [rip+rva_35aec]
08b0f  mov [rsp+0x20], rax
08b14  lea rcx, [rsp+0xE0]
08b1c  movabs rdx, 0x801208384FF00
08b26  lea r8, [rsp+0x6A]
08b2b  lea r9, [rsp+0xC8]
08b33  jmp rva_8b96
08b35  nop
08b40  mov dword ptr [rsp+0x64], 0x10B0438
08b48  mov word ptr [rsp+0x68], 1
08b4f  mov qword ptr [rsp+0xB0], 0x18
08b5b  mov [rsp+0xB8], rdi
08b63  mov [rsp+0xC0], rax
08b6b  lea rax, [rip+rva_35ad0]
08b72  mov [rsp+0x20], rax
08b77  lea rcx, [rsp+0xE0]
08b7f  movabs rdx, 0x801208384FF00
08b89  lea r8, [rsp+0x64]
08b8e  lea r9, [rsp+0xB0]
08b96  call for_write_int_fmt
08b9b  mov r9d, 0x18
08ba1  mov rcx, rdi
08ba4  mov rdx, r15
08ba7  mov r8, r14
08baa  call PPSTUB_TQSTTP
08baf  mov rax, [rip+rva_3ce00]
08bb6  lea rax, [rax+rax*4]
08bba  lea rcx, [rip+rva_45940]
08bc1  cmp qword ptr [rcx+rax*8+0x101D0], 1
08bca  mov rax, [rip+rva_3ce08]
08bd1  je rva_8a30
08bd7  cmp qword ptr [rsp+0x70], 1
08bdd  jne rva_8bf6
08bdf  mov rcx, [rsp+0x1E8]
08be7  movabs rdx, 0x4202A05F20000000
08bf1  mov [rcx+rax*8-8], rdx
08bf6  mov rcx, [rsp+0x1D0]
08bfe  cmp qword ptr [rcx+8], 1
08c03  jne rva_8a8a
08c09  mov rcx, [rip+iat_DMS_NCOMP]
08c10  mov rcx, [rcx]
08c13  add rcx, rax
08c16  mov rdx, [rsp+0x1E8]
08c1e  mov qword ptr [rdx+rcx*8-8], 0
08c27  jmp rva_8a8a
08c2c  lea rax, [rip+rva_2e9c0]
08c33  mov [rsp+0x38], rax
08c38  lea rdx, [rip+rva_2e9c8]
08c3f  mov [rsp+0x30], rdx
08c44  lea rax, [rip+rva_2e9b8]
08c4b  mov [rsp+0x28], rax
08c50  mov rax, [rip+iat_DMS_GLOBAL]
08c57  add rax, 0x38
08c5b  mov [rsp+0x20], rax
08c60  lea rcx, [rip+rva_35ac0]
08c67  lea r8, [rip+rva_2e9b0]
08c6e  mov r9, [rsp+0x1C8]
08c76  call DMS_IRRCHK
08c7b  test rax, rax
08c7e  je rva_901f
08c84  mov qword ptr [rsp+0xE0], 0
08c90  mov dword ptr [rsp+0x5E], 0x10B0638
08c98  mov word ptr [rsp+0x62], 2
08c9f  mov qword ptr [rsp+0x110], 0x320
08cab  mov rax, [rip+iat_DMS_ERROUT]
08cb2  mov [rsp+0x118], rax
08cba  mov qword ptr [rsp+0x120], 0x50
08cc6  mov qword ptr [rsp+0x128], 1
08cd2  lea rax, [rip+rva_35b08]
08cd9  mov [rsp+0x20], rax
08cde  lea rdi, [rsp+0xE0]
08ce6  lea r8, [rsp+0x5E]
08ceb  lea r9, [rsp+0x110]
08cf3  mov rcx, rdi
08cf6  movabs rdx, 0x801208384FF00
08d00  call for_write_int_fmt
08d05  mov rax, [rip+rva_3ce10]
08d0c  mov dword ptr [rsp+0x5A], 0x1010B
08d14  mov [rsp+0x78], rax
08d19  lea rdx, [rsp+0x5A]
08d1e  lea r8, [rsp+0x78]
08d23  mov rcx, rdi
08d26  call for_write_int_fmt_xmit
08d2b  lea rcx, [rip+rva_2e9c0]
08d32  call DMS_ERRPRT
08d37  jmp rva_901f
08d3c  mov qword ptr [rip+rva_3ce08], 1
08d47  xor eax, eax
08d49  lea rbx, [rip+rva_3cdf8]
08d50  lea r14, [rip+rva_3cdf0]
08d57  lea r12, [rip+rva_3ce20]
08d5e  lea r13, [rip+rva_3ce10]
08d65  lea r15, [rip+rva_3cdb8]
08d6c  jmp rva_8e54
08d71  nop
08d80  mov qword ptr [rsp+0x28], 2
08d89  mov qword ptr [rsp+0x20], 0x18
08d92  mov rcx, rdi
08d95  lea rdx, [rip+rva_2e9a2]
08d9c  mov r8, r12
08d9f  mov r9, r13
08da2  call PPSTUB_TQSTXP
08da7  mov qword ptr [rsp+0x28], 1
08db0  mov qword ptr [rsp+0x20], 0x18
08db9  mov rcx, rdi
08dbc  lea rdx, [rip+rva_2e9a1]
08dc3  mov r8, r15
08dc6  mov r9, r13
08dc9  call PPSTUB_TQSTXP
08dce  movsd xmm7, [rip+rva_3ce20]
08dd6  mov rax, [rip+rva_3ce08]
08ddd  lea r8, [rax*8-8]
08de5  add r8, rbp
08de8  mov rcx, r15
08deb  lea rdx, [rip+rva_2e9c8]
08df2  lea r9, [rip+rva_2e9d0]
08df9  call rva_15270
08dfe  subsd xmm7, xmm0
08e02  mov rax, [rip+iat_PPUTL_PPGLOB]
08e09  movsd xmm0, [rax+0x10]
08e0e  mulsd xmm0, xmm6
08e12  divsd xmm7, xmm0
08e16  movsd [rip+rva_3ce20], xmm7
08e1e  mov rax, [rip+rva_3ce08]
08e25  mov rcx, [rip+iat_DMS_NCOMP]
08e2c  mov rcx, [rcx]
08e2f  add rcx, rax
08e32  mov rdx, [rsp+0x1E8]
08e3a  movsd [rdx+rcx*8-8], xmm7
08e40  lea rcx, [rax+1]
08e44  mov [rip+rva_3ce08], rcx
08e4b  cmp rax, rsi
08e4e  jge rva_9006
08e54  lea rcx, [rax*8]
08e5c  add rcx, rbp
08e5f  mov rdx, rbx
08e62  mov r8, r14
08e65  call rva_1f590
08e6a  mov [rip+rva_3ce00], rax
08e71  lea rax, [rax+rax*4]
08e75  lea rcx, [rip+rva_45940]
08e7c  cmp qword ptr [rcx+rax*8+0x101D0], 1
08e85  mov rax, [rip+rva_3ce08]
08e8c  jne rva_8e40
08e8e  mov qword ptr [rsp+0xE0], 0
08e9a  cmp rax, 0xA
08e9e  jge rva_8f00
08ea0  mov dword ptr [rsp+0x54], 0x10B0438
08ea8  mov word ptr [rsp+0x58], 1
08eaf  mov qword ptr [rsp+0x98], 0x18
08ebb  mov [rsp+0xA0], rdi
08ec3  mov [rsp+0xA8], rax
08ecb  lea rax, [rip+rva_35aec]
08ed2  mov [rsp+0x20], rax
08ed7  lea rcx, [rsp+0xE0]
08edf  movabs rdx, 0x801208384FF00
08ee9  lea r8, [rsp+0x54]
08eee  lea r9, [rsp+0x98]
08ef6  jmp rva_8f56
08ef8  nop
08f00  mov dword ptr [rsp+0x4E], 0x10B0438
08f08  mov word ptr [rsp+0x52], 1
08f0f  mov qword ptr [rsp+0x80], 0x18
08f1b  mov [rsp+0x88], rdi
08f23  mov [rsp+0x90], rax
08f2b  lea rax, [rip+rva_35ad0]
08f32  mov [rsp+0x20], rax
08f37  lea rcx, [rsp+0xE0]
08f3f  movabs rdx, 0x801208384FF00
08f49  lea r8, [rsp+0x4E]
08f4e  lea r9, [rsp+0x80]
08f56  call for_write_int_fmt
08f5b  cmp qword ptr [rsp+0x70], 1
08f61  jne rva_8fe7
08f67  mov qword ptr [rsp+0x28], 1
08f70  mov qword ptr [rsp+0x20], 0x18
08f79  mov rcx, rdi
08f7c  lea rdx, [rip+rva_2e9a4]
08f83  mov r8, r12
08f86  mov r9, r13
08f89  call PPSTUB_TQSTXP
08f8e  mov rax, [rip+rva_3ce08]
08f95  lea r8, [rax*8-8]
08f9d  add r8, rbp
08fa0  mov rcx, r12
08fa3  lea rdx, [rip+rva_2e9c8]
08faa  lea r9, [rip+rva_2e9d0]
08fb1  call rva_15240
08fb6  movsd [rip+rva_3ce20], xmm0
08fbe  mov rax, [rip+iat_PPUTL_PPGLOB]
08fc5  movsd xmm1, [rax+0x10]
08fca  mulsd xmm1, xmm6
08fce  divsd xmm0, xmm1
08fd2  mov rax, [rip+rva_3ce08]
08fd9  mov rcx, [rsp+0x1E8]
08fe1  movsd [rcx+rax*8-8], xmm0
08fe7  mov rax, [rsp+0x1D0]
08fef  cmp qword ptr [rax+8], 1
08ff4  je rva_8d80
08ffa  mov rax, [rip+rva_3ce08]
09001  jmp rva_8e40
09006  lea rcx, [rip+rva_2e9a0]
0900d  lea rdx, [rip+rva_3ce10]
09014  mov r8d, 1
0901a  call PPSTUB_TQSTRM
0901f  movaps xmm6, [rsp+0x130]
09027  movaps xmm7, [rsp+0x140]
0902f  add rsp, 0x158
09036  pop rbx
09037  pop rbp
09038  pop rdi
09039  pop rsi
0903a  pop r12
0903c  pop r13
0903e  pop r14
09040  pop r15
09042  ret
09050  push r15
09052  push r14
09054  push r13
09056  push r12
09058  push rsi
09059  push rdi
0905a  push rbp
0905b  push rbx
0905c  sub rsp, 0x138
09063  movapd [rsp+0x120], xmm6
0906c  mov r14, r9
0906f  mov [rsp+0x40], r8
09074  mov rdi, rdx
09077  mov rbx, rcx
0907a  mov rcx, [rsp+0x1D0]
09082  mov rax, [rsp+0x1B0]
0908a  cmp qword ptr [rax+0x10], 1
0908f  jne rva_90d8
09091  movsd xmm0, [rbx]
09095  mov rdx, [rip+iat_PPUTL_PPGLOB]
0909c  mulsd xmm0, [rdx+0x10]
090a1  divsd xmm0, [rdi]
090a5  mov rdx, [r14]
090a8  mov qword ptr [rip+rva_3cea8], 1
090b3  test rdx, rdx
090b6  jle rva_90d8
090b8  xor r8d, r8d
090bb  nop
090c0  movsd [rcx+r8*8], xmm0
090c6  inc r8
090c9  cmp r8, rdx
090cc  jl rva_90c0
090ce  inc rdx
090d1  mov [rip+rva_3cea8], rdx
090d8  mov r9, [rax+0x18]
090dc  test r9, r9
090df  je rva_9168
090e5  mov rdx, [rip+iat_DMS_NCOMP]
090ec  mov r8, [rip+iat_PPUTL_PPGLOB]
090f3  movsd xmm0, [r8+0x10]
090f9  divsd xmm0, [rdi]
090fd  mov r10, [rdx]
09100  mov rdx, [r14]
09103  mov qword ptr [rip+rva_3cea8], 1
0910e  test rdx, rdx
09111  jle rva_9168
09113  test r9, r9
09116  jle rva_915e
09118  lea r8, [rcx+r10*8]
0911c  cmp r9, 2
09120  jne rva_9148
09122  lea r9, [r10+r10*2]
09126  lea rcx, [rcx+r9*8]
0912a  xor r9d, r9d
0912d  nop
09130  movsd [r8+r9*8], xmm0
09136  mov qword ptr [rcx+r9*8], 0
0913e  inc r9
09141  cmp rdx, r9
09144  jne rva_9130
09146  jmp rva_915e
09148  xor ecx, ecx
0914a  nop
09150  movsd [r8+rcx*8], xmm0
09156  inc rcx
09159  cmp rdx, rcx
0915c  jne rva_9150
0915e  inc rdx
09161  mov [rip+rva_3cea8], rdx
09168  mov r13, [rax]
0916b  mov rsi, [rax+8]
0916f  mov rax, rsi
09172  or rax, r13
09175  je rva_9776
0917b  mov qword ptr [rip+rva_3ceb0], 0
09186  lea r12, [rip+rva_3ceb0]
0918d  mov qword ptr [rip+rva_3ceb8], 0
09198  lea rcx, [rip+rva_3ceb8]
0919f  mov rdx, r12
091a2  call rva_153c0
091a7  mov rax, [rip+rva_3ceb0]
091ae  or rax, [rip+rva_3ceb8]
091b5  jne rva_9776
091bb  movsd xmm0, [rbx]
091bf  movsd [rip+rva_3ce80], xmm0
091c7  movsd xmm0, [rdi]
091cb  movsd [rip+rva_3ce88], xmm0
091d3  mov [rsp+0x68], r14
091d8  mov rdi, [r14]
091db  mov qword ptr [rip+rva_3cea8], 1
091e6  test rdi, rdi
091e9  jle rva_975d
091ef  mov r14, [rsp+0x1A0]
091f7  xor eax, eax
091f9  lea rbx, [rip+rva_3ce98]
09200  lea rbp, [rip+rva_3ce90]
09207  lea r15, [rip+rva_3ce40]
0920e  movsd xmm6, [rip+rva_2e528]
09216  jmp rva_9293
09218  nop
09220  mov rcx, [rsp+0x40]
09225  movsd xmm0, [rcx+rax*8-8]
0922b  mulsd xmm0, xmm6
0922f  movsd [rip+rva_3ce60], xmm0
09237  mov qword ptr [rsp+0x20], 8
09240  mov rcx, rbx
09243  mov rdx, rbp
09246  lea r8, [rip+rva_2e9dd]
0924d  mov r9, r12
09250  call PPSTUB_TQCSPC
09255  mov [rsp+0x20], r12
0925a  mov qword ptr [rsp+0x28], 0x18
09263  mov rcx, r15
09266  mov rdx, rbx
09269  mov r8, rbp
0926c  lea r9, [rip+rva_3ce60]
09273  call PPSTUB_TQSTCA
09278  mov rax, [rip+rva_3cea8]
0927f  lea rcx, [rax+1]
09283  mov [rip+rva_3cea8], rcx
0928a  cmp rax, rdi
0928d  jge rva_94e3
09293  lea rcx, [r14+rax*8]
09297  mov rdx, rbx
0929a  mov r8, rbp
0929d  call rva_1f590
092a2  mov [rip+rva_3cea0], rax
092a9  test rax, rax
092ac  je rva_940f
092b2  mov rax, [rip+rva_3cea8]
092b9  mov qword ptr [rsp+0xF0], 0
092c5  cmp rax, 0xA
092c9  jge rva_9330
092cb  mov dword ptr [rsp+0x62], 0x10B0438
092d3  mov word ptr [rsp+0x66], 1
092da  mov qword ptr [rsp+0xD8], 0x18
092e6  mov [rsp+0xE0], r15
092ee  mov [rsp+0xE8], rax
092f6  lea rax, [rip+rva_35c6c]
092fd  mov [rsp+0x20], rax
09302  lea rcx, [rsp+0xF0]
0930a  movabs rdx, 0x801208384FF00
09314  lea r8, [rsp+0x62]
09319  lea r9, [rsp+0xD8]
09321  jmp rva_9386
09323  nop
09330  mov dword ptr [rsp+0x5C], 0x10B0438
09338  mov word ptr [rsp+0x60], 1
0933f  mov qword ptr [rsp+0xC0], 0x18
0934b  mov [rsp+0xC8], r15
09353  mov [rsp+0xD0], rax
0935b  lea rax, [rip+rva_35c50]
09362  mov [rsp+0x20], rax
09367  lea rcx, [rsp+0xF0]
0936f  movabs rdx, 0x801208384FF00
09379  lea r8, [rsp+0x5C]
0937e  lea r9, [rsp+0xC0]
09386  call for_write_int_fmt
0938b  mov r9d, 0x18
09391  mov rcx, r15
09394  lea rdx, [rip+rva_3ce80]
0939b  mov r8, r12
0939e  call PPSTUB_TQSTTP
093a3  mov rax, [rip+rva_3cea0]
093aa  lea rax, [rax+rax*4]
093ae  lea rcx, [rip+rva_45940]
093b5  cmp qword ptr [rcx+rax*8+0x101D0], 1
093be  mov rax, [rip+rva_3cea8]
093c5  je rva_9220
093cb  cmp r13, 1
093cf  jne rva_93e2
093d1  mov rcx, [rsp+0x1C8]
093d9  mov qword ptr [rcx+rax*8-8], 0
093e2  cmp rsi, 1
093e6  jne rva_927f
093ec  mov rcx, [rip+iat_DMS_NCOMP]
093f3  mov rcx, [rcx]
093f6  add rcx, rax
093f9  mov rdx, [rsp+0x1C8]
09401  mov qword ptr [rdx+rcx*8-8], 0
0940a  jmp rva_927f
0940f  lea rax, [rip+rva_2ea00]
09416  mov [rsp+0x38], rax
0941b  lea rdx, [rip+rva_2e9f8]
09422  mov [rsp+0x30], rdx
09427  lea rax, [rip+rva_2e9f0]
0942e  mov [rsp+0x28], rax
09433  mov rax, [rip+iat_DMS_GLOBAL]
0943a  add rax, 0x38
0943e  mov [rsp+0x20], rax
09443  lea rcx, [rip+rva_35c40]
0944a  lea r8, [rip+rva_2e9e8]
09451  mov r9, [rsp+0x1A8]
09459  call DMS_IRRCHK
0945e  test rax, rax
09461  je rva_9776
09467  mov qword ptr [rsp+0xF0], 0
09473  mov dword ptr [rsp+0x58], 0x10638
0947b  mov qword ptr [rsp+0xA8], 0x320
09487  mov rax, [rip+iat_DMS_ERROUT]
0948e  mov [rsp+0xB0], rax
09496  mov qword ptr [rsp+0xB8], 0x50
094a2  lea rax, [rip+rva_35c88]
094a9  mov [rsp+0x20], rax
094ae  lea rcx, [rsp+0xF0]
094b6  lea r8, [rsp+0x58]
094bb  lea r9, [rsp+0xA8]
094c3  movabs rdx, 0x801208384FF00
094cd  call for_write_int_fmt
094d2  lea rcx, [rip+rva_2ea00]
094d9  call DMS_ERRPRT
094de  jmp rva_9776
094e3  mov qword ptr [rip+rva_3cea8], 1
094ee  xor eax, eax
094f0  lea r12, [rip+rva_3ce98]
094f7  lea rbp, [rip+rva_3ce90]
094fe  mov [rsp+0x70], rdi
09503  jmp rva_95ea
09508  nop
09510  mov qword ptr [rsp+0x28], 1
09519  mov qword ptr [rsp+0x20], 0x18
09522  mov rcx, r15
09525  lea rdx, [rip+rva_2e9db]
0952c  mov rdi, rsi
0952f  mov rsi, r13
09532  mov r13, r14
09535  mov r14, rbp
09538  mov rbp, r12
0953b  lea r12, [rip+rva_3ce58]
09542  mov r8, r12
09545  lea rbx, [rip+rva_3ceb0]
0954c  mov r9, rbx
0954f  call PPSTUB_TQSTXP
09554  mov qword ptr [rsp+0x28], 2
0955d  mov qword ptr [rsp+0x20], 0x18
09566  mov rcx, r15
09569  lea rdx, [rip+rva_2e9d9]
09570  lea r8, [rip+rva_3cec0]
09577  mov r9, rbx
0957a  call PPSTUB_TQSTXP
0957f  movsd xmm6, [rip+rva_3cec0]
09587  mov rcx, r12
0958a  mov r12, rbp
0958d  mov rbp, r14
09590  mov r14, r13
09593  mov r13, rsi
09596  mov rsi, rdi
09599  mov rdi, [rsp+0x70]
0959e  mov rdx, [rsp+0x68]
095a3  mov r8, r14
095a6  mov r9, [rsp+0x40]
095ab  call rva_15270
095b0  subsd xmm6, xmm0
095b4  mov rax, [rip+rva_3cea8]
095bb  mov rcx, [rip+iat_DMS_NCOMP]
095c2  mov rcx, [rcx]
095c5  add rcx, rax
095c8  mov rdx, [rsp+0x1C8]
095d0  movsd [rdx+rcx*8-8], xmm6
095d6  lea rcx, [rax+1]
095da  mov [rip+rva_3cea8], rcx
095e1  cmp rax, rdi
095e4  jge rva_975d
095ea  lea rcx, [r14+rax*8]
095ee  mov rdx, r12
095f1  mov r8, rbp
095f4  call rva_1f590
095f9  mov [rip+rva_3cea0], rax
09600  lea rax, [rax+rax*4]
09604  lea rcx, [rip+rva_45940]
0960b  cmp qword ptr [rcx+rax*8+0x101D0], 1
09614  mov rax, [rip+rva_3cea8]
0961b  jne rva_95d6
0961d  mov qword ptr [rsp+0xF0], 0
09629  cmp rax, 0xA
0962d  jge rva_9690
0962f  mov dword ptr [rsp+0x52], 0x10B0438
09637  mov word ptr [rsp+0x56], 1
0963e  mov qword ptr [rsp+0x90], 0x18
0964a  mov [rsp+0x98], r15
09652  mov [rsp+0xA0], rax
0965a  lea rax, [rip+rva_35c6c]
09661  mov [rsp+0x20], rax
09666  lea rcx, [rsp+0xF0]
0966e  movabs rdx, 0x801208384FF00
09678  lea r8, [rsp+0x52]
0967d  lea r9, [rsp+0x90]
09685  jmp rva_96e0
09687  nop
09690  mov dword ptr [rsp+0x4C], 0x10B0438
09698  mov word ptr [rsp+0x50], 1
0969f  mov qword ptr [rsp+0x78], 0x18
096a8  mov [rsp+0x80], r15
096b0  mov [rsp+0x88], rax
096b8  lea rax, [rip+rva_35c50]
096bf  mov [rsp+0x20], rax
096c4  lea rcx, [rsp+0xF0]
096cc  movabs rdx, 0x801208384FF00
096d6  lea r8, [rsp+0x4C]
096db  lea r9, [rsp+0x78]
096e0  call for_write_int_fmt
096e5  cmp r13, 1
096e9  jne rva_9747
096eb  mov qword ptr [rsp+0x28], 1
096f4  mov qword ptr [rsp+0x20], 0x18
096fd  mov rcx, r15
09700  lea rdx, [rip+rva_2e9dc]
09707  lea rbx, [rip+rva_3cec0]
0970e  mov r8, rbx
09711  lea r9, [rip+rva_3ceb0]
09718  call PPSTUB_TQSTXP
0971d  mov rcx, rbx
09720  mov rdx, [rsp+0x68]
09725  mov r8, r14
09728  mov r9, [rsp+0x40]
0972d  call rva_15240
09732  mov rax, [rip+rva_3cea8]
09739  mov rcx, [rsp+0x1C8]
09741  movsd [rcx+rax*8-8], xmm0
09747  cmp rsi, 1
0974b  je rva_9510
09751  mov rax, [rip+rva_3cea8]
09758  jmp rva_95d6
0975d  lea rcx, [rip+rva_2e9d8]
09764  lea rdx, [rip+rva_3ceb0]
0976b  mov r8d, 1
09771  call PPSTUB_TQSTRM
09776  movaps xmm6, [rsp+0x120]
0977e  add rsp, 0x138
09785  pop rbx
09786  pop rbp
09787  pop rdi
09788  pop rsi
09789  pop r12
0978b  pop r13
0978d  pop r14
0978f  pop r15
09791  ret
097a0  push r15
097a2  push r14
097a4  push r13
097a6  push r12
097a8  push rsi
097a9  push rdi
097aa  push rbp
097ab  push rbx
097ac  sub rsp, 0x1A8
097b3  movapd [rsp+0x190], xmm6
097bc  mov rsi, r9
097bf  mov [rsp+0x88], r8
097c7  mov rbx, rdx
097ca  mov r12, rcx
097cd  mov r14, [rsp+0x240]
097d5  mov r15, [rsp+0x220]
097dd  cmp qword ptr [r15+0x10], 1
097e2  jne rva_983a
097e4  mov rdi, [rsi]
097e7  mov qword ptr [rip+rva_3cf20], 1
097f2  test rdi, rdi
097f5  jle rva_983a
097f7  cmp rdi, 0xD
097fb  jb rva_9811
097fd  lea r8, [rdi*8]
09805  mov rcx, r14
09808  xor edx, edx
0980a  call rva_25d30
0980f  jmp rva_9830
09811  xor eax, eax
09813  nop
09820  mov qword ptr [r14+rax*8], 0
09828  inc rax
0982b  cmp rdi, rax
0982e  jne rva_9820
09830  inc rdi
09833  mov [rip+rva_3cf20], rdi
0983a  mov rax, [r15+0x18]
0983e  test rax, rax
09841  je rva_98da
09847  mov rcx, [rip+iat_DMS_NCOMP]
0984e  mov rdx, [rcx]
09851  mov rdi, [rsi]
09854  mov qword ptr [rip+rva_3cf20], 1
0985f  test rdi, rdi
09862  jle rva_98da
09864  test rax, rax
09867  jle rva_98d0
09869  lea rcx, [r14+rdx*8]
0986d  cmp rax, 2
09871  jne rva_989a
09873  lea rax, [rdx+rdx*2]
09877  lea rax, [r14+rax*8]
0987b  xor edx, edx
0987d  nop
09880  mov qword ptr [rcx+rdx*8], 0
09888  mov qword ptr [rax+rdx*8], 0
09890  inc rdx
09893  cmp rdi, rdx
09896  jne rva_9880
09898  jmp rva_98d0
0989a  cmp rdi, 0xD
0989e  jb rva_98b1
098a0  lea r8, [rdi*8]
098a8  xor edx, edx
098aa  call rva_25d30
098af  jmp rva_98d0
098b1  xor eax, eax
098b3  nop
098c0  mov qword ptr [rcx+rax*8], 0
098c8  inc rax
098cb  cmp rdi, rax
098ce  jne rva_98c0
098d0  inc rdi
098d3  mov [rip+rva_3cf20], rdi
098da  mov rdi, [r15]
098dd  mov r15, [r15+8]
098e1  mov rax, r15
098e4  or rax, rdi
098e7  je rva_a039
098ed  mov qword ptr [rip+rva_3cf28], 0
098f8  lea rdx, [rip+rva_3cf28]
098ff  mov qword ptr [rip+rva_3cf30], 0
0990a  lea rcx, [rip+rva_3cf30]
09911  call rva_153c0
09916  cmp qword ptr [rip+rva_3cf30], 0
0991e  je rva_992e
09920  cmp qword ptr [rip+rva_3cf28], 0
09928  jne rva_a039
0992e  movsd xmm0, [r12]
09934  movsd [rip+rva_3cf00], xmm0
0993c  movsd xmm0, [rbx]
09940  movsd [rip+rva_3cf08], xmm0
09948  mov rsi, [rsi]
0994b  mov qword ptr [rip+rva_3cf20], 1
09956  test rsi, rsi
09959  jle rva_a020
0995f  movabs rdx, 0x801208384FF00
09969  xor eax, eax
0996b  lea r14, [rip+rva_3cf18]
09972  lea rbp, [rip+rva_3cf10]
09979  movsd xmm6, [rip+rva_2e528]
09981  mov [rsp+0x80], rsi
09989  jmp rva_9a0b
0998e  nop
09990  mov qword ptr [rsp+0x20], 8
09999  mov r14, r13
0999c  mov rcx, r13
0999f  mov rdx, rbp
099a2  lea r8, [rip+rva_2ea0c]
099a9  lea rdi, [rip+rva_3cf28]
099b0  mov r9, rdi
099b3  call PPSTUB_TQCSPC
099b8  mov [rsp+0x20], rdi
099bd  mov qword ptr [rsp+0x28], 0x18
099c6  lea rcx, [rip+rva_3cee0]
099cd  mov rdx, r13
099d0  mov r8, rbp
099d3  lea r9, [rip+rva_3cef8]
099da  call PPSTUB_TQSTCA
099df  mov rax, [rip+rva_3cf20]
099e6  mov rdx, rbx
099e9  mov rdi, r15
099ec  mov r15, r12
099ef  mov rsi, [rsp+0x80]
099f7  lea rcx, [rax+1]
099fb  mov [rip+rva_3cf20], rcx
09a02  cmp rax, rsi
09a05  jge rva_9d73
09a0b  mov rbx, rdx
09a0e  mov rcx, [rsp+0x210]
09a16  lea rcx, [rcx+rax*8]
09a1a  mov rdx, r14
09a1d  mov r8, rbp
09a20  call rva_1f590
09a25  test rax, rax
09a28  je rva_9ca6
09a2e  lea rax, [rax+rax*4]
09a32  lea rcx, [rip+rva_45940]
09a39  cmp qword ptr [rcx+rax*8+0x101D0], 1
09a42  mov rax, [rip+rva_3cf20]
09a49  jne rva_9ad0
09a4f  mov r13, r14
09a52  mov r12, r15
09a55  mov r15, rdi
09a58  mov qword ptr [rsp+0x120], 0
09a64  cmp rax, 0xA
09a68  mov r14, rbx
09a6b  lea rsi, [rsp+0x120]
09a73  jge rva_9b20
09a79  mov dword ptr [rsp+0x7A], 0x10B0438
09a81  mov word ptr [rsp+0x7E], 1
09a88  mov qword ptr [rsp+0x108], 0x18
09a94  lea rdi, [rip+rva_3cee0]
09a9b  mov [rsp+0x110], rdi
09aa3  mov [rsp+0x118], rax
09aab  lea rax, [rip+rva_35e54]
09ab2  mov [rsp+0x20], rax
09ab7  mov rcx, rsi
09aba  mov rdx, r14
09abd  lea r8, [rsp+0x7A]
09ac2  lea r9, [rsp+0x108]
09aca  jmp rva_9b71
09acf  nop
09ad0  cmp rdi, 1
09ad4  mov rdx, rbx
09ad7  jne rva_9aea
09ad9  mov rcx, [rsp+0x238]
09ae1  mov qword ptr [rcx+rax*8-8], 0
09aea  cmp r15, 1
09aee  jne rva_99f7
09af4  mov rcx, [rip+iat_DMS_NCOMP]
09afb  mov rcx, [rcx]
09afe  add rcx, rax
09b01  mov r8, [rsp+0x238]
09b09  mov qword ptr [r8+rcx*8-8], 0
09b12  jmp rva_99f7
09b17  nop
09b20  mov dword ptr [rsp+0x74], 0x10B0438
09b28  mov word ptr [rsp+0x78], 1
09b2f  mov qword ptr [rsp+0xF0], 0x18
09b3b  lea rdi, [rip+rva_3cee0]
09b42  mov [rsp+0xF8], rdi
09b4a  mov [rsp+0x100], rax
09b52  lea rax, [rip+rva_35e38]
09b59  mov [rsp+0x20], rax
09b5e  mov rcx, rsi
09b61  mov rdx, r14
09b64  lea r8, [rsp+0x74]
09b69  lea r9, [rsp+0xF0]
09b71  call for_write_int_fmt
09b76  mov r9d, 0x18
09b7c  mov rcx, rdi
09b7f  lea rdx, [rip+rva_3cf00]
09b86  lea r8, [rip+rva_3cf28]
09b8d  call PPSTUB_TQSTTP
09b92  mov rax, [rip+rva_3cf20]
09b99  mov rcx, [rsp+0x88]
09ba1  movsd xmm0, [rcx+rax*8-8]
09ba7  mulsd xmm0, xmm6
09bab  movsd [rip+rva_3cef8], xmm0
09bb3  mov qword ptr [rsp+0x120], 0
09bbf  mov dword ptr [rsp+0x6E], 0x10B0638
09bc7  mov word ptr [rsp+0x72], 2
09bce  mov qword ptr [rsp+0x170], 0x640
09bda  mov rcx, [rip+iat_DMS_MAXWRT]
09be1  mov [rsp+0x178], rcx
09be9  mov qword ptr [rsp+0x180], 0x50
09bf5  mov [rsp+0x188], rax
09bfd  lea rax, [rip+rva_35dfc]
09c04  mov [rsp+0x20], rax
09c09  mov rcx, rsi
09c0c  mov rdx, r14
09c0f  lea r8, [rsp+0x6E]
09c14  lea r9, [rsp+0x170]
09c1c  call for_write_int_fmt
09c21  mov rax, [rip+rva_3cf20]
09c28  mov rcx, [rsp+0x210]
09c30  mov rax, [rcx+rax*8-8]
09c35  mov dword ptr [rsp+0x6A], 0x2010B
09c3d  mov [rsp+0xA0], rax
09c45  mov rcx, rsi
09c48  lea rdx, [rsp+0x6A]
09c4d  lea r8, [rsp+0xA0]
09c55  call for_write_int_fmt_xmit
09c5a  movsd xmm0, [rip+rva_3cef8]
09c62  mov dword ptr [rsp+0x66], 0x10130
09c6a  movsd [rsp+0x98], xmm0
09c73  mov rcx, rsi
09c76  lea rdx, [rsp+0x66]
09c7b  lea r8, [rsp+0x98]
09c83  call for_write_int_fmt_xmit
09c88  test byte ptr [rip+rva_45920], 1
09c8f  je rva_9990
09c95  lea rcx, [rip+rva_2ea30]
09c9c  call DMS_WRTTRM
09ca1  jmp rva_9990
09ca6  lea rax, [rip+rva_2ea28]
09cad  mov [rsp+0x38], rax
09cb2  lea rax, [rip+rva_2ea20]
09cb9  mov [rsp+0x30], rax
09cbe  mov [rsp+0x28], rax
09cc3  mov rax, [rip+iat_DMS_GLOBAL]
09cca  add rax, 0x38
09cce  mov [rsp+0x20], rax
09cd3  lea rcx, [rip+rva_35dc0]
09cda  lea rdx, [rip+rva_2ea30]
09ce1  lea r8, [rip+rva_2ea18]
09ce8  mov r9, [rsp+0x218]
09cf0  call DMS_IRRCHK
09cf5  test rax, rax
09cf8  je rva_a039
09cfe  mov qword ptr [rsp+0x120], 0
09d0a  mov dword ptr [rsp+0x62], 0x10638
09d12  mov qword ptr [rsp+0xD8], 0x320
09d1e  mov rax, [rip+iat_DMS_ERROUT]
09d25  mov [rsp+0xE0], rax
09d2d  mov qword ptr [rsp+0xE8], 0x50
09d39  lea rax, [rip+rva_35e70]
09d40  mov [rsp+0x20], rax
09d45  lea rcx, [rsp+0x120]
09d4d  lea r8, [rsp+0x62]
09d52  lea r9, [rsp+0xD8]
09d5a  mov rdx, rbx
09d5d  call for_write_int_fmt
09d62  lea rcx, [rip+rva_2ea28]
09d69  call DMS_ERRPRT
09d6e  jmp rva_a039
09d73  mov qword ptr [rip+rva_3cf20], 1
09d7e  xor eax, eax
09d80  lea rbp, [rip+rva_3cf18]
09d87  lea r14, [rip+rva_3cf10]
09d8e  lea r12, [rsp+0x120]
09d96  lea r13, [rip+rva_3cf28]
09d9d  jmp rva_9e0d
09d9f  nop
09da0  mov qword ptr [rsp+0x28], 2
09da9  mov qword ptr [rsp+0x20], 0x18
09db2  lea rcx, [rip+rva_3cee0]
09db9  lea rdx, [rip+rva_2ea09]
09dc0  lea r8, [rip+rva_3cf38]
09dc7  mov r9, r13
09dca  call PPSTUB_TQSTXP
09dcf  movsd xmm0, [rip+rva_3cf38]
09dd7  mov rax, [rip+rva_3cf20]
09dde  mov rcx, [rip+iat_DMS_NCOMP]
09de5  mov rcx, [rcx]
09de8  add rcx, rax
09deb  mov rdx, [rsp+0x238]
09df3  movsd [rdx+rcx*8-8], xmm0
09df9  lea rcx, [rax+1]
09dfd  mov [rip+rva_3cf20], rcx
09e04  cmp rax, rsi
09e07  jge rva_a020
09e0d  mov rcx, [rsp+0x210]
09e15  lea rcx, [rcx+rax*8]
09e19  mov rdx, rbp
09e1c  mov r8, r14
09e1f  call rva_1f590
09e24  lea rax, [rax+rax*4]
09e28  lea rcx, [rip+rva_45940]
09e2f  cmp qword ptr [rcx+rax*8+0x101D0], 1
09e38  mov rax, [rip+rva_3cf20]
09e3f  jne rva_9df9
09e41  mov qword ptr [rsp+0x120], 0
09e4d  cmp rax, 0xA
09e51  mov rdx, rbx
09e54  jge rva_9eb0
09e56  mov dword ptr [rsp+0x5C], 0x10B0438
09e5e  mov word ptr [rsp+0x60], 1
09e65  mov qword ptr [rsp+0xC0], 0x18
09e71  lea rcx, [rip+rva_3cee0]
09e78  mov [rsp+0xC8], rcx
09e80  mov [rsp+0xD0], rax
09e88  lea rax, [rip+rva_35e54]
09e8f  mov [rsp+0x20], rax
09e94  mov rcx, r12
09e97  lea r8, [rsp+0x5C]
09e9c  lea r9, [rsp+0xC0]
09ea4  jmp rva_9efe
09ea6  nop
09eb0  mov dword ptr [rsp+0x56], 0x10B0438
09eb8  mov word ptr [rsp+0x5A], 1
09ebf  mov qword ptr [rsp+0xA8], 0x18
09ecb  lea rcx, [rip+rva_3cee0]
09ed2  mov [rsp+0xB0], rcx
09eda  mov [rsp+0xB8], rax
09ee2  lea rax, [rip+rva_35e38]
09ee9  mov [rsp+0x20], rax
09eee  mov rcx, r12
09ef1  lea r8, [rsp+0x56]
09ef6  lea r9, [rsp+0xA8]
09efe  call for_write_int_fmt
09f03  cmp rdi, 1
09f07  jne rva_a00a
09f0d  mov qword ptr [rsp+0x28], 1
09f16  mov qword ptr [rsp+0x20], 0x18
09f1f  lea rcx, [rip+rva_3cee0]
09f26  lea rdx, [rip+rva_2ea0b]
09f2d  lea r8, [rip+rva_3cf38]
09f34  mov r9, r13
09f37  call PPSTUB_TQSTXP
09f3c  movsd xmm0, [rip+rva_3cf38]
09f44  mov rax, [rip+rva_3cf20]
09f4b  mov rcx, [rsp+0x238]
09f53  movsd [rcx+rax*8-8], xmm0
09f59  mov qword ptr [rsp+0x120], 0
09f65  mov dword ptr [rsp+0x50], 0x10B0638
09f6d  mov word ptr [rsp+0x54], 2
09f74  mov qword ptr [rsp+0x150], 0x640
09f80  mov rcx, [rip+iat_DMS_MAXWRT]
09f87  mov [rsp+0x158], rcx
09f8f  mov qword ptr [rsp+0x160], 0x50
09f9b  mov [rsp+0x168], rax
09fa3  lea rax, [rip+rva_35dd0]
09faa  mov [rsp+0x20], rax
09faf  mov rcx, r12
09fb2  mov rdx, rbx
09fb5  lea r8, [rsp+0x50]
09fba  lea r9, [rsp+0x150]
09fc2  call for_write_int_fmt
09fc7  movsd xmm0, [rip+rva_3cf38]
09fcf  mov dword ptr [rsp+0x4C], 0x10130
09fd7  movsd [rsp+0x90], xmm0
09fe0  mov rcx, r12
09fe3  lea rdx, [rsp+0x4C]
09fe8  lea r8, [rsp+0x90]
09ff0  call for_write_int_fmt_xmit
09ff5  test byte ptr [rip+rva_45920], 1
09ffc  je rva_a00a
09ffe  lea rcx, [rip+rva_2ea30]
0a005  call DMS_WRTTRM
0a00a  cmp r15, 1
0a00e  je rva_9da0
0a014  mov rax, [rip+rva_3cf20]
0a01b  jmp rva_9df9
0a020  lea rcx, [rip+rva_2ea08]
0a027  lea rdx, [rip+rva_3cf28]
0a02e  mov r8d, 1
0a034  call PPSTUB_TQSTRM
0a039  movaps xmm6, [rsp+0x190]
0a041  add rsp, 0x1A8
0a048  pop rbx
0a049  pop rbp
0a04a  pop rdi
0a04b  pop rsi
0a04c  pop r12
0a04e  pop r13
0a050  pop r14
0a052  pop r15
0a054  ret
0a060  push r15
0a062  push r14
0a064  push r13
0a066  push r12
0a068  push rsi
0a069  push rdi
0a06a  push rbp
0a06b  push rbx
0a06c  sub rsp, 0x148
0a073  movapd [rsp+0x130], xmm7
0a07c  movapd [rsp+0x120], xmm6
0a085  mov r15, r9
0a088  mov [rsp+0x68], r8
0a08d  mov rbx, rdx
0a090  mov r14, rcx
0a093  mov rax, [rsp+0x1E0]
0a09b  mov rdi, [rsp+0x1C0]
0a0a3  cmp qword ptr [rdi+0x10], 1
0a0a8  jne rva_a0f7
0a0aa  mov rcx, [rip+iat_PPUTL_PPGLOB]
0a0b1  movsd xmm0, [rcx+0x10]
0a0b6  divsd xmm0, [rbx]
0a0ba  mov rcx, [r15]
0a0bd  mov qword ptr [rip+rva_3cf88], 1
0a0c8  test rcx, rcx
0a0cb  jle rva_a0f7
0a0cd  xorpd xmm0, [rip+rva_2e710]
0a0d5  xor edx, edx
0a0d7  nop
0a0e0  movsd [rax+rdx*8], xmm0
0a0e5  inc rdx
0a0e8  cmp rdx, rcx
0a0eb  jl rva_a0e0
0a0ed  inc rcx
0a0f0  mov [rip+rva_3cf88], rcx
0a0f7  mov rdx, [rdi+0x18]
0a0fb  test rdx, rdx
0a0fe  je rva_a19a
0a104  mov rcx, [rip+iat_DMS_NCOMP]
0a10b  mov r8, [rcx]
0a10e  mov rsi, [r15]
0a111  mov qword ptr [rip+rva_3cf88], 1
0a11c  test rsi, rsi
0a11f  jle rva_a19a
0a121  test rdx, rdx
0a124  jle rva_a190
0a126  lea rcx, [rax+r8*8]
0a12a  cmp rdx, 2
0a12e  jne rva_a15a
0a130  lea rdx, [r8+r8*2]
0a134  lea rax, [rax+rdx*8]
0a138  xor edx, edx
0a13a  nop
0a140  mov qword ptr [rcx+rdx*8], 0
0a148  mov qword ptr [rax+rdx*8], 0
0a150  inc rdx
0a153  cmp rsi, rdx
0a156  jne rva_a140
0a158  jmp rva_a190
0a15a  cmp rsi, 0xD
0a15e  jb rva_a171
0a160  lea r8, [rsi*8]
0a168  xor edx, edx
0a16a  call rva_25d30
0a16f  jmp rva_a190
0a171  xor eax, eax
0a173  nop
0a180  mov qword ptr [rcx+rax*8], 0
0a188  inc rax
0a18b  cmp rsi, rax
0a18e  jne rva_a180
0a190  inc rsi
0a193  mov [rip+rva_3cf88], rsi
0a19a  mov rsi, [rdi]
0a19d  mov rdi, [rdi+8]
0a1a1  mov rax, rdi
0a1a4  or rax, rsi
0a1a7  je rva_a72f
0a1ad  mov qword ptr [rip+rva_3cf90], 0
0a1b8  lea r12, [rip+rva_3cf90]
0a1bf  mov qword ptr [rip+rva_3cf98], 0
0a1ca  lea rcx, [rip+rva_3cf98]
0a1d1  mov rdx, r12
0a1d4  call rva_153c0
0a1d9  mov rax, [rip+rva_3cf90]
0a1e0  or rax, [rip+rva_3cf98]
0a1e7  jne rva_a72f
0a1ed  movsd xmm6, [r14]
0a1f2  movsd [rip+rva_3cf60], xmm6
0a1fa  movsd xmm0, [rbx]
0a1fe  movsd [rip+rva_3cf68], xmm0
0a206  mov [rsp+0x70], r15
0a20b  mov rbx, [r15]
0a20e  mov qword ptr [rip+rva_3cf88], 1
0a219  test rbx, rbx
0a21c  jle rva_a716
0a222  mov r14, [rsp+0x1B0]
0a22a  xor eax, eax
0a22c  lea rbp, [rip+rva_3cf78]
0a233  lea r13, [rip+rva_3cf70]
0a23a  lea r15, [rip+rva_3cf40]
0a241  movsd xmm7, [rip+rva_2e528]
0a249  jmp rva_a2c3
0a24b  nop
0a250  mov rcx, [rsp+0x68]
0a255  movsd xmm0, [rcx+rax*8-8]
0a25b  mulsd xmm0, xmm7
0a25f  movsd [rip+rva_3cf58], xmm0
0a267  mov qword ptr [rsp+0x20], 8
0a270  mov rcx, rbp
0a273  mov rdx, r13
0a276  lea r8, [rip+rva_2ea3c]
0a27d  mov r9, r12
0a280  call PPSTUB_TQCSPC
0a285  mov [rsp+0x20], r12
0a28a  mov qword ptr [rsp+0x28], 0x18
0a293  mov rcx, r15
0a296  mov rdx, rbp
0a299  mov r8, r13
0a29c  lea r9, [rip+rva_3cf58]
0a2a3  call PPSTUB_TQSTCA
0a2a8  mov rax, [rip+rva_3cf88]
0a2af  lea rcx, [rax+1]
0a2b3  mov [rip+rva_3cf88], rcx
0a2ba  cmp rax, rbx
0a2bd  jge rva_a513
0a2c3  lea rcx, [r14+rax*8]
0a2c7  mov rdx, rbp
0a2ca  mov r8, r13
0a2cd  call rva_1f590
0a2d2  mov [rip+rva_3cf80], rax
0a2d9  test rax, rax
0a2dc  je rva_a43f
0a2e2  mov rax, [rip+rva_3cf88]
0a2e9  mov qword ptr [rsp+0xF0], 0
0a2f5  cmp rax, 0xA
0a2f9  jge rva_a360
0a2fb  mov dword ptr [rsp+0x62], 0x10B0438
0a303  mov word ptr [rsp+0x66], 1
0a30a  mov qword ptr [rsp+0xD8], 0x18
0a316  mov [rsp+0xE0], r15
0a31e  mov [rsp+0xE8], rax
0a326  lea rax, [rip+rva_35fcc]
0a32d  mov [rsp+0x20], rax
0a332  lea rcx, [rsp+0xF0]
0a33a  movabs rdx, 0x801208384FF00
0a344  lea r8, [rsp+0x62]
0a349  lea r9, [rsp+0xD8]
0a351  jmp rva_a3b6
0a353  nop
0a360  mov dword ptr [rsp+0x5C], 0x10B0438
0a368  mov word ptr [rsp+0x60], 1
0a36f  mov qword ptr [rsp+0xC0], 0x18
0a37b  mov [rsp+0xC8], r15
0a383  mov [rsp+0xD0], rax
0a38b  lea rax, [rip+rva_35fb0]
0a392  mov [rsp+0x20], rax
0a397  lea rcx, [rsp+0xF0]
0a39f  movabs rdx, 0x801208384FF00
0a3a9  lea r8, [rsp+0x5C]
0a3ae  lea r9, [rsp+0xC0]
0a3b6  call for_write_int_fmt
0a3bb  mov r9d, 0x18
0a3c1  mov rcx, r15
0a3c4  lea rdx, [rip+rva_3cf60]
0a3cb  mov r8, r12
0a3ce  call PPSTUB_TQSTTP
0a3d3  mov rax, [rip+rva_3cf80]
0a3da  lea rax, [rax+rax*4]
0a3de  lea rcx, [rip+rva_45940]
0a3e5  cmp qword ptr [rcx+rax*8+0x101D0], 1
0a3ee  mov rax, [rip+rva_3cf88]
0a3f5  je rva_a250
0a3fb  cmp rsi, 1
0a3ff  jne rva_a412
0a401  mov rcx, [rsp+0x1D8]
0a409  mov qword ptr [rcx+rax*8-8], 0
0a412  cmp rdi, 1
0a416  jne rva_a2af
0a41c  mov rcx, [rip+iat_DMS_NCOMP]
0a423  mov rcx, [rcx]
0a426  add rcx, rax
0a429  mov rdx, [rsp+0x1D8]
0a431  mov qword ptr [rdx+rcx*8-8], 0
0a43a  jmp rva_a2af
0a43f  lea rax, [rip+rva_2ea60]
0a446  mov [rsp+0x38], rax
0a44b  lea rdx, [rip+rva_2ea58]
0a452  mov [rsp+0x30], rdx
0a457  lea rax, [rip+rva_2ea50]
0a45e  mov [rsp+0x28], rax
0a463  mov rax, [rip+iat_DMS_GLOBAL]
0a46a  add rax, 0x38
0a46e  mov [rsp+0x20], rax
0a473  lea rcx, [rip+rva_35fa0]
0a47a  lea r8, [rip+rva_2ea48]
0a481  mov r9, [rsp+0x1B8]
0a489  call DMS_IRRCHK
0a48e  test rax, rax
0a491  je rva_a72f
0a497  mov qword ptr [rsp+0xF0], 0
0a4a3  mov dword ptr [rsp+0x58], 0x10638
0a4ab  mov qword ptr [rsp+0xA8], 0x320
0a4b7  mov rax, [rip+iat_DMS_ERROUT]
0a4be  mov [rsp+0xB0], rax
0a4c6  mov qword ptr [rsp+0xB8], 0x50
0a4d2  lea rax, [rip+rva_35fe8]
0a4d9  mov [rsp+0x20], rax
0a4de  lea rcx, [rsp+0xF0]
0a4e6  lea r8, [rsp+0x58]
0a4eb  lea r9, [rsp+0xA8]
0a4f3  movabs rdx, 0x801208384FF00
0a4fd  call for_write_int_fmt
0a502  lea rcx, [rip+rva_2ea60]
0a509  call DMS_ERRPRT
0a50e  jmp rva_a72f
0a513  mov qword ptr [rip+rva_3cf88], 1
0a51e  xor eax, eax
0a520  lea r12, [rip+rva_3cf78]
0a527  lea r13, [rip+rva_3cf70]
0a52e  lea rbp, [rip+rva_3cfa0]
0a535  jmp rva_a5ad
0a537  nop
0a540  mov qword ptr [rsp+0x28], 2
0a549  mov qword ptr [rsp+0x20], 0x18
0a552  mov rcx, r15
0a555  lea rdx, [rip+rva_2ea39]
0a55c  mov r8, rbp
0a55f  lea r9, [rip+rva_3cf90]
0a566  call PPSTUB_TQSTXP
0a56b  movsd xmm0, [rip+rva_3cfa0]
0a573  divsd xmm0, xmm6
0a577  mov rax, [rip+rva_3cf88]
0a57e  mov rcx, [rip+iat_DMS_NCOMP]
0a585  mov rcx, [rcx]
0a588  add rcx, rax
0a58b  mov rdx, [rsp+0x1D8]
0a593  movsd [rdx+rcx*8-8], xmm0
0a599  lea rcx, [rax+1]
0a59d  mov [rip+rva_3cf88], rcx
0a5a4  cmp rax, rbx
0a5a7  jge rva_a716
0a5ad  lea rcx, [r14+rax*8]
0a5b1  mov rdx, r12
0a5b4  mov r8, r13
0a5b7  call rva_1f590
0a5bc  mov [rip+rva_3cf80], rax
0a5c3  lea rax, [rax+rax*4]
0a5c7  lea rcx, [rip+rva_45940]
0a5ce  cmp qword ptr [rcx+rax*8+0x101D0], 1
0a5d7  mov rax, [rip+rva_3cf88]
0a5de  jne rva_a599
0a5e0  mov qword ptr [rsp+0xF0], 0
0a5ec  cmp rax, 0xA
0a5f0  jge rva_a650
0a5f2  mov dword ptr [rsp+0x52], 0x10B0438
0a5fa  mov word ptr [rsp+0x56], 1
0a601  mov qword ptr [rsp+0x90], 0x18
0a60d  mov [rsp+0x98], r15
0a615  mov [rsp+0xA0], rax
0a61d  lea rax, [rip+rva_35fcc]
0a624  mov [rsp+0x20], rax
0a629  lea rcx, [rsp+0xF0]
0a631  movabs rdx, 0x801208384FF00
0a63b  lea r8, [rsp+0x52]
0a640  lea r9, [rsp+0x90]
0a648  jmp rva_a6a0
0a64a  nop
0a650  mov dword ptr [rsp+0x4C], 0x10B0438
0a658  mov word ptr [rsp+0x50], 1
0a65f  mov qword ptr [rsp+0x78], 0x18
0a668  mov [rsp+0x80], r15
0a670  mov [rsp+0x88], rax
0a678  lea rax, [rip+rva_35fb0]
0a67f  mov [rsp+0x20], rax
0a684  lea rcx, [rsp+0xF0]
0a68c  movabs rdx, 0x801208384FF00
0a696  lea r8, [rsp+0x4C]
0a69b  lea r9, [rsp+0x78]
0a6a0  call for_write_int_fmt
0a6a5  cmp rsi, 1
0a6a9  jne rva_a700
0a6ab  mov qword ptr [rsp+0x28], 1
0a6b4  mov qword ptr [rsp+0x20], 0x18
0a6bd  mov rcx, r15
0a6c0  lea rdx, [rip+rva_2ea3b]
0a6c7  mov r8, rbp
0a6ca  lea r9, [rip+rva_3cf90]
0a6d1  call PPSTUB_TQSTXP
0a6d6  mov rcx, rbp
0a6d9  mov rdx, [rsp+0x70]
0a6de  mov r8, r14
0a6e1  mov r9, [rsp+0x68]
0a6e6  call rva_15270
0a6eb  mov rax, [rip+rva_3cf88]
0a6f2  mov rcx, [rsp+0x1D8]
0a6fa  movsd [rcx+rax*8-8], xmm0
0a700  cmp rdi, 1
0a704  je rva_a540
0a70a  mov rax, [rip+rva_3cf88]
0a711  jmp rva_a599
0a716  lea rcx, [rip+rva_2ea38]
0a71d  lea rdx, [rip+rva_3cf90]
0a724  mov r8d, 1
0a72a  call PPSTUB_TQSTRM
0a72f  movaps xmm6, [rsp+0x120]
0a737  movaps xmm7, [rsp+0x130]
0a73f  add rsp, 0x148
0a746  pop rbx
0a747  pop rbp
0a748  pop rdi
0a749  pop rsi
0a74a  pop r12
0a74c  pop r13
0a74e  pop r14
0a750  pop r15
0a752  ret
0a760  push r15
0a762  push r14
0a764  push r13
0a766  push r12
0a768  push rsi
0a769  push rdi
0a76a  push rbp
0a76b  push rbx
0a76c  sub rsp, 0x148
0a773  movapd [rsp+0x130], xmm7
0a77c  movapd [rsp+0x120], xmm6
0a785  mov r15, r9
0a788  mov [rsp+0x68], r8
0a78d  mov rbx, rdx
0a790  mov r14, rcx
0a793  mov rcx, [rsp+0x1E0]
0a79b  mov rax, [rsp+0x1C0]
0a7a3  cmp qword ptr [rax+0x10], 1
0a7a8  jne rva_a808
0a7aa  mov rdx, [rip+iat_PPUTL_PPGLOB]
0a7b1  movsd xmm0, [rdx+0x10]
0a7b6  mulsd xmm0, [r14]
0a7bb  movsd xmm1, [rbx]
0a7bf  mulsd xmm1, xmm1
0a7c3  divsd xmm0, xmm1
0a7c7  mov rdx, [r15]
0a7ca  mov qword ptr [rip+rva_3d010], 1
0a7d5  test rdx, rdx
0a7d8  jle rva_a808
0a7da  xorpd xmm0, [rip+rva_2e710]
0a7e2  xor r8d, r8d
0a7e5  nop
0a7f0  movsd [rcx+r8*8], xmm0
0a7f6  inc r8
0a7f9  cmp r8, rdx
0a7fc  jl rva_a7f0
0a7fe  inc rdx
0a801  mov [rip+rva_3d010], rdx
0a808  mov r9, [rax+0x18]
0a80c  test r9, r9
0a80f  je rva_a8ec
0a815  mov rdx, [rip+iat_DMS_NCOMP]
0a81c  mov r8, [rdx]
0a81f  lea r10, [r8+r8*2]
0a823  mov [rip+rva_3cff0], r10
0a82a  mov rdx, [r15]
0a82d  mov qword ptr [rip+rva_3d010], 1
0a838  test rdx, rdx
0a83b  jle rva_a8ec
0a841  test r9, r9
0a844  jle rva_a8e2
0a84a  mov r11, [rip+iat_PPUTL_PPGLOB]
0a851  movsd xmm0, [r11+0x10]
0a857  movsd xmm1, [rbx]
0a85b  lea r8, [rcx+r8*8]
0a85f  cmp r9, 2
0a863  jne rva_a8ac
0a865  lea rcx, [rcx+r10*8]
0a869  xor r9d, r9d
0a86c  movapd xmm2, [rip+rva_2e710]
0a874  nop
0a880  movapd xmm3, xmm1
0a884  mulsd xmm3, xmm1
0a888  movapd xmm4, xmm0
0a88c  divsd xmm4, xmm3
0a890  xorpd xmm4, xmm2
0a894  movlpd [r8+r9*8], xmm4
0a89a  mov qword ptr [rcx+r9*8], 0
0a8a2  inc r9
0a8a5  cmp rdx, r9
0a8a8  jne rva_a880
0a8aa  jmp rva_a8e2
0a8ac  xor ecx, ecx
0a8ae  movapd xmm2, [rip+rva_2e710]
0a8b6  nop
0a8c0  movapd xmm3, xmm1
0a8c4  mulsd xmm3, xmm1
0a8c8  movapd xmm4, xmm0
0a8cc  divsd xmm4, xmm3
0a8d0  xorpd xmm4, xmm2
0a8d4  movlpd [r8+rcx*8], xmm4
0a8da  inc rcx
0a8dd  cmp rdx, rcx
0a8e0  jne rva_a8c0
0a8e2  inc rdx
0a8e5  mov [rip+rva_3d010], rdx
0a8ec  mov rsi, [rax]
0a8ef  mov rdi, [rax+8]
0a8f3  mov rax, rdi
0a8f6  or rax, rsi
0a8f9  je rva_ac8c
0a8ff  mov qword ptr [rip+rva_3d018], 0
0a90a  lea r12, [rip+rva_3d018]
0a911  mov qword ptr [rip+rva_3d020], 0
0a91c  lea rcx, [rip+rva_3d020]
0a923  mov rdx, r12
0a926  call rva_153c0
0a92b  mov rax, [rip+rva_3d018]
0a932  or rax, [rip+rva_3d020]
0a939  jne rva_ac8c
0a93f  movsd xmm0, [r14]
0a944  movsd [rip+rva_3cfe0], xmm0
0a94c  movsd xmm6, [rbx]
0a950  movsd [rip+rva_3cfe8], xmm6
0a958  mov rbx, [r15]
0a95b  mov qword ptr [rip+rva_3d010], 1
0a966  test rbx, rbx
0a969  jle rva_ab8f
0a96f  mov [rsp+0x70], r15
0a974  mov r14, [rsp+0x1B0]
0a97c  xor eax, eax
0a97e  lea rbp, [rip+rva_3d000]
0a985  lea r13, [rip+rva_3cff8]
0a98c  lea r15, [rip+rva_3cfc0]
0a993  movsd xmm7, [rip+rva_2e528]
0a99b  jmp rva_aa13
0a99d  nop
0a9a0  mov rcx, [rsp+0x68]
0a9a5  movsd xmm0, [rcx+rax*8-8]
0a9ab  mulsd xmm0, xmm7
0a9af  movsd [rip+rva_3cfd8], xmm0
0a9b7  mov qword ptr [rsp+0x20], 8
0a9c0  mov rcx, rbp
0a9c3  mov rdx, r13
0a9c6  lea r8, [rip+rva_2ea6a]
0a9cd  mov r9, r12
0a9d0  call PPSTUB_TQCSPC
0a9d5  mov [rsp+0x20], r12
0a9da  mov qword ptr [rsp+0x28], 0x18
0a9e3  mov rcx, r15
0a9e6  mov rdx, rbp
0a9e9  mov r8, r13
0a9ec  lea r9, [rip+rva_3cfd8]
0a9f3  call PPSTUB_TQSTCA
0a9f8  mov rax, [rip+rva_3d010]
0a9ff  lea rcx, [rax+1]
0aa03  mov [rip+rva_3d010], rcx
0aa0a  cmp rax, rbx
0aa0d  jge rva_acb0
0aa13  lea rcx, [r14+rax*8]
0aa17  mov rdx, rbp
0aa1a  mov r8, r13
0aa1d  call rva_1f590
0aa22  mov [rip+rva_3d008], rax
0aa29  test rax, rax
0aa2c  je rva_abc1
0aa32  mov rax, [rip+rva_3d010]
0aa39  mov qword ptr [rsp+0xF0], 0
0aa45  cmp rax, 0xA
0aa49  jge rva_aab0
0aa4b  mov dword ptr [rsp+0x62], 0x10B0438
0aa53  mov word ptr [rsp+0x66], 1
0aa5a  mov qword ptr [rsp+0xD8], 0x18
0aa66  mov [rsp+0xE0], r15
0aa6e  mov [rsp+0xE8], rax
0aa76  lea rax, [rip+rva_3614c]
0aa7d  mov [rsp+0x20], rax
0aa82  lea rcx, [rsp+0xF0]
0aa8a  movabs rdx, 0x801208384FF00
0aa94  lea r8, [rsp+0x62]
0aa99  lea r9, [rsp+0xD8]
0aaa1  jmp rva_ab06
0aaa3  nop
0aab0  mov dword ptr [rsp+0x5C], 0x10B0438
0aab8  mov word ptr [rsp+0x60], 1
0aabf  mov qword ptr [rsp+0xC0], 0x18
0aacb  mov [rsp+0xC8], r15
0aad3  mov [rsp+0xD0], rax
0aadb  lea rax, [rip+rva_36130]
0aae2  mov [rsp+0x20], rax
0aae7  lea rcx, [rsp+0xF0]
0aaef  movabs rdx, 0x801208384FF00
0aaf9  lea r8, [rsp+0x5C]
0aafe  lea r9, [rsp+0xC0]
0ab06  call for_write_int_fmt
0ab0b  mov r9d, 0x18
0ab11  mov rcx, r15
0ab14  lea rdx, [rip+rva_3cfe0]
0ab1b  mov r8, r12
0ab1e  call PPSTUB_TQSTTP
0ab23  mov rax, [rip+rva_3d008]
0ab2a  lea rax, [rax+rax*4]
0ab2e  lea rcx, [rip+rva_45940]
0ab35  cmp qword ptr [rcx+rax*8+0x101D0], 1
0ab3e  mov rax, [rip+rva_3d010]
0ab45  je rva_a9a0
0ab4b  cmp rsi, 1
0ab4f  mov rcx, [rsp+0x1D8]
0ab57  jne rva_ab62
0ab59  mov qword ptr [rcx+rax*8-8], 0
0ab62  cmp rdi, 1
0ab66  jne rva_a9ff
0ab6c  mov rcx, [rip+iat_DMS_NCOMP]
0ab73  mov rcx, [rcx]
0ab76  add rcx, rax
0ab79  mov rdx, [rsp+0x1D8]
0ab81  mov qword ptr [rdx+rcx*8-8], 0
0ab8a  jmp rva_a9ff
0ab8f  mov rax, [rip+iat_DMS_NCOMP]
0ab96  mov rax, [rax]
0ab99  add rax, rax
0ab9c  mov [rip+rva_3cff0], rax
0aba3  lea rcx, [rip+rva_2ea68]
0abaa  lea rdx, [rip+rva_3d018]
0abb1  mov r8d, 1
0abb7  call PPSTUB_TQSTRM
0abbc  jmp rva_ac8c
0abc1  lea rax, [rip+rva_2ea90]
0abc8  mov [rsp+0x38], rax
0abcd  lea rdx, [rip+rva_2ea88]
0abd4  mov [rsp+0x30], rdx
0abd9  lea rax, [rip+rva_2ea80]
0abe0  mov [rsp+0x28], rax
0abe5  mov rax, [rip+iat_DMS_GLOBAL]
0abec  add rax, 0x38
0abf0  mov [rsp+0x20], rax
0abf5  lea rcx, [rip+rva_36120]
0abfc  lea r8, [rip+rva_2ea78]
0ac03  mov r9, [rsp+0x1B8]
0ac0b  call DMS_IRRCHK
0ac10  test rax, rax
0ac13  je rva_ac8c
0ac15  mov qword ptr [rsp+0xF0], 0
0ac21  mov dword ptr [rsp+0x58], 0x10638
0ac29  mov qword ptr [rsp+0xA8], 0x320
0ac35  mov rax, [rip+iat_DMS_ERROUT]
0ac3c  mov [rsp+0xB0], rax
0ac44  mov qword ptr [rsp+0xB8], 0x50
0ac50  lea rax, [rip+rva_36168]
0ac57  mov [rsp+0x20], rax
0ac5c  lea rcx, [rsp+0xF0]
0ac64  lea r8, [rsp+0x58]
0ac69  lea r9, [rsp+0xA8]
0ac71  movabs rdx, 0x801208384FF00
0ac7b  call for_write_int_fmt
0ac80  lea rcx, [rip+rva_2ea90]
0ac87  call DMS_ERRPRT
0ac8c  movaps xmm6, [rsp+0x120]
0ac94  movaps xmm7, [rsp+0x130]
0ac9c  add rsp, 0x148
0aca3  pop rbx
0aca4  pop rbp
0aca5  pop rdi
0aca6  pop rsi
0aca7  pop r12
0aca9  pop r13
0acab  pop r14
0acad  pop r15
0acaf  ret
0acb0  mov rax, [rip+iat_DMS_NCOMP]
0acb7  mov rax, [rax]
0acba  add rax, rax
0acbd  mov [rip+rva_3cff0], rax
0acc4  mov qword ptr [rip+rva_3d010], 1
0accf  xor eax, eax
0acd1  lea r13, [rip+rva_3d000]
0acd8  lea r12, [rip+rva_3cff8]
0acdf  lea rbp, [rip+rva_3d028]
0ace6  jmp rva_ad04
0ace8  nop
0acf0  lea rcx, [rax+1]
0acf4  mov [rip+rva_3d010], rcx
0acfb  cmp rax, rbx
0acfe  jge rva_aba3
0ad04  lea rcx, [r14+rax*8]
0ad08  mov rdx, r13
0ad0b  mov r8, r12
0ad0e  call rva_1f590
0ad13  mov [rip+rva_3d008], rax
0ad1a  lea rax, [rax+rax*4]
0ad1e  lea rcx, [rip+rva_45940]
0ad25  cmp qword ptr [rcx+rax*8+0x101D0], 1
0ad2e  mov rax, [rip+rva_3d010]
0ad35  jne rva_acf0
0ad37  mov qword ptr [rsp+0xF0], 0
0ad43  cmp rax, 0xA
0ad47  jge rva_adb0
0ad49  mov dword ptr [rsp+0x52], 0x10B0438
0ad51  mov word ptr [rsp+0x56], 1
0ad58  mov qword ptr [rsp+0x90], 0x18
0ad64  mov [rsp+0x98], r15
0ad6c  mov [rsp+0xA0], rax
0ad74  lea rax, [rip+rva_3614c]
0ad7b  mov [rsp+0x20], rax
0ad80  lea rcx, [rsp+0xF0]
0ad88  movabs rdx, 0x801208384FF00
0ad92  lea r8, [rsp+0x52]
0ad97  lea r9, [rsp+0x90]
0ad9f  jmp rva_ae00
0ada1  nop
0adb0  mov dword ptr [rsp+0x4C], 0x10B0438
0adb8  mov word ptr [rsp+0x50], 1
0adbf  mov qword ptr [rsp+0x78], 0x18
0adc8  mov [rsp+0x80], r15
0add0  mov [rsp+0x88], rax
0add8  lea rax, [rip+rva_36130]
0addf  mov [rsp+0x20], rax
0ade4  lea rcx, [rsp+0xF0]
0adec  movabs rdx, 0x801208384FF00
0adf6  lea r8, [rsp+0x4C]
0adfb  lea r9, [rsp+0x78]
0ae00  call for_write_int_fmt
0ae05  cmp rsi, 1
0ae09  jne rva_ae70
0ae0b  mov qword ptr [rsp+0x28], 1
0ae14  mov qword ptr [rsp+0x20], 0x18
0ae1d  mov rcx, r15
0ae20  lea rdx, [rip+rva_2ea69]
0ae27  mov r8, rbp
0ae2a  lea r9, [rip+rva_3d018]
0ae31  call PPSTUB_TQSTXP
0ae36  mov rcx, rbp
0ae39  mov rdx, [rsp+0x70]
0ae3e  mov r8, r14
0ae41  mov r9, [rsp+0x68]
0ae46  call rva_15270
0ae4b  mov rax, [rip+rva_3d010]
0ae52  mov rcx, [rsp+0x1D8]
0ae5a  movsd [rcx+rax*8-8], xmm0
0ae60  test rdi, rdi
0ae63  jne rva_ae80
0ae65  jmp rva_acf0
0ae6a  nop
0ae70  mov rax, [rip+rva_3d010]
0ae77  test rdi, rdi
0ae7a  je rva_acf0
0ae80  mov rcx, [rip+iat_DMS_NCOMP]
0ae87  mov rcx, [rcx]
0ae8a  add rcx, rax
0ae8d  mov rdx, [rip+iat_PPUTL_PPGLOB]
0ae94  movsd xmm0, [rdx+0x10]
0ae99  divsd xmm0, xmm6
0ae9d  mov rdx, [rsp+0x1D8]
0aea5  movsd [rdx+rcx*8-8], xmm0
0aeab  mov rcx, [rsp+0x1D8]
0aeb3  cmp rdi, 2
0aeb7  jne rva_acf0
0aebd  mov rdx, rcx
0aec0  mov rcx, [rip+rva_3cff0]
0aec7  add rcx, rax
0aeca  mov qword ptr [rdx+rcx*8-8], 0
0aed3  jmp rva_acf0
0aee0  push r15
0aee2  push r14
0aee4  push r13
0aee6  push r12
0aee8  push rsi
0aee9  push rdi
0aeea  push rbp
0aeeb  push rbx
0aeec  sub rsp, 0x158
0aef3  movapd [rsp+0x140], xmm7
0aefc  movapd [rsp+0x130], xmm6
0af05  mov rsi, r9
0af08  mov [rsp+0x70], r8
0af0d  mov rdi, rdx
0af10  mov r15, rcx
0af13  mov r14, [rsp+0x1F0]
0af1b  mov r12, [rsp+0x1D0]
0af23  cmp qword ptr [r12+0x10], 1
0af29  jne rva_af7a
0af2b  mov rbx, [rsi]
0af2e  mov qword ptr [rip+rva_3d0a8], 1
0af39  test rbx, rbx
0af3c  jle rva_af7a
0af3e  cmp rbx, 0xD
0af42  jb rva_af58
0af44  lea r8, [rbx*8]
0af4c  mov rcx, r14
0af4f  xor edx, edx
0af51  call rva_25d30
0af56  jmp rva_af70
0af58  xor eax, eax
0af5a  nop
0af60  mov qword ptr [r14+rax*8], 0
0af68  inc rax
0af6b  cmp rbx, rax
0af6e  jne rva_af60
0af70  inc rbx
0af73  mov [rip+rva_3d0a8], rbx
0af7a  mov rax, [r12+0x18]
0af7f  test rax, rax
0af82  je rva_b01a
0af88  mov rcx, [rip+iat_DMS_NCOMP]
0af8f  mov rdx, [rcx]
0af92  mov rbx, [rsi]
0af95  mov qword ptr [rip+rva_3d0a8], 1
0afa0  test rbx, rbx
0afa3  jle rva_b01a
0afa5  test rax, rax
0afa8  jle rva_b010
0afaa  lea rcx, [r14+rdx*8]
0afae  cmp rax, 2
0afb2  jne rva_afda
0afb4  lea rax, [rdx+rdx*2]
0afb8  lea rax, [r14+rax*8]
0afbc  xor edx, edx
0afbe  nop
0afc0  mov qword ptr [rcx+rdx*8], 0
0afc8  mov qword ptr [rax+rdx*8], 0
0afd0  inc rdx
0afd3  cmp rbx, rdx
0afd6  jne rva_afc0
0afd8  jmp rva_b010
0afda  cmp rbx, 0xD
0afde  jb rva_aff1
0afe0  lea r8, [rbx*8]
0afe8  xor edx, edx
0afea  call rva_25d30
0afef  jmp rva_b010
0aff1  xor eax, eax
0aff3  nop
0b000  mov qword ptr [rcx+rax*8], 0
0b008  inc rax
0b00b  cmp rbx, rax
0b00e  jne rva_b000
0b010  inc rbx
0b013  mov [rip+rva_3d0a8], rbx
0b01a  mov rbx, [r12]
0b01e  mov rbp, [r12+8]
0b023  mov rax, rbp
0b026  or rax, rbx
0b029  je rva_b6bc
0b02f  mov qword ptr [rip+rva_3d0b0], 0
0b03a  lea r14, [rip+rva_3d0b0]
0b041  mov qword ptr [rip+rva_3d0b8], 0
0b04c  lea rcx, [rip+rva_3d0b8]
0b053  mov rdx, r14
0b056  call rva_153c0
0b05b  mov rax, [rip+rva_3d0b0]
0b062  or rax, [rip+rva_3d0b8]
0b069  jne rva_b6bc
0b06f  movsd xmm6, [r15]
0b074  movsd [rip+rva_3d080], xmm6
0b07c  movsd xmm0, [rdi]
0b080  movsd [rip+rva_3d088], xmm0
0b088  mov rsi, [rsi]
0b08b  mov qword ptr [rip+rva_3d0a8], 1
0b096  test rsi, rsi
0b099  jle rva_b6a3
0b09f  mov r15, [rsp+0x1C0]
0b0a7  xor eax, eax
0b0a9  lea r12, [rip+rva_3d098]
0b0b0  lea r13, [rip+rva_3d090]
0b0b7  lea rdi, [rip+rva_3d040]
0b0be  movsd xmm7, [rip+rva_2e528]
0b0c6  jmp rva_b143
0b0c8  nop
0b0d0  mov rcx, [rsp+0x70]
0b0d5  movsd xmm0, [rcx+rax*8-8]
0b0db  mulsd xmm0, xmm7
0b0df  movsd [rip+rva_3d060], xmm0
0b0e7  mov qword ptr [rsp+0x20], 8
0b0f0  mov rcx, r12
0b0f3  mov rdx, r13
0b0f6  lea r8, [rip+rva_2ea9d]
0b0fd  mov r9, r14
0b100  call PPSTUB_TQCSPC
0b105  mov [rsp+0x20], r14
0b10a  mov qword ptr [rsp+0x28], 0x18
0b113  mov rcx, rdi
0b116  mov rdx, r12
0b119  mov r8, r13
0b11c  lea r9, [rip+rva_3d060]
0b123  call PPSTUB_TQSTCA
0b128  mov rax, [rip+rva_3d0a8]
0b12f  lea rcx, [rax+1]
0b133  mov [rip+rva_3d0a8], rcx
0b13a  cmp rax, rsi
0b13d  jge rva_b3cf
0b143  lea rcx, [r15+rax*8]
0b147  mov rdx, r12
0b14a  mov r8, r13
0b14d  call rva_1f590
0b152  mov [rip+rva_3d0a0], rax
0b159  test rax, rax
0b15c  je rva_b2bf
0b162  mov rax, [rip+rva_3d0a8]
0b169  mov qword ptr [rsp+0xE0], 0
0b175  cmp rax, 0xA
0b179  jge rva_b1e0
0b17b  mov dword ptr [rsp+0x6A], 0x10B0438
0b183  mov word ptr [rsp+0x6E], 1
0b18a  mov qword ptr [rsp+0xC8], 0x18
0b196  mov [rsp+0xD0], rdi
0b19e  mov [rsp+0xD8], rax
0b1a6  lea rax, [rip+rva_362cc]
0b1ad  mov [rsp+0x20], rax
0b1b2  lea rcx, [rsp+0xE0]
0b1ba  movabs rdx, 0x801208384FF00
0b1c4  lea r8, [rsp+0x6A]
0b1c9  lea r9, [rsp+0xC8]
0b1d1  jmp rva_b236
0b1d3  nop
0b1e0  mov dword ptr [rsp+0x64], 0x10B0438
0b1e8  mov word ptr [rsp+0x68], 1
0b1ef  mov qword ptr [rsp+0xB0], 0x18
0b1fb  mov [rsp+0xB8], rdi
0b203  mov [rsp+0xC0], rax
0b20b  lea rax, [rip+rva_362b0]
0b212  mov [rsp+0x20], rax
0b217  lea rcx, [rsp+0xE0]
0b21f  movabs rdx, 0x801208384FF00
0b229  lea r8, [rsp+0x64]
0b22e  lea r9, [rsp+0xB0]
0b236  call for_write_int_fmt
0b23b  mov r9d, 0x18
0b241  mov rcx, rdi
0b244  lea rdx, [rip+rva_3d080]
0b24b  mov r8, r14
0b24e  call PPSTUB_TQSTTP
0b253  mov rax, [rip+rva_3d0a0]
0b25a  lea rax, [rax+rax*4]
0b25e  lea rcx, [rip+rva_45940]
0b265  cmp qword ptr [rcx+rax*8+0x101D0], 3
0b26e  mov rax, [rip+rva_3d0a8]
0b275  je rva_b0d0
0b27b  cmp rbx, 1
0b27f  jne rva_b292
0b281  mov rcx, [rsp+0x1E8]
0b289  mov qword ptr [rcx+rax*8-8], 0
0b292  cmp rbp, 1
0b296  jne rva_b12f
0b29c  mov rcx, [rip+iat_DMS_NCOMP]
0b2a3  mov rcx, [rcx]
0b2a6  add rcx, rax
0b2a9  mov rdx, [rsp+0x1E8]
0b2b1  mov qword ptr [rdx+rcx*8-8], 0
0b2ba  jmp rva_b12f
0b2bf  lea rax, [rip+rva_2eab8]
0b2c6  mov [rsp+0x38], rax
0b2cb  lea rdx, [rip+rva_2eac0]
0b2d2  mov [rsp+0x30], rdx
0b2d7  lea rax, [rip+rva_2eab0]
0b2de  mov [rsp+0x28], rax
0b2e3  mov rax, [rip+iat_DMS_GLOBAL]
0b2ea  add rax, 0x38
0b2ee  mov [rsp+0x20], rax
0b2f3  lea rcx, [rip+rva_362a0]
0b2fa  lea r8, [rip+rva_2eaa8]
0b301  mov r9, [rsp+0x1C8]
0b309  call DMS_IRRCHK
0b30e  test rax, rax
0b311  je rva_b6bc
0b317  mov qword ptr [rsp+0xE0], 0
0b323  mov dword ptr [rsp+0x5E], 0x10B0638
0b32b  mov word ptr [rsp+0x62], 2
0b332  mov qword ptr [rsp+0x110], 0x320
0b33e  mov rax, [rip+iat_DMS_ERROUT]
0b345  mov [rsp+0x118], rax
0b34d  mov qword ptr [rsp+0x120], 0x50
0b359  mov qword ptr [rsp+0x128], 1
0b365  lea rax, [rip+rva_362e8]
0b36c  mov [rsp+0x20], rax
0b371  lea rdi, [rsp+0xE0]
0b379  lea r8, [rsp+0x5E]
0b37e  lea r9, [rsp+0x110]
0b386  mov rcx, rdi
0b389  movabs rdx, 0x801208384FF00
0b393  call for_write_int_fmt
0b398  mov rax, [rip+rva_3d0b0]
0b39f  mov dword ptr [rsp+0x5A], 0x1010B
0b3a7  mov [rsp+0x78], rax
0b3ac  lea rdx, [rsp+0x5A]
0b3b1  lea r8, [rsp+0x78]
0b3b6  mov rcx, rdi
0b3b9  call for_write_int_fmt_xmit
0b3be  lea rcx, [rip+rva_2eab8]
0b3c5  call DMS_ERRPRT
0b3ca  jmp rva_b6bc
0b3cf  mov qword ptr [rip+rva_3d0a8], 1
0b3da  xor eax, eax
0b3dc  lea r12, [rip+rva_3d098]
0b3e3  lea r14, [rip+rva_3d090]
0b3ea  jmp rva_b4f8
0b3ef  nop
0b3f0  mov qword ptr [rsp+0x28], 2
0b3f9  mov qword ptr [rsp+0x20], 0x18
0b402  mov rcx, rdi
0b405  lea rdx, [rip+rva_2ea9a]
0b40c  lea r8, [rip+rva_3d0c0]
0b413  lea r9, [rip+rva_3d0b0]
0b41a  call PPSTUB_TQSTXP
0b41f  mov qword ptr [rsp+0x28], 1
0b428  mov qword ptr [rsp+0x20], 0x18
0b431  mov rcx, rdi
0b434  lea rdx, [rip+rva_2ea99]
0b43b  mov r13, rsi
0b43e  mov rsi, rdi
0b441  mov rdi, rbp
0b444  mov rbp, rbx
0b447  mov rbx, r14
0b44a  mov r14, r12
0b44d  lea r12, [rip+rva_3d058]
0b454  mov r8, r12
0b457  lea r9, [rip+rva_3d0b0]
0b45e  call PPSTUB_TQSTXP
0b463  movsd xmm7, [rip+rva_3d0c0]
0b46b  mov rax, [rip+rva_3d0a8]
0b472  lea r8, [r15+rax*8]
0b476  add r8, 0xFFFFFFFFFFFFFFF8
0b47a  mov rcx, r12
0b47d  mov r12, r14
0b480  mov r14, rbx
0b483  mov rbx, rbp
0b486  mov rbp, rdi
0b489  mov rdi, rsi
0b48c  mov rsi, r13
0b48f  lea rdx, [rip+rva_2eac0]
0b496  lea r9, [rip+rva_2eac8]
0b49d  call rva_15270
0b4a2  subsd xmm7, xmm0
0b4a6  mov rax, [rip+iat_PPUTL_PPGLOB]
0b4ad  movsd xmm0, [rax+0x10]
0b4b2  mulsd xmm0, xmm6
0b4b6  divsd xmm7, xmm0
0b4ba  movsd [rip+rva_3d0c0], xmm7
0b4c2  mov rax, [rip+rva_3d0a8]
0b4c9  mov rcx, [rip+iat_DMS_NCOMP]
0b4d0  mov rcx, [rcx]
0b4d3  add rcx, rax
0b4d6  mov rdx, [rsp+0x1E8]
0b4de  movsd [rdx+rcx*8-8], xmm7
0b4e4  lea rcx, [rax+1]
0b4e8  mov [rip+rva_3d0a8], rcx
0b4ef  cmp rax, rsi
0b4f2  jge rva_b6a3
0b4f8  lea rcx, [r15+rax*8]
0b4fc  mov rdx, r12
0b4ff  mov r8, r14
0b502  call rva_1f590
0b507  mov [rip+rva_3d0a0], rax
0b50e  lea rax, [rax+rax*4]
0b512  lea rcx, [rip+rva_45940]
0b519  cmp qword ptr [rcx+rax*8+0x101D0], 3
0b522  mov rax, [rip+rva_3d0a8]
0b529  jne rva_b4e4
0b52b  mov qword ptr [rsp+0xE0], 0
0b537  cmp rax, 0xA
0b53b  jge rva_b5a0
0b53d  mov dword ptr [rsp+0x54], 0x10B0438
0b545  mov word ptr [rsp+0x58], 1
0b54c  mov qword ptr [rsp+0x98], 0x18
0b558  mov [rsp+0xA0], rdi
0b560  mov [rsp+0xA8], rax
0b568  lea rax, [rip+rva_362cc]
0b56f  mov [rsp+0x20], rax
0b574  lea rcx, [rsp+0xE0]
0b57c  movabs rdx, 0x801208384FF00
0b586  lea r8, [rsp+0x54]
0b58b  lea r9, [rsp+0x98]
0b593  jmp rva_b5f6
0b595  nop
0b5a0  mov dword ptr [rsp+0x4E], 0x10B0438
0b5a8  mov word ptr [rsp+0x52], 1
0b5af  mov qword ptr [rsp+0x80], 0x18
0b5bb  mov [rsp+0x88], rdi
0b5c3  mov [rsp+0x90], rax
0b5cb  lea rax, [rip+rva_362b0]
0b5d2  mov [rsp+0x20], rax
0b5d7  lea rcx, [rsp+0xE0]
0b5df  movabs rdx, 0x801208384FF00
0b5e9  lea r8, [rsp+0x4E]
0b5ee  lea r9, [rsp+0x80]
0b5f6  call for_write_int_fmt
0b5fb  cmp rbx, 1
0b5ff  jne rva_b68d
0b605  mov qword ptr [rsp+0x28], 1
0b60e  mov qword ptr [rsp+0x20], 0x18
0b617  mov rcx, rdi
0b61a  lea rdx, [rip+rva_2ea9c]
0b621  lea r13, [rip+rva_3d0c0]
0b628  mov r8, r13
0b62b  lea r9, [rip+rva_3d0b0]
0b632  call PPSTUB_TQSTXP
0b637  mov rax, [rip+rva_3d0a8]
0b63e  lea r8, [r15+rax*8]
0b642  add r8, 0xFFFFFFFFFFFFFFF8
0b646  mov rcx, r13
0b649  lea rdx, [rip+rva_2eac0]
0b650  lea r9, [rip+rva_2eac8]
0b657  call rva_15240
0b65c  movsd [rip+rva_3d0c0], xmm0
0b664  mov rax, [rip+iat_PPUTL_PPGLOB]
0b66b  movsd xmm1, [rax+0x10]
0b670  mulsd xmm1, xmm6
0b674  divsd xmm0, xmm1
0b678  mov rax, [rip+rva_3d0a8]
0b67f  mov rcx, [rsp+0x1E8]
0b687  movsd [rcx+rax*8-8], xmm0
0b68d  cmp rbp, 1
0b691  je rva_b3f0
0b697  mov rax, [rip+rva_3d0a8]
0b69e  jmp rva_b4e4
0b6a3  lea rcx, [rip+rva_2ea98]
0b6aa  lea rdx, [rip+rva_3d0b0]
0b6b1  mov r8d, 1
0b6b7  call PPSTUB_TQSTRM
0b6bc  movaps xmm6, [rsp+0x130]
0b6c4  movaps xmm7, [rsp+0x140]
0b6cc  add rsp, 0x158
0b6d3  pop rbx
0b6d4  pop rbp
0b6d5  pop rdi
0b6d6  pop rsi
0b6d7  pop r12
0b6d9  pop r13
0b6db  pop r14
0b6dd  pop r15
0b6df  ret
0b6e0  push r15
0b6e2  push r14
0b6e4  push r13
0b6e6  push r12
0b6e8  push rsi
0b6e9  push rdi
0b6ea  push rbp
0b6eb  push rbx
0b6ec  sub rsp, 0x158
0b6f3  movapd [rsp+0x140], xmm6
0b6fc  mov rbp, r9
0b6ff  mov [rsp+0x48], r8
0b704  mov rbx, rdx
0b707  mov r14, rcx
0b70a  mov rdi, [rsp+0x1F0]
0b712  mov r15, [rsp+0x1D0]
0b71a  cmp qword ptr [r15+0x10], 1
0b71f  jne rva_b77a
0b721  mov rsi, [rbp]
0b725  mov qword ptr [rip+rva_3d148], 1
0b730  test rsi, rsi
0b733  jle rva_b77a
0b735  cmp rsi, 0xD
0b739  jb rva_b74f
0b73b  lea r8, [rsi*8]
0b743  mov rcx, rdi
0b746  xor edx, edx
0b748  call rva_25d30
0b74d  jmp rva_b770
0b74f  xor eax, eax
0b751  nop
0b760  mov qword ptr [rdi+rax*8], 0
0b768  inc rax
0b76b  cmp rsi, rax
0b76e  jne rva_b760
0b770  inc rsi
0b773  mov [rip+rva_3d148], rsi
0b77a  mov rax, [r15+0x18]
0b77e  test rax, rax
0b781  je rva_b81a
0b787  mov rcx, [rip+iat_DMS_NCOMP]
0b78e  mov rdx, [rcx]
0b791  mov rsi, [rbp]
0b795  mov qword ptr [rip+rva_3d148], 1
0b7a0  test rsi, rsi
0b7a3  jle rva_b81a
0b7a5  test rax, rax
0b7a8  jle rva_b810
0b7aa  lea rcx, [rdi+rdx*8]
0b7ae  cmp rax, 2
0b7b2  jne rva_b7da
0b7b4  lea rax, [rdx+rdx*2]
0b7b8  lea rax, [rdi+rax*8]
0b7bc  xor edx, edx
0b7be  nop
0b7c0  mov qword ptr [rcx+rdx*8], 0
0b7c8  mov qword ptr [rax+rdx*8], 0
0b7d0  inc rdx
0b7d3  cmp rsi, rdx
0b7d6  jne rva_b7c0
0b7d8  jmp rva_b810
0b7da  cmp rsi, 0xD
0b7de  jb rva_b7f1
0b7e0  lea r8, [rsi*8]
0b7e8  xor edx, edx
0b7ea  call rva_25d30
0b7ef  jmp rva_b810
0b7f1  xor eax, eax
0b7f3  nop
0b800  mov qword ptr [rcx+rax*8], 0
0b808  inc rax
0b80b  cmp rsi, rax
0b80e  jne rva_b800
0b810  inc rsi
0b813  mov [rip+rva_3d148], rsi
0b81a  mov rsi, [r15]
0b81d  mov r13, [r15+8]
0b821  mov rax, r13
0b824  or rax, rsi
0b827  je rva_be6c
0b82d  mov qword ptr [rip+rva_3d150], 0
0b838  lea r12, [rip+rva_3d150]
0b83f  mov qword ptr [rip+rva_3d158], 0
0b84a  lea rcx, [rip+rva_3d158]
0b851  mov rdx, r12
0b854  call rva_153c0
0b859  mov rax, [rip+rva_3d150]
0b860  or rax, [rip+rva_3d158]
0b867  jne rva_be6c
0b86d  movsd xmm0, [r14]
0b872  movsd [rip+rva_3d120], xmm0
0b87a  movsd xmm0, [rbx]
0b87e  movsd [rip+rva_3d128], xmm0
0b886  mov [rsp+0x78], rbp
0b88b  mov rdi, [rbp]
0b88f  mov qword ptr [rip+rva_3d148], 1
0b89a  test rdi, rdi
0b89d  jle rva_be53
0b8a3  mov r14, [rsp+0x1C0]
0b8ab  xor eax, eax
0b8ad  lea rbx, [rip+rva_3d138]
0b8b4  lea rbp, [rip+rva_3d130]
0b8bb  lea r15, [rip+rva_3d0e0]
0b8c2  movsd xmm6, [rip+rva_2e528]
0b8ca  jmp rva_b943
0b8cc  nop
0b8d0  mov rcx, [rsp+0x48]
0b8d5  movsd xmm0, [rcx+rax*8-8]
0b8db  mulsd xmm0, xmm6
0b8df  movsd [rip+rva_3d100], xmm0
0b8e7  mov qword ptr [rsp+0x20], 8
0b8f0  mov rcx, rbx
0b8f3  mov rdx, rbp
0b8f6  lea r8, [rip+rva_2ead5]
0b8fd  mov r9, r12
0b900  call PPSTUB_TQCSPC
0b905  mov [rsp+0x20], r12
0b90a  mov qword ptr [rsp+0x28], 0x18
0b913  mov rcx, r15
0b916  mov rdx, rbx
0b919  mov r8, rbp
0b91c  lea r9, [rip+rva_3d100]
0b923  call PPSTUB_TQSTCA
0b928  mov rax, [rip+rva_3d148]
0b92f  lea rcx, [rax+1]
0b933  mov [rip+rva_3d148], rcx
0b93a  cmp rax, rdi
0b93d  jge rva_bbd5
0b943  lea rcx, [r14+rax*8]
0b947  mov rdx, rbx
0b94a  mov r8, rbp
0b94d  call rva_1f590
0b952  mov [rip+rva_3d140], rax
0b959  test rax, rax
0b95c  je rva_babf
0b962  mov rax, [rip+rva_3d148]
0b969  mov qword ptr [rsp+0xF0], 0
0b975  cmp rax, 0xA
0b979  jge rva_b9e0
0b97b  mov dword ptr [rsp+0x72], 0x10B0438
0b983  mov word ptr [rsp+0x76], 1
0b98a  mov qword ptr [rsp+0xD8], 0x18
0b996  mov [rsp+0xE0], r15
0b99e  mov [rsp+0xE8], rax
0b9a6  lea rax, [rip+rva_3644c]
0b9ad  mov [rsp+0x20], rax
0b9b2  lea rcx, [rsp+0xF0]
0b9ba  movabs rdx, 0x801208384FF00
0b9c4  lea r8, [rsp+0x72]
0b9c9  lea r9, [rsp+0xD8]
0b9d1  jmp rva_ba36
0b9d3  nop
0b9e0  mov dword ptr [rsp+0x6C], 0x10B0438
0b9e8  mov word ptr [rsp+0x70], 1
0b9ef  mov qword ptr [rsp+0xC0], 0x18
0b9fb  mov [rsp+0xC8], r15
0ba03  mov [rsp+0xD0], rax
0ba0b  lea rax, [rip+rva_36430]
0ba12  mov [rsp+0x20], rax
0ba17  lea rcx, [rsp+0xF0]
0ba1f  movabs rdx, 0x801208384FF00
0ba29  lea r8, [rsp+0x6C]
0ba2e  lea r9, [rsp+0xC0]
0ba36  call for_write_int_fmt
0ba3b  mov r9d, 0x18
0ba41  mov rcx, r15
0ba44  lea rdx, [rip+rva_3d120]
0ba4b  mov r8, r12
0ba4e  call PPSTUB_TQSTTP
0ba53  mov rax, [rip+rva_3d140]
0ba5a  lea rax, [rax+rax*4]
0ba5e  lea rcx, [rip+rva_45940]
0ba65  cmp qword ptr [rcx+rax*8+0x101D0], 3
0ba6e  mov rax, [rip+rva_3d148]
0ba75  je rva_b8d0
0ba7b  cmp rsi, 1
0ba7f  jne rva_ba92
0ba81  mov rcx, [rsp+0x1E8]
0ba89  mov qword ptr [rcx+rax*8-8], 0
0ba92  cmp r13, 1
0ba96  jne rva_b92f
0ba9c  mov rcx, [rip+iat_DMS_NCOMP]
0baa3  mov rcx, [rcx]
0baa6  add rcx, rax
0baa9  mov rdx, [rsp+0x1E8]
0bab1  mov qword ptr [rdx+rcx*8-8], 0
0baba  jmp rva_b92f
0babf  lea rax, [rip+rva_2eaf8]
0bac6  mov [rsp+0x38], rax
0bacb  lea rdx, [rip+rva_2eaf0]
0bad2  mov [rsp+0x30], rdx
0bad7  lea rax, [rip+rva_2eae8]
0bade  mov [rsp+0x28], rax
0bae3  mov rax, [rip+iat_DMS_GLOBAL]
0baea  add rax, 0x38
0baee  mov [rsp+0x20], rax
0baf3  lea rcx, [rip+rva_36420]
0bafa  lea r8, [rip+rva_2eae0]
0bb01  mov r9, [rsp+0x1C8]
0bb09  call DMS_IRRCHK
0bb0e  test rax, rax
0bb11  je rva_be6c
0bb17  mov qword ptr [rsp+0xF0], 0
0bb23  mov dword ptr [rsp+0x66], 0x10B0638
0bb2b  mov word ptr [rsp+0x6A], 2
0bb32  mov qword ptr [rsp+0x120], 0x320
0bb3e  mov rax, [rip+iat_DMS_ERROUT]
0bb45  mov [rsp+0x128], rax
0bb4d  mov qword ptr [rsp+0x130], 0x50
0bb59  mov qword ptr [rsp+0x138], 1
0bb65  lea rax, [rip+rva_36468]
0bb6c  mov [rsp+0x20], rax
0bb71  lea rsi, [rsp+0xF0]
0bb79  lea r8, [rsp+0x66]
0bb7e  lea r9, [rsp+0x120]
0bb86  mov rcx, rsi
0bb89  movabs rdx, 0x801208384FF00
0bb93  call for_write_int_fmt
0bb98  mov rax, [rip+rva_3d150]
0bb9f  mov dword ptr [rsp+0x62], 0x1010B
0bba7  mov [rsp+0x88], rax
0bbaf  lea rdx, [rsp+0x62]
0bbb4  lea r8, [rsp+0x88]
0bbbc  mov rcx, rsi
0bbbf  call for_write_int_fmt_xmit
0bbc4  lea rcx, [rip+rva_2eaf8]
0bbcb  call DMS_ERRPRT
0bbd0  jmp rva_be6c
0bbd5  mov qword ptr [rip+rva_3d148], 1
0bbe0  xor eax, eax
0bbe2  lea r12, [rip+rva_3d138]
0bbe9  lea rbp, [rip+rva_3d130]
0bbf0  mov [rsp+0x80], rdi
0bbf8  jmp rva_bcdd
0bbfd  nop
0bc00  mov qword ptr [rsp+0x28], 1
0bc09  mov qword ptr [rsp+0x20], 0x18
0bc12  mov rcx, r15
0bc15  lea rdx, [rip+rva_2ead3]
0bc1c  mov rdi, r13
0bc1f  mov r13, rsi
0bc22  mov rsi, r14
0bc25  mov r14, rbp
0bc28  mov rbp, r12
0bc2b  lea r12, [rip+rva_3d0f8]
0bc32  mov r8, r12
0bc35  lea rbx, [rip+rva_3d150]
0bc3c  mov r9, rbx
0bc3f  call PPSTUB_TQSTXP
0bc44  mov qword ptr [rsp+0x28], 2
0bc4d  mov qword ptr [rsp+0x20], 0x18
0bc56  mov rcx, r15
0bc59  lea rdx, [rip+rva_2ead1]
0bc60  lea r8, [rip+rva_3d160]
0bc67  mov r9, rbx
0bc6a  call PPSTUB_TQSTXP
0bc6f  movsd xmm6, [rip+rva_3d160]
0bc77  mov rcx, r12
0bc7a  mov r12, rbp
0bc7d  mov rbp, r14
0bc80  mov r14, rsi
0bc83  mov rsi, r13
0bc86  mov r13, rdi
0bc89  mov rdi, [rsp+0x80]
0bc91  mov rdx, [rsp+0x78]
0bc96  mov r8, r14
0bc99  mov r9, [rsp+0x48]
0bc9e  call rva_15270
0bca3  subsd xmm6, xmm0
0bca7  mov rax, [rip+rva_3d148]
0bcae  mov rcx, [rip+iat_DMS_NCOMP]
0bcb5  mov rcx, [rcx]
0bcb8  add rcx, rax
0bcbb  mov rdx, [rsp+0x1E8]
0bcc3  movsd [rdx+rcx*8-8], xmm6
0bcc9  lea rcx, [rax+1]
0bccd  mov [rip+rva_3d148], rcx
0bcd4  cmp rax, rdi
0bcd7  jge rva_be53
0bcdd  lea rcx, [r14+rax*8]
0bce1  mov rdx, r12
0bce4  mov r8, rbp
0bce7  call rva_1f590
0bcec  mov [rip+rva_3d140], rax
0bcf3  lea rax, [rax+rax*4]
0bcf7  lea rcx, [rip+rva_45940]
0bcfe  cmp qword ptr [rcx+rax*8+0x101D0], 3
0bd07  mov rax, [rip+rva_3d148]
0bd0e  jne rva_bcc9
0bd10  mov qword ptr [rsp+0xF0], 0
0bd1c  cmp rax, 0xA
0bd20  jge rva_bd80
0bd22  mov dword ptr [rsp+0x5C], 0x10B0438
0bd2a  mov word ptr [rsp+0x60], 1
0bd31  mov qword ptr [rsp+0xA8], 0x18
0bd3d  mov [rsp+0xB0], r15
0bd45  mov [rsp+0xB8], rax
0bd4d  lea rax, [rip+rva_3644c]
0bd54  mov [rsp+0x20], rax
0bd59  lea rcx, [rsp+0xF0]
0bd61  movabs rdx, 0x801208384FF00
0bd6b  lea r8, [rsp+0x5C]
0bd70  lea r9, [rsp+0xA8]
0bd78  jmp rva_bdd6
0bd7a  nop
0bd80  mov dword ptr [rsp+0x56], 0x10B0438
0bd88  mov word ptr [rsp+0x5A], 1
0bd8f  mov qword ptr [rsp+0x90], 0x18
0bd9b  mov [rsp+0x98], r15
0bda3  mov [rsp+0xA0], rax
0bdab  lea rax, [rip+rva_36430]
0bdb2  mov [rsp+0x20], rax
0bdb7  lea rcx, [rsp+0xF0]
0bdbf  movabs rdx, 0x801208384FF00
0bdc9  lea r8, [rsp+0x56]
0bdce  lea r9, [rsp+0x90]
0bdd6  call for_write_int_fmt
0bddb  cmp rsi, 1
0bddf  jne rva_be3d
0bde1  mov qword ptr [rsp+0x28], 1
0bdea  mov qword ptr [rsp+0x20], 0x18
0bdf3  mov rcx, r15
0bdf6  lea rdx, [rip+rva_2ead4]
0bdfd  lea rbx, [rip+rva_3d160]
0be04  mov r8, rbx
0be07  lea r9, [rip+rva_3d150]
0be0e  call PPSTUB_TQSTXP
0be13  mov rcx, rbx
0be16  mov rdx, [rsp+0x78]
0be1b  mov r8, r14
0be1e  mov r9, [rsp+0x48]
0be23  call rva_15240
0be28  mov rax, [rip+rva_3d148]
0be2f  mov rcx, [rsp+0x1E8]
0be37  movsd [rcx+rax*8-8], xmm0
0be3d  cmp r13, 1
0be41  je rva_bc00
0be47  mov rax, [rip+rva_3d148]
0be4e  jmp rva_bcc9
0be53  lea rcx, [rip+rva_2ead0]
0be5a  lea rdx, [rip+rva_3d150]
0be61  mov r8d, 1
0be67  call PPSTUB_TQSTRM
0be6c  movaps xmm6, [rsp+0x140]
0be74  add rsp, 0x158
0be7b  pop rbx
0be7c  pop rbp
0be7d  pop rdi
0be7e  pop rsi
0be7f  pop r12
0be81  pop r13
0be83  pop r14
0be85  pop r15
0be87  ret
0be90  push r15
0be92  push r14
0be94  push r13
0be96  push r12
0be98  push rsi
0be99  push rdi
0be9a  push rbp
0be9b  push rbx
0be9c  sub rsp, 0x128
0bea3  movapd [rsp+0x110], xmm6
0beac  mov rsi, r9
0beaf  mov rdi, r8
0beb2  mov rbx, rdx
0beb5  mov r12, rcx
0beb8  mov r14, [rsp+0x1C0]
0bec0  mov r15, [rsp+0x1A0]
0bec8  cmp qword ptr [r15+0x10], 1
0becd  jne rva_bf1a
0becf  mov r13, [rsi]
0bed2  mov qword ptr [rip+rva_3d1c0], 1
0bedd  test r13, r13
0bee0  jle rva_bf1a
0bee2  cmp r13, 0xD
0bee6  jb rva_befc
0bee8  lea r8, [r13*8]
0bef0  mov rcx, r14
0bef3  xor edx, edx
0bef5  call rva_25d30
0befa  jmp rva_bf10
0befc  xor eax, eax
0befe  nop
0bf00  mov qword ptr [r14+rax*8], 0
0bf08  inc rax
0bf0b  cmp r13, rax
0bf0e  jne rva_bf00
0bf10  inc r13
0bf13  mov [rip+rva_3d1c0], r13
0bf1a  mov rax, [r15+0x18]
0bf1e  test rax, rax
0bf21  je rva_bfba
0bf27  mov rcx, [rip+iat_DMS_NCOMP]
0bf2e  mov rdx, [rcx]
0bf31  mov r13, [rsi]
0bf34  mov qword ptr [rip+rva_3d1c0], 1
0bf3f  test r13, r13
0bf42  jle rva_bfba
0bf44  test rax, rax
0bf47  jle rva_bfb0
0bf49  lea rcx, [r14+rdx*8]
0bf4d  cmp rax, 2
0bf51  jne rva_bf7a
0bf53  lea rax, [rdx+rdx*2]
0bf57  lea rax, [r14+rax*8]
0bf5b  xor edx, edx
0bf5d  nop
0bf60  mov qword ptr [rcx+rdx*8], 0
0bf68  mov qword ptr [rax+rdx*8], 0
0bf70  inc rdx
0bf73  cmp r13, rdx
0bf76  jne rva_bf60
0bf78  jmp rva_bfb0
0bf7a  cmp r13, 0xD
0bf7e  jb rva_bf91
0bf80  lea r8, [r13*8]
0bf88  xor edx, edx
0bf8a  call rva_25d30
0bf8f  jmp rva_bfb0
0bf91  xor eax, eax
0bf93  nop
0bfa0  mov qword ptr [rcx+rax*8], 0
0bfa8  inc rax
0bfab  cmp r13, rax
0bfae  jne rva_bfa0
0bfb0  inc r13
0bfb3  mov [rip+rva_3d1c0], r13
0bfba  mov rbp, [r15]
0bfbd  mov r15, [r15+8]
0bfc1  mov rax, r15
0bfc4  or rax, rbp
0bfc7  je rva_c538
0bfcd  mov qword ptr [rip+rva_3d1c8], 0
0bfd8  lea r14, [rip+rva_3d1c8]
0bfdf  mov qword ptr [rip+rva_3d1d0], 0
0bfea  lea rcx, [rip+rva_3d1d0]
0bff1  mov rdx, r14
0bff4  call rva_153c0
0bff9  cmp qword ptr [rip+rva_3d1d0], 0
0c001  je rva_c011
0c003  cmp qword ptr [rip+rva_3d1c8], 0
0c00b  jne rva_c538
0c011  movsd xmm0, [r12]
0c017  movsd [rip+rva_3d1a0], xmm0
0c01f  movsd xmm0, [rbx]
0c023  movsd [rip+rva_3d1a8], xmm0
0c02b  mov rsi, [rsi]
0c02e  mov qword ptr [rip+rva_3d1c0], 1
0c039  test rsi, rsi
0c03c  jle rva_c51f
0c042  xor eax, eax
0c044  lea r12, [rip+rva_3d1b8]
0c04b  lea r13, [rip+rva_3d1b0]
0c052  lea rbx, [rip+rva_3d180]
0c059  movsd xmm6, [rip+rva_2e528]
0c061  jmp rva_c158
0c066  nop
0c070  mov dword ptr [rsp+0x5C], 0x10B0438
0c078  mov word ptr [rsp+0x60], 1
0c07f  mov qword ptr [rsp+0xB0], 0x18
0c08b  mov [rsp+0xB8], rbx
0c093  mov [rsp+0xC0], rax
0c09b  lea rax, [rip+rva_365b0]
0c0a2  mov [rsp+0x20], rax
0c0a7  lea rcx, [rsp+0xE0]
0c0af  movabs rdx, 0x801208384FF00
0c0b9  lea r8, [rsp+0x5C]
0c0be  lea r9, [rsp+0xB0]
0c0c6  call for_write_int_fmt
0c0cb  mov r9d, 0x18
0c0d1  mov rcx, rbx
0c0d4  lea rdx, [rip+rva_3d1a0]
0c0db  mov r8, r14
0c0de  call PPSTUB_TQSTTP
0c0e3  mov rax, [rip+rva_3d1c0]
0c0ea  movsd xmm0, [rdi+rax*8-8]
0c0f0  mulsd xmm0, xmm6
0c0f4  movsd [rip+rva_3d198], xmm0
0c0fc  mov qword ptr [rsp+0x20], 8
0c105  mov rcx, r12
0c108  mov rdx, r13
0c10b  lea r8, [rip+rva_2eb04]
0c112  mov r9, r14
0c115  call PPSTUB_TQCSPC
0c11a  mov [rsp+0x20], r14
0c11f  mov qword ptr [rsp+0x28], 0x18
0c128  mov rcx, rbx
0c12b  mov rdx, r12
0c12e  mov r8, r13
0c131  lea r9, [rip+rva_3d198]
0c138  call PPSTUB_TQSTCA
0c13d  mov rax, [rip+rva_3d1c0]
0c144  lea rcx, [rax+1]
0c148  mov [rip+rva_3d1c0], rcx
0c14f  cmp rax, rsi
0c152  jge rva_c328
0c158  mov rcx, [rsp+0x190]
0c160  lea rcx, [rcx+rax*8]
0c164  mov rdx, r12
0c167  mov r8, r13
0c16a  call rva_1f590
0c16f  test rax, rax
0c172  je rva_c254
0c178  lea rax, [rax+rax*4]
0c17c  lea rcx, [rip+rva_45940]
0c183  cmp qword ptr [rcx+rax*8+0x101D0], 3
0c18c  mov rax, [rip+rva_3d1c0]
0c193  jne rva_c210
0c195  mov qword ptr [rsp+0xE0], 0
0c1a1  cmp rax, 0xA
0c1a5  jge rva_c070
0c1ab  mov dword ptr [rsp+0x62], 0x10B0438
0c1b3  mov word ptr [rsp+0x66], 1
0c1ba  mov qword ptr [rsp+0xC8], 0x18
0c1c6  mov [rsp+0xD0], rbx
0c1ce  mov [rsp+0xD8], rax
0c1d6  lea rax, [rip+rva_365cc]
0c1dd  mov [rsp+0x20], rax
0c1e2  lea rcx, [rsp+0xE0]
0c1ea  movabs rdx, 0x801208384FF00
0c1f4  lea r8, [rsp+0x62]
0c1f9  lea r9, [rsp+0xC8]
0c201  jmp rva_c0c6
0c206  nop
0c210  cmp rbp, 1
0c214  jne rva_c227
0c216  mov rcx, [rsp+0x1B8]
0c21e  mov qword ptr [rcx+rax*8-8], 0
0c227  cmp r15, 1
0c22b  jne rva_c144
0c231  mov rcx, [rip+iat_DMS_NCOMP]
0c238  mov rcx, [rcx]
0c23b  add rcx, rax
0c23e  mov rdx, [rsp+0x1B8]
0c246  mov qword ptr [rdx+rcx*8-8], 0
0c24f  jmp rva_c144
0c254  lea rax, [rip+rva_2eb28]
0c25b  mov [rsp+0x38], rax
0c260  lea rax, [rip+rva_2eb20]
0c267  mov [rsp+0x30], rax
0c26c  mov [rsp+0x28], rax
0c271  mov rax, [rip+iat_DMS_GLOBAL]
0c278  add rax, 0x38
0c27c  mov [rsp+0x20], rax
0c281  lea rcx, [rip+rva_365a0]
0c288  lea rdx, [rip+rva_2eb10]
0c28f  lea r8, [rip+rva_2eb18]
0c296  mov r9, [rsp+0x198]
0c29e  call DMS_IRRCHK
0c2a3  test rax, rax
0c2a6  je rva_c538
0c2ac  mov qword ptr [rsp+0xE0], 0
0c2b8  mov dword ptr [rsp+0x58], 0x10638
0c2c0  mov qword ptr [rsp+0x98], 0x320
0c2cc  mov rax, [rip+iat_DMS_ERROUT]
0c2d3  mov [rsp+0xA0], rax
0c2db  mov qword ptr [rsp+0xA8], 0x50
0c2e7  lea rax, [rip+rva_365e8]
0c2ee  mov [rsp+0x20], rax
0c2f3  lea rcx, [rsp+0xE0]
0c2fb  lea r8, [rsp+0x58]
0c300  lea r9, [rsp+0x98]
0c308  movabs rdx, 0x801208384FF00
0c312  call for_write_int_fmt
0c317  lea rcx, [rip+rva_2eb28]
0c31e  call DMS_ERRPRT
0c323  jmp rva_c538
0c328  mov qword ptr [rip+rva_3d1c0], 1
0c333  xor eax, eax
0c335  lea r14, [rip+rva_3d1b8]
0c33c  lea rdi, [rip+rva_3d1b0]
0c343  lea r13, [rip+rva_3d1d8]
0c34a  lea r12, [rip+rva_3d1c8]
0c351  jmp rva_c3c5
0c353  nop
0c360  mov qword ptr [rsp+0x28], 2
0c369  mov qword ptr [rsp+0x20], 0x18
0c372  mov rcx, rbx
0c375  lea rdx, [rip+rva_2eb01]
0c37c  mov r8, r13
0c37f  mov r9, r12
0c382  call PPSTUB_TQSTXP
0c387  movsd xmm0, [rip+rva_3d1d8]
0c38f  mov rax, [rip+rva_3d1c0]
0c396  mov rcx, [rip+iat_DMS_NCOMP]
0c39d  mov rcx, [rcx]
0c3a0  add rcx, rax
0c3a3  mov rdx, [rsp+0x1B8]
0c3ab  movsd [rdx+rcx*8-8], xmm0
0c3b1  lea rcx, [rax+1]
0c3b5  mov [rip+rva_3d1c0], rcx
0c3bc  cmp rax, rsi
0c3bf  jge rva_c51f
0c3c5  mov rcx, [rsp+0x190]
0c3cd  lea rcx, [rcx+rax*8]
0c3d1  mov rdx, r14
0c3d4  mov r8, rdi
0c3d7  call rva_1f590
0c3dc  lea rax, [rax+rax*4]
0c3e0  lea rcx, [rip+rva_45940]
0c3e7  cmp qword ptr [rcx+rax*8+0x101D0], 3
0c3f0  mov rax, [rip+rva_3d1c0]
0c3f7  jne rva_c3b1
0c3f9  mov qword ptr [rsp+0xE0], 0
0c405  cmp rax, 0xA
0c409  jge rva_c470
0c40b  mov dword ptr [rsp+0x52], 0x10B0438
0c413  mov word ptr [rsp+0x56], 1
0c41a  mov qword ptr [rsp+0x80], 0x18
0c426  mov [rsp+0x88], rbx
0c42e  mov [rsp+0x90], rax
0c436  lea rax, [rip+rva_365cc]
0c43d  mov [rsp+0x20], rax
0c442  lea rcx, [rsp+0xE0]
0c44a  movabs rdx, 0x801208384FF00
0c454  lea r8, [rsp+0x52]
0c459  lea r9, [rsp+0x80]
0c461  jmp rva_c4ba
0c463  nop
0c470  mov dword ptr [rsp+0x4C], 0x10B0438
0c478  mov word ptr [rsp+0x50], 1
0c47f  mov qword ptr [rsp+0x68], 0x18
0c488  mov [rsp+0x70], rbx
0c48d  mov [rsp+0x78], rax
0c492  lea rax, [rip+rva_365b0]
0c499  mov [rsp+0x20], rax
0c49e  lea rcx, [rsp+0xE0]
0c4a6  movabs rdx, 0x801208384FF00
0c4b0  lea r8, [rsp+0x4C]
0c4b5  lea r9, [rsp+0x68]
0c4ba  call for_write_int_fmt
0c4bf  cmp rbp, 1
0c4c3  jne rva_c509
0c4c5  mov qword ptr [rsp+0x28], 1
0c4ce  mov qword ptr [rsp+0x20], 0x18
0c4d7  mov rcx, rbx
0c4da  lea rdx, [rip+rva_2eb03]
0c4e1  mov r8, r13
0c4e4  mov r9, r12
0c4e7  call PPSTUB_TQSTXP
0c4ec  movsd xmm0, [rip+rva_3d1d8]
0c4f4  mov rax, [rip+rva_3d1c0]
0c4fb  mov rcx, [rsp+0x1B8]
0c503  movsd [rcx+rax*8-8], xmm0
0c509  cmp r15, 1
0c50d  je rva_c360
0c513  mov rax, [rip+rva_3d1c0]
0c51a  jmp rva_c3b1
0c51f  lea rcx, [rip+rva_2eb00]
0c526  lea rdx, [rip+rva_3d1c8]
0c52d  mov r8d, 1
0c533  call PPSTUB_TQSTRM
0c538  movaps xmm6, [rsp+0x110]
0c540  add rsp, 0x128
0c547  pop rbx
0c548  pop rbp
0c549  pop rdi
0c54a  pop rsi
0c54b  pop r12
0c54d  pop r13
0c54f  pop r14
0c551  pop r15
0c553  ret
0c560  push r15
0c562  push r14
0c564  push r13
0c566  push r12
0c568  push rsi
0c569  push rdi
0c56a  push rbp
0c56b  push rbx
0c56c  sub rsp, 0x158
0c573  movapd [rsp+0x140], xmm7
0c57c  movapd [rsp+0x130], xmm6
0c585  mov r13, r9
0c588  mov [rsp+0x68], r8
0c58d  mov rbx, rdx
0c590  mov r14, rcx
0c593  mov rdi, [rsp+0x1F0]
0c59b  mov r15, [rsp+0x1D0]
0c5a3  cmp qword ptr [r15+0x10], 1
0c5a8  jne rva_c5fa
0c5aa  mov rsi, [r13]
0c5ae  mov qword ptr [rip+rva_3d228], 1
0c5b9  test rsi, rsi
0c5bc  jle rva_c5fa
0c5be  cmp rsi, 0xD
0c5c2  jb rva_c5d8
0c5c4  lea r8, [rsi*8]
0c5cc  mov rcx, rdi
0c5cf  xor edx, edx
0c5d1  call rva_25d30
0c5d6  jmp rva_c5f0
0c5d8  xor eax, eax
0c5da  nop
0c5e0  mov qword ptr [rdi+rax*8], 0
0c5e8  inc rax
0c5eb  cmp rsi, rax
0c5ee  jne rva_c5e0
0c5f0  inc rsi
0c5f3  mov [rip+rva_3d228], rsi
0c5fa  mov rax, [r15+0x18]
0c5fe  test rax, rax
0c601  je rva_c69a
0c607  mov rcx, [rip+iat_DMS_NCOMP]
0c60e  mov rdx, [rcx]
0c611  mov rsi, [r13]
0c615  mov qword ptr [rip+rva_3d228], 1
0c620  test rsi, rsi
0c623  jle rva_c69a
0c625  test rax, rax
0c628  jle rva_c690
0c62a  lea rcx, [rdi+rdx*8]
0c62e  cmp rax, 2
0c632  jne rva_c65a
0c634  lea rax, [rdx+rdx*2]
0c638  lea rax, [rdi+rax*8]
0c63c  xor edx, edx
0c63e  nop
0c640  mov qword ptr [rcx+rdx*8], 0
0c648  mov qword ptr [rax+rdx*8], 0
0c650  inc rdx
0c653  cmp rsi, rdx
0c656  jne rva_c640
0c658  jmp rva_c690
0c65a  cmp rsi, 0xD
0c65e  jb rva_c671
0c660  lea r8, [rsi*8]
0c668  xor edx, edx
0c66a  call rva_25d30
0c66f  jmp rva_c690
0c671  xor eax, eax
0c673  nop
0c680  mov qword ptr [rcx+rax*8], 0
0c688  inc rax
0c68b  cmp rsi, rax
0c68e  jne rva_c680
0c690  inc rsi
0c693  mov [rip+rva_3d228], rsi
0c69a  mov rsi, [r15]
0c69d  mov rdi, [r15+8]
0c6a1  mov rax, rdi
0c6a4  or rax, rsi
0c6a7  je rva_cc75
0c6ad  mov qword ptr [rip+rva_3d230], 0
0c6b8  lea r12, [rip+rva_3d230]
0c6bf  mov qword ptr [rip+rva_3d238], 0
0c6ca  lea rcx, [rip+rva_3d238]
0c6d1  mov rdx, r12
0c6d4  call rva_153c0
0c6d9  mov rax, [rip+rva_3d230]
0c6e0  or rax, [rip+rva_3d238]
0c6e7  jne rva_cc75
0c6ed  movsd xmm6, [r14]
0c6f2  movsd [rip+rva_3d200], xmm6
0c6fa  movsd xmm0, [rbx]
0c6fe  movsd [rip+rva_3d208], xmm0
0c706  mov [rsp+0x70], r13
0c70b  mov rbx, [r13]
0c70f  mov qword ptr [rip+rva_3d228], 1
0c71a  test rbx, rbx
0c71d  jle rva_cc5c
0c723  mov r14, [rsp+0x1C0]
0c72b  xor eax, eax
0c72d  lea rbp, [rip+rva_3d218]
0c734  lea r13, [rip+rva_3d210]
0c73b  lea r15, [rip+rva_3d1e0]
0c742  movsd xmm7, [rip+rva_2e528]
0c74a  jmp rva_c7c3
0c74c  nop
0c750  mov rcx, [rsp+0x68]
0c755  movsd xmm0, [rcx+rax*8-8]
0c75b  mulsd xmm0, xmm7
0c75f  movsd [rip+rva_3d1f8], xmm0
0c767  mov qword ptr [rsp+0x20], 8
0c770  mov rcx, rbp
0c773  mov rdx, r13
0c776  lea r8, [rip+rva_2eb34]
0c77d  mov r9, r12
0c780  call PPSTUB_TQCSPC
0c785  mov [rsp+0x20], r12
0c78a  mov qword ptr [rsp+0x28], 0x18
0c793  mov rcx, r15
0c796  mov rdx, rbp
0c799  mov r8, r13
0c79c  lea r9, [rip+rva_3d1f8]
0c7a3  call PPSTUB_TQSTCA
0c7a8  mov rax, [rip+rva_3d228]
0c7af  lea rcx, [rax+1]
0c7b3  mov [rip+rva_3d228], rcx
0c7ba  cmp rax, rbx
0c7bd  jge rva_ca4f
0c7c3  lea rcx, [r14+rax*8]
0c7c7  mov rdx, rbp
0c7ca  mov r8, r13
0c7cd  call rva_1f590
0c7d2  mov [rip+rva_3d220], rax
0c7d9  test rax, rax
0c7dc  je rva_c93f
0c7e2  mov rax, [rip+rva_3d228]
0c7e9  mov qword ptr [rsp+0xE0], 0
0c7f5  cmp rax, 0xA
0c7f9  jge rva_c860
0c7fb  mov dword ptr [rsp+0x62], 0x10B0438
0c803  mov word ptr [rsp+0x66], 1
0c80a  mov qword ptr [rsp+0xC8], 0x18
0c816  mov [rsp+0xD0], r15
0c81e  mov [rsp+0xD8], rax
0c826  lea rax, [rip+rva_3674c]
0c82d  mov [rsp+0x20], rax
0c832  lea rcx, [rsp+0xE0]
0c83a  movabs rdx, 0x801208384FF00
0c844  lea r8, [rsp+0x62]
0c849  lea r9, [rsp+0xC8]
0c851  jmp rva_c8b6
0c853  nop
0c860  mov dword ptr [rsp+0x5C], 0x10B0438
0c868  mov word ptr [rsp+0x60], 1
0c86f  mov qword ptr [rsp+0xB0], 0x18
0c87b  mov [rsp+0xB8], r15
0c883  mov [rsp+0xC0], rax
0c88b  lea rax, [rip+rva_36730]
0c892  mov [rsp+0x20], rax
0c897  lea rcx, [rsp+0xE0]
0c89f  movabs rdx, 0x801208384FF00
0c8a9  lea r8, [rsp+0x5C]
0c8ae  lea r9, [rsp+0xB0]
0c8b6  call for_write_int_fmt
0c8bb  mov r9d, 0x18
0c8c1  mov rcx, r15
0c8c4  lea rdx, [rip+rva_3d200]
0c8cb  mov r8, r12
0c8ce  call PPSTUB_TQSTTP
0c8d3  mov rax, [rip+rva_3d220]
0c8da  lea rax, [rax+rax*4]
0c8de  lea rcx, [rip+rva_45940]
0c8e5  cmp qword ptr [rcx+rax*8+0x101D0], 3
0c8ee  mov rax, [rip+rva_3d228]
0c8f5  je rva_c750
0c8fb  cmp rsi, 1
0c8ff  jne rva_c912
0c901  mov rcx, [rsp+0x1E8]
0c909  mov qword ptr [rcx+rax*8-8], 0
0c912  cmp rdi, 1
0c916  jne rva_c7af
0c91c  mov rcx, [rip+iat_DMS_NCOMP]
0c923  mov rcx, [rcx]
0c926  add rcx, rax
0c929  mov rdx, [rsp+0x1E8]
0c931  mov qword ptr [rdx+rcx*8-8], 0
0c93a  jmp rva_c7af
0c93f  lea rax, [rip+rva_2eb58]
0c946  mov [rsp+0x38], rax
0c94b  lea rdx, [rip+rva_2eb50]
0c952  mov [rsp+0x30], rdx
0c957  lea rax, [rip+rva_2eb48]
0c95e  mov [rsp+0x28], rax
0c963  mov rax, [rip+iat_DMS_GLOBAL]
0c96a  add rax, 0x38
0c96e  mov [rsp+0x20], rax
0c973  lea rcx, [rip+rva_36720]
0c97a  lea r8, [rip+rva_2eb40]
0c981  mov r9, [rsp+0x1C8]
0c989  call DMS_IRRCHK
0c98e  test rax, rax
0c991  je rva_cc75
0c997  mov qword ptr [rsp+0xE0], 0
0c9a3  mov dword ptr [rsp+0x56], 0x10B0638
0c9ab  mov word ptr [rsp+0x5A], 2
0c9b2  mov qword ptr [rsp+0x110], 0x320
0c9be  mov rax, [rip+iat_DMS_ERROUT]
0c9c5  mov [rsp+0x118], rax
0c9cd  mov qword ptr [rsp+0x120], 0x50
0c9d9  mov qword ptr [rsp+0x128], 1
0c9e5  lea rax, [rip+rva_36768]
0c9ec  mov [rsp+0x20], rax
0c9f1  lea rsi, [rsp+0xE0]
0c9f9  lea r8, [rsp+0x56]
0c9fe  lea r9, [rsp+0x110]
0ca06  mov rcx, rsi
0ca09  movabs rdx, 0x801208384FF00
0ca13  call for_write_int_fmt
0ca18  mov rax, [rip+rva_3d230]
0ca1f  mov dword ptr [rsp+0x52], 0x1010B
0ca27  mov [rsp+0x78], rax
0ca2c  lea rdx, [rsp+0x52]
0ca31  lea r8, [rsp+0x78]
0ca36  mov rcx, rsi
0ca39  call for_write_int_fmt_xmit
0ca3e  lea rcx, [rip+rva_2eb58]
0ca45  call DMS_ERRPRT
0ca4a  jmp rva_cc75
0ca4f  mov qword ptr [rip+rva_3d228], 1
0ca5a  xor eax, eax
0ca5c  lea r12, [rip+rva_3d218]
0ca63  lea r13, [rip+rva_3d210]
0ca6a  lea rbp, [rip+rva_3d240]
0ca71  jmp rva_caed
0ca73  nop
0ca80  mov qword ptr [rsp+0x28], 2
0ca89  mov qword ptr [rsp+0x20], 0x18
0ca92  mov rcx, r15
0ca95  lea rdx, [rip+rva_2eb31]
0ca9c  mov r8, rbp
0ca9f  lea r9, [rip+rva_3d230]
0caa6  call PPSTUB_TQSTXP
0caab  movsd xmm0, [rip+rva_3d240]
0cab3  divsd xmm0, xmm6
0cab7  mov rax, [rip+rva_3d228]
0cabe  mov rcx, [rip+iat_DMS_NCOMP]
0cac5  mov rcx, [rcx]
0cac8  add rcx, rax
0cacb  mov rdx, [rsp+0x1E8]
0cad3  movsd [rdx+rcx*8-8], xmm0
0cad9  lea rcx, [rax+1]
0cadd  mov [rip+rva_3d228], rcx
0cae4  cmp rax, rbx
0cae7  jge rva_cc5c
0caed  lea rcx, [r14+rax*8]
0caf1  mov rdx, r12
0caf4  mov r8, r13
0caf7  call rva_1f590
0cafc  mov [rip+rva_3d220], rax
0cb03  lea rax, [rax+rax*4]
0cb07  lea rcx, [rip+rva_45940]
0cb0e  cmp qword ptr [rcx+rax*8+0x101D0], 3
0cb17  mov rax, [rip+rva_3d228]
0cb1e  jne rva_cad9
0cb20  mov qword ptr [rsp+0xE0], 0
0cb2c  cmp rax, 0xA
0cb30  jge rva_cb90
0cb32  mov dword ptr [rsp+0x4C], 0x10B0438
0cb3a  mov word ptr [rsp+0x50], 1
0cb41  mov qword ptr [rsp+0x98], 0x18
0cb4d  mov [rsp+0xA0], r15
0cb55  mov [rsp+0xA8], rax
0cb5d  lea rax, [rip+rva_3674c]
0cb64  mov [rsp+0x20], rax
0cb69  lea rcx, [rsp+0xE0]
0cb71  movabs rdx, 0x801208384FF00
0cb7b  lea r8, [rsp+0x4C]
0cb80  lea r9, [rsp+0x98]
0cb88  jmp rva_cbe6
0cb8a  nop
0cb90  mov dword ptr [rsp+0x46], 0x10B0438
0cb98  mov word ptr [rsp+0x4A], 1
0cb9f  mov qword ptr [rsp+0x80], 0x18
0cbab  mov [rsp+0x88], r15
0cbb3  mov [rsp+0x90], rax
0cbbb  lea rax, [rip+rva_36730]
0cbc2  mov [rsp+0x20], rax
0cbc7  lea rcx, [rsp+0xE0]
0cbcf  movabs rdx, 0x801208384FF00
0cbd9  lea r8, [rsp+0x46]
0cbde  lea r9, [rsp+0x80]
0cbe6  call for_write_int_fmt
0cbeb  cmp rsi, 1
0cbef  jne rva_cc46
0cbf1  mov qword ptr [rsp+0x28], 1
0cbfa  mov qword ptr [rsp+0x20], 0x18
0cc03  mov rcx, r15
0cc06  lea rdx, [rip+rva_2eb33]
0cc0d  mov r8, rbp
0cc10  lea r9, [rip+rva_3d230]
0cc17  call PPSTUB_TQSTXP
0cc1c  mov rcx, rbp
0cc1f  mov rdx, [rsp+0x70]
0cc24  mov r8, r14
0cc27  mov r9, [rsp+0x68]
0cc2c  call rva_15270
0cc31  mov rax, [rip+rva_3d228]
0cc38  mov rcx, [rsp+0x1E8]
0cc40  movsd [rcx+rax*8-8], xmm0
0cc46  cmp rdi, 1
0cc4a  je rva_ca80
0cc50  mov rax, [rip+rva_3d228]
0cc57  jmp rva_cad9
0cc5c  lea rcx, [rip+rva_2eb30]
0cc63  lea rdx, [rip+rva_3d230]
0cc6a  mov r8d, 1
0cc70  call PPSTUB_TQSTRM
0cc75  movaps xmm6, [rsp+0x130]
0cc7d  movaps xmm7, [rsp+0x140]
0cc85  add rsp, 0x158
0cc8c  pop rbx
0cc8d  pop rbp
0cc8e  pop rdi
0cc8f  pop rsi
0cc90  pop r12
0cc92  pop r13
0cc94  pop r14
0cc96  pop r15
0cc98  ret
0cca0  push r15
0cca2  push r14
0cca4  push r13
0cca6  push r12
0cca8  push rsi
0cca9  push rdi
0ccaa  push rbp
0ccab  push rbx
0ccac  sub rsp, 0x138
0ccb3  movapd [rsp+0x120], xmm6
0ccbc  mov r13, r9
0ccbf  mov [rsp+0x68], r8
0ccc4  mov rbx, rdx
0ccc7  mov r14, rcx
0ccca  mov rdi, [rsp+0x1D0]
0ccd2  mov r15, [rsp+0x1B0]
0ccda  cmp qword ptr [r15+0x10], 1
0ccdf  jne rva_cd3a
0cce1  mov rsi, [r13]
0cce5  mov qword ptr [rip+rva_3d2a8], 1
0ccf0  test rsi, rsi
0ccf3  jle rva_cd3a
0ccf5  cmp rsi, 0xD
0ccf9  jb rva_cd0f
0ccfb  lea r8, [rsi*8]
0cd03  mov rcx, rdi
0cd06  xor edx, edx
0cd08  call rva_25d30
0cd0d  jmp rva_cd30
0cd0f  xor eax, eax
0cd11  nop
0cd20  mov qword ptr [rdi+rax*8], 0
0cd28  inc rax
0cd2b  cmp rsi, rax
0cd2e  jne rva_cd20
0cd30  inc rsi
0cd33  mov [rip+rva_3d2a8], rsi
0cd3a  mov rax, [r15+0x18]
0cd3e  test rax, rax
0cd41  je rva_cdda
0cd47  mov rcx, [rip+iat_DMS_NCOMP]
0cd4e  mov rdx, [rcx]
0cd51  mov rsi, [r13]
0cd55  mov qword ptr [rip+rva_3d2a8], 1
0cd60  test rsi, rsi
0cd63  jle rva_cdda
0cd65  test rax, rax
0cd68  jle rva_cdd0
0cd6a  lea rcx, [rdi+rdx*8]
0cd6e  cmp rax, 2
0cd72  jne rva_cd9a
0cd74  lea rax, [rdx+rdx*2]
0cd78  lea rax, [rdi+rax*8]
0cd7c  xor edx, edx
0cd7e  nop
0cd80  mov qword ptr [rcx+rdx*8], 0
0cd88  mov qword ptr [rax+rdx*8], 0
0cd90  inc rdx
0cd93  cmp rsi, rdx
0cd96  jne rva_cd80
0cd98  jmp rva_cdd0
0cd9a  cmp rsi, 0xD
0cd9e  jb rva_cdb1
0cda0  lea r8, [rsi*8]
0cda8  xor edx, edx
0cdaa  call rva_25d30
0cdaf  jmp rva_cdd0
0cdb1  xor eax, eax
0cdb3  nop
0cdc0  mov qword ptr [rcx+rax*8], 0
0cdc8  inc rax
0cdcb  cmp rsi, rax
0cdce  jne rva_cdc0
0cdd0  inc rsi
0cdd3  mov [rip+rva_3d2a8], rsi
0cdda  mov rsi, [r15]
0cddd  mov rdi, [r15+8]
0cde1  mov rax, rdi
0cde4  or rax, rsi
0cde7  je rva_d34d
0cded  mov qword ptr [rip+rva_3d2b0], 0
0cdf8  lea r12, [rip+rva_3d2b0]
0cdff  mov qword ptr [rip+rva_3d2b8], 0
0ce0a  lea rcx, [rip+rva_3d2b8]
0ce11  mov rdx, r12
0ce14  call rva_153c0
0ce19  mov rax, [rip+rva_3d2b0]
0ce20  or rax, [rip+rva_3d2b8]
0ce27  jne rva_d34d
0ce2d  movsd xmm0, [r14]
0ce32  movsd [rip+rva_3d280], xmm0
0ce3a  movsd xmm0, [rbx]
0ce3e  movsd [rip+rva_3d288], xmm0
0ce46  mov [rsp+0x70], r13
0ce4b  mov rbx, [r13]
0ce4f  mov qword ptr [rip+rva_3d2a8], 1
0ce5a  test rbx, rbx
0ce5d  jle rva_d334
0ce63  mov r14, [rsp+0x1A0]
0ce6b  xor eax, eax
0ce6d  lea rbp, [rip+rva_3d298]
0ce74  lea r13, [rip+rva_3d290]
0ce7b  lea r15, [rip+rva_3d260]
0ce82  movsd xmm6, [rip+rva_2e528]
0ce8a  jmp rva_cf03
0ce8c  nop
0ce90  mov rcx, [rsp+0x68]
0ce95  movsd xmm0, [rcx+rax*8-8]
0ce9b  mulsd xmm0, xmm6
0ce9f  movsd [rip+rva_3d278], xmm0
0cea7  mov qword ptr [rsp+0x20], 8
0ceb0  mov rcx, rbp
0ceb3  mov rdx, r13
0ceb6  lea r8, [rip+rva_2eb62]
0cebd  mov r9, r12
0cec0  call PPSTUB_TQCSPC
0cec5  mov [rsp+0x20], r12
0ceca  mov qword ptr [rsp+0x28], 0x18
0ced3  mov rcx, r15
0ced6  mov rdx, rbp
0ced9  mov r8, r13
0cedc  lea r9, [rip+rva_3d278]
0cee3  call PPSTUB_TQSTCA
0cee8  mov rax, [rip+rva_3d2a8]
0ceef  lea rcx, [rax+1]
0cef3  mov [rip+rva_3d2a8], rcx
0cefa  cmp rax, rbx
0cefd  jge rva_d153
0cf03  lea rcx, [r14+rax*8]
0cf07  mov rdx, rbp
0cf0a  mov r8, r13
0cf0d  call rva_1f590
0cf12  mov [rip+rva_3d2a0], rax
0cf19  test rax, rax
0cf1c  je rva_d07f
0cf22  mov rax, [rip+rva_3d2a8]
0cf29  mov qword ptr [rsp+0xF0], 0
0cf35  cmp rax, 0xA
0cf39  jge rva_cfa0
0cf3b  mov dword ptr [rsp+0x62], 0x10B0438
0cf43  mov word ptr [rsp+0x66], 1
0cf4a  mov qword ptr [rsp+0xD8], 0x18
0cf56  mov [rsp+0xE0], r15
0cf5e  mov [rsp+0xE8], rax
0cf66  lea rax, [rip+rva_368cc]
0cf6d  mov [rsp+0x20], rax
0cf72  lea rcx, [rsp+0xF0]
0cf7a  movabs rdx, 0x801208384FF00
0cf84  lea r8, [rsp+0x62]
0cf89  lea r9, [rsp+0xD8]
0cf91  jmp rva_cff6
0cf93  nop
0cfa0  mov dword ptr [rsp+0x5C], 0x10B0438
0cfa8  mov word ptr [rsp+0x60], 1
0cfaf  mov qword ptr [rsp+0xC0], 0x18
0cfbb  mov [rsp+0xC8], r15
0cfc3  mov [rsp+0xD0], rax
0cfcb  lea rax, [rip+rva_368b0]
0cfd2  mov [rsp+0x20], rax
0cfd7  lea rcx, [rsp+0xF0]
0cfdf  movabs rdx, 0x801208384FF00
0cfe9  lea r8, [rsp+0x5C]
0cfee  lea r9, [rsp+0xC0]
0cff6  call for_write_int_fmt
0cffb  mov r9d, 0x18
0d001  mov rcx, r15
0d004  lea rdx, [rip+rva_3d280]
0d00b  mov r8, r12
0d00e  call PPSTUB_TQSTTP
0d013  mov rax, [rip+rva_3d2a0]
0d01a  lea rax, [rax+rax*4]
0d01e  lea rcx, [rip+rva_45940]
0d025  cmp qword ptr [rcx+rax*8+0x101D0], 3
0d02e  mov rax, [rip+rva_3d2a8]
0d035  je rva_ce90
0d03b  cmp rsi, 1
0d03f  jne rva_d052
0d041  mov rcx, [rsp+0x1C8]
0d049  mov qword ptr [rcx+rax*8-8], 0
0d052  cmp rdi, 1
0d056  jne rva_ceef
0d05c  mov rcx, [rip+iat_DMS_NCOMP]
0d063  mov rcx, [rcx]
0d066  add rcx, rax
0d069  mov rdx, [rsp+0x1C8]
0d071  mov qword ptr [rdx+rcx*8-8], 0
0d07a  jmp rva_ceef
0d07f  lea rax, [rip+rva_2eb88]
0d086  mov [rsp+0x38], rax
0d08b  lea rdx, [rip+rva_2eb80]
0d092  mov [rsp+0x30], rdx
0d097  lea rax, [rip+rva_2eb78]
0d09e  mov [rsp+0x28], rax
0d0a3  mov rax, [rip+iat_DMS_GLOBAL]
0d0aa  add rax, 0x38
0d0ae  mov [rsp+0x20], rax
0d0b3  lea rcx, [rip+rva_368a0]
0d0ba  lea r8, [rip+rva_2eb70]
0d0c1  mov r9, [rsp+0x1A8]
0d0c9  call DMS_IRRCHK
0d0ce  test rax, rax
0d0d1  je rva_d34d
0d0d7  mov qword ptr [rsp+0xF0], 0
0d0e3  mov dword ptr [rsp+0x58], 0x10638
0d0eb  mov qword ptr [rsp+0xA8], 0x320
0d0f7  mov rax, [rip+iat_DMS_ERROUT]
0d0fe  mov [rsp+0xB0], rax
0d106  mov qword ptr [rsp+0xB8], 0x50
0d112  lea rax, [rip+rva_368e8]
0d119  mov [rsp+0x20], rax
0d11e  lea rcx, [rsp+0xF0]
0d126  lea r8, [rsp+0x58]
0d12b  lea r9, [rsp+0xA8]
0d133  movabs rdx, 0x801208384FF00
0d13d  call for_write_int_fmt
0d142  lea rcx, [rip+rva_2eb88]
0d149  call DMS_ERRPRT
0d14e  jmp rva_d34d
0d153  mov qword ptr [rip+rva_3d2a8], 1
0d15e  xor eax, eax
0d160  lea r13, [rip+rva_3d298]
0d167  lea r12, [rip+rva_3d290]
0d16e  lea rbp, [rip+rva_3d2c0]
0d175  jmp rva_d194
0d177  nop
0d180  lea rcx, [rax+1]
0d184  mov [rip+rva_3d2a8], rcx
0d18b  cmp rax, rbx
0d18e  jge rva_d334
0d194  lea rcx, [r14+rax*8]
0d198  mov rdx, r13
0d19b  mov r8, r12
0d19e  call rva_1f590
0d1a3  mov [rip+rva_3d2a0], rax
0d1aa  lea rax, [rax+rax*4]
0d1ae  lea rcx, [rip+rva_45940]
0d1b5  cmp qword ptr [rcx+rax*8+0x101D0], 3
0d1be  mov rax, [rip+rva_3d2a8]
0d1c5  jne rva_d180
0d1c7  mov qword ptr [rsp+0xF0], 0
0d1d3  cmp rax, 0xA
0d1d7  jge rva_d240
0d1d9  mov dword ptr [rsp+0x52], 0x10B0438
0d1e1  mov word ptr [rsp+0x56], 1
0d1e8  mov qword ptr [rsp+0x90], 0x18
0d1f4  mov [rsp+0x98], r15
0d1fc  mov [rsp+0xA0], rax
0d204  lea rax, [rip+rva_368cc]
0d20b  mov [rsp+0x20], rax
0d210  lea rcx, [rsp+0xF0]
0d218  movabs rdx, 0x801208384FF00
0d222  lea r8, [rsp+0x52]
0d227  lea r9, [rsp+0x90]
0d22f  jmp rva_d290
0d231  nop
0d240  mov dword ptr [rsp+0x4C], 0x10B0438
0d248  mov word ptr [rsp+0x50], 1
0d24f  mov qword ptr [rsp+0x78], 0x18
0d258  mov [rsp+0x80], r15
0d260  mov [rsp+0x88], rax
0d268  lea rax, [rip+rva_368b0]
0d26f  mov [rsp+0x20], rax
0d274  lea rcx, [rsp+0xF0]
0d27c  movabs rdx, 0x801208384FF00
0d286  lea r8, [rsp+0x4C]
0d28b  lea r9, [rsp+0x78]
0d290  call for_write_int_fmt
0d295  cmp rsi, 1
0d299  jne rva_d300
0d29b  mov qword ptr [rsp+0x28], 1
0d2a4  mov qword ptr [rsp+0x20], 0x18
0d2ad  mov rcx, r15
0d2b0  lea rdx, [rip+rva_2eb61]
0d2b7  mov r8, rbp
0d2ba  lea r9, [rip+rva_3d2b0]
0d2c1  call PPSTUB_TQSTXP
0d2c6  mov rcx, rbp
0d2c9  mov rdx, [rsp+0x70]
0d2ce  mov r8, r14
0d2d1  mov r9, [rsp+0x68]
0d2d6  call rva_15270
0d2db  mov rax, [rip+rva_3d2a8]
0d2e2  mov rcx, [rsp+0x1C8]
0d2ea  movsd [rcx+rax*8-8], xmm0
0d2f0  cmp rdi, 1
0d2f4  jne rva_d180
0d2fa  jmp rva_d311
0d2fc  nop
0d300  mov rax, [rip+rva_3d2a8]
0d307  cmp rdi, 1
0d30b  jne rva_d180
0d311  mov rcx, [rip+iat_DMS_NCOMP]
0d318  mov rcx, [rcx]
0d31b  add rcx, rax
0d31e  mov rdx, [rsp+0x1C8]
0d326  mov qword ptr [rdx+rcx*8-8], 0
0d32f  jmp rva_d180
0d334  lea rcx, [rip+rva_2eb60]
0d33b  lea rdx, [rip+rva_3d2b0]
0d342  mov r8d, 1
0d348  call PPSTUB_TQSTRM
0d34d  movaps xmm6, [rsp+0x120]
0d355  add rsp, 0x138
0d35c  pop rbx
0d35d  pop rbp
0d35e  pop rdi
0d35f  pop rsi
0d360  pop r12
0d362  pop r13
0d364  pop r14
0d366  pop r15
0d368  ret
0d370  push rbp
0d371  push r15
0d373  push r14
0d375  push r13
0d377  push r12
0d379  push rsi
0d37a  push rdi
0d37b  push rbx
0d37c  mov eax, 0x1108
0d381  call __chkstk
0d386  sub rsp, rax
0d389  lea rbp, [rsp+0x80]
0d391  movapd [rbp+0x1070], xmm13
0d39a  movapd [rbp+0x1060], xmm12
0d3a3  movapd [rbp+0x1050], xmm11
0d3ac  movapd [rbp+0x1040], xmm10
0d3b5  movapd [rbp+0x1030], xmm9
0d3be  movaps [rbp+0x1020], xmm8
0d3c6  movapd [rbp+0x1010], xmm7
0d3ce  movapd [rbp+0x1000], xmm6
0d3d6  mov rdi, r9
0d3d9  mov r12, r8
0d3dc  mov rbx, rdx
0d3df  mov rsi, rcx
0d3e2  mov r14, [rbp+0x1148]
0d3e9  mov rax, [rip+iat_DMS_IPOFF4]
0d3f0  mov rax, [rax+8]
0d3f4  mov [rip+rva_3d570], rax
0d3fb  mov byte ptr [rip+rva_3d700], 0
0d402  sub rsp, 0x20
0d406  lea rcx, [rip+rva_3d7a0]
0d40d  lea rdx, [rip+rva_3d798]
0d414  call rva_153c0
0d419  add rsp, 0x20
0d41d  mov qword ptr [r14], 0
0d424  cmp qword ptr [rip+rva_3d7a0], 0
0d42c  je rva_d43a
0d42e  mov qword ptr [r14], 0xFFFFFFFFFFFFFFFF
0d435  jmp rva_10454
0d43a  mov rax, [rip+iat_DMS_STWKWK]
0d441  movsd xmm0, [rax+0x90]
0d449  movsd xmm1, [rax+0x98]
0d451  movsd [rip+rva_3d650], xmm1
0d459  movsd xmm1, [rax+0xD0]
0d461  movsd [rip+rva_3d618], xmm1
0d469  mov rax, [rip+iat_DMS_RGLOB]
0d470  movsd xmm1, [rax]
0d474  ucomisd xmm0, xmm1
0d478  movsd [rip+rva_3d658], xmm0
0d480  setp al
0d483  setne cl
0d486  or cl, al
0d488  jne rva_d4a5
0d48a  mov rax, [r12]
0d48e  mov rcx, [rip+iat_DMS_NCOMP]
0d495  add rax, [rcx]
0d498  movsd xmm0, [rsi+rax*8]
0d49d  movsd [rip+rva_3d658], xmm0
0d4a5  mov [rbp+0xFC0], rdi
0d4ac  mov [rbp+0xFC8], rsi
0d4b3  ucomisd xmm0, xmm1
0d4b7  setp al
0d4ba  setne cl
0d4bd  or cl, al
0d4bf  jne rva_d4d2
0d4c1  movabs rax, 0x407F400000000000
0d4cb  mov [rip+rva_3d658], rax
0d4d2  movabs rdi, 0x801208384FF00
0d4dc  mov qword ptr [rbp+0xFD0], 0
0d4e7  mov dword ptr [rbp+0xC90], 0x4380638
0d4f1  mov word ptr [rbp+0xC94], 2
0d4fa  mov qword ptr [rbp+0xD8], 0x640
0d505  mov r13, [rip+iat_DMS_MAXWRT]
0d50c  mov [rbp+0xE0], r13
0d513  mov qword ptr [rbp+0xE8], 0x50
0d51e  mov qword ptr [rbp+0xF0], 5
0d529  lea rax, [rip+rva_2ed1a]
0d530  mov [rbp+0xF8], rax
0d537  sub rsp, 0x20
0d53b  lea rsi, [rbp+0xFD0]
0d542  lea r8, [rbp+0xC90]
0d549  lea r9, [rbp+0xD8]
0d550  mov rcx, rsi
0d553  mov rdx, rdi
0d556  call for_write_int_lis
0d55b  add rsp, 0x20
0d55f  mov rax, [rip+iat_DMS_NCOMP]
0d566  mov rax, [rax]
0d569  mov dword ptr [rbp+0xC96], 0x2010B
0d573  mov [rbp+0xA58], rax
0d57a  sub rsp, 0x20
0d57e  lea rdx, [rbp+0xC96]
0d585  lea r8, [rbp+0xA58]
0d58c  mov rcx, rsi
0d58f  call for_write_int_lis_xmit
0d594  add rsp, 0x20
0d598  mov dword ptr [rbp+0xC9A], 0x20438
0d5a2  mov qword ptr [rbp+0x9C8], 7
0d5ad  lea rax, [rip+rva_2ed13]
0d5b4  mov [rbp+0x9D0], rax
0d5bb  sub rsp, 0x20
0d5bf  lea rdx, [rbp+0xC9A]
0d5c6  lea r8, [rbp+0x9C8]
0d5cd  mov rcx, rsi
0d5d0  call for_write_int_lis_xmit
0d5d5  add rsp, 0x20
0d5d9  mov rax, [rbx]
0d5dc  mov dword ptr [rbp+0xC9E], 0x2010B
0d5e6  mov [rbp+0xA60], rax
0d5ed  sub rsp, 0x20
0d5f1  lea rdx, [rbp+0xC9E]
0d5f8  lea r8, [rbp+0xA60]
0d5ff  mov rcx, rsi
0d602  call for_write_int_lis_xmit
0d607  add rsp, 0x20
0d60b  mov dword ptr [rbp+0xCA2], 0x20438
0d615  mov qword ptr [rbp+0x9D8], 0xB
0d620  lea rax, [rip+rva_2ed08]
0d627  mov [rbp+0x9E0], rax
0d62e  sub rsp, 0x20
0d632  lea rdx, [rbp+0xCA2]
0d639  lea r8, [rbp+0x9D8]
0d640  mov rcx, rsi
0d643  call for_write_int_lis_xmit
0d648  add rsp, 0x20
0d64c  mov r14, [r12]
0d650  mov dword ptr [rbp+0xCA6], 0x2010B
0d65a  mov [rbp+0xA68], r14
0d661  sub rsp, 0x20
0d665  lea rdx, [rbp+0xCA6]
0d66c  lea r8, [rbp+0xA68]
0d673  mov rcx, rsi
0d676  call for_write_int_lis_xmit
0d67b  add rsp, 0x20
0d67f  mov dword ptr [rbp+0xCAA], 0x20438
0d689  mov qword ptr [rbp+0x9E8], 0xA
0d694  lea rax, [rip+rva_2ecfe]
0d69b  mov [rbp+0x9F0], rax
0d6a2  sub rsp, 0x20
0d6a6  lea rdx, [rbp+0xCAA]
0d6ad  lea r8, [rbp+0x9E8]
0d6b4  mov rcx, rsi
0d6b7  call for_write_int_lis_xmit
0d6bc  add rsp, 0x20
0d6c0  mov r15, [r12+8]
0d6c5  mov dword ptr [rbp+0xCAE], 0x1010B
0d6cf  mov [rbp+0xA70], r15
0d6d6  sub rsp, 0x20
0d6da  lea rdx, [rbp+0xCAE]
0d6e1  lea r8, [rbp+0xA70]
0d6e8  mov rcx, rsi
0d6eb  call for_write_int_lis_xmit
0d6f0  add rsp, 0x20
0d6f4  test byte ptr [rip+rva_45920], 1
0d6fb  je rva_d711
0d6fd  sub rsp, 0x20
0d701  lea rcx, [rip+rva_2edc8]
0d708  call DMS_WRTTRM
0d70d  add rsp, 0x20
0d711  mov [rbp+0xFA8], r12
0d718  mov [rbp+0xC88], r15
0d71f  mov [rbp+0xF78], r14
0d726  mov qword ptr [rip+rva_3d608], 0
0d731  mov qword ptr [rbp+0xFD0], 0
0d73c  mov dword ptr [rbp+0xCB2], 0x4380638
0d746  mov word ptr [rbp+0xCB6], 2
0d74f  mov qword ptr [rbp+0x100], 0x640
0d75a  mov [rbp+0x108], r13
0d761  mov qword ptr [rbp+0x110], 0x50
0d76c  mov qword ptr [rbp+0x118], 0x1E
0d777  lea rax, [rip+rva_2ece0]
0d77e  mov [rbp+0x120], rax
0d785  sub rsp, 0x20
0d789  lea r8, [rbp+0xCB2]
0d790  lea r9, [rbp+0x100]
0d797  mov rcx, rsi
0d79a  mov rdx, rdi
0d79d  call for_write_int_lis
0d7a2  add rsp, 0x20
0d7a6  mov dword ptr [rbp+0xCB8], 0x10438
0d7b0  mov qword ptr [rbp+0x9F8], 0x1E
0d7bb  lea rax, [rip+rva_2ecc0]
0d7c2  mov [rbp+0xA00], rax
0d7c9  sub rsp, 0x20
0d7cd  lea rdx, [rbp+0xCB8]
0d7d4  lea r8, [rbp+0x9F8]
0d7db  mov rcx, rsi
0d7de  call for_write_int_lis_xmit
0d7e3  add rsp, 0x20
0d7e7  test byte ptr [rip+rva_45920], 1
0d7ee  je rva_d804
0d7f0  sub rsp, 0x20
0d7f4  lea rcx, [rip+rva_2edc8]
0d7fb  call DMS_WRTTRM
0d800  add rsp, 0x20
0d804  mov [rbp+0xFB0], rbx
0d80b  mov r15, [rbx]
0d80e  mov qword ptr [rip+rva_3d750], 1
0d819  test r15, r15
0d81c  jle rva_da3d
0d822  mov eax, 1
0d827  lea rbx, [rbp+0xCCA]
0d82e  lea r14, [rbp+0xA88]
0d835  lea r12, [rbp+0xCCE]
0d83c  lea r13, [rbp+0xA90]
0d843  mov rdi, [rbp+0xFC8]
0d84a  jmp rva_d86b
0d84c  nop
0d850  mov rcx, [rip+rva_3d750]
0d857  lea rax, [rcx+1]
0d85b  mov [rip+rva_3d750], rax
0d862  cmp rcx, r15
0d865  jge rva_da3d
0d86b  mov rcx, [rip+iat_DMS_NCOMP]
0d872  mov rcx, [rcx]
0d875  mov rdx, [rbp+0xFA8]
0d87c  add rcx, [rdx+rax*8-8]
0d881  mov [rip+rva_3d748], rcx
0d888  movsd xmm0, [rdi+rcx*8+0x10]
0d88e  mulsd xmm0, [rdi+rcx*8+0x38]
0d894  mulsd xmm0, [rdi+rcx*8-8]
0d89a  addsd xmm0, [rip+rva_3d608]
0d8a2  movsd [rip+rva_3d608], xmm0
0d8aa  mov qword ptr [rbp+0xFD0], 0
0d8b5  mov dword ptr [rbp+0xCBC], 0x10B0638
0d8bf  mov word ptr [rbp+0xCC0], 2
0d8c8  mov qword ptr [rbp+0x1A0], 0x640
0d8d3  mov rcx, [rip+iat_DMS_MAXWRT]
0d8da  mov [rbp+0x1A8], rcx
0d8e1  mov qword ptr [rbp+0x1B0], 0x50
0d8ec  mov [rbp+0x1B8], rax
0d8f3  sub rsp, 0x30
0d8f7  lea rax, [rip+rva_388b8]
0d8fe  mov [rsp+0x20], rax
0d903  mov rcx, rsi
0d906  movabs rdx, 0x801208384FF00
0d910  lea r8, [rbp+0xCBC]
0d917  lea r9, [rbp+0x1A0]
0d91e  call for_write_int_fmt
0d923  add rsp, 0x30
0d927  mov rax, [rip+rva_3d748]
0d92e  movsd xmm0, [rdi+rax*8+0x10]
0d934  mov dword ptr [rbp+0xCC2], 0x20130
0d93e  movsd [rbp+0xA78], xmm0
0d946  sub rsp, 0x20
0d94a  mov rcx, rsi
0d94d  lea rdx, [rbp+0xCC2]
0d954  lea r8, [rbp+0xA78]
0d95b  call for_write_int_fmt_xmit
0d960  add rsp, 0x20
0d964  mov rax, [rip+rva_3d748]
0d96b  movsd xmm0, [rdi+rax*8+0x38]
0d971  mov dword ptr [rbp+0xCC6], 0x20130
0d97b  movsd [rbp+0xA80], xmm0
0d983  sub rsp, 0x20
0d987  mov rcx, rsi
0d98a  lea rdx, [rbp+0xCC6]
0d991  lea r8, [rbp+0xA80]
0d998  call for_write_int_fmt_xmit
0d99d  add rsp, 0x20
0d9a1  mov rax, [rip+rva_3d748]
0d9a8  movsd xmm0, [rdi+rax*8-8]
0d9ae  mov dword ptr [rbp+0xCCA], 0x20130
0d9b8  movsd [rbp+0xA88], xmm0
0d9c0  sub rsp, 0x20
0d9c4  mov rcx, rsi
0d9c7  mov rdx, rbx
0d9ca  mov r8, r14
0d9cd  call for_write_int_fmt_xmit
0d9d2  add rsp, 0x20
0d9d6  mov rax, [rip+rva_3d748]
0d9dd  movsd xmm0, [rdi+rax*8+0x10]
0d9e3  mulsd xmm0, [rdi+rax*8+0x38]
0d9e9  mulsd xmm0, [rdi+rax*8-8]
0d9ef  mov dword ptr [rbp+0xCCE], 0x10130
0d9f9  movsd [rbp+0xA90], xmm0
0da01  sub rsp, 0x20
0da05  mov rcx, rsi
0da08  mov rdx, r12
0da0b  mov r8, r13
0da0e  call for_write_int_fmt_xmit
0da13  add rsp, 0x20
0da17  test byte ptr [rip+rva_45920], 1
0da1e  je rva_d850
0da24  sub rsp, 0x20
0da28  lea rcx, [rip+rva_2edc8]
0da2f  call DMS_WRTTRM
0da34  add rsp, 0x20
0da38  jmp rva_d850
0da3d  mov rdi, [rbp+0x10F8]
0da44  movsd xmm0, [rip+rva_3d608]
0da4c  addsd xmm0, [rip+rva_3d618]
0da54  movsd [rip+rva_3d610], xmm0
0da5c  movsd xmm0, [rip+rva_3d658]
0da64  mov qword ptr [rbp+0xFD0], 0
0da6f  mov dword ptr [rbp+0xCD2], 0x1300638
0da79  mov word ptr [rbp+0xCD6], 2
0da82  mov qword ptr [rbp+0x1C0], 0x640
0da8d  mov r12, [rip+iat_DMS_MAXWRT]
0da94  mov [rbp+0x1C8], r12
0da9b  mov qword ptr [rbp+0x1D0], 0x50
0daa6  movsd [rbp+0x1D8], xmm0
0daae  sub rsp, 0x30
0dab2  lea rax, [rip+rva_38838]
0dab9  mov [rsp+0x20], rax
0dabe  lea rsi, [rbp+0xFD0]
0dac5  lea r8, [rbp+0xCD2]
0dacc  lea r9, [rbp+0x1C0]
0dad3  mov rcx, rsi
0dad6  movabs r15, 0x801208384FF00
0dae0  mov rdx, r15
0dae3  call for_write_int_fmt
0dae8  add rsp, 0x30
0daec  movsd xmm0, [rip+rva_3d650]
0daf4  mov dword ptr [rbp+0xCD8], 0x20130
0dafe  movsd [rbp+0xA98], xmm0
0db06  sub rsp, 0x20
0db0a  lea rdx, [rbp+0xCD8]
0db11  lea r8, [rbp+0xA98]
0db18  mov rcx, rsi
0db1b  call for_write_int_fmt_xmit
0db20  add rsp, 0x20
0db24  movsd xmm0, [rip+rva_3d608]
0db2c  mov dword ptr [rbp+0xCDC], 0x20130
0db36  movsd [rbp+0xAA0], xmm0
0db3e  sub rsp, 0x20
0db42  lea rdx, [rbp+0xCDC]
0db49  lea r8, [rbp+0xAA0]
0db50  mov rcx, rsi
0db53  call for_write_int_fmt_xmit
0db58  add rsp, 0x20
0db5c  movsd xmm0, [rip+rva_3d618]
0db64  mov dword ptr [rbp+0xCE0], 0x10130
0db6e  movsd [rbp+0xAA8], xmm0
0db76  sub rsp, 0x20
0db7a  lea rdx, [rbp+0xCE0]
0db81  lea r8, [rbp+0xAA8]
0db88  mov rcx, rsi
0db8b  call for_write_int_fmt_xmit
0db90  add rsp, 0x20
0db94  test byte ptr [rip+rva_45920], 1
0db9b  je rva_dbb1
0db9d  sub rsp, 0x20
0dba1  lea rcx, [rip+rva_2ede8]
0dba8  call DMS_WRTTRM
0dbad  add rsp, 0x20
0dbb1  mov rcx, [rip+iat_DMS_STWKWK]
0dbb8  mov rax, [rcx]
0dbbb  mov rcx, [rcx+8]
0dbbf  mov r8, [rip+iat_SHS_STWORK]
0dbc6  mov rdx, [r8+0xC8]
0dbcd  add rdx, rcx
0dbd0  mov [rip+rva_3d790], rdx
0dbd7  mov rdx, [r8+0x70]
0dbdb  add rdx, rax
0dbde  mov [rip+rva_3d788], rdx
0dbe5  mov rdx, [r8+0xD0]
0dbec  add rdx, rcx
0dbef  mov [rip+rva_3d780], rdx
0dbf6  mov rdx, [r8+0x98]
0dbfd  add rdx, rax
0dc00  mov [rip+rva_3d778], rdx
0dc07  add rcx, [r8+0xD8]
0dc0e  mov [rip+rva_3d770], rcx
0dc15  mov rcx, [r8+0xA0]
0dc1c  add rcx, rax
0dc1f  mov [rip+rva_3d768], rcx
0dc26  mov rcx, [r8+0x78]
0dc2a  add rcx, rax
0dc2d  mov [rip+rva_3d760], rcx
0dc34  add rax, [r8+0x90]
0dc3b  mov [rip+rva_3d758], rax
0dc42  mov qword ptr [rip+rva_3d740], 0
0dc4d  mov qword ptr [rip+rva_3d738], 0
0dc58  mov qword ptr [rip+rva_3d728], 0
0dc63  mov qword ptr [rip+rva_3d680], 0
0dc6e  mov qword ptr [rip+rva_3d678], 0
0dc79  mov r13, [rdi]
0dc7c  lea rax, [r13-3]
0dc80  cmp rax, 0xFFFFFFFFFFFFFFFE
0dc84  jae rva_ddfb
0dc8a  mov qword ptr [rbp+0xFD0], 0
0dc95  mov dword ptr [rbp+0xCE4], 0x10B0638
0dc9f  mov word ptr [rbp+0xCE8], 1
0dca8  mov qword ptr [rbp+0x1E0], 0x640
0dcb3  mov [rbp+0x1E8], r12
0dcba  mov qword ptr [rbp+0x1F0], 0x50
0dcc5  mov [rbp+0x1F8], r13
0dccc  sub rsp, 0x30
0dcd0  lea rax, [rip+rva_387f0]
0dcd7  mov [rsp+0x20], rax
0dcdc  lea rcx, [rbp+0xFD0]
0dce3  lea r8, [rbp+0xCE4]
0dcea  lea r9, [rbp+0x1E0]
0dcf1  mov rdx, r15
0dcf4  call for_write_int_fmt
0dcf9  add rsp, 0x30
0dcfd  test byte ptr [rip+rva_45920], 1
0dd04  je rva_dd1a
0dd06  sub rsp, 0x20
0dd0a  lea rcx, [rip+rva_2edc8]
0dd11  call DMS_WRTTRM
0dd16  add rsp, 0x20
0dd1a  sub rsp, 0x40
0dd1e  lea rax, [rip+rva_2ede0]
0dd25  mov [rsp+0x38], rax
0dd2a  lea rax, [rip+rva_2edd8]
0dd31  mov [rsp+0x30], rax
0dd36  mov [rsp+0x28], rax
0dd3b  mov rax, [rip+iat_DMS_GLOBAL]
0dd42  add rax, 0x38
0dd46  mov [rsp+0x20], rax
0dd4b  lea rcx, [rip+rva_36a40]
0dd52  lea rdx, [rip+rva_2edc8]
0dd59  mov r8, rdx
0dd5c  mov r9, [rbp+0x1120]
0dd63  call DMS_IRRCHK
0dd68  add rsp, 0x40
0dd6c  test rax, rax
0dd6f  je rva_10454
0dd75  mov qword ptr [rbp+0xFD0], 0
0dd80  mov dword ptr [rbp+0xCEA], 0x10B0638
0dd8a  mov word ptr [rbp+0xCEE], 1
0dd93  mov qword ptr [rbp+0x200], 0x320
0dd9e  mov rax, [rip+iat_DMS_ERROUT]
0dda5  mov [rbp+0x208], rax
0ddac  mov qword ptr [rbp+0x210], 0x50
0ddb7  mov [rbp+0x218], r13
0ddbe  sub rsp, 0x30
0ddc2  lea rax, [rip+rva_3871c]
0ddc9  mov [rsp+0x20], rax
0ddce  lea rcx, [rbp+0xFD0]
0ddd5  lea r8, [rbp+0xCEA]
0dddc  lea r9, [rbp+0x200]
0dde3  mov rdx, r15
0dde6  call for_write_int_fmt
0ddeb  add rsp, 0x10
0ddef  lea rcx, [rip+rva_2ede8]
0ddf6  jmp rva_1044b
0ddfb  mov rsi, [rbp+0x1100]
0de02  mov rdi, [rsi]
0de05  cmp rdi, 0xA
0de09  jle rva_df8d
0de0f  mov qword ptr [rbp+0xFD0], 0
0de1a  mov dword ptr [rbp+0xCF0], 0x10B0638
0de24  mov word ptr [rbp+0xCF4], 1
0de2d  mov qword ptr [rbp+0x220], 0x640
0de38  mov [rbp+0x228], r12
0de3f  mov qword ptr [rbp+0x230], 0x50
0de4a  mov [rbp+0x238], rdi
0de51  sub rsp, 0x30
0de55  lea rax, [rip+rva_386d4]
0de5c  mov [rsp+0x20], rax
0de61  lea rcx, [rbp+0xFD0]
0de68  lea r8, [rbp+0xCF0]
0de6f  lea r9, [rbp+0x220]
0de76  mov rdx, r15
0de79  call for_write_int_fmt
0de7e  add rsp, 0x30
0de82  test byte ptr [rip+rva_45920], 1
0de89  je rva_de9f
0de8b  sub rsp, 0x20
0de8f  lea rcx, [rip+rva_2edc8]
0de96  call DMS_WRTTRM
0de9b  add rsp, 0x20
0de9f  sub rsp, 0x40
0dea3  lea r8, [rip+rva_2ede0]
0deaa  mov [rsp+0x38], r8
0deaf  lea rax, [rip+rva_2edd8]
0deb6  mov [rsp+0x30], rax
0debb  mov [rsp+0x28], rax
0dec0  mov rax, [rip+iat_DMS_GLOBAL]
0dec7  add rax, 0x38
0decb  mov [rsp+0x20], rax
0ded0  lea rcx, [rip+rva_36a40]
0ded7  lea rdx, [rip+rva_2ede8]
0dede  mov r9, [rbp+0x1120]
0dee5  call DMS_IRRCHK
0deea  add rsp, 0x40
0deee  test rax, rax
0def1  je rva_10454
0def7  mov qword ptr [rbp+0xFD0], 0
0df02  mov dword ptr [rbp+0xCF6], 0x10B0638
0df0c  mov word ptr [rbp+0xCFA], 1
0df15  mov qword ptr [rbp+0x240], 0x320
0df20  mov rax, [rip+iat_DMS_ERROUT]
0df27  mov [rbp+0x248], rax
0df2e  mov qword ptr [rbp+0x250], 0x50
0df39  mov [rbp+0x258], r13
0df40  sub rsp, 0x30
0df44  lea rax, [rip+rva_3871c]
0df4b  mov [rsp+0x20], rax
0df50  lea rcx, [rbp+0xFD0]
0df57  lea r8, [rbp+0xCF6]
0df5e  lea r9, [rbp+0x240]
0df65  mov rdx, r15
0df68  call for_write_int_fmt
0df6d  add rsp, 0x10
0df71  lea rcx, [rip+rva_2ede8]
0df78  call DMS_ERRPRT
0df7d  add rsp, 0x20
0df81  add rdi, 0xFFFFFFFFFFFFFFF6
0df85  mov [rsi], rdi
0df88  jmp rva_10454
0df8d  mov [rbp+0xFA0], rdi
0df94  mov r14, [rip+rva_55b10]
0df9b  mov qword ptr [rip+rva_3d750], 1
0dfa6  test r14, r14
0dfa9  jle rva_e001
0dfab  lea rsi, [rip+rva_3d750]
0dfb2  lea rdi, [rip+rva_2ecb1]
0dfb9  lea rbx, [rip+rva_3d798]
0dfc0  sub rsp, 0x20
0dfc4  mov r9d, 0xA
0dfca  mov rcx, rsi
0dfcd  mov rdx, rdi
0dfd0  mov r8, rbx
0dfd3  call PPSTUB_TQCSP
0dfd8  add rsp, 0x20
0dfdc  cmp qword ptr [rip+rva_3d798], 0
0dfe4  jne rva_e788
0dfea  mov rax, [rip+rva_3d750]
0dff1  lea rcx, [rax+1]
0dff5  mov [rip+rva_3d750], rcx
0dffc  cmp rax, r14
0dfff  jl rva_dfc0
0e001  mov rsi, [rbp+0x10F0]
0e008  mov qword ptr [rip+rva_3d6f8], 0xFFFFFFFFFFFFFFFE
0e013  lea rcx, [rip+rva_3d6f8]
0e01a  sub rsp, 0x20
0e01e  lea rdx, [rip+rva_3d798]
0e025  call PPSTUB_TQREMC
0e02a  add rsp, 0x20
0e02e  mov rdi, [rsi+0x10]
0e032  test rdi, rdi
0e035  mov [rbp+0xF90], r13
0e03c  je rva_ea46
0e042  mov [rbp+0xF88], rdi
0e049  add rsi, 0x10
0e04d  mov qword ptr [rbp+0xFD0], 0
0e058  mov dword ptr [rbp+0xD02], 0x10638
0e062  mov qword ptr [rbp+0x740], 0x640
0e06d  mov [rbp+0x748], r12
0e074  mov qword ptr [rbp+0x750], 0x50
0e07f  sub rsp, 0x30
0e083  lea rax, [rip+rva_380bc]
0e08a  mov [rsp+0x20], rax
0e08f  lea rcx, [rbp+0xFD0]
0e096  lea r8, [rbp+0xD02]
0e09d  lea r9, [rbp+0x740]
0e0a4  mov rdx, r15
0e0a7  call for_write_int_fmt
0e0ac  add rsp, 0x30
0e0b0  test byte ptr [rip+rva_45920], 1
0e0b7  je rva_e0cd
0e0b9  sub rsp, 0x20
0e0bd  lea rcx, [rip+rva_2edc8]
0e0c4  call DMS_WRTTRM
0e0c9  add rsp, 0x20
0e0cd  mov byte ptr [rip+rva_3d700], 1
0e0d4  sub rsp, 0x30
0e0d8  mov qword ptr [rsp+0x28], 0xB
0e0e1  mov qword ptr [rsp+0x20], 7
0e0ea  lea rcx, [rip+rva_2ecaa]
0e0f1  lea rdx, [rip+rva_2ec9f]
0e0f8  lea r8, [rip+rva_3d580]
0e0ff  lea rdi, [rip+rva_3d588]
0e106  mov r9, rdi
0e109  call DMS_FINDFUN
0e10e  sub rsp, 0x80
0e115  lea rax, [rip+rva_3d578]
0e11c  mov [rsp+0xA0], rax
0e124  mov [rsp+0x98], rax
0e12c  mov [rsp+0x90], rax
0e134  mov [rsp+0x88], rax
0e13c  mov [rsp+0x80], rax
0e144  mov [rsp+0x78], rax
0e149  mov [rsp+0x70], rax
0e14e  mov [rsp+0x68], rax
0e153  lea rax, [rip+rva_3d590]
0e15a  mov [rsp+0x60], rax
0e15f  lea rax, [rip+rva_3d598]
0e166  mov [rsp+0x58], rax
0e16b  lea rax, [rip+rva_3d5a0]
0e172  mov [rsp+0x50], rax
0e177  lea rax, [rip+rva_3d5a8]
0e17e  mov [rsp+0x48], rax
0e183  lea rax, [rip+rva_3d5b0]
0e18a  mov [rsp+0x40], rax
0e18f  lea rax, [rip+rva_3d5b8]
0e196  mov [rsp+0x38], rax
0e19b  lea rax, [rip+rva_3d5c0]
0e1a2  mov [rsp+0x30], rax
0e1a7  lea rax, [rip+rva_3d5c8]
0e1ae  mov [rsp+0x28], rax
0e1b3  lea rax, [rip+rva_3d5d0]
0e1ba  mov [rsp+0x20], rax
0e1bf  lea r8, [rip+rva_3d5e0]
0e1c6  lea r9, [rip+rva_3d5d8]
0e1cd  mov rcx, rdi
0e1d0  mov rdx, rsi
0e1d3  call DMS_DOCALL_20
0e1d8  add rsp, 0xB0
0e1df  mov qword ptr [rbp+0xFD0], 0
0e1ea  mov dword ptr [rbp+0xD06], 0x10638
0e1f4  mov qword ptr [rbp+0x758], 0x640
0e1ff  mov [rbp+0x760], r12
0e206  mov qword ptr [rbp+0x768], 0x50
0e211  sub rsp, 0x30
0e215  lea rax, [rip+rva_385b0]
0e21c  mov [rsp+0x20], rax
0e221  lea rcx, [rbp+0xFD0]
0e228  lea r8, [rbp+0xD06]
0e22f  lea r9, [rbp+0x758]
0e236  mov rdx, r15
0e239  call for_write_int_fmt
0e23e  add rsp, 0x30
0e242  test byte ptr [rip+rva_45920], 1
0e249  je rva_e25f
0e24b  sub rsp, 0x20
0e24f  lea rcx, [rip+rva_2edc8]
0e256  call DMS_WRTTRM
0e25b  add rsp, 0x20
0e25f  mov rdx, [rip+rva_3d590]
0e266  mov qword ptr [rip+rva_3d750], 1
0e271  test rdx, rdx
0e274  mov rdi, [rbp+0xFC0]
0e27b  jle rva_e9a7
0e281  mov eax, 1
0e286  mov r15, [rip+iat_DMS_PLEX]
0e28d  movapd xmm6, [rip+rva_2eb90]
0e295  xorpd xmm7, xmm7
0e299  lea r12, [rip+rva_3d710]
0e2a0  lea rsi, [rip+rva_3d798]
0e2a7  mov rcx, [rip+iat_DMS_GLOBAL]
0e2ae  add rcx, 0x38
0e2b2  mov [rbp+0xFB8], rcx
0e2b9  lea r14, [rip+rva_2ede0]
0e2c0  mov [rbp+0xF80], rdx
0e2c7  jmp rva_e2ee
0e2c9  mov rax, [rip+rva_3d750]
0e2d0  mov rdx, [rbp+0xF80]
0e2d7  lea rcx, [rax+1]
0e2db  mov [rip+rva_3d750], rcx
0e2e2  cmp rax, rdx
0e2e5  mov rax, rcx
0e2e8  jge rva_e9a7
0e2ee  mov rcx, [rip+iat_DMS_NCOMP]
0e2f5  mov r13, [rcx]
0e2f8  mov qword ptr [rip+rva_3d730], 1
0e303  test r13, r13
0e306  jle rva_e2d7
0e308  xor eax, eax
0e30a  jmp rva_e32b
0e30c  nop
0e310  add rsp, 0x20
0e314  mov rax, [rip+rva_3d730]
0e31b  lea rcx, [rax+1]
0e31f  mov [rip+rva_3d730], rcx
0e326  cmp rax, r13
0e329  jge rva_e2c9
0e32b  mov rcx, [rip+rva_3d750]
0e332  dec rcx
0e335  mov rdx, [rip+iat_DMS_NCOMP]
0e33c  imul rcx, [rdx]
0e340  add rcx, rax
0e343  add rcx, [rip+rva_3d598]
0e34a  movsd xmm0, [r15+rcx*8-8]
0e351  andpd xmm0, xmm6
0e355  ucomisd xmm0, xmm7
0e359  jbe rva_e314
0e35b  sub rsp, 0x20
0e35f  lea rcx, [rip+rva_3d730]
0e366  mov rdx, r12
0e369  lea r8, [rip+rva_3d708]
0e370  call rva_1f590
0e375  add rsp, 0x20
0e379  mov [rip+rva_3d720], rax
0e380  test rax, rax
0e383  je rva_e86d
0e389  lea rax, [rax+rax*4]
0e38d  lea rcx, [rip+rva_45940]
0e394  mov rcx, [rcx+rax*8+0x101D0]
0e39c  lea rdx, [rcx-1]
0e3a0  mov eax, 1
0e3a5  cmp rdx, 2
0e3a9  jb rva_e3b6
0e3ab  mov eax, 2
0e3b0  cmp rcx, 3
0e3b4  jne rva_e3bd
0e3b6  mov [rip+rva_3d6f0], rax
0e3bd  sub rsp, 0x20
0e3c1  mov rcx, [rbp+0xFB0]
0e3c8  mov rdx, rdi
0e3cb  lea r8, [rip+rva_3d6f0]
0e3d2  call rva_1f730
0e3d7  add rsp, 0x20
0e3db  cmp rax, 0xFFFFFFFFFFFFFFFF
0e3df  je rva_e539
0e3e5  sub rsp, 0x40
0e3e9  mov [rsp+0x38], r14
0e3ee  lea rax, [rip+rva_2edd8]
0e3f5  mov [rsp+0x30], rax
0e3fa  mov [rsp+0x28], rax
0e3ff  mov rax, [rbp+0xFB8]
0e406  mov [rsp+0x20], rax
0e40b  lea rcx, [rip+rva_36a40]
0e412  lea rdx, [rip+rva_2edc8]
0e419  lea r8, [rip+rva_2ed30]
0e420  mov r9, [rbp+0x1120]
0e427  call DMS_IRRCHK
0e42c  add rsp, 0x40
0e430  test rax, rax
0e433  je rva_e314
0e439  mov rax, [rip+rva_3d708]
0e440  mov qword ptr [rbp+0xFD0], 0
0e44b  mov dword ptr [rbp+0xD24], 0x10B0638
0e455  mov word ptr [rbp+0xD28], 2
0e45e  mov qword ptr [rbp+0x2E0], 0x320
0e469  mov rcx, [rip+iat_DMS_ERROUT]
0e470  mov [rbp+0x2E8], rcx
0e477  mov qword ptr [rbp+0x2F0], 0x50
0e482  mov [rbp+0x2F8], rax
0e489  sub rsp, 0x30
0e48d  lea rax, [rip+rva_38434]
0e494  mov [rsp+0x20], rax
0e499  lea rbx, [rbp+0xFD0]
0e4a0  mov rcx, rbx
0e4a3  movabs rdx, 0x801208384FF00
0e4ad  lea r8, [rbp+0xD24]
0e4b4  lea r9, [rbp+0x2E0]
0e4bb  call for_write_int_fmt
0e4c0  add rsp, 0x30
0e4c4  mov rax, [rip+rva_3d710]
0e4cb  mov dword ptr [rbp+0xD2A], 0x2010B
0e4d5  mov [rbp+0xAC0], rax
0e4dc  sub rsp, 0x20
0e4e0  mov rcx, rbx
0e4e3  lea rdx, [rbp+0xD2A]
0e4ea  lea r8, [rbp+0xAC0]
0e4f1  call for_write_int_fmt_xmit
0e4f6  add rsp, 0x20
0e4fa  mov rax, [rip+rva_3d6f0]
0e501  mov dword ptr [rbp+0xD2E], 0x1010B
0e50b  mov [rbp+0xAC8], rax
0e512  sub rsp, 0x20
0e516  mov rcx, rbx
0e519  lea rdx, [rbp+0xD2E]
0e520  lea r8, [rbp+0xAC8]
0e527  call for_write_int_fmt_xmit
0e52c  mov rcx, r14
0e52f  call DMS_ERRPRT
0e534  jmp rva_e310
0e539  mov rbx, r15
0e53c  mov r15, r14
0e53f  sub rsp, 0x20
0e543  mov r9d, 0x18
0e549  mov rcx, r12
0e54c  lea r14, [rip+rva_3d468]
0e553  mov rdx, r14
0e556  mov r8, rsi
0e559  call PPSTUB_TQMODL
0e55e  sub rsp, 0x10
0e562  mov qword ptr [rsp+0x20], 2
0e56b  mov edx, 0x18
0e570  mov r9d, 4
0e576  mov rcx, r14
0e579  lea r8, [rip+rva_2ec9b]
0e580  call for_cpstr
0e585  add rsp, 0x30
0e589  mov rdi, rax
0e58c  sub rsp, 0x30
0e590  mov qword ptr [rsp+0x20], 2
0e599  mov edx, 0x18
0e59e  mov r9d, 4
0e5a4  mov rcx, r14
0e5a7  lea r8, [rip+rva_2ec97]
0e5ae  call for_cpstr
0e5b3  add rsp, 0x30
0e5b7  or eax, edi
0e5b9  test al, 1
0e5bb  jne rva_e6b1
0e5c1  sub rsp, 0x30
0e5c5  mov qword ptr [rsp+0x20], 8
0e5ce  mov rcx, r12
0e5d1  lea rdx, [rip+rva_3d708]
0e5d8  lea r8, [rip+rva_2ec8f]
0e5df  mov r9, rsi
0e5e2  call PPSTUB_TQCSPC
0e5e7  add rsp, 0x30
0e5eb  mov rax, [rip+rva_3d708]
0e5f2  mov qword ptr [rbp+0xFD0], 0
0e5fd  mov dword ptr [rbp+0xD1A], 0x10B0638
0e607  mov word ptr [rbp+0xD1E], 2
0e610  mov qword ptr [rbp+0x2C0], 0x640
0e61b  mov rcx, [rip+iat_DMS_MAXWRT]
0e622  mov [rbp+0x2C8], rcx
0e629  mov qword ptr [rbp+0x2D0], 0x50
0e634  mov [rbp+0x2D8], rax
0e63b  sub rsp, 0x30
0e63f  lea rax, [rip+rva_3851c]
0e646  mov [rsp+0x20], rax
0e64b  lea rdi, [rbp+0xFD0]
0e652  mov rcx, rdi
0e655  movabs rdx, 0x801208384FF00
0e65f  lea r8, [rbp+0xD1A]
0e666  lea r9, [rbp+0x2C0]
0e66d  call for_write_int_fmt
0e672  add rsp, 0x30
0e676  mov rax, [rip+rva_3d710]
0e67d  mov dword ptr [rbp+0xD20], 0x1010B
0e687  mov [rbp+0xAB8], rax
0e68e  sub rsp, 0x20
0e692  mov rcx, rdi
0e695  lea rdx, [rbp+0xD20]
0e69c  lea r8, [rbp+0xAB8]
0e6a3  call for_write_int_fmt_xmit
0e6a8  add rsp, 0x20
0e6ac  jmp rva_e759
0e6b1  sub rsp, 0x20
0e6b5  mov r9d, 8
0e6bb  mov rcx, r12
0e6be  lea rdx, [rip+rva_2ec8f]
0e6c5  mov r8, rsi
0e6c8  call PPSTUB_TQCSP
0e6cd  add rsp, 0x20
0e6d1  mov rax, [rip+rva_3d710]
0e6d8  mov qword ptr [rbp+0xFD0], 0
0e6e3  mov dword ptr [rbp+0xD14], 0x10B0638
0e6ed  mov word ptr [rbp+0xD18], 1
0e6f6  mov qword ptr [rbp+0x2A0], 0x640
0e701  mov rcx, [rip+iat_DMS_MAXWRT]
0e708  mov [rbp+0x2A8], rcx
0e70f  mov qword ptr [rbp+0x2B0], 0x50
0e71a  mov [rbp+0x2B8], rax
0e721  sub rsp, 0x30
0e725  lea rax, [rip+rva_38580]
0e72c  mov [rsp+0x20], rax
0e731  lea rcx, [rbp+0xFD0]
0e738  movabs rdx, 0x801208384FF00
0e742  lea r8, [rbp+0xD14]
0e749  lea r9, [rbp+0x2A0]
0e750  call for_write_int_fmt
0e755  add rsp, 0x30
0e759  test byte ptr [rip+rva_45920], 1
0e760  mov rdi, [rbp+0xFC0]
0e767  mov r14, r15
0e76a  mov r15, rbx
0e76d  je rva_e314
0e773  sub rsp, 0x20
0e777  lea rcx, [rip+rva_2edc8]
0e77e  call DMS_WRTTRM
0e783  jmp rva_e310
0e788  sub rsp, 0x40
0e78c  lea rax, [rip+rva_2ede0]
0e793  mov [rsp+0x38], rax
0e798  lea rax, [rip+rva_2edd8]
0e79f  mov [rsp+0x30], rax
0e7a4  mov [rsp+0x28], rax
0e7a9  mov rax, [rip+iat_DMS_GLOBAL]
0e7b0  add rax, 0x38
0e7b4  mov [rsp+0x20], rax
0e7b9  lea rcx, [rip+rva_36a40]
0e7c0  lea rdx, [rip+rva_2edc8]
0e7c7  lea r8, [rip+rva_3d798]
0e7ce  mov r9, [rbp+0x1120]
0e7d5  call DMS_IRRCHK
0e7da  add rsp, 0x40
0e7de  test rax, rax
0e7e1  je rva_10454
0e7e7  movzx eax, byte ptr [rip+rva_3d700]
0e7ee  mov qword ptr [rbp+0xFD0], 0
0e7f9  mov dword ptr [rbp+0xCFC], 0x10B0638
0e803  mov word ptr [rbp+0xD00], 1
0e80c  mov qword ptr [rbp+0x260], 0x320
0e817  mov rcx, [rip+iat_DMS_ERROUT]
0e81e  mov [rbp+0x268], rcx
0e825  mov qword ptr [rbp+0x270], 0x50
0e830  mov [rbp+0x278], rax
0e837  sub rsp, 0x30
0e83b  lea rax, [rip+rva_38114]
0e842  mov [rsp+0x20], rax
0e847  lea rcx, [rbp+0xFD0]
0e84e  lea r8, [rbp+0xCFC]
0e855  lea r9, [rbp+0x260]
0e85c  mov rdx, r15
0e85f  call for_write_int_fmt
0e864  add rsp, 0x10
0e868  jmp rva_10444
0e86d  mov rax, [rbp+0x1148]
0e874  mov qword ptr [rax], 0xFFFFFFFFFFFFFFFF
0e87b  sub rsp, 0x40
0e87f  mov [rsp+0x38], r14
0e884  lea rax, [rip+rva_2edd8]
0e88b  mov [rsp+0x30], rax
0e890  mov [rsp+0x28], rax
0e895  mov rax, [rbp+0xFB8]
0e89c  mov [rsp+0x20], rax
0e8a1  lea rcx, [rip+rva_36a40]
0e8a8  lea rdx, [rip+rva_2edc8]
0e8af  lea r8, [rip+rva_2ede8]
0e8b6  mov r9, [rbp+0x1120]
0e8bd  call DMS_IRRCHK
0e8c2  add rsp, 0x40
0e8c6  test rax, rax
0e8c9  movabs rdx, 0x801208384FF00
0e8d3  je rva_10454
0e8d9  mov rax, [rip+rva_3d730]
0e8e0  add rax, rax
0e8e3  add rax, [rip+rva_3d570]
0e8ea  mov rax, [r15+rax*8-0x10]
0e8ef  mov qword ptr [rbp+0xFD0], 0
0e8fa  mov dword ptr [rbp+0xD0A], 0x10B0638
0e904  mov word ptr [rbp+0xD0E], 2
0e90d  mov qword ptr [rbp+0x280], 0x320
0e918  mov rcx, [rip+iat_DMS_ERROUT]
0e91f  mov [rbp+0x288], rcx
0e926  mov qword ptr [rbp+0x290], 0x50
0e931  mov [rbp+0x298], rax
0e938  sub rsp, 0x30
0e93c  lea rax, [rip+rva_37214]
0e943  mov [rsp+0x20], rax
0e948  lea rsi, [rbp+0xFD0]
0e94f  lea r8, [rbp+0xD0A]
0e956  lea r9, [rbp+0x280]
0e95d  mov rcx, rsi
0e960  call for_write_int_fmt
0e965  add rsp, 0x30
0e969  mov rax, [rip+rva_3d730]
0e970  add rax, rax
0e973  add rax, [rip+rva_3d570]
0e97a  mov rax, [r15+rax*8-8]
0e97f  mov dword ptr [rbp+0xD10], 0x1010B
0e989  mov [rbp+0xAB0], rax
0e990  sub rsp, 0x20
0e994  lea rdx, [rbp+0xD10]
0e99b  lea r8, [rbp+0xAB0]
0e9a2  jmp rva_1043c
0e9a7  mov qword ptr [rbp+0xFD0], 0
0e9b2  mov dword ptr [rbp+0xD32], 0x10638
0e9bc  mov qword ptr [rbp+0x770], 0x640
0e9c7  mov r12, [rip+iat_DMS_MAXWRT]
0e9ce  mov [rbp+0x778], r12
0e9d5  mov qword ptr [rbp+0x780], 0x50
0e9e0  sub rsp, 0x30
0e9e4  lea rax, [rip+rva_384f0]
0e9eb  mov [rsp+0x20], rax
0e9f0  lea rcx, [rbp+0xFD0]
0e9f7  lea r8, [rbp+0xD32]
0e9fe  lea r9, [rbp+0x770]
0ea05  movabs r15, 0x801208384FF00
0ea0f  mov rdx, r15
0ea12  call for_write_int_fmt
0ea17  add rsp, 0x30
0ea1b  test byte ptr [rip+rva_45920], 1
0ea22  mov r13, [rbp+0xF90]
0ea29  mov rdi, [rbp+0xF88]
0ea30  je rva_ea46
0ea32  sub rsp, 0x20
0ea36  lea rcx, [rip+rva_2ede0]
0ea3d  call DMS_WRTTRM
0ea42  add rsp, 0x20
0ea46  test rdi, rdi
0ea49  setne [rip+rva_3d6d8]
0ea50  mov qword ptr [rbp+0xFD0], 0
0ea5b  mov dword ptr [rbp+0xD36], 0x10B0638
0ea65  mov word ptr [rbp+0xD3A], 2
0ea6e  mov qword ptr [rbp+0x300], 0x640
0ea79  mov [rbp+0x308], r12
0ea80  mov qword ptr [rbp+0x310], 0x50
0ea8b  mov [rbp+0x318], r13
0ea92  sub rsp, 0x30
0ea96  lea rax, [rip+rva_381b4]
0ea9d  mov [rsp+0x20], rax
0eaa2  lea rsi, [rbp+0xFD0]
0eaa9  lea r8, [rbp+0xD36]
0eab0  lea r9, [rbp+0x300]
0eab7  mov rcx, rsi
0eaba  mov rdx, r15
0eabd  call for_write_int_fmt
0eac2  add rsp, 0x30
0eac6  mov dword ptr [rbp+0xD3C], 0x2010B
0ead0  mov rax, [rbp+0xFA0]
0ead7  mov [rbp+0xAD0], rax
0eade  sub rsp, 0x20
0eae2  lea rdx, [rbp+0xD3C]
0eae9  lea r8, [rbp+0xAD0]
0eaf0  mov rcx, rsi
0eaf3  call for_write_int_fmt_xmit
0eaf8  add rsp, 0x20
0eafc  mov rdi, [rbp+0xFB0]
0eb03  mov rax, [rdi]
0eb06  mov dword ptr [rbp+0xD40], 0x1010B
0eb10  mov [rbp+0xAD8], rax
0eb17  sub rsp, 0x20
0eb1b  lea rdx, [rbp+0xD40]
0eb22  lea r8, [rbp+0xAD8]
0eb29  mov rcx, rsi
0eb2c  call for_write_int_fmt_xmit
0eb31  add rsp, 0x20
0eb35  test byte ptr [rip+rva_45920], 1
0eb3c  je rva_eb52
0eb3e  sub rsp, 0x20
0eb42  lea rcx, [rip+rva_2edc8]
0eb49  call DMS_WRTTRM
0eb4e  add rsp, 0x20
0eb52  mov rax, [rdi]
0eb55  mov qword ptr [rip+rva_3d750], 1
0eb60  mov [rbp+0xFA0], rax
0eb67  test rax, rax
0eb6a  jle rva_fd78
0eb70  mov eax, 1
0eb75  lea r12, [rbp+0xFD0]
0eb7c  mov rdi, [rip+iat_DMS_PLEX]
0eb83  xorpd xmm6, xmm6
0eb87  mov rcx, [rip+iat_DMS_GLOBAL]
0eb8e  add rcx, 0x38
0eb92  mov [rbp+0xFB8], rcx
0eb99  lea rbx, [rip+rva_3d480]
0eba0  lea r13, [rip+rva_3d710]
0eba7  lea r14, [rip+rva_3d708]
0ebae  jmp rva_ec9c
0ebb3  mov rax, [rip+rva_3d748]
0ebba  mov rsi, [rbp+0xFC8]
0ebc1  lea rcx, [rsi+rax*8]
0ebc5  add rcx, 0xFFFFFFFFFFFFFFF8
0ebc9  mov rax, [rip+rva_3d770]
0ebd0  lea r8, [rdi+rax*8]
0ebd4  add r8, 0xFFFFFFFFFFFFFFF8
0ebd8  mov rax, [rip+rva_3d768]
0ebdf  lea r9, [rdi+rax*8]
0ebe3  add r9, 0xFFFFFFFFFFFFFFF8
0ebe7  sub rsp, 0x30
0ebeb  lea rax, [rip+rva_3d670]
0ebf2  mov [rsp+0x20], rax
0ebf7  lea r15, [rip+rva_3d728]
0ebfe  mov rdx, r15
0ec01  call SHS_CPACK
0ec06  add rsp, 0x30
0ec0a  mov rax, [rip+iat_DMS_NCOMP]
0ec11  mov rax, [rax]
0ec14  add rax, [rip+rva_3d748]
0ec1b  mov [rip+rva_3d748], rax
0ec22  movsd xmm0, [rip+rva_3d670]
0ec2a  movsd [rsi+rax*8-8], xmm0
0ec30  mov rax, [rip+rva_3d770]
0ec37  lea rdx, [rdi+rax*8]
0ec3b  add rdx, 0xFFFFFFFFFFFFFFF8
0ec3f  mov rax, [rip+rva_3d768]
0ec46  lea r8, [rdi+rax*8]
0ec4a  add r8, 0xFFFFFFFFFFFFFFF8
0ec4e  sub rsp, 0x20
0ec52  mov rcx, r15
0ec55  call PPUTL_AVEMW
0ec5a  add rsp, 0x20
0ec5e  mov rax, [rip+rva_3d748]
0ec65  movsd [rsi+rax*8+0x38], xmm0
0ec6b  mov rax, [rip+rva_3d728]
0ec72  mov rcx, [rip+iat_DMS_STWKWK]
0ec79  mov [rcx+0x20], rax
0ec7d  mov rcx, [rip+rva_3d750]
0ec84  lea rax, [rcx+1]
0ec88  mov [rip+rva_3d750], rax
0ec8f  cmp rcx, [rbp+0xFA0]
0ec96  jge rva_fd78
0ec9c  mov rcx, [rbp+0xFA8]
0eca3  mov rcx, [rcx+rax*8-8]
0eca8  mov [rip+rva_3d748], rcx
0ecaf  mov qword ptr [rbp+0xFD0], 0
0ecba  mov dword ptr [rbp+0xD44], 0x10B0638
0ecc4  mov word ptr [rbp+0xD48], 2
0eccd  mov qword ptr [rbp+0x320], 0x640
0ecd8  mov rcx, [rip+iat_DMS_MAXWRT]
0ecdf  mov [rbp+0x328], rcx
0ece6  mov qword ptr [rbp+0x330], 0x50
0ecf1  mov [rbp+0x338], rax
0ecf8  sub rsp, 0x30
0ecfc  lea rax, [rip+rva_38044]
0ed03  mov [rsp+0x20], rax
0ed08  mov rcx, r12
0ed0b  movabs rdx, 0x801208384FF00
0ed15  lea r8, [rbp+0xD44]
0ed1c  lea r9, [rbp+0x320]
0ed23  call for_write_int_fmt
0ed28  add rsp, 0x30
0ed2c  mov rax, [rip+rva_3d748]
0ed33  mov dword ptr [rbp+0xD4A], 0x2010B
0ed3d  mov [rbp+0xAE0], rax
0ed44  sub rsp, 0x20
0ed48  mov rcx, r12
0ed4b  lea rdx, [rbp+0xD4A]
0ed52  lea r8, [rbp+0xAE0]
0ed59  call for_write_int_fmt_xmit
0ed5e  add rsp, 0x20
0ed62  mov rax, [rip+rva_3d750]
0ed69  mov rcx, [rbp+0xFC0]
0ed70  mov rax, [rcx+rax*8-8]
0ed75  mov dword ptr [rbp+0xD4E], 0x1010B
0ed7f  mov [rbp+0xAE8], rax
0ed86  sub rsp, 0x20
0ed8a  mov rcx, r12
0ed8d  lea rdx, [rbp+0xD4E]
0ed94  lea r8, [rbp+0xAE8]
0ed9b  call for_write_int_fmt_xmit
0eda0  add rsp, 0x20
0eda4  test byte ptr [rip+rva_45920], 1
0edab  je rva_edc1
0edad  sub rsp, 0x20
0edb1  lea rcx, [rip+rva_2edc8]
0edb8  call DMS_WRTTRM
0edbd  add rsp, 0x20
0edc1  mov rax, [rip+rva_3d750]
0edc8  mov rcx, [rbp+0xFC0]
0edcf  cmp qword ptr [rcx+rax*8-8], 1
0edd5  jne rva_f529
0eddb  mov rax, [rip+rva_3d748]
0ede2  mov rsi, [rbp+0xFC8]
0ede9  lea rcx, [rsi+rax*8]
0eded  add rcx, 0xFFFFFFFFFFFFFFF8
0edf1  mov rax, [rip+rva_3d790]
0edf8  lea r8, [rdi+rax*8]
0edfc  add r8, 0xFFFFFFFFFFFFFFF8
0ee00  mov rax, [rip+rva_3d788]
0ee07  lea r9, [rdi+rax*8]
0ee0b  add r9, 0xFFFFFFFFFFFFFFF8
0ee0f  sub rsp, 0x30
0ee13  lea rax, [rip+rva_3d680]
0ee1a  mov [rsp+0x20], rax
0ee1f  lea rbx, [rip+rva_3d740]
0ee26  mov rdx, rbx
0ee29  call SHS_CPACK
0ee2e  add rsp, 0x30
0ee32  mov rax, [rip+iat_DMS_NCOMP]
0ee39  mov rax, [rax]
0ee3c  add rax, [rip+rva_3d748]
0ee43  mov [rip+rva_3d748], rax
0ee4a  movsd xmm0, [rip+rva_3d680]
0ee52  movsd [rsi+rax*8-8], xmm0
0ee58  mov rax, [rip+rva_3d790]
0ee5f  lea rdx, [rdi+rax*8]
0ee63  add rdx, 0xFFFFFFFFFFFFFFF8
0ee67  mov rax, [rip+rva_3d788]
0ee6e  lea r8, [rdi+rax*8]
0ee72  add r8, 0xFFFFFFFFFFFFFFF8
0ee76  sub rsp, 0x20
0ee7a  mov rcx, rbx
0ee7d  call PPUTL_AVEMW
0ee82  add rsp, 0x20
0ee86  mov rax, [rip+rva_3d748]
0ee8d  movsd [rsi+rax*8+0x38], xmm0
0ee93  mov rax, [rip+rva_3d740]
0ee9a  mov qword ptr [rbp+0xFD0], 0
0eea5  mov dword ptr [rbp+0xD52], 0x10B0638
0eeaf  mov word ptr [rbp+0xD56], 2
0eeb8  mov qword ptr [rbp+0x340], 0x640
0eec3  mov rcx, [rip+iat_DMS_MAXWRT]
0eeca  mov [rbp+0x348], rcx
0eed1  mov qword ptr [rbp+0x350], 0x50
0eedc  mov [rbp+0x358], rax
0eee3  sub rsp, 0x30
0eee7  lea rax, [rip+rva_37d7c]
0eeee  mov [rsp+0x20], rax
0eef3  mov rcx, r12
0eef6  movabs rdx, 0x801208384FF00
0ef00  lea r8, [rbp+0xD52]
0ef07  lea r9, [rbp+0x340]
0ef0e  call for_write_int_fmt
0ef13  add rsp, 0x30
0ef17  movsd xmm0, [rip+rva_3d680]
0ef1f  mov dword ptr [rbp+0xD58], 0x20130
0ef29  movsd [rbp+0xAF0], xmm0
0ef31  sub rsp, 0x20
0ef35  mov rcx, r12
0ef38  lea rdx, [rbp+0xD58]
0ef3f  lea r8, [rbp+0xAF0]
0ef46  call for_write_int_fmt_xmit
0ef4b  add rsp, 0x20
0ef4f  mov rax, [rip+rva_3d748]
0ef56  movsd xmm0, [rsi+rax*8+0x38]
0ef5c  mov dword ptr [rbp+0xD5C], 0x10130
0ef66  movsd [rbp+0xAF8], xmm0
0ef6e  sub rsp, 0x20
0ef72  mov rcx, r12
0ef75  lea rdx, [rbp+0xD5C]
0ef7c  lea r8, [rbp+0xAF8]
0ef83  call for_write_int_fmt_xmit
0ef88  add rsp, 0x20
0ef8c  test byte ptr [rip+rva_45920], 1
0ef93  je rva_efa9
0ef95  sub rsp, 0x20
0ef99  lea rcx, [rip+rva_2ede8]
0efa0  call DMS_WRTTRM
0efa5  add rsp, 0x20
0efa9  mov rax, [rip+rva_3d740]
0efb0  mov rcx, [rip+iat_DMS_STWKWK]
0efb7  mov [rcx+0x10], rax
0efbb  movsd xmm0, [rip+rva_3d680]
0efc3  ucomisd xmm0, xmm6
0efc7  seta al
0efca  cmp byte ptr [rip+rva_3d6d8], 1
0efd1  lea rsi, [rip+rva_3d798]
0efd8  lea rbx, [rip+rva_3d480]
0efdf  jne rva_f529
0efe5  test al, al
0efe7  je rva_f529
0efed  mov qword ptr [rbp+0xFD0], 0
0eff8  mov dword ptr [rbp+0xD60], 0x10B0438
0f002  mov word ptr [rbp+0xD64], 2
0f00b  mov qword ptr [rbp+0x788], 0x18
0f016  mov [rbp+0x790], rbx
0f01d  mov qword ptr [rbp+0x798], 1
0f028  sub rsp, 0x30
0f02c  lea rax, [rip+rva_380e8]
0f033  mov [rsp+0x20], rax
0f038  mov rcx, r12
0f03b  movabs rdx, 0x801208384FF00
0f045  lea r8, [rbp+0xD60]
0f04c  lea r9, [rbp+0x788]
0f053  call for_write_int_fmt
0f058  add rsp, 0x30
0f05c  mov dword ptr [rbp+0xD66], 0x10638
0f066  mov qword ptr [rbp+0x7A0], 1
0f071  lea rax, [rip+rva_36a20]
0f078  mov [rbp+0x7A8], rax
0f07f  mov qword ptr [rbp+0x7B0], 1
0f08a  sub rsp, 0x20
0f08e  mov rcx, r12
0f091  lea rdx, [rbp+0xD66]
0f098  lea r8, [rbp+0x7A0]
0f09f  call for_write_int_fmt_xmit
0f0a4  add rsp, 0x20
0f0a8  movsd xmm0, [rip+rva_3d658]
0f0b0  movsd [rip+rva_3d640], xmm0
0f0b8  movsd xmm0, [rip+rva_3d650]
0f0c0  movsd [rip+rva_3d648], xmm0
0f0c8  sub rsp, 0x20
0f0cc  mov r9d, 0x18
0f0d2  mov rcx, rbx
0f0d5  lea rdx, [rip+rva_3d640]
0f0dc  mov r8, rsi
0f0df  call PPSTUB_TQSTTP
0f0e4  add rsp, 0x20
0f0e8  mov r15, [rip+rva_3d740]
0f0ef  mov qword ptr [rip+rva_3d730], 1
0f0fa  test r15, r15
0f0fd  jle rva_f529
0f103  mov eax, 1
0f108  jmp rva_f15b
0f10a  sub rsp, 0x30
0f10e  mov qword ptr [rsp+0x20], 8
0f117  mov rcx, r13
0f11a  mov rdx, r14
0f11d  lea r8, [rip+rva_2ec8f]
0f124  mov r9, rbx
0f127  call PPSTUB_TQCSPC
0f12c  add rsp, 0x30
0f130  mov rsi, rbx
0f133  lea rbx, [rip+rva_3d480]
0f13a  nop
0f140  mov rcx, [rip+rva_3d730]
0f147  lea rax, [rcx+1]
0f14b  mov [rip+rva_3d730], rax
0f152  cmp rcx, r15
0f155  jge rva_f529
0f15b  add rax, [rip+rva_3d790]
0f162  mov rax, [rdi+rax*8-0x10]
0f167  mov [rip+rva_3d568], rax
0f16e  sub rsp, 0x20
0f172  lea rcx, [rip+rva_3d568]
0f179  mov rdx, r13
0f17c  mov r8, r14
0f17f  call rva_1f590
0f184  add rsp, 0x20
0f188  mov [rip+rva_3d720], rax
0f18f  test rax, rax
0f192  je rva_101bf
0f198  mov rax, [rip+rva_3d730]
0f19f  mov rcx, [rip+rva_3d788]
0f1a6  add rcx, rax
0f1a9  movsd xmm0, [rdi+rcx*8-0x10]
0f1af  mulsd xmm0, [rip+rva_3d680]
0f1b7  add rax, [rip+rva_3d790]
0f1be  mov rax, [rdi+rax*8-0x10]
0f1c3  lea rcx, [rip+rva_45940]
0f1ca  mov r8, r14
0f1cd  mov r14, rcx
0f1d0  mulsd xmm0, [rcx+rax*8-8]
0f1d6  movsd [rip+rva_3d638], xmm0
0f1de  sub rsp, 0x30
0f1e2  mov [rsp+0x20], rsi
0f1e7  mov qword ptr [rsp+0x28], 0x18
0f1f0  mov rcx, rbx
0f1f3  mov rdx, r13
0f1f6  lea r9, [rip+rva_3d638]
0f1fd  call PPSTUB_TQSTCA
0f202  add rsp, 0x30
0f206  mov rax, [rip+rva_3d720]
0f20d  lea rax, [rax+rax*4]
0f211  mov rcx, [r14+rax*8+0x101D0]
0f219  lea rdx, [rcx-1]
0f21d  mov eax, 1
0f222  cmp rdx, 2
0f226  jb rva_f233
0f228  mov eax, 2
0f22d  cmp rcx, 3
0f231  jne rva_f23a
0f233  mov [rip+rva_3d6f0], rax
0f23a  sub rsp, 0x20
0f23e  mov rcx, [rbp+0xFB0]
0f245  mov rdx, [rbp+0xFC0]
0f24c  lea r8, [rip+rva_3d6f0]
0f253  call rva_1f730
0f258  add rsp, 0x20
0f25c  cmp rax, 0xFFFFFFFFFFFFFFFF
0f260  je rva_f3c9
0f266  sub rsp, 0x40
0f26a  lea rax, [rip+rva_2ede0]
0f271  mov [rsp+0x38], rax
0f276  lea rax, [rip+rva_2edd8]
0f27d  mov [rsp+0x30], rax
0f282  mov [rsp+0x28], rax
0f287  mov rax, [rbp+0xFB8]
0f28e  mov [rsp+0x20], rax
0f293  lea rcx, [rip+rva_36a40]
0f29a  lea rdx, [rip+rva_2edc8]
0f2a1  lea r8, [rip+rva_2ed30]
0f2a8  mov r9, [rbp+0x1120]
0f2af  call DMS_IRRCHK
0f2b4  add rsp, 0x40
0f2b8  test rax, rax
0f2bb  lea r14, [rip+rva_3d708]
0f2c2  je rva_f140
0f2c8  mov rax, [rip+rva_3d708]
0f2cf  mov qword ptr [rbp+0xFD0], 0
0f2da  mov dword ptr [rbp+0xD7A], 0x10B0638
0f2e4  mov word ptr [rbp+0xD7E], 2
0f2ed  mov qword ptr [rbp+0x3A0], 0x320
0f2f8  mov rcx, [rip+iat_DMS_ERROUT]
0f2ff  mov [rbp+0x3A8], rcx
0f306  mov qword ptr [rbp+0x3B0], 0x50
0f311  mov [rbp+0x3B8], rax
0f318  sub rsp, 0x30
0f31c  lea rax, [rip+rva_38434]
0f323  mov [rsp+0x20], rax
0f328  mov rcx, r12
0f32b  movabs rdx, 0x801208384FF00
0f335  lea r8, [rbp+0xD7A]
0f33c  lea r9, [rbp+0x3A0]
0f343  call for_write_int_fmt
0f348  add rsp, 0x30
0f34c  mov rax, [rip+rva_3d710]
0f353  mov dword ptr [rbp+0xD80], 0x2010B
0f35d  mov [rbp+0xB08], rax
0f364  sub rsp, 0x20
0f368  mov rcx, r12
0f36b  lea rdx, [rbp+0xD80]
0f372  lea r8, [rbp+0xB08]
0f379  call for_write_int_fmt_xmit
0f37e  add rsp, 0x20
0f382  mov rax, [rip+rva_3d6f0]
0f389  mov dword ptr [rbp+0xD84], 0x1010B
0f393  mov [rbp+0xB10], rax
0f39a  sub rsp, 0x20
0f39e  mov rcx, r12
0f3a1  lea rdx, [rbp+0xD84]
0f3a8  lea r8, [rbp+0xB10]
0f3af  call for_write_int_fmt_xmit
0f3b4  lea rcx, [rip+rva_2ede0]
0f3bb  call DMS_ERRPRT
0f3c0  add rsp, 0x20
0f3c4  jmp rva_f140
0f3c9  sub rsp, 0x20
0f3cd  mov r9d, 0x18
0f3d3  mov rcx, r13
0f3d6  lea r14, [rip+rva_3d468]
0f3dd  mov rdx, r14
0f3e0  mov r8, rsi
0f3e3  call PPSTUB_TQMODL
0f3e8  sub rsp, 0x10
0f3ec  mov qword ptr [rsp+0x20], 2
0f3f5  mov edx, 0x18
0f3fa  mov r9d, 4
0f400  mov rcx, r14
0f403  lea r8, [rip+rva_2ec9b]
0f40a  call for_cpstr
0f40f  add rsp, 0x30
0f413  mov rbx, rsi
0f416  mov rsi, rax
0f419  sub rsp, 0x30
0f41d  mov qword ptr [rsp+0x20], 2
0f426  mov edx, 0x18
0f42b  mov r9d, 4
0f431  mov rcx, r14
0f434  lea r8, [rip+rva_2ec97]
0f43b  call for_cpstr
0f440  add rsp, 0x30
0f444  or eax, esi
0f446  test al, 1
0f448  lea r14, [rip+rva_3d708]
0f44f  je rva_f10a
0f455  sub rsp, 0x20
0f459  mov r9d, 8
0f45f  mov rcx, r13
0f462  lea rdx, [rip+rva_2ec8f]
0f469  mov r8, rbx
0f46c  call PPSTUB_TQCSP
0f471  add rsp, 0x20
0f475  mov rax, [rip+rva_3d710]
0f47c  mov qword ptr [rbp+0xFD0], 0
0f487  mov dword ptr [rbp+0xD74], 0x10B0638
0f491  mov word ptr [rbp+0xD78], 1
0f49a  mov qword ptr [rbp+0x380], 0x640
0f4a5  mov rcx, [rip+iat_DMS_MAXWRT]
0f4ac  mov [rbp+0x388], rcx
0f4b3  mov qword ptr [rbp+0x390], 0x50
0f4be  mov [rbp+0x398], rax
0f4c5  sub rsp, 0x30
0f4c9  lea rax, [rip+rva_38580]
0f4d0  mov [rsp+0x20], rax
0f4d5  mov rcx, r12
0f4d8  movabs rdx, 0x801208384FF00
0f4e2  lea r8, [rbp+0xD74]
0f4e9  lea r9, [rbp+0x380]
0f4f0  call for_write_int_fmt
0f4f5  add rsp, 0x30
0f4f9  test byte ptr [rip+rva_45920], 1
0f500  mov rsi, rbx
0f503  lea rbx, [rip+rva_3d480]
0f50a  je rva_f140
0f510  sub rsp, 0x20
0f514  lea rcx, [rip+rva_2edc8]
0f51b  call DMS_WRTTRM
0f520  add rsp, 0x20
0f524  jmp rva_f140
0f529  mov rax, [rip+rva_3d750]
0f530  mov rcx, [rbp+0xFC0]
0f537  cmp qword ptr [rcx+rax*8-8], 2
0f53d  jne rva_fc89
0f543  mov rax, [rip+rva_3d748]
0f54a  mov rsi, [rbp+0xFC8]
0f551  lea rcx, [rsi+rax*8]
0f555  add rcx, 0xFFFFFFFFFFFFFFF8
0f559  mov rax, [rip+rva_3d780]
0f560  lea r8, [rdi+rax*8]
0f564  add r8, 0xFFFFFFFFFFFFFFF8
0f568  mov rax, [rip+rva_3d778]
0f56f  lea r9, [rdi+rax*8]
0f573  add r9, 0xFFFFFFFFFFFFFFF8
0f577  sub rsp, 0x30
0f57b  lea rax, [rip+rva_3d678]
0f582  mov [rsp+0x20], rax
0f587  lea r15, [rip+rva_3d738]
0f58e  mov rdx, r15
0f591  call SHS_CPACK
0f596  add rsp, 0x30
0f59a  mov rax, [rip+iat_DMS_NCOMP]
0f5a1  mov rax, [rax]
0f5a4  add rax, [rip+rva_3d748]
0f5ab  mov [rip+rva_3d748], rax
0f5b2  movsd xmm0, [rip+rva_3d678]
0f5ba  movsd [rsi+rax*8-8], xmm0
0f5c0  mov rax, [rip+rva_3d780]
0f5c7  lea rdx, [rdi+rax*8]
0f5cb  add rdx, 0xFFFFFFFFFFFFFFF8
0f5cf  mov rax, [rip+rva_3d778]
0f5d6  lea r8, [rdi+rax*8]
0f5da  add r8, 0xFFFFFFFFFFFFFFF8
0f5de  sub rsp, 0x20
0f5e2  mov rcx, r15
0f5e5  call PPUTL_AVEMW
0f5ea  add rsp, 0x20
0f5ee  mov rax, [rip+rva_3d748]
0f5f5  movsd [rsi+rax*8+0x38], xmm0
0f5fb  mov rax, [rip+rva_3d738]
0f602  mov qword ptr [rbp+0xFD0], 0
0f60d  mov dword ptr [rbp+0xD88], 0x10B0638
0f617  mov word ptr [rbp+0xD8C], 2
0f620  mov qword ptr [rbp+0x3C0], 0x640
0f62b  mov rcx, [rip+iat_DMS_MAXWRT]
0f632  mov [rbp+0x3C8], rcx
0f639  mov qword ptr [rbp+0x3D0], 0x50
0f644  mov [rbp+0x3D8], rax
0f64b  sub rsp, 0x30
0f64f  lea rax, [rip+rva_37cd8]
0f656  mov [rsp+0x20], rax
0f65b  mov rcx, r12
0f65e  movabs rdx, 0x801208384FF00
0f668  lea r8, [rbp+0xD88]
0f66f  lea r9, [rbp+0x3C0]
0f676  call for_write_int_fmt
0f67b  add rsp, 0x30
0f67f  movsd xmm0, [rip+rva_3d678]
0f687  mov dword ptr [rbp+0xD8E], 0x20130
0f691  movsd [rbp+0xB18], xmm0
0f699  sub rsp, 0x20
0f69d  mov rcx, r12
0f6a0  lea rdx, [rbp+0xD8E]
0f6a7  lea r8, [rbp+0xB18]
0f6ae  call for_write_int_fmt_xmit
0f6b3  add rsp, 0x20
0f6b7  mov rax, [rip+rva_3d748]
0f6be  movsd xmm0, [rsi+rax*8+0x38]
0f6c4  mov dword ptr [rbp+0xD92], 0x10130
0f6ce  movsd [rbp+0xB20], xmm0
0f6d6  sub rsp, 0x20
0f6da  mov rcx, r12
0f6dd  lea rdx, [rbp+0xD92]
0f6e4  lea r8, [rbp+0xB20]
0f6eb  call for_write_int_fmt_xmit
0f6f0  add rsp, 0x20
0f6f4  test byte ptr [rip+rva_45920], 1
0f6fb  je rva_f711
0f6fd  sub rsp, 0x20
0f701  lea rcx, [rip+rva_2ede8]
0f708  call DMS_WRTTRM
0f70d  add rsp, 0x20
0f711  mov rax, [rip+rva_3d738]
0f718  mov rcx, [rip+iat_DMS_STWKWK]
0f71f  mov [rcx+0x18], rax
0f723  movsd xmm0, [rip+rva_3d678]
0f72b  ucomisd xmm0, xmm6
0f72f  seta al
0f732  cmp byte ptr [rip+rva_3d6d8], 1
0f739  lea rsi, [rip+rva_3d798]
0f740  jne rva_fc89
0f746  test al, al
0f748  je rva_fc89
0f74e  mov qword ptr [rbp+0xFD0], 0
0f759  mov dword ptr [rbp+0xD96], 0x10B0438
0f763  mov word ptr [rbp+0xD9A], 2
0f76c  mov qword ptr [rbp+0x7B8], 0x18
0f777  mov [rbp+0x7C0], rbx
0f77e  mov qword ptr [rbp+0x7C8], 2
0f789  sub rsp, 0x30
0f78d  lea rax, [rip+rva_380e8]
0f794  mov [rsp+0x20], rax
0f799  mov rcx, r12
0f79c  movabs rdx, 0x801208384FF00
0f7a6  lea r8, [rbp+0xD96]
0f7ad  lea r9, [rbp+0x7B8]
0f7b4  call for_write_int_fmt
0f7b9  add rsp, 0x30
0f7bd  mov dword ptr [rbp+0xD9C], 0x10638
0f7c7  mov qword ptr [rbp+0x7D0], 1
0f7d2  lea rax, [rip+rva_36a21]
0f7d9  mov [rbp+0x7D8], rax
0f7e0  mov qword ptr [rbp+0x7E0], 1
0f7eb  sub rsp, 0x20
0f7ef  mov rcx, r12
0f7f2  lea rdx, [rbp+0xD9C]
0f7f9  lea r8, [rbp+0x7D0]
0f800  call for_write_int_fmt_xmit
0f805  add rsp, 0x20
0f809  movsd xmm0, [rip+rva_3d658]
0f811  movsd [rip+rva_3d640], xmm0
0f819  movsd xmm0, [rip+rva_3d650]
0f821  movsd [rip+rva_3d648], xmm0
0f829  sub rsp, 0x20
0f82d  mov r9d, 0x18
0f833  mov rcx, rbx
0f836  lea rdx, [rip+rva_3d640]
0f83d  mov r8, rsi
0f840  call PPSTUB_TQSTTP
0f845  add rsp, 0x20
0f849  mov r15, [rip+rva_3d738]
0f850  mov qword ptr [rip+rva_3d730], 1
0f85b  test r15, r15
0f85e  jle rva_fc89
0f864  mov eax, 1
0f869  jmp rva_f8bb
0f86b  sub rsp, 0x30
0f86f  mov qword ptr [rsp+0x20], 8
0f878  mov rcx, r13
0f87b  mov rdx, r14
0f87e  lea r8, [rip+rva_2ec8f]
0f885  mov r9, rbx
0f888  call PPSTUB_TQCSPC
0f88d  add rsp, 0x30
0f891  mov rsi, rbx
0f894  lea rbx, [rip+rva_3d480]
0f89b  nop
0f8a0  mov rcx, [rip+rva_3d730]
0f8a7  lea rax, [rcx+1]
0f8ab  mov [rip+rva_3d730], rax
0f8b2  cmp rcx, r15
0f8b5  jge rva_fc89
0f8bb  add rax, [rip+rva_3d780]
0f8c2  mov rax, [rdi+rax*8-0x10]
0f8c7  mov [rip+rva_3d568], rax
0f8ce  sub rsp, 0x20
0f8d2  lea rcx, [rip+rva_3d568]
0f8d9  mov rdx, r13
0f8dc  mov r8, r14
0f8df  call rva_1f590
0f8e4  add rsp, 0x20
0f8e8  mov [rip+rva_3d720], rax
0f8ef  test rax, rax
0f8f2  je rva_10300
0f8f8  mov rax, [rip+rva_3d730]
0f8ff  mov rcx, [rip+rva_3d778]
0f906  add rcx, rax
0f909  movsd xmm0, [rdi+rcx*8-0x10]
0f90f  mulsd xmm0, [rip+rva_3d678]
0f917  add rax, [rip+rva_3d780]
0f91e  mov rax, [rdi+rax*8-0x10]
0f923  lea rcx, [rip+rva_45940]
0f92a  mov r8, r14
0f92d  mov r14, rcx
0f930  mulsd xmm0, [rcx+rax*8-8]
0f936  movsd [rip+rva_3d638], xmm0
0f93e  sub rsp, 0x30
0f942  mov [rsp+0x20], rsi
0f947  mov qword ptr [rsp+0x28], 0x18
0f950  mov rcx, rbx
0f953  mov rdx, r13
0f956  lea r9, [rip+rva_3d638]
0f95d  call PPSTUB_TQSTCA
0f962  add rsp, 0x30
0f966  mov rax, [rip+rva_3d720]
0f96d  lea rax, [rax+rax*4]
0f971  mov rcx, [r14+rax*8+0x101D0]
0f979  lea rdx, [rcx-1]
0f97d  mov eax, 1
0f982  cmp rdx, 2
0f986  jb rva_f993
0f988  mov eax, 2
0f98d  cmp rcx, 3
0f991  jne rva_f99a
0f993  mov [rip+rva_3d6f0], rax
0f99a  sub rsp, 0x20
0f99e  mov rcx, [rbp+0xFB0]
0f9a5  mov rdx, [rbp+0xFC0]
0f9ac  lea r8, [rip+rva_3d6f0]
0f9b3  call rva_1f730
0f9b8  add rsp, 0x20
0f9bc  cmp rax, 0xFFFFFFFFFFFFFFFF
0f9c0  je rva_fb29
0f9c6  sub rsp, 0x40
0f9ca  lea rax, [rip+rva_2ede0]
0f9d1  mov [rsp+0x38], rax
0f9d6  lea rax, [rip+rva_2edd8]
0f9dd  mov [rsp+0x30], rax
0f9e2  mov [rsp+0x28], rax
0f9e7  mov rax, [rbp+0xFB8]
0f9ee  mov [rsp+0x20], rax
0f9f3  lea rcx, [rip+rva_36a40]
0f9fa  lea rdx, [rip+rva_2edc8]
0fa01  lea r8, [rip+rva_2ed30]
0fa08  mov r9, [rbp+0x1120]
0fa0f  call DMS_IRRCHK
0fa14  add rsp, 0x40
0fa18  test rax, rax
0fa1b  lea r14, [rip+rva_3d708]
0fa22  je rva_f8a0
0fa28  mov rax, [rip+rva_3d708]
0fa2f  mov qword ptr [rbp+0xFD0], 0
0fa3a  mov dword ptr [rbp+0xDB0], 0x10B0638
0fa44  mov word ptr [rbp+0xDB4], 2
0fa4d  mov qword ptr [rbp+0x420], 0x320
0fa58  mov rcx, [rip+iat_DMS_ERROUT]
0fa5f  mov [rbp+0x428], rcx
0fa66  mov qword ptr [rbp+0x430], 0x50
0fa71  mov [rbp+0x438], rax
0fa78  sub rsp, 0x30
0fa7c  lea rax, [rip+rva_38434]
0fa83  mov [rsp+0x20], rax
0fa88  mov rcx, r12
0fa8b  movabs rdx, 0x801208384FF00
0fa95  lea r8, [rbp+0xDB0]
0fa9c  lea r9, [rbp+0x420]
0faa3  call for_write_int_fmt
0faa8  add rsp, 0x30
0faac  mov rax, [rip+rva_3d710]
0fab3  mov dword ptr [rbp+0xDB6], 0x2010B
0fabd  mov [rbp+0xB30], rax
0fac4  sub rsp, 0x20
0fac8  mov rcx, r12
0facb  lea rdx, [rbp+0xDB6]
0fad2  lea r8, [rbp+0xB30]
0fad9  call for_write_int_fmt_xmit
0fade  add rsp, 0x20
0fae2  mov rax, [rip+rva_3d6f0]
0fae9  mov dword ptr [rbp+0xDBA], 0x1010B
0faf3  mov [rbp+0xB38], rax
0fafa  sub rsp, 0x20
0fafe  mov rcx, r12
0fb01  lea rdx, [rbp+0xDBA]
0fb08  lea r8, [rbp+0xB38]
0fb0f  call for_write_int_fmt_xmit
0fb14  lea rcx, [rip+rva_2ede0]
0fb1b  call DMS_ERRPRT
0fb20  add rsp, 0x20
0fb24  jmp rva_f8a0
0fb29  sub rsp, 0x20
0fb2d  mov r9d, 0x18
0fb33  mov rcx, r13
0fb36  lea r14, [rip+rva_3d468]
0fb3d  mov rdx, r14
0fb40  mov r8, rsi
0fb43  call PPSTUB_TQMODL
0fb48  sub rsp, 0x10
0fb4c  mov qword ptr [rsp+0x20], 2
0fb55  mov edx, 0x18
0fb5a  mov r9d, 4
0fb60  mov rcx, r14
0fb63  lea r8, [rip+rva_2ec9b]
0fb6a  call for_cpstr
0fb6f  add rsp, 0x30
0fb73  mov rbx, rsi
0fb76  mov rsi, rax
0fb79  sub rsp, 0x30
0fb7d  mov qword ptr [rsp+0x20], 2
0fb86  mov edx, 0x18
0fb8b  mov r9d, 4
0fb91  mov rcx, r14
0fb94  lea r8, [rip+rva_2ec97]
0fb9b  call for_cpstr
0fba0  add rsp, 0x30
0fba4  or eax, esi
0fba6  test al, 1
0fba8  lea r14, [rip+rva_3d708]
0fbaf  je rva_f86b
0fbb5  sub rsp, 0x20
0fbb9  mov r9d, 8
0fbbf  mov rcx, r13
0fbc2  lea rdx, [rip+rva_2ec8f]
0fbc9  mov r8, rbx
0fbcc  call PPSTUB_TQCSP
0fbd1  add rsp, 0x20
0fbd5  mov rax, [rip+rva_3d710]
0fbdc  mov qword ptr [rbp+0xFD0], 0
0fbe7  mov dword ptr [rbp+0xDAA], 0x10B0638
0fbf1  mov word ptr [rbp+0xDAE], 1
0fbfa  mov qword ptr [rbp+0x400], 0x640
0fc05  mov rcx, [rip+iat_DMS_MAXWRT]
0fc0c  mov [rbp+0x408], rcx
0fc13  mov qword ptr [rbp+0x410], 0x50
0fc1e  mov [rbp+0x418], rax
0fc25  sub rsp, 0x30
0fc29  lea rax, [rip+rva_38580]
0fc30  mov [rsp+0x20], rax
0fc35  mov rcx, r12
0fc38  movabs rdx, 0x801208384FF00
0fc42  lea r8, [rbp+0xDAA]
0fc49  lea r9, [rbp+0x400]
0fc50  call for_write_int_fmt
0fc55  add rsp, 0x30
0fc59  test byte ptr [rip+rva_45920], 1
0fc60  mov rsi, rbx
0fc63  lea rbx, [rip+rva_3d480]
0fc6a  je rva_f8a0
0fc70  sub rsp, 0x20
0fc74  lea rcx, [rip+rva_2edc8]
0fc7b  call DMS_WRTTRM
0fc80  add rsp, 0x20
0fc84  jmp rva_f8a0
0fc89  mov rcx, [rip+rva_3d750]
0fc90  mov rax, [rbp+0xFC0]
0fc97  cmp qword ptr [rax+rcx*8-8], 3
0fc9d  jne rva_ec84
0fca3  cmp byte ptr [rip+rva_3d6d8], 0
0fcaa  je rva_ebb3
0fcb0  sub rsp, 0x40
0fcb4  lea rax, [rip+rva_2ede0]
0fcbb  mov [rsp+0x38], rax
0fcc0  lea rax, [rip+rva_2edd8]
0fcc7  mov [rsp+0x30], rax
0fccc  mov [rsp+0x28], rax
0fcd1  mov rax, [rbp+0xFB8]
0fcd8  mov [rsp+0x20], rax
0fcdd  lea rcx, [rip+rva_36a40]
0fce4  lea rdx, [rip+rva_2edc8]
0fceb  lea r8, [rip+rva_2ed38]
0fcf2  mov r9, [rbp+0x1120]
0fcf9  call DMS_IRRCHK
0fcfe  add rsp, 0x40
0fd02  test rax, rax
0fd05  movabs rdx, 0x801208384FF00
0fd0f  je rva_10454
0fd15  mov qword ptr [rbp+0xFD0], 0
0fd20  mov dword ptr [rbp+0xDBE], 0x10638
0fd2a  mov qword ptr [rbp+0x7E8], 0x320
0fd35  mov rax, [rip+iat_DMS_ERROUT]
0fd3c  mov [rbp+0x7F0], rax
0fd43  mov qword ptr [rbp+0x7F8], 0x50
0fd4e  sub rsp, 0x30
0fd52  lea rax, [rip+rva_3717c]
0fd59  mov [rsp+0x20], rax
0fd5e  lea rcx, [rbp+0xFD0]
0fd65  lea r8, [rbp+0xDBE]
0fd6c  lea r9, [rbp+0x7E8]
0fd73  jmp rva_e85f
0fd78  mov rax, [rip+rva_3d740]
0fd7f  mov qword ptr [rbp+0xFD0], 0
0fd8a  mov dword ptr [rbp+0xDC2], 0x10B0638
0fd94  mov word ptr [rbp+0xDC6], 2
0fd9d  mov qword ptr [rbp+0x440], 0x640
0fda8  mov r14, [rip+iat_DMS_MAXWRT]
0fdaf  mov [rbp+0x448], r14
0fdb6  mov qword ptr [rbp+0x450], 0x50
0fdc1  mov [rbp+0x458], rax
0fdc8  sub rsp, 0x30
0fdcc  lea rax, [rip+rva_37c6c]
0fdd3  mov [rsp+0x20], rax
0fdd8  lea rsi, [rbp+0xFD0]
0fddf  lea r8, [rbp+0xDC2]
0fde6  lea r9, [rbp+0x440]
0fded  mov rcx, rsi
0fdf0  movabs r15, 0x801208384FF00
0fdfa  mov rdx, r15
0fdfd  call for_write_int_fmt
0fe02  add rsp, 0x30
0fe06  mov rax, [rip+rva_3d738]
0fe0d  mov dword ptr [rbp+0xDC8], 0x2010B
0fe17  mov [rbp+0xB40], rax
0fe1e  sub rsp, 0x20
0fe22  lea rdx, [rbp+0xDC8]
0fe29  lea r8, [rbp+0xB40]
0fe30  mov rcx, rsi
0fe33  call for_write_int_fmt_xmit
0fe38  add rsp, 0x20
0fe3c  mov rax, [rip+rva_3d728]
0fe43  mov dword ptr [rbp+0xDCC], 0x1010B
0fe4d  mov [rbp+0xB48], rax
0fe54  sub rsp, 0x20
0fe58  lea rdx, [rbp+0xDCC]
0fe5f  lea r8, [rbp+0xB48]
0fe66  mov rcx, rsi
0fe69  call for_write_int_fmt_xmit
0fe6e  add rsp, 0x20
0fe72  test byte ptr [rip+rva_45920], 1
0fe79  je rva_fe8f
0fe7b  sub rsp, 0x20
0fe7f  lea rcx, [rip+rva_2edc8]
0fe86  call DMS_WRTTRM
0fe8b  add rsp, 0x20
0fe8f  mov rsi, [rbp+0xF90]
0fe96  cmp rsi, 1
0fe9a  jne rva_104a6
0fea0  mov rax, [rbp+0x1118]
0fea7  movabs rcx, 0x408F400000000000
0feb1  mov [rip+rva_3d2f0], rcx
0feb8  mov qword ptr [rip+rva_3d2e0], 0
0fec3  mov rcx, [rip+iat_DMS_RGLOB]
0feca  movsd xmm0, [rcx+0x68]
0fecf  movsd [rip+rva_3d300], xmm0
0fed7  movsd xmm0, [rcx]
0fedb  movsd xmm1, [rcx+0x60]
0fee0  movsd [rip+rva_3d308], xmm1
0fee8  movabs rcx, 0x4024000000000000
0fef2  movsd xmm1, [rax]
0fef6  mulsd xmm1, [rip+rva_3d610]
0fefe  divsd xmm1, [rip+rva_2eba0]
0ff06  mov [rip+rva_3d310], rcx
0ff0d  movsd [rip+rva_3d320], xmm1
0ff15  mov qword ptr [rip+rva_3d328], 0
0ff20  mov qword ptr [rip+rva_3d668], 0
0ff2b  mov qword ptr [rip+rva_3d660], 0
0ff36  mov rax, [rip+iat_DMS_STWKWK]
0ff3d  movsd [rax+0xA0], xmm0
0ff45  movsd xmm0, [rip+rva_3d680]
0ff4d  xorpd xmm6, xmm6
0ff51  ucomisd xmm0, xmm6
0ff55  xorpd xmm1, xmm1
0ff59  xorpd xmm0, xmm0
0ff5d  jbe rva_10740
0ff63  mov rdi, [rip+rva_3d740]
0ff6a  mov qword ptr [rip+rva_3d750], 1
0ff75  test rdi, rdi
0ff78  jle rva_106a8
0ff7e  mov eax, 1
0ff83  mov r15, [rip+iat_DMS_PLEX]
0ff8a  lea rsi, [rip+rva_3d568]
0ff91  lea rbx, [rip+rva_3d710]
0ff98  lea r14, [rip+rva_3d708]
0ff9f  lea r13, [rip+rva_45940]
0ffa6  mov r12, [rip+iat_DMS_GLOBAL]
0ffad  add r12, 0x38
0ffb1  jmp rva_10021
0ffb3  mov rax, [rip+rva_3d750]
0ffba  dec rax
0ffbd  mov rcx, [rip+rva_3d788]
0ffc4  add rcx, rax
0ffc7  movsd xmm0, [r15+rcx*8-8]
0ffce  mov rdx, [rip+rva_3d758]
0ffd5  add rdx, rax
0ffd8  movsd [r15+rdx*8-8], xmm0
0ffdf  add rax, [rip+rva_3d760]
0ffe6  mov qword ptr [r15+rax*8-8], 0
0ffef  movsd xmm0, [rip+rva_3d668]
0fff7  addsd xmm0, [r15+rcx*8-8]
0fffe  movsd [rip+rva_3d668], xmm0
10006  mov rcx, [rip+rva_3d750]
1000d  lea rax, [rcx+1]
10011  mov [rip+rva_3d750], rax
10018  cmp rcx, rdi
1001b  jge rva_10687
10021  add rax, [rip+rva_3d790]
10028  mov rax, [r15+rax*8-0x10]
1002d  mov [rip+rva_3d568], rax
10034  sub rsp, 0x20
10038  mov rcx, rsi
1003b  mov rdx, rbx
1003e  mov r8, r14
10041  call rva_1f590
10046  add rsp, 0x20
1004a  mov [rip+rva_3d720], rax
10051  test rax, rax
10054  je rva_1054d
1005a  lea rax, [rax+rax*4]
1005e  mov rax, [r13+rax*8+0x101D0]
10066  cmp rax, 1
1006a  je rva_ffb3
10070  cmp rax, 2
10074  jne rva_100ce
10076  mov rax, [rip+rva_3d750]
1007d  dec rax
10080  mov rcx, [rip+rva_3d788]
10087  add rcx, rax
1008a  movsd xmm0, [r15+rcx*8-8]
10091  mov rdx, [rip+rva_3d760]
10098  add rdx, rax
1009b  movsd [r15+rdx*8-8], xmm0
100a2  add rax, [rip+rva_3d758]
100a9  mov qword ptr [r15+rax*8-8], 0
100b2  movsd xmm0, [rip+rva_3d660]
100ba  addsd xmm0, [r15+rcx*8-8]
100c1  movsd [rip+rva_3d660], xmm0
100c9  jmp rva_10006
100ce  cmp rax, 3
100d2  jne rva_10006
100d8  test byte ptr [rip+rva_3d6d8], 1
100df  jne rva_10006
100e5  sub rsp, 0x40
100e9  lea rax, [rip+rva_2ede0]
100f0  mov [rsp+0x38], rax
100f5  lea rax, [rip+rva_2edd8]
100fc  mov [rsp+0x30], rax
10101  mov [rsp+0x28], rax
10106  mov [rsp+0x20], r12
1010b  lea rcx, [rip+rva_36a40]
10112  lea rdx, [rip+rva_2edc8]
10119  lea r8, [rip+rva_2ed48]
10120  mov r9, [rbp+0x1120]
10127  call DMS_IRRCHK
1012c  add rsp, 0x40
10130  test rax, rax
10133  je rva_10006
10139  mov qword ptr [rbp+0xFD0], 0
10144  mov dword ptr [rbp+0xDDA], 0x10638
1014e  mov qword ptr [rbp+0x800], 0x320
10159  mov rax, [rip+iat_DMS_ERROUT]
10160  mov [rbp+0x808], rax
10167  mov qword ptr [rbp+0x810], 0x50
10172  sub rsp, 0x30
10176  lea rax, [rip+rva_37bb0]
1017d  mov [rsp+0x20], rax
10182  lea rcx, [rbp+0xFD0]
10189  movabs rdx, 0x801208384FF00
10193  lea r8, [rbp+0xDDA]
1019a  lea r9, [rbp+0x800]
101a1  call for_write_int_fmt
101a6  add rsp, 0x10
101aa  lea rcx, [rip+rva_2ede8]
101b1  call DMS_ERRPRT
101b6  add rsp, 0x20
101ba  jmp rva_10006
101bf  mov rax, [rbp+0x1148]
101c6  mov qword ptr [rax], 0xFFFFFFFFFFFFFFFF
101cd  sub rsp, 0x40
101d1  lea rax, [rip+rva_2ede0]
101d8  mov [rsp+0x38], rax
101dd  lea rax, [rip+rva_2edd8]
101e4  mov [rsp+0x30], rax
101e9  mov [rsp+0x28], rax
101ee  mov rax, [rbp+0xFB8]
101f5  mov [rsp+0x20], rax
101fa  lea rcx, [rip+rva_36a40]
10201  lea rdx, [rip+rva_2edc8]
10208  lea r8, [rip+rva_2ed20]
1020f  mov r9, [rbp+0x1120]
10216  call DMS_IRRCHK
1021b  add rsp, 0x40
1021f  test rax, rax
10222  movabs rdx, 0x801208384FF00
1022c  je rva_10454
10232  mov rax, [rip+rva_3d568]
10239  add rax, rax
1023c  add rax, [rip+rva_3d570]
10243  mov rax, [rdi+rax*8-0x10]
10248  mov qword ptr [rbp+0xFD0], 0
10253  mov dword ptr [rbp+0xD6A], 0x10B0638
1025d  mov word ptr [rbp+0xD6E], 2
10266  mov qword ptr [rbp+0x360], 0x320
10271  mov rcx, [rip+iat_DMS_ERROUT]
10278  mov [rbp+0x368], rcx
1027f  mov qword ptr [rbp+0x370], 0x50
1028a  mov [rbp+0x378], rax
10291  sub rsp, 0x30
10295  lea rax, [rip+rva_37214]
1029c  mov [rsp+0x20], rax
102a1  lea rsi, [rbp+0xFD0]
102a8  lea r8, [rbp+0xD6A]
102af  lea r9, [rbp+0x360]
102b6  mov rcx, rsi
102b9  call for_write_int_fmt
102be  add rsp, 0x30
102c2  mov rax, [rip+rva_3d568]
102c9  add rax, rax
102cc  add rax, [rip+rva_3d570]
102d3  mov rax, [rdi+rax*8-8]
102d8  mov dword ptr [rbp+0xD70], 0x1010B
102e2  mov [rbp+0xB00], rax
102e9  sub rsp, 0x20
102ed  lea rdx, [rbp+0xD70]
102f4  lea r8, [rbp+0xB00]
102fb  jmp rva_1043c
10300  mov rax, [rbp+0x1148]
10307  mov qword ptr [rax], 0xFFFFFFFFFFFFFFFF
1030e  sub rsp, 0x40
10312  lea rax, [rip+rva_2ede0]
10319  mov [rsp+0x38], rax
1031e  lea rax, [rip+rva_2edd8]
10325  mov [rsp+0x30], rax
1032a  mov [rsp+0x28], rax
1032f  mov rax, [rbp+0xFB8]
10336  mov [rsp+0x20], rax
1033b  lea rcx, [rip+rva_36a40]
10342  lea rdx, [rip+rva_2edc8]
10349  lea r8, [rip+rva_2ed28]
10350  mov r9, [rbp+0x1120]
10357  call DMS_IRRCHK
1035c  add rsp, 0x40
10360  test rax, rax
10363  movabs rdx, 0x801208384FF00
1036d  je rva_10454
10373  mov rax, [rip+rva_3d568]
1037a  add rax, rax
1037d  add rax, [rip+rva_3d570]
10384  mov rax, [rdi+rax*8-0x10]
10389  mov qword ptr [rbp+0xFD0], 0
10394  mov dword ptr [rbp+0xDA0], 0x10B0638
1039e  mov word ptr [rbp+0xDA4], 2
103a7  mov qword ptr [rbp+0x3E0], 0x320
103b2  mov rcx, [rip+iat_DMS_ERROUT]
103b9  mov [rbp+0x3E8], rcx
103c0  mov qword ptr [rbp+0x3F0], 0x50
103cb  mov [rbp+0x3F8], rax
103d2  sub rsp, 0x30
103d6  lea rax, [rip+rva_37214]
103dd  mov [rsp+0x20], rax
103e2  lea rsi, [rbp+0xFD0]
103e9  lea r8, [rbp+0xDA0]
103f0  lea r9, [rbp+0x3E0]
103f7  mov rcx, rsi
103fa  call for_write_int_fmt
103ff  add rsp, 0x30
10403  mov rax, [rip+rva_3d568]
1040a  add rax, rax
1040d  add rax, [rip+rva_3d570]
10414  mov rax, [rdi+rax*8-8]
10419  mov dword ptr [rbp+0xDA6], 0x1010B
10423  mov [rbp+0xB28], rax
1042a  sub rsp, 0x20
1042e  lea rdx, [rbp+0xDA6]
10435  lea r8, [rbp+0xB28]
1043c  mov rcx, rsi
1043f  call for_write_int_fmt_xmit
10444  lea rcx, [rip+rva_2ede0]
1044b  call DMS_ERRPRT
10450  add rsp, 0x20
10454  movaps xmm6, [rbp+0x1000]
1045b  movaps xmm7, [rbp+0x1010]
10462  movaps xmm8, [rbp+0x1020]
1046a  movaps xmm9, [rbp+0x1030]
10472  movaps xmm10, [rbp+0x1040]
1047a  movaps xmm11, [rbp+0x1050]
10482  movaps xmm12, [rbp+0x1060]
1048a  movaps xmm13, [rbp+0x1070]
10492  lea rsp, [rbp+0x1088]
10499  pop rbx
1049a  pop rdi
1049b  pop rsi
1049c  pop r12
1049e  pop r13
104a0  pop r14
104a2  pop r15
104a4  pop rbp
104a5  ret
104a6  cmp byte ptr [rip+rva_3d6d8], 1
104ad  jne rva_11808
104b3  sub rsp, 0x20
104b7  lea rcx, [rip+rva_2ec89]
104be  lea rdx, [rip+rva_3d798]
104c5  mov r8d, 6
104cb  call PPSTUB_TQSTRM
104d0  add rsp, 0x20
104d4  cmp rsi, 2
104d8  jne rva_11508
104de  xorpd xmm0, xmm0
104e2  movapd [rip+rva_3d640], xmm0
104ea  sub rsp, 0x30
104ee  mov qword ptr [rsp+0x20], 2
104f7  lea rcx, [rip+rva_2ec7b]
104fe  lea rsi, [rip+rva_2edd8]
10505  lea r8, [rip+rva_3d650]
1050c  lea rdi, [rip+rva_3d798]
10513  mov rdx, rsi
10516  mov r9, rdi
10519  call PPSTUB_TQSTEC
1051e  mov qword ptr [rsp+0x20], 2
10527  lea rcx, [rip+rva_2ec77]
1052e  lea r8, [rip+rva_3d658]
10535  mov rdx, rsi
10538  mov r9, rdi
1053b  call PPSTUB_TQSTEC
10540  add rsp, 0x30
10544  mov ax, 0x2020
10548  jmp rva_11501
1054d  mov rax, [rbp+0x1148]
10554  mov qword ptr [rax], 0xFFFFFFFFFFFFFFFF
1055b  sub rsp, 0x40
1055f  lea rax, [rip+rva_2ede0]
10566  mov [rsp+0x38], rax
1056b  lea rax, [rip+rva_2edd8]
10572  mov [rsp+0x30], rax
10577  mov [rsp+0x28], rax
1057c  mov [rsp+0x20], r12
10581  lea rcx, [rip+rva_36a40]
10588  lea rdx, [rip+rva_2edc8]
1058f  lea r8, [rip+rva_2ed40]
10596  mov r9, [rbp+0x1120]
1059d  call DMS_IRRCHK
105a2  add rsp, 0x40
105a6  test rax, rax
105a9  movabs rdx, 0x801208384FF00
105b3  je rva_10454
105b9  mov rax, [rip+rva_3d568]
105c0  add rax, rax
105c3  add rax, [rip+rva_3d570]
105ca  mov rax, [r15+rax*8-0x10]
105cf  mov qword ptr [rbp+0xFD0], 0
105da  mov dword ptr [rbp+0xDD0], 0x10B0638
105e4  mov word ptr [rbp+0xDD4], 2
105ed  mov qword ptr [rbp+0x460], 0x320
105f8  mov rcx, [rip+iat_DMS_ERROUT]
105ff  mov [rbp+0x468], rcx
10606  mov qword ptr [rbp+0x470], 0x50
10611  mov [rbp+0x478], rax
10618  sub rsp, 0x30
1061c  lea rax, [rip+rva_37214]
10623  mov [rsp+0x20], rax
10628  lea rsi, [rbp+0xFD0]
1062f  lea r8, [rbp+0xDD0]
10636  lea r9, [rbp+0x460]
1063d  mov rcx, rsi
10640  call for_write_int_fmt
10645  add rsp, 0x30
10649  mov rax, [rip+rva_3d568]
10650  add rax, rax
10653  add rax, [rip+rva_3d570]
1065a  mov rax, [r15+rax*8-8]
1065f  mov dword ptr [rbp+0xDD6], 0x1010B
10669  mov [rbp+0xB50], rax
10670  sub rsp, 0x20
10674  lea rdx, [rbp+0xDD6]
1067b  lea r8, [rbp+0xB50]
10682  jmp rva_1043c
10687  mov rdi, [rip+rva_3d740]
1068e  movsd xmm0, [rip+rva_3d668]
10696  movsd xmm1, [rip+rva_3d660]
1069e  movabs r15, 0x801208384FF00
106a8  movapd xmm2, xmm1
106ac  addsd xmm2, xmm0
106b0  movapd xmm3, xmm0
106b4  divsd xmm3, xmm2
106b8  mov rax, [rip+iat_DMS_STWKWK]
106bf  movsd [rax+0xA0], xmm3
106c7  mov qword ptr [rip+rva_3d750], 1
106d2  test rdi, rdi
106d5  jle rva_10740
106d7  mov rax, [rip+rva_3d760]
106de  mov rcx, [rip+rva_3d758]
106e5  mov rdx, [rip+iat_DMS_PLEX]
106ec  lea rax, [rdx+rax*8]
106f0  add rax, 0xFFFFFFFFFFFFFFF8
106f4  lea rcx, [rdx+rcx*8]
106f8  add rcx, 0xFFFFFFFFFFFFFFF8
106fc  xor edx, edx
106fe  xorpd xmm2, xmm2
10702  jmp rva_1070c
10704  inc rdx
10707  cmp rdx, rdi
1070a  jge rva_10736
1070c  ucomisd xmm1, xmm2
10710  jbe rva_10720
10712  movsd xmm3, [rax+rdx*8]
10717  divsd xmm3, xmm1
1071b  movsd [rax+rdx*8], xmm3
10720  ucomisd xmm0, xmm2
10724  jbe rva_10704
10726  movsd xmm3, [rcx+rdx*8]
1072b  divsd xmm3, xmm0
1072f  movsd [rcx+rdx*8], xmm3
10734  jmp rva_10704
10736  inc rdi
10739  mov [rip+rva_3d750], rdi
10740  movsd xmm2, [rip+rva_3d678]
10748  ucomisd xmm2, xmm6
1074c  jbe rva_10a3c
10752  mov r14, [rip+rva_3d738]
10759  mov qword ptr [rip+rva_3d750], 1
10764  test r14, r14
10767  jle rva_10a3c
1076d  mov eax, 1
10772  lea rsi, [rip+rva_3d568]
10779  lea rdi, [rip+rva_3d710]
10780  lea rbx, [rip+rva_3d708]
10787  lea r13, [rip+rva_45940]
1078e  lea r15, [rip+rva_2edd8]
10795  mov r12, [rip+iat_DMS_GLOBAL]
1079c  add r12, 0x38
107a0  jmp rva_107bd
107a2  mov rcx, [rip+rva_3d750]
107a9  lea rax, [rcx+1]
107ad  mov [rip+rva_3d750], rax
107b4  cmp rcx, r14
107b7  jge rva_10a22
107bd  add rax, [rip+rva_3d780]
107c4  mov rcx, [rip+iat_DMS_PLEX]
107cb  mov rax, [rcx+rax*8-0x10]
107d0  mov [rip+rva_3d568], rax
107d7  sub rsp, 0x20
107db  mov rcx, rsi
107de  mov rdx, rdi
107e1  mov r8, rbx
107e4  call rva_1f590
107e9  add rsp, 0x20
107ed  mov [rip+rva_3d720], rax
107f4  test rax, rax
107f7  je rva_108e8
107fd  lea rax, [rax+rax*4]
10801  cmp qword ptr [r13+rax*8+0x101D0], 3
1080a  je rva_107a2
1080c  test byte ptr [rip+rva_3d6d8], 1
10813  jne rva_107a2
10815  sub rsp, 0x40
10819  lea rax, [rip+rva_2ede0]
10820  mov [rsp+0x38], rax
10825  mov [rsp+0x30], r15
1082a  mov [rsp+0x28], r15
1082f  mov [rsp+0x20], r12
10834  lea rcx, [rip+rva_36a40]
1083b  lea rdx, [rip+rva_2edc8]
10842  lea r8, [rip+rva_2ed58]
10849  mov r9, [rbp+0x1120]
10850  call DMS_IRRCHK
10855  add rsp, 0x40
10859  test rax, rax
1085c  je rva_107a2
10862  mov qword ptr [rbp+0xFD0], 0
1086d  mov dword ptr [rbp+0xDE8], 0x10638
10877  mov qword ptr [rbp+0x818], 0x320
10882  mov rax, [rip+iat_DMS_ERROUT]
10889  mov [rbp+0x820], rax
10890  mov qword ptr [rbp+0x828], 0x50
1089b  sub rsp, 0x30
1089f  lea rax, [rip+rva_37af4]
108a6  mov [rsp+0x20], rax
108ab  lea rcx, [rbp+0xFD0]
108b2  movabs rdx, 0x801208384FF00
108bc  lea r8, [rbp+0xDE8]
108c3  lea r9, [rbp+0x818]
108ca  call for_write_int_fmt
108cf  add rsp, 0x10
108d3  lea rcx, [rip+rva_2ede8]
108da  call DMS_ERRPRT
108df  add rsp, 0x20
108e3  jmp rva_107a2
108e8  mov rax, [rbp+0x1148]
108ef  mov qword ptr [rax], 0xFFFFFFFFFFFFFFFF
108f6  sub rsp, 0x40
108fa  lea rax, [rip+rva_2ede0]
10901  mov [rsp+0x38], rax
10906  mov [rsp+0x30], r15
1090b  mov [rsp+0x28], r15
10910  mov [rsp+0x20], r12
10915  lea rcx, [rip+rva_36a40]
1091c  lea rdx, [rip+rva_2edc8]
10923  lea r8, [rip+rva_2ed50]
1092a  mov r9, [rbp+0x1120]
10931  call DMS_IRRCHK
10936  add rsp, 0x40
1093a  test rax, rax
1093d  movabs rdx, 0x801208384FF00
10947  je rva_10454
1094d  mov rax, [rip+rva_3d568]
10954  add rax, rax
10957  add rax, [rip+rva_3d570]
1095e  mov rdi, [rip+iat_DMS_PLEX]
10965  mov rax, [rdi+rax*8-0x10]
1096a  mov qword ptr [rbp+0xFD0], 0
10975  mov dword ptr [rbp+0xDDE], 0x10B0638
1097f  mov word ptr [rbp+0xDE2], 2
10988  mov qword ptr [rbp+0x480], 0x320
10993  mov rcx, [rip+iat_DMS_ERROUT]
1099a  mov [rbp+0x488], rcx
109a1  mov qword ptr [rbp+0x490], 0x50
109ac  mov [rbp+0x498], rax
109b3  sub rsp, 0x30
109b7  lea rax, [rip+rva_37214]
109be  mov [rsp+0x20], rax
109c3  lea rsi, [rbp+0xFD0]
109ca  lea r8, [rbp+0xDDE]
109d1  lea r9, [rbp+0x480]
109d8  mov rcx, rsi
109db  call for_write_int_fmt
109e0  add rsp, 0x30
109e4  mov rax, [rip+rva_3d568]
109eb  add rax, rax
109ee  add rax, [rip+rva_3d570]
109f5  mov rax, [rdi+rax*8-8]
109fa  mov dword ptr [rbp+0xDE4], 0x1010B
10a04  mov [rbp+0xB58], rax
10a0b  sub rsp, 0x20
10a0f  lea rdx, [rbp+0xDE4]
10a16  lea r8, [rbp+0xB58]
10a1d  jmp rva_1043c
10a22  movsd xmm0, [rip+rva_3d668]
10a2a  movsd xmm1, [rip+rva_3d660]
10a32  movabs r15, 0x801208384FF00
10a3c  xorpd xmm6, xmm6
10a40  ucomisd xmm1, xmm6
10a44  seta al
10a47  ucomisd xmm0, xmm6
10a4b  jbe rva_10b34
10a51  test al, al
10a53  je rva_10b34
10a59  test byte ptr [rip+rva_3d6d8], 1
10a60  jne rva_10b34
10a66  sub rsp, 0x40
10a6a  lea rdx, [rip+rva_2ede0]
10a71  mov [rsp+0x38], rdx
10a76  lea rax, [rip+rva_2edd8]
10a7d  mov [rsp+0x30], rax
10a82  mov [rsp+0x28], rax
10a87  mov rax, [rip+iat_DMS_GLOBAL]
10a8e  add rax, 0x38
10a92  mov [rsp+0x20], rax
10a97  lea rcx, [rip+rva_36a40]
10a9e  lea r8, [rip+rva_2ed60]
10aa5  mov r9, [rbp+0x1120]
10aac  call DMS_IRRCHK
10ab1  add rsp, 0x40
10ab5  test rax, rax
10ab8  je rva_10b34
10aba  mov qword ptr [rbp+0xFD0], 0
10ac5  mov dword ptr [rbp+0xDEC], 0x10638
10acf  mov qword ptr [rbp+0x830], 0x320
10ada  mov rax, [rip+iat_DMS_ERROUT]
10ae1  mov [rbp+0x838], rax
10ae8  mov qword ptr [rbp+0x840], 0x50
10af3  sub rsp, 0x30
10af7  lea rax, [rip+rva_37a08]
10afe  mov [rsp+0x20], rax
10b03  lea rcx, [rbp+0xFD0]
10b0a  lea r8, [rbp+0xDEC]
10b11  lea r9, [rbp+0x830]
10b18  mov rdx, r15
10b1b  call for_write_int_fmt
10b20  add rsp, 0x10
10b24  lea rcx, [rip+rva_2edc0]
10b2b  call DMS_ERRPRT
10b30  add rsp, 0x20
10b34  movsd xmm0, [rip+rva_3d668]
10b3c  ucomisd xmm0, xmm6
10b40  jbe rva_10b7b
10b42  mov rax, [rip+rva_3d790]
10b49  mov rcx, [rip+iat_DMS_PLEX]
10b50  lea rdx, [rcx+rax*8]
10b54  add rdx, 0xFFFFFFFFFFFFFFF8
10b58  mov rax, [rip+rva_3d758]
10b5f  lea r8, [rcx+rax*8]
10b63  add r8, 0xFFFFFFFFFFFFFFF8
10b67  sub rsp, 0x20
10b6b  lea rcx, [rip+rva_3d740]
10b72  call PPUTL_AVEMW
10b77  add rsp, 0x20
10b7b  movsd xmm0, [rip+rva_3d660]
10b83  ucomisd xmm0, xmm6
10b87  jbe rva_10bc2
10b89  mov rax, [rip+rva_3d790]
10b90  mov rcx, [rip+iat_DMS_PLEX]
10b97  lea rdx, [rcx+rax*8]
10b9b  add rdx, 0xFFFFFFFFFFFFFFF8
10b9f  mov rax, [rip+rva_3d760]
10ba6  lea r8, [rcx+rax*8]
10baa  add r8, 0xFFFFFFFFFFFFFFF8
10bae  sub rsp, 0x20
10bb2  lea rcx, [rip+rva_3d740]
10bb9  call PPUTL_AVEMW
10bbe  add rsp, 0x20
10bc2  movsd xmm0, [rip+rva_3d678]
10bca  ucomisd xmm0, xmm6
10bce  jbe rva_10c11
10bd0  mov rax, [rip+rva_3d780]
10bd7  mov rcx, [rip+iat_DMS_PLEX]
10bde  lea rdx, [rcx+rax*8]
10be2  add rdx, 0xFFFFFFFFFFFFFFF8
10be6  mov rax, [rip+rva_3d778]
10bed  lea r8, [rcx+rax*8]
10bf1  add r8, 0xFFFFFFFFFFFFFFF8
10bf5  sub rsp, 0x20
10bf9  lea rcx, [rip+rva_3d738]
10c00  call PPUTL_AVEMW
10c05  add rsp, 0x20
10c09  movsd [rip+rva_3d620], xmm0
10c11  mov r15, [rip+iat_DMS_PLEX]
10c18  lea rsi, [rip+rva_3d6c0]
10c1f  lea rbx, [rip+rva_36a60]
10c26  lea r14, [rip+rva_3d2f0]
10c2d  lea r12, [rip+rva_3d650]
10c34  movapd xmm7, [rip+rva_2e710]
10c3c  lea r13, [rbp+0xFD0]
10c43  nop
10c50  movsd xmm0, [rip+rva_3d668]
10c58  ucomisd xmm0, xmm6
10c5c  jbe rva_10cd4
10c5e  mov rax, [rip+rva_3d758]
10c65  lea r8, [r15+rax*8]
10c69  add r8, 0xFFFFFFFFFFFFFFF8
10c6d  mov rax, [rip+rva_3d790]
10c74  lea rax, [r15+rax*8]
10c78  add rax, 0xFFFFFFFFFFFFFFF8
10c7c  sub rsp, 0x50
10c80  lea rcx, [rip+rva_3d6a0]
10c87  mov [rsp+0x40], rcx
10c8c  mov [rsp+0x38], rsi
10c91  mov [rsp+0x30], rbx
10c96  mov rcx, [rbp+0x1128]
10c9d  mov [rsp+0x28], rcx
10ca2  mov [rsp+0x20], rax
10ca7  mov rcx, r14
10caa  mov rdx, r12
10cad  lea r9, [rip+rva_3d740]
10cb4  call rva_3940
10cb9  add rsp, 0x50
10cbd  movsd xmm0, [rip+rva_3d6c0]
10cc5  mov rax, [rip+iat_SHS_STWORK]
10ccc  movsd [rax+0x170], xmm0
10cd4  movsd xmm0, [rip+rva_3d660]
10cdc  ucomisd xmm0, xmm6
10ce0  jbe rva_10d58
10ce2  mov rax, [rip+rva_3d760]
10ce9  lea r8, [r15+rax*8]
10ced  add r8, 0xFFFFFFFFFFFFFFF8
10cf1  mov rax, [rip+rva_3d790]
10cf8  lea rax, [r15+rax*8]
10cfc  add rax, 0xFFFFFFFFFFFFFFF8
10d00  sub rsp, 0x50
10d04  lea rcx, [rip+rva_3d6a0]
10d0b  mov [rsp+0x40], rcx
10d10  mov [rsp+0x38], rsi
10d15  mov [rsp+0x30], rbx
10d1a  mov rcx, [rbp+0x1128]
10d21  mov [rsp+0x28], rcx
10d26  mov [rsp+0x20], rax
10d2b  mov rcx, r14
10d2e  mov rdx, r12
10d31  lea r9, [rip+rva_3d740]
10d38  call rva_1e20
10d3d  add rsp, 0x50
10d41  movsd xmm0, [rip+rva_3d6c0]
10d49  mov rax, [rip+iat_SHS_STWORK]
10d50  movsd [rax+0x178], xmm0
10d58  movsd xmm0, [rip+rva_3d678]
10d60  ucomisd xmm0, xmm6
10d64  jbe rva_10dea
10d6a  mov rax, [rip+rva_3d778]
10d71  lea r8, [r15+rax*8]
10d75  add r8, 0xFFFFFFFFFFFFFFF8
10d79  mov rax, [rip+rva_3d780]
10d80  lea rax, [r15+rax*8]
10d84  add rax, 0xFFFFFFFFFFFFFFF8
10d88  sub rsp, 0x50
10d8c  lea rcx, [rip+rva_3d6a0]
10d93  mov [rsp+0x40], rcx
10d98  mov [rsp+0x38], rsi
10d9d  mov [rsp+0x30], rbx
10da2  mov rcx, [rbp+0x1128]
10da9  mov [rsp+0x28], rcx
10dae  mov [rsp+0x20], rax
10db3  mov rcx, r14
10db6  mov rdx, r12
10db9  lea r9, [rip+rva_3d738]
10dc0  call rva_5560
10dc5  add rsp, 0x50
10dc9  movsd xmm1, [rip+rva_3d6c0]
10dd1  mov rax, [rip+iat_SHS_STWORK]
10dd8  movsd [rax+0x1F0], xmm1
10de0  movsd xmm0, [rip+rva_3d678]
10de8  jmp rva_10df9
10dea  mov rax, [rip+iat_SHS_STWORK]
10df1  movsd xmm1, [rax+0x1F0]
10df9  movsd xmm2, [rax+0x170]
10e01  movsd xmm3, [rax+0x178]
10e09  mulsd xmm2, [rip+rva_3d668]
10e11  movsd xmm4, [rip+rva_3d680]
10e19  mulsd xmm2, xmm4
10e1d  movsd [rip+rva_3d600], xmm2
10e25  mulsd xmm3, [rip+rva_3d660]
10e2d  mulsd xmm3, xmm4
10e31  movsd [rip+rva_3d5f8], xmm3
10e39  mulsd xmm0, xmm1
10e3d  movsd [rip+rva_3d5f0], xmm0
10e45  movsd xmm1, [rip+rva_3d610]
10e4d  addsd xmm3, xmm2
10e51  addsd xmm3, xmm0
10e55  subsd xmm3, xmm1
10e59  xorpd xmm1, xmm7
10e5d  movlpd [rip+rva_3d5e8], xmm1
10e65  movsd [rip+rva_3d2e8], xmm3
10e6d  movsd xmm0, [rip+rva_3d2f0]
10e75  mov qword ptr [rbp+0xFD0], 0
10e80  mov dword ptr [rbp+0xDF0], 0x1300638
10e8a  mov word ptr [rbp+0xDF4], 2
10e93  mov qword ptr [rbp+0x4A0], 0x640
10e9e  mov rax, [rip+iat_DMS_MAXWRT]
10ea5  mov [rbp+0x4A8], rax
10eac  mov qword ptr [rbp+0x4B0], 0x50
10eb7  movsd [rbp+0x4B8], xmm0
10ebf  sub rsp, 0x30
10ec3  lea rax, [rip+rva_379a4]
10eca  mov [rsp+0x20], rax
10ecf  mov rcx, r13
10ed2  movabs rdx, 0x801208384FF00
10edc  lea r8, [rbp+0xDF0]
10ee3  lea r9, [rbp+0x4A0]
10eea  call for_write_int_fmt
10eef  add rsp, 0x30
10ef3  movsd xmm0, [rip+rva_3d600]
10efb  mov dword ptr [rbp+0xDF6], 0x20130
10f05  movsd [rbp+0xB60], xmm0
10f0d  sub rsp, 0x20
10f11  mov rcx, r13
10f14  lea rdx, [rbp+0xDF6]
10f1b  lea r8, [rbp+0xB60]
10f22  call for_write_int_fmt_xmit
10f27  add rsp, 0x20
10f2b  movsd xmm0, [rip+rva_3d5f8]
10f33  mov dword ptr [rbp+0xDFA], 0x20130
10f3d  movsd [rbp+0xB68], xmm0
10f45  sub rsp, 0x20
10f49  mov rcx, r13
10f4c  lea rdx, [rbp+0xDFA]
10f53  lea r8, [rbp+0xB68]
10f5a  call for_write_int_fmt_xmit
10f5f  add rsp, 0x20
10f63  movsd xmm0, [rip+rva_3d5f0]
10f6b  mov dword ptr [rbp+0xDFE], 0x20130
10f75  movsd [rbp+0xB70], xmm0
10f7d  sub rsp, 0x20
10f81  mov rcx, r13
10f84  lea rdx, [rbp+0xDFE]
10f8b  lea r8, [rbp+0xB70]
10f92  call for_write_int_fmt_xmit
10f97  add rsp, 0x20
10f9b  movsd xmm0, [rip+rva_3d5e8]
10fa3  mov dword ptr [rbp+0xE02], 0x20130
10fad  movsd [rbp+0xB78], xmm0
10fb5  sub rsp, 0x20
10fb9  mov rcx, r13
10fbc  lea rdx, [rbp+0xE02]
10fc3  lea r8, [rbp+0xB78]
10fca  call for_write_int_fmt_xmit
10fcf  add rsp, 0x20
10fd3  movsd xmm0, [rip+rva_3d2e8]
10fdb  mov dword ptr [rbp+0xE06], 0x10130
10fe5  movsd [rbp+0xB80], xmm0
10fed  sub rsp, 0x20
10ff1  mov rcx, r13
10ff4  lea rdx, [rbp+0xE06]
10ffb  lea r8, [rbp+0xB80]
11002  call for_write_int_fmt_xmit
11007  add rsp, 0x20
1100b  test byte ptr [rip+rva_45920], 1
11012  je rva_11028
11014  sub rsp, 0x20
11018  lea rcx, [rip+rva_2ede0]
1101f  call DMS_WRTTRM
11024  add rsp, 0x20
11028  mov rdi, [rip+iat_SHS_STWORK]
1102f  movsd xmm0, [rdi+0x170]
11037  mov qword ptr [rbp+0xFD0], 0
11042  mov dword ptr [rbp+0xE0A], 0x1300638
1104c  mov word ptr [rbp+0xE0E], 2
11055  mov qword ptr [rbp+0x4C0], 0x640
11060  mov rax, [rip+iat_DMS_MAXWRT]
11067  mov [rbp+0x4C8], rax
1106e  mov qword ptr [rbp+0x4D0], 0x50
11079  movsd [rbp+0x4D8], xmm0
11081  sub rsp, 0x30
11085  lea rax, [rip+rva_37930]
1108c  mov [rsp+0x20], rax
11091  mov rcx, r13
11094  movabs rdx, 0x801208384FF00
1109e  lea r8, [rbp+0xE0A]
110a5  lea r9, [rbp+0x4C0]
110ac  call for_write_int_fmt
110b1  add rsp, 0x30
110b5  movsd xmm0, [rdi+0x178]
110bd  mov dword ptr [rbp+0xE10], 0x20130
110c7  movsd [rbp+0xB88], xmm0
110cf  sub rsp, 0x20
110d3  mov rcx, r13
110d6  lea rdx, [rbp+0xE10]
110dd  lea r8, [rbp+0xB88]
110e4  call for_write_int_fmt_xmit
110e9  add rsp, 0x20
110ed  movsd xmm0, [rdi+0x1F0]
110f5  mov dword ptr [rbp+0xE14], 0x10130
110ff  movsd [rbp+0xB90], xmm0
11107  sub rsp, 0x20
1110b  mov rcx, r13
1110e  lea rdx, [rbp+0xE14]
11115  lea r8, [rbp+0xB90]
1111c  call for_write_int_fmt_xmit
11121  add rsp, 0x20
11125  test byte ptr [rip+rva_45920], 1
1112c  je rva_11142
1112e  sub rsp, 0x20
11132  lea rcx, [rip+rva_2edc8]
11139  call DMS_WRTTRM
1113e  add rsp, 0x20
11142  movsd xmm0, [rip+rva_3d668]
1114a  mulsd xmm0, [rip+rva_3d680]
11152  mov qword ptr [rbp+0xFD0], 0
1115d  mov dword ptr [rbp+0xE18], 0x1300638
11167  mov word ptr [rbp+0xE1C], 2
11170  mov qword ptr [rbp+0x4E0], 0x640
1117b  mov rax, [rip+iat_DMS_MAXWRT]
11182  mov [rbp+0x4E8], rax
11189  mov qword ptr [rbp+0x4F0], 0x50
11194  movsd [rbp+0x4F8], xmm0
1119c  sub rsp, 0x30
111a0  lea rax, [rip+rva_378bc]
111a7  mov [rsp+0x20], rax
111ac  mov rcx, r13
111af  movabs rdx, 0x801208384FF00
111b9  lea r8, [rbp+0xE18]
111c0  lea r9, [rbp+0x4E0]
111c7  call for_write_int_fmt
111cc  add rsp, 0x30
111d0  movsd xmm0, [rip+rva_3d660]
111d8  mulsd xmm0, [rip+rva_3d680]
111e0  mov dword ptr [rbp+0xE1E], 0x20130
111ea  movsd [rbp+0xB98], xmm0
111f2  sub rsp, 0x20
111f6  mov rcx, r13
111f9  lea rdx, [rbp+0xE1E]
11200  lea r8, [rbp+0xB98]
11207  call for_write_int_fmt_xmit
1120c  add rsp, 0x20
11210  movsd xmm0, [rip+rva_3d678]
11218  mov dword ptr [rbp+0xE22], 0x10130
11222  movsd [rbp+0xBA0], xmm0
1122a  sub rsp, 0x20
1122e  mov rcx, r13
11231  lea rdx, [rbp+0xE22]
11238  lea r8, [rbp+0xBA0]
1123f  call for_write_int_fmt_xmit
11244  add rsp, 0x20
11248  test byte ptr [rip+rva_45920], 1
1124f  je rva_11265
11251  sub rsp, 0x20
11255  lea rcx, [rip+rva_2edc8]
1125c  call DMS_WRTTRM
11261  add rsp, 0x20
11265  sub rsp, 0x30
11269  mov rax, [rbp+0x1110]
11270  mov [rsp+0x20], rax
11275  lea rcx, [rip+rva_3d2e0]
1127c  mov rdx, r14
1127f  lea r8, [rip+rva_3d2e8]
11286  lea r9, [rip+rva_3d300]
1128d  call ZMTH_ROOT1N
11292  add rsp, 0x30
11296  cmp qword ptr [rip+rva_3d2e0], 0
1129e  jle rva_112b6
112a0  movabs rax, 0x407F400000000000
112aa  mov [rip+rva_3d310], rax
112b1  jmp rva_10c50
112b6  je rva_113af
112bc  sub rsp, 0x40
112c0  lea rax, [rip+rva_2ede0]
112c7  mov [rsp+0x38], rax
112cc  lea rax, [rip+rva_2edd8]
112d3  mov [rsp+0x30], rax
112d8  mov [rsp+0x28], rax
112dd  mov r9, [rip+iat_DMS_GLOBAL]
112e4  lea rax, [r9+0x38]
112e8  mov [rsp+0x20], rax
112ed  add r9, 0x88
112f4  lea rcx, [rip+rva_36a40]
112fb  lea rdx, [rip+rva_2edc8]
11302  lea r8, [rip+rva_2ed68]
11309  call DMS_IRRCHK
1130e  add rsp, 0x40
11312  test rax, rax
11315  movabs rdx, 0x801208384FF00
1131f  je rva_10454
11325  mov rax, [rip+rva_3d2e0]
1132c  mov qword ptr [rbp+0xFD0], 0
11337  mov dword ptr [rbp+0xE26], 0x10B0638
11341  mov word ptr [rbp+0xE2A], 1
1134a  mov qword ptr [rbp+0x500], 0x320
11355  mov rcx, [rip+iat_DMS_ERROUT]
1135c  mov [rbp+0x508], rcx
11363  mov qword ptr [rbp+0x510], 0x50
1136e  mov [rbp+0x518], rax
11375  sub rsp, 0x30
11379  lea rax, [rip+rva_377b0]
11380  mov [rsp+0x20], rax
11385  lea rcx, [rbp+0xFD0]
1138c  lea r8, [rbp+0xE26]
11393  lea r9, [rbp+0x500]
1139a  call for_write_int_fmt
1139f  add rsp, 0x10
113a3  lea rcx, [rip+rva_2edc0]
113aa  jmp rva_1044b
113af  movsd xmm0, [rip+rva_3d2f0]
113b7  movsd [rip+rva_3d658], xmm0
113bf  mov rax, [rip+iat_DMS_STWKWK]
113c6  movsd [rax+0x90], xmm0
113ce  cmp byte ptr [rip+rva_3d6d8], 0
113d5  movabs r15, 0x801208384FF00
113df  mov r14, [rip+iat_DMS_MAXWRT]
113e6  je rva_11808
113ec  sub rsp, 0x20
113f0  lea rcx, [rip+rva_2ec89]
113f7  lea rsi, [rip+rva_3d798]
113fe  mov r8d, 6
11404  mov rdx, rsi
11407  call PPSTUB_TQSTRM
1140c  add rsp, 0x20
11410  movsd xmm0, [rip+rva_3d658]
11418  movsd [rip+rva_3d640], xmm0
11420  lea rbx, [rip+rva_3d640]
11427  lea rdi, [rip+rva_3d650]
1142e  movsd xmm0, [rip+rva_3d650]
11436  movsd [rip+rva_3d648], xmm0
1143e  sub rsp, 0x20
11442  lea rcx, [rip+rva_2ec83]
11449  mov r9d, 6
1144f  mov rdx, rbx
11452  mov r8, rsi
11455  call PPSTUB_TQSTTP
1145a  lea rcx, [rip+rva_2ec7d]
11461  mov r9d, 6
11467  mov rdx, rbx
1146a  mov r8, rsi
1146d  call PPSTUB_TQSTTP
11472  sub rsp, 0x10
11476  mov qword ptr [rsp+0x20], 2
1147f  lea rcx, [rip+rva_2ec7b]
11486  lea rdx, [rip+rva_2edd8]
1148d  mov r8, rdi
11490  mov r9, rsi
11493  call PPSTUB_TQSTEC
11498  add rsp, 0x30
1149c  movsd xmm0, [rip+rva_3d618]
114a4  mulsd xmm0, [rip+rva_2e528]
114ac  movsd [rbp+0xBA8], xmm0
114b4  sub rsp, 0x30
114b8  mov qword ptr [rsp+0x20], 2
114c1  lea rcx, [rip+rva_2ec79]
114c8  lea rdx, [rip+rva_2ed70]
114cf  lea r8, [rbp+0xBA8]
114d6  mov r9, rsi
114d9  call PPSTUB_TQSTEC
114de  add rsp, 0x30
114e2  movsd xmm0, [rip+rva_3d658]
114ea  movsd [rip+rva_3d640], xmm0
114f2  mov qword ptr [rip+rva_3d648], 0
114fd  mov ax, 0x2054
11501  mov [rip+rva_3d498], ax
11508  test byte ptr [rip+rva_45920], 1
1150f  je rva_117b2
11515  mov r12, r15
11518  mov r13, r14
1151b  sub rsp, 0x20
1151f  lea rdi, [rip+rva_2edc8]
11526  lea rsi, [rip+rva_3d468]
1152d  lea r8, [rip+rva_3d798]
11534  mov r9d, 0x18
1153a  mov rcx, rdi
1153d  mov rdx, rsi
11540  call PPSTUB_TQGSP
11545  add rsp, 0x20
11549  mov r14, rsp
1154c  lea rax, [rip+rva_2ec50]
11553  mov [rbp+0x520], rax
1155a  mov qword ptr [rbp+0x528], 0x27
11565  mov [rbp+0x530], rsi
1156c  mov qword ptr [rbp+0x538], 0x18
11577  mov eax, 0x40
1157c  call __chkstk
11581  sub rsp, rax
11584  mov rbx, rsp
11587  sub rsp, 0x20
1158b  lea rcx, [rbp+0x520]
11592  mov edx, 2
11597  mov r9d, 0x3F
1159d  mov r8, rbx
115a0  call for_concat
115a5  add rsp, 0x20
115a9  mov qword ptr [rbp+0xFD0], 0
115b4  mov dword ptr [rbp+0xE2C], 0x4380638
115be  mov word ptr [rbp+0xE30], 1
115c7  mov qword ptr [rbp+0x128], 0x640
115d2  mov [rbp+0x130], r13
115d9  mov qword ptr [rbp+0x138], 0x50
115e4  mov qword ptr [rbp+0x140], 0x3F
115ef  mov [rbp+0x148], rbx
115f6  sub rsp, 0x30
115fa  lea rbx, [rip+rva_384e4]
11601  mov [rsp+0x20], rbx
11606  lea rcx, [rbp+0xFD0]
1160d  lea r8, [rbp+0xE2C]
11614  lea r9, [rbp+0x128]
1161b  mov rdx, r15
1161e  call for_write_int_fmt
11623  add rsp, 0x30
11627  mov rsp, r14
1162a  sub rsp, 0x20
1162e  mov rcx, rdi
11631  call DMS_WRTTRM
11636  add rsp, 0x20
1163a  mov r14, [rip+rva_55b10]
11641  mov qword ptr [rip+rva_3d750], 1
1164c  cmp r14, 2
11650  jl rva_117b2
11656  dec r14
11659  mov eax, 1
1165e  inc rax
11661  mov [rbp+0xBB0], rax
11668  sub rsp, 0x20
1166c  mov r9d, 0x18
11672  lea rcx, [rbp+0xBB0]
11679  mov rdx, rsi
1167c  lea r8, [rip+rva_3d798]
11683  call PPSTUB_TQGSP
11688  add rsp, 0x20
1168c  mov r15, rsp
1168f  lea rax, [rip+rva_2ec38]
11696  mov [rbp-0x78], rax
1169a  mov qword ptr [rbp-0x70], 0xF
116a2  mov rax, [rip+rva_3d750]
116a9  lea rax, [rax+rax*2]
116ad  lea rcx, [rip+rva_45940]
116b4  lea rax, [rcx+rax*8+0x2EC8]
116bc  mov [rbp-0x68], rax
116c0  mov qword ptr [rbp-0x60], 0x18
116c8  mov [rbp-0x58], rsi
116cc  mov qword ptr [rbp-0x50], 0x18
116d4  mov eax, 0x40
116d9  call __chkstk
116de  sub rsp, rax
116e1  mov rdi, rbx
116e4  mov rbx, rsp
116e7  sub rsp, 0x20
116eb  mov edx, 3
116f0  mov r9d, 0x3F
116f6  lea rcx, [rbp-0x78]
116fa  mov r8, rbx
116fd  call for_concat
11702  add rsp, 0x20
11706  mov qword ptr [rbp+0xFD0], 0
11711  mov dword ptr [rbp+0xE32], 0x4380638
1171b  mov word ptr [rbp+0xE36], 1
11724  mov qword ptr [rbp+0x150], 0x640
1172f  mov [rbp+0x158], r13
11736  mov qword ptr [rbp+0x160], 0x50
11741  mov qword ptr [rbp+0x168], 0x3F
1174c  mov [rbp+0x170], rbx
11753  mov rbx, rdi
11756  sub rsp, 0x30
1175a  mov [rsp+0x20], rdi
1175f  lea rcx, [rbp+0xFD0]
11766  mov rdx, r12
11769  lea r8, [rbp+0xE32]
11770  lea r9, [rbp+0x150]
11777  call for_write_int_fmt
1177c  add rsp, 0x30
11780  mov rsp, r15
11783  sub rsp, 0x20
11787  lea rcx, [rip+rva_2edc8]
1178e  call DMS_WRTTRM
11793  add rsp, 0x20
11797  mov rcx, [rip+rva_3d750]
1179e  lea rax, [rcx+1]
117a2  mov [rip+rva_3d750], rax
117a9  cmp rcx, r14
117ac  jl rva_1165e
117b2  test byte ptr [rip+rva_45920], 1
117b9  jne rva_11b62
117bf  sub rsp, 0x30
117c3  lea rsi, [rip+rva_3d798]
117ca  mov [rsp+0x20], rsi
117cf  mov qword ptr [rsp+0x28], 2
117d8  lea rcx, [rip+rva_3d498]
117df  lea rdx, [rip+rva_2edd8]
117e6  lea r9, [rip+rva_3d640]
117ed  mov r8, rdx
117f0  call PPSTUB_TQCE
117f5  add rsp, 0x30
117f9  movabs r12, 0x801208384FF00
11803  jmp rva_11eaf
11808  mov qword ptr [rip+rva_3d6e8], 0
11813  mov qword ptr [rip+rva_3d668], 0
1181e  mov qword ptr [rip+rva_3d660], 0
11829  mov rax, [rip+iat_DMS_STWKWK]
11830  mov qword ptr [rax+0xA0], 0
1183b  mov r15, [rip+rva_3d740]
11842  mov qword ptr [rip+rva_3d750], 1
1184d  test r15, r15
11850  jle rva_11b0f
11856  mov eax, 1
1185b  mov rdi, [rip+iat_DMS_PLEX]
11862  lea rsi, [rip+rva_3d568]
11869  lea rbx, [rip+rva_3d710]
11870  lea r14, [rip+rva_3d708]
11877  lea r12, [rip+rva_45940]
1187e  mov r13, [rip+iat_DMS_GLOBAL]
11885  add r13, 0x38
11889  jmp rva_11900
1188b  mov rax, [rip+rva_3d788]
11892  mov rcx, [rip+rva_3d750]
11899  lea rdx, [rcx-1]
1189d  lea r8, [rcx+rax]
118a1  dec r8
118a4  movsd xmm0, [rdi+r8*8-8]
118ab  mov r8, [rip+rva_3d760]
118b2  add r8, rdx
118b5  movsd [rdi+r8*8-8], xmm0
118bc  add rdx, [rip+rva_3d758]
118c3  mov qword ptr [rdi+rdx*8-8], 0
118cc  movsd xmm0, [rip+rva_3d660]
118d4  add rax, rcx
118d7  addsd xmm0, [rdi+rax*8-0x10]
118dd  movsd [rip+rva_3d660], xmm0
118e5  mov rcx, [rip+rva_3d750]
118ec  lea rax, [rcx+1]
118f0  mov [rip+rva_3d750], rax
118f7  cmp rcx, r15
118fa  jge rva_11b0f
11900  add rax, [rip+rva_3d790]
11907  mov rax, [rdi+rax*8-0x10]
1190c  mov [rip+rva_3d568], rax
11913  sub rsp, 0x20
11917  mov rcx, rsi
1191a  mov rdx, rbx
1191d  mov r8, r14
11920  call rva_1f590
11925  add rsp, 0x20
11929  mov [rip+rva_3d720], rax
11930  test rax, rax
11933  je rva_1244a
11939  lea rax, [rax+rax*4]
1193d  mov rax, [r12+rax*8+0x101D0]
11945  cmp rax, 1
11949  je rva_11ab0
1194f  cmp rax, 2
11953  je rva_1188b
11959  cmp rax, 3
1195d  jne rva_118e5
1195f  sub rsp, 0x40
11963  lea rax, [rip+rva_2ede0]
1196a  mov [rsp+0x38], rax
1196f  lea rax, [rip+rva_2edd8]
11976  mov [rsp+0x30], rax
1197b  mov [rsp+0x28], rax
11980  mov [rsp+0x20], r13
11985  lea rcx, [rip+rva_36a40]
1198c  lea rdx, [rip+rva_2edc8]
11993  lea r8, [rip+rva_2ed88]
1199a  mov r9, [rbp+0x1120]
119a1  call DMS_IRRCHK
119a6  add rsp, 0x40
119aa  test rax, rax
119ad  je rva_118e5
119b3  mov rax, [rip+rva_3d708]
119ba  mov qword ptr [rbp+0xFD0], 0
119c5  mov dword ptr [rbp+0xEB6], 0x10B0638
119cf  mov word ptr [rbp+0xEBA], 2
119d8  mov qword ptr [rbp+0x600], 0x320
119e3  mov rcx, [rip+iat_DMS_ERROUT]
119ea  mov [rbp+0x608], rcx
119f1  mov qword ptr [rbp+0x610], 0x50
119fc  mov [rbp+0x618], rax
11a03  sub rsp, 0x30
11a07  lea rax, [rip+rva_38338]
11a0e  mov [rsp+0x20], rax
11a13  mov rdi, r15
11a16  mov r15, r14
11a19  mov r14, rbx
11a1c  mov rbx, rsi
11a1f  mov rsi, r12
11a22  mov r12, r13
11a25  lea r13, [rbp+0xFD0]
11a2c  mov rcx, r13
11a2f  movabs rdx, 0x801208384FF00
11a39  lea r8, [rbp+0xEB6]
11a40  lea r9, [rbp+0x600]
11a47  call for_write_int_fmt
11a4c  add rsp, 0x30
11a50  mov rax, [rip+rva_3d710]
11a57  mov dword ptr [rbp+0xEBC], 0x1010B
11a61  mov [rbp+0xBE0], rax
11a68  sub rsp, 0x20
11a6c  mov rcx, r13
11a6f  mov r13, r12
11a72  mov r12, rsi
11a75  mov rsi, rbx
11a78  mov rbx, r14
11a7b  mov r14, r15
11a7e  mov r15, rdi
11a81  mov rdi, [rip+iat_DMS_PLEX]
11a88  lea rdx, [rbp+0xEBC]
11a8f  lea r8, [rbp+0xBE0]
11a96  call for_write_int_fmt_xmit
11a9b  lea rcx, [rip+rva_2ede8]
11aa2  call DMS_ERRPRT
11aa7  add rsp, 0x20
11aab  jmp rva_118e5
11ab0  mov rax, [rip+rva_3d788]
11ab7  mov rcx, [rip+rva_3d750]
11abe  lea rdx, [rcx-1]
11ac2  lea r8, [rcx+rax]
11ac6  dec r8
11ac9  movsd xmm0, [rdi+r8*8-8]
11ad0  mov r8, [rip+rva_3d758]
11ad7  add r8, rdx
11ada  movsd [rdi+r8*8-8], xmm0
11ae1  add rdx, [rip+rva_3d760]
11ae8  mov qword ptr [rdi+rdx*8-8], 0
11af1  movsd xmm0, [rip+rva_3d668]
11af9  add rax, rcx
11afc  addsd xmm0, [rdi+rax*8-0x10]
11b02  movsd [rip+rva_3d668], xmm0
11b0a  jmp rva_118e5
11b0f  movsd xmm1, [rip+rva_3d660]
11b17  movsd xmm0, [rip+rva_3d668]
11b1f  movapd xmm2, xmm1
11b23  addsd xmm2, xmm0
11b27  xorpd xmm3, xmm3
11b2b  ucomisd xmm2, xmm3
11b2f  mov rax, [rbp+0x1108]
11b36  setnp cl
11b39  sete dl
11b3c  test dl, cl
11b3e  jne rva_1228c
11b44  addsd xmm1, xmm0
11b48  divsd xmm0, xmm1
11b4c  movabs r12, 0x801208384FF00
11b56  mov r15, [rip+iat_DMS_RGLOB]
11b5d  jmp rva_122a2
11b62  sub rsp, 0x20
11b66  lea rsi, [rip+rva_2ec2d]
11b6d  lea rdi, [rip+rva_2ed78]
11b74  mov r9d, 0xB
11b7a  mov rcx, rsi
11b7d  mov rdx, rdi
11b80  lea rbx, [rip+rva_3d798]
11b87  mov r8, rbx
11b8a  call PPSTUB_TQOPEN
11b8f  lea rcx, [rip+rva_2ec28]
11b96  mov r9d, 5
11b9c  mov rdx, rdi
11b9f  mov r8, rbx
11ba2  call PPSTUB_TQCIO
11ba7  mov rcx, rbx
11baa  call PPSTUB_TQSHOW
11baf  sub rsp, 0x10
11bb3  mov [rsp+0x20], rbx
11bb8  mov qword ptr [rsp+0x28], 2
11bc1  lea rcx, [rip+rva_3d498]
11bc8  lea rdx, [rip+rva_2edd8]
11bcf  lea r9, [rip+rva_3d640]
11bd6  mov r8, rdx
11bd9  call PPSTUB_TQCEL
11bde  add rsp, 0x10
11be2  lea rdx, [rip+rva_3d6e0]
11be9  mov rcx, rdi
11bec  call PPSTUB_TQCLOS
11bf1  add rsp, 0x20
11bf5  mov qword ptr [rbp+0xFD0], 0
11c00  movabs rax, 0x1A0438000D0438
11c0a  mov [rbp+0xA4C], rax
11c11  mov dword ptr [rbp+0xA54], 1
11c1b  mov qword ptr [rbp+0x540], 0xB
11c26  mov [rbp+0x548], rsi
11c2d  mov qword ptr [rbp+0x550], 7
11c38  lea rax, [rip+rva_2ec21]
11c3f  mov [rbp+0x558], rax
11c46  sub rsp, 0x30
11c4a  lea rax, [rbp+0x540]
11c51  mov [rsp+0x20], rax
11c56  lea rsi, [rbp+0xFD0]
11c5d  lea r9, [rbp+0xA4C]
11c64  mov rcx, rsi
11c67  mov edx, 0x47
11c6c  movabs rbx, 0x801208384FF00
11c76  mov r8, rbx
11c79  call for_open
11c7e  add rsp, 0x30
11c82  mov qword ptr [rbp+0xFD0], 0
11c8d  mov rax, [rip+iat_DMS_GLOBAL]
11c94  mov edx, [rax+0x20]
11c97  mov dword ptr [rbp+0xE38], 0x10438
11ca1  mov qword ptr [rbp+0xA08], 0x21
11cac  lea rax, [rip+rva_2ec00]
11cb3  mov [rbp+0xA10], rax
11cba  sub rsp, 0x30
11cbe  lea rax, [rip+rva_38910]
11cc5  mov [rsp+0x28], rax
11cca  lea rax, [rbp+0xA08]
11cd1  mov [rsp+0x20], rax
11cd6  lea r9, [rbp+0xE38]
11cdd  mov rcx, rsi
11ce0  mov r8, rbx
11ce3  call for_write_seq_fmt
11ce8  add rsp, 0x30
11cec  lea rdi, [rip+rva_3d49a]
11cf3  add rbx, 3
11cf7  lea r14, [rbp+0xE3C]
11cfe  lea r12, [rip+rva_38938]
11d05  lea r13, [rbp+0xA28]
11d0c  lea r15, [rbp+0xE40]
11d13  mov qword ptr [rbp+0xFD0], 0
11d1e  mov dword ptr [rbp+0xE3C], 0x10438
11d28  mov qword ptr [rbp+0xA18], 0xC8
11d33  mov [rbp+0xA20], rdi
11d3a  sub rsp, 0x30
11d3e  lea rax, [rip+rva_3892c]
11d45  mov [rsp+0x28], rax
11d4a  lea rax, [rbp+0xA18]
11d51  mov [rsp+0x20], rax
11d56  mov rcx, rsi
11d59  mov edx, 0x47
11d5e  mov r8, rbx
11d61  mov r9, r14
11d64  call for_read_seq_fmt
11d69  add rsp, 0x30
11d6d  cmp eax, 0xFFFFFFFF
11d70  je rva_11df0
11d72  test eax, eax
11d74  jg rva_11df0
11d76  sub rsp, 0x20
11d7a  mov edx, 0xC8
11d7f  mov rcx, rdi
11d82  call DMS_STRLEN
11d87  add rsp, 0x20
11d8b  test rax, rax
11d8e  mov ecx, 0
11d93  cmovle rax, rcx
11d97  mov qword ptr [rbp+0xFD0], 0
11da2  mov rcx, [rip+iat_DMS_GLOBAL]
11da9  mov edx, [rcx+0x20]
11dac  mov dword ptr [rbp+0xE40], 0x10438
11db6  mov [rbp+0xA28], rax
11dbd  mov [rbp+0xA30], rdi
11dc4  sub rsp, 0x30
11dc8  mov [rsp+0x28], r12
11dcd  mov [rsp+0x20], r13
11dd2  mov rcx, rsi
11dd5  movabs r8, 0x801208384FF00
11ddf  mov r9, r15
11de2  call for_write_seq_fmt
11de7  add rsp, 0x30
11deb  jmp rva_11d13
11df0  mov qword ptr [rbp+0xFD0], 0
11dfb  mov rax, [rip+iat_DMS_GLOBAL]
11e02  mov edx, [rax+0x20]
11e05  mov dword ptr [rbp+0xE44], 0x10438
11e0f  mov qword ptr [rbp+0xA38], 0x22
11e1a  lea rax, [rip+rva_2ebd0]
11e21  mov [rbp+0xA40], rax
11e28  sub rsp, 0x30
11e2c  lea rax, [rip+rva_38950]
11e33  mov [rsp+0x28], rax
11e38  lea rax, [rbp+0xA38]
11e3f  mov [rsp+0x20], rax
11e44  lea rsi, [rbp+0xFD0]
11e4b  lea r9, [rbp+0xE44]
11e52  mov rcx, rsi
11e55  movabs r12, 0x801208384FF00
11e5f  mov r8, r12
11e62  call for_write_seq_fmt
11e67  add rsp, 0x30
11e6b  mov qword ptr [rbp+0xFD0], 0
11e76  mov dword ptr [rbp+0xE48], 1
11e80  sub rsp, 0x30
11e84  mov qword ptr [rsp+0x20], 0
11e8d  lea r9, [rbp+0xE48]
11e94  mov rcx, rsi
11e97  mov edx, 0x47
11e9c  mov r8, r12
11e9f  call for_close
11ea4  add rsp, 0x30
11ea8  lea rsi, [rip+rva_3d798]
11eaf  cmp qword ptr [rip+rva_3d798], 0
11eb7  mov r13, [rip+iat_DMS_MAXWRT]
11ebe  je rva_1259c
11ec4  sub rsp, 0x40
11ec8  lea rdi, [rip+rva_2ede0]
11ecf  mov [rsp+0x38], rdi
11ed4  lea r14, [rip+rva_2edd8]
11edb  mov [rsp+0x30], r14
11ee0  mov [rsp+0x28], r14
11ee5  mov rbx, [rip+iat_DMS_GLOBAL]
11eec  lea r15, [rbx+0x38]
11ef0  mov [rsp+0x20], r15
11ef5  lea rcx, [rip+rva_36a40]
11efc  lea rdx, [rip+rva_2edc8]
11f03  lea r8, [rip+rva_3d798]
11f0a  mov r9, [rbp+0x1120]
11f11  call DMS_IRRCHK
11f16  add rsp, 0x40
11f1a  test rax, rax
11f1d  je rva_11fe9
11f23  movzx eax, byte ptr [rip+rva_3d700]
11f2a  mov qword ptr [rbp+0xFD0], 0
11f35  mov dword ptr [rbp+0xE4C], 0x10B0638
11f3f  mov word ptr [rbp+0xE50], 2
11f48  mov qword ptr [rbp+0x560], 0x320
11f53  mov rcx, [rip+iat_DMS_ERROUT]
11f5a  mov [rbp+0x568], rcx
11f61  mov qword ptr [rbp+0x570], 0x50
11f6c  mov [rbp+0x578], rax
11f73  sub rsp, 0x30
11f77  lea rax, [rip+rva_37674]
11f7e  mov [rsp+0x20], rax
11f83  lea rsi, [rbp+0xFD0]
11f8a  lea r8, [rbp+0xE4C]
11f91  lea r9, [rbp+0x560]
11f98  mov rcx, rsi
11f9b  mov rdx, r12
11f9e  call for_write_int_fmt
11fa3  add rsp, 0x30
11fa7  mov rax, [rip+rva_3d798]
11fae  mov dword ptr [rbp+0xE52], 0x1010B
11fb8  mov [rbp+0xBB8], rax
11fbf  sub rsp, 0x20
11fc3  lea rdx, [rbp+0xE52]
11fca  lea r8, [rbp+0xBB8]
11fd1  mov rcx, rsi
11fd4  call for_write_int_fmt_xmit
11fd9  lea rcx, [rip+rva_2ede0]
11fe0  call DMS_ERRPRT
11fe5  add rsp, 0x20
11fe9  sub rsp, 0x20
11fed  lea rsi, [rip+rva_3d378]
11ff4  lea rdx, [rip+rva_3d798]
11ffb  mov r8d, 0x50
12001  mov rcx, rsi
12004  call PPSTUB_TQERR
12009  sub rsp, 0x20
1200d  mov [rsp+0x38], rdi
12012  mov [rsp+0x30], r14
12017  mov [rsp+0x28], r14
1201c  mov [rsp+0x20], r15
12021  add rbx, 0x88
12028  lea rcx, [rip+rva_36a40]
1202f  lea r8, [rip+rva_2eda0]
12036  mov rdx, rdi
12039  mov r9, rbx
1203c  call DMS_IRRCHK
12041  add rsp, 0x40
12045  test rax, rax
12048  je rva_12170
1204e  mov qword ptr [rbp+0xFD0], 0
12059  mov dword ptr [rbp+0xE56], 0x6380638
12063  mov word ptr [rbp+0xE5A], 2
1206c  mov qword ptr [rbp-0x48], 0x320
12074  mov rax, [rip+iat_DMS_ERROUT]
1207b  mov [rbp-0x40], rax
1207f  mov qword ptr [rbp-0x38], 0x50
12087  mov qword ptr [rbp-0x30], 0x50
1208f  mov [rbp-0x28], rsi
12093  mov qword ptr [rbp-0x20], 0x50
1209b  sub rsp, 0x30
1209f  lea rax, [rip+rva_3776c]
120a6  mov [rsp+0x20], rax
120ab  lea rdi, [rbp+0xFD0]
120b2  lea r8, [rbp+0xE56]
120b9  lea r9, [rbp-0x48]
120bd  mov rcx, rdi
120c0  mov rdx, r12
120c3  call for_write_int_fmt
120c8  add rsp, 0x30
120cc  mov dword ptr [rbp+0xE5C], 0x20638
120d6  mov qword ptr [rbp+0x848], 0x50
120e1  lea rax, [rip+rva_3d3c8]
120e8  mov [rbp+0x850], rax
120ef  mov qword ptr [rbp+0x858], 0x50
120fa  sub rsp, 0x20
120fe  lea rdx, [rbp+0xE5C]
12105  lea r8, [rbp+0x848]
1210c  mov rcx, rdi
1210f  call for_write_int_fmt_xmit
12114  add rsp, 0x20
12118  mov dword ptr [rbp+0xE60], 0x10638
12122  mov qword ptr [rbp+0x860], 0x50
1212d  lea rax, [rip+rva_3d418]
12134  mov [rbp+0x868], rax
1213b  mov qword ptr [rbp+0x870], 0x50
12146  sub rsp, 0x20
1214a  lea rdx, [rbp+0xE60]
12151  lea r8, [rbp+0x860]
12158  mov rcx, rdi
1215b  call for_write_int_fmt_xmit
12160  lea rcx, [rip+rva_2edc0]
12167  call DMS_ERRPRT
1216c  add rsp, 0x20
12170  mov qword ptr [rbp+0xFD0], 0
1217b  mov dword ptr [rbp+0xE64], 0x6380638
12185  mov word ptr [rbp+0xE68], 2
1218e  mov qword ptr [rbp-0x18], 0x640
12196  mov [rbp-0x10], r13
1219a  mov qword ptr [rbp-8], 0x50
121a2  mov qword ptr [rbp], 0x50
121aa  mov [rbp+8], rsi
121ae  mov qword ptr [rbp+0x10], 0x50
121b6  sub rsp, 0x30
121ba  lea rax, [rip+rva_3776c]
121c1  mov [rsp+0x20], rax
121c6  lea rsi, [rbp+0xFD0]
121cd  lea r8, [rbp+0xE64]
121d4  lea r9, [rbp-0x18]
121d8  mov rcx, rsi
121db  mov rdx, r12
121de  call for_write_int_fmt
121e3  add rsp, 0x30
121e7  mov dword ptr [rbp+0xE6A], 0x20638
121f1  mov qword ptr [rbp+0x878], 0x50
121fc  lea rax, [rip+rva_3d3c8]
12203  mov [rbp+0x880], rax
1220a  mov qword ptr [rbp+0x888], 0x50
12215  sub rsp, 0x20
12219  lea rdx, [rbp+0xE6A]
12220  lea r8, [rbp+0x878]
12227  mov rcx, rsi
1222a  call for_write_int_fmt_xmit
1222f  add rsp, 0x20
12233  mov dword ptr [rbp+0xE6E], 0x10638
1223d  mov qword ptr [rbp+0x890], 0x50
12248  lea rax, [rip+rva_3d418]
1224f  mov [rbp+0x898], rax
12256  mov qword ptr [rbp+0x8A0], 0x50
12261  sub rsp, 0x20
12265  lea rdx, [rbp+0xE6E]
1226c  lea r8, [rbp+0x890]
12273  mov rcx, rsi
12276  call for_write_int_fmt_xmit
1227b  lea rcx, [rip+rva_2edc0]
12282  call DMS_WRTTRM
12287  jmp rva_15211
1228c  mov r15, [rip+iat_DMS_RGLOB]
12293  movsd xmm0, [r15]
12298  movabs r12, 0x801208384FF00
122a2  mov rsi, [rip+iat_DMS_MAXWRT]
122a9  mov rcx, [rip+iat_DMS_STWKWK]
122b0  movsd [rcx+0xA0], xmm0
122b8  movsd xmm0, [rip+rva_3d680]
122c0  ucomisd xmm0, [r15+0x20]
122c6  mov rdi, [rax]
122c9  seta al
122cc  cmp rdi, 3
122d0  jne rva_123c1
122d6  test al, al
122d8  je rva_123c1
122de  mov rax, [rbp+0x1148]
122e5  mov qword ptr [rax], 0xFFFFFFFFFFFFFFFF
122ec  sub rsp, 0x40
122f0  lea rax, [rip+rva_2ede0]
122f7  mov [rsp+0x38], rax
122fc  lea rax, [rip+rva_2edd8]
12303  mov [rsp+0x30], rax
12308  mov [rsp+0x28], rax
1230d  mov rax, [rip+iat_DMS_GLOBAL]
12314  add rax, 0x38
12318  mov [rsp+0x20], rax
1231d  lea rcx, [rip+rva_36a40]
12324  lea rdx, [rip+rva_2edc8]
1232b  lea r8, [rip+rva_2ed90]
12332  mov r9, [rbp+0x1120]
12339  call DMS_IRRCHK
1233e  add rsp, 0x40
12342  test rax, rax
12345  je rva_1520d
1234b  mov qword ptr [rbp+0xFD0], 0
12356  mov dword ptr [rbp+0xEC0], 0x10638
12360  mov qword ptr [rbp+0x908], 0x320
1236b  mov rax, [rip+iat_DMS_ERROUT]
12372  mov [rbp+0x910], rax
12379  mov qword ptr [rbp+0x918], 0x50
12384  sub rsp, 0x30
12388  lea rax, [rip+rva_3756c]
1238f  mov [rsp+0x20], rax
12394  lea rcx, [rbp+0xFD0]
1239b  lea r8, [rbp+0xEC0]
123a2  lea r9, [rbp+0x908]
123a9  mov rdx, r12
123ac  call for_write_int_fmt
123b1  add rsp, 0x10
123b5  lea rcx, [rip+rva_2edc0]
123bc  jmp rva_1258e
123c1  cmp byte ptr [rip+rva_3d6d8], 0
123c8  je rva_13730
123ce  mov [rbp+0xF88], rdi
123d5  mov rax, [rip+rva_55b10]
123dc  mov qword ptr [rip+rva_3d750], 1
123e7  mov [rbp+0xF80], rax
123ee  test rax, rax
123f1  jle rva_13613
123f7  mov rdi, [rip+iat_DMS_PLEX]
123fe  lea rbx, [rip+rva_3d568]
12405  lea r14, [rip+rva_3d710]
1240c  lea r12, [rip+rva_3d708]
12413  lea r13, [rip+rva_45940]
1241a  lea rsi, [rip+rva_2edd8]
12421  xorpd xmm6, xmm6
12425  mov rcx, [rip+iat_DMS_GLOBAL]
1242c  lea rax, [rcx+0x38]
12430  mov [rbp+0xFB8], rax
12437  add rcx, 0x88
1243e  mov [rbp+0xFA0], rcx
12445  jmp rva_130df
1244a  mov rax, [rbp+0x1148]
12451  mov qword ptr [rax], 0xFFFFFFFFFFFFFFFF
12458  sub rsp, 0x40
1245c  lea rax, [rip+rva_2ede0]
12463  mov [rsp+0x38], rax
12468  lea rax, [rip+rva_2edd8]
1246f  mov [rsp+0x30], rax
12474  mov [rsp+0x28], rax
12479  mov [rsp+0x20], r13
1247e  lea rcx, [rip+rva_36a40]
12485  lea rdx, [rip+rva_2edc8]
1248c  lea r8, [rip+rva_2ed80]
12493  mov r9, [rbp+0x1120]
1249a  call DMS_IRRCHK
1249f  add rsp, 0x40
124a3  test rax, rax
124a6  je rva_1520d
124ac  mov rax, [rip+rva_3d568]
124b3  add rax, rax
124b6  add rax, [rip+rva_3d570]
124bd  mov rax, [rdi+rax*8-0x10]
124c2  mov qword ptr [rbp+0xFD0], 0
124cd  mov dword ptr [rbp+0xEAC], 0x10B0638
124d7  mov word ptr [rbp+0xEB0], 2
124e0  mov qword ptr [rbp+0x5E0], 0x320
124eb  mov rcx, [rip+iat_DMS_ERROUT]
124f2  mov [rbp+0x5E8], rcx
124f9  mov qword ptr [rbp+0x5F0], 0x50
12504  mov [rbp+0x5F8], rax
1250b  sub rsp, 0x30
1250f  lea rax, [rip+rva_37214]
12516  mov [rsp+0x20], rax
1251b  lea rsi, [rbp+0xFD0]
12522  lea r8, [rbp+0xEAC]
12529  lea r9, [rbp+0x5E0]
12530  mov rcx, rsi
12533  movabs rdx, 0x801208384FF00
1253d  call for_write_int_fmt
12542  add rsp, 0x30
12546  mov rax, [rip+rva_3d568]
1254d  add rax, rax
12550  add rax, [rip+rva_3d570]
12557  mov rax, [rdi+rax*8-8]
1255c  mov dword ptr [rbp+0xEB2], 0x1010B
12566  mov [rbp+0xBD8], rax
1256d  sub rsp, 0x20
12571  lea rdx, [rbp+0xEB2]
12578  lea r8, [rbp+0xBD8]
1257f  mov rcx, rsi
12582  call for_write_int_fmt_xmit
12587  lea rcx, [rip+rva_2ede0]
1258e  call DMS_ERRPRT
12593  add rsp, 0x20
12597  jmp rva_1520d
1259c  cmp qword ptr [rbp+0xF90], 1
125a4  jne rva_125f0
125a6  sub rsp, 0x30
125aa  mov [rsp+0x20], rsi
125af  mov qword ptr [rsp+0x28], 2
125b8  mov rsi, [rip+iat_DMS_STWKWK]
125bf  lea r9, [rsi+0x90]
125c6  lea rcx, [rip+rva_2ec77]
125cd  lea rdx, [rip+rva_2edd8]
125d4  mov r8, rdx
125d7  call PPSTUB_TQGETR
125dc  add rsp, 0x30
125e0  movsd xmm0, [rsi+0x90]
125e8  movsd [rip+rva_3d658], xmm0
125f0  mov qword ptr [rip+rva_3d6e8], 0
125fb  mov qword ptr [rip+rva_3d668], 0
12606  mov qword ptr [rip+rva_3d660], 0
12611  mov rax, [rip+iat_DMS_STWKWK]
12618  mov qword ptr [rax+0xA0], 0
12623  cmp byte ptr [rip+rva_3d6d8], 0
1262a  je rva_1183b
12630  mov qword ptr [rip+rva_3d740], 0
1263b  mov qword ptr [rip+rva_3d738], 0
12646  mov qword ptr [rip+rva_3d680], 0
12651  mov qword ptr [rip+rva_3d678], 0
1265c  mov rax, [rip+iat_DMS_NCOMP]
12663  mov rax, [rax]
12666  test rax, rax
12669  jle rva_126e2
1266b  mov rcx, [rbp+0xFB0]
12672  mov rcx, [rcx]
12675  lea rdx, [rcx+1]
12679  mov r8d, 1
1267f  mov rsi, [rbp+0xFC8]
12686  mov rdi, [rbp+0xFA8]
1268d  jmp rva_1269b
1268f  lea r10, [r8+1]
12693  cmp r8, rax
12696  mov r8, r10
12699  jge rva_126db
1269b  mov r9d, 1
126a1  test rcx, rcx
126a4  jle rva_1268f
126a6  xor r10d, r10d
126a9  nop
126b0  mov r9, [rdi+r10*8]
126b4  lea r11, [r8+r9]
126b8  dec r11
126bb  mov qword ptr [rsi+r11*8-8], 0
126c4  inc r10
126c7  cmp rcx, r10
126ca  jne rva_126b0
126cc  dec r9
126cf  mov [rip+rva_3d748], r9
126d6  mov r9, rdx
126d9  jmp rva_1268f
126db  mov [rip+rva_3d720], r9
126e2  mov rdi, [rip+rva_55b18]
126e9  mov qword ptr [rip+rva_3d750], 1
126f4  test rdi, rdi
126f7  jle rva_12b70
126fd  xor eax, eax
126ff  lea rsi, [rip+rva_45940]
12706  lea rbx, [rip+rva_2ebc6]
1270d  lea r14, [rip+rva_3d7a8]
12714  xorpd xmm6, xmm6
12718  mov r12, [rip+iat_DMS_PLEX]
1271f  mov rcx, [rip+iat_DMS_GLOBAL]
12726  lea rdx, [rcx+0x38]
1272a  mov [rbp+0xFA0], rdx
12731  add rcx, 0x88
12738  mov [rbp+0xFB8], rcx
1273f  jmp rva_127ac
12741  lea r8, [rcx-1]
12745  mov rdx, [rip+rva_3d740]
1274c  lea r9, [rdx+1]
12750  mov [rip+rva_3d740], r9
12757  mov r9, [rip+rva_3d788]
1275e  add r9, rdx
12761  movsd [r12+r9*8-8], xmm0
12768  movsd xmm1, [rip+rva_3d680]
12770  addsd xmm1, xmm0
12774  movsd [rip+rva_3d680], xmm1
1277c  lea r9, [rip+rva_3d790]
12783  mov r10, [rbp+0xFC8]
1278a  movsd [r10+r8*8], xmm0
12790  add rdx, [r9]
12793  mov [r12+rdx*8-8], rcx
12798  lea rcx, [rax+1]
1279c  mov [rip+rva_3d750], rcx
127a3  cmp rax, rdi
127a6  jge rva_12b70
127ac  lea rax, [rax+rax*4]
127b0  lea rdx, [rsi+rax*8]
127b4  add rdx, 0x101F0
127bb  lea r8, [rsi+rax*8]
127bf  add r8, 0x101E8
127c6  sub rsp, 0x30
127ca  lea rax, [rip+rva_3d798]
127d1  mov [rsp+0x20], rax
127d6  mov qword ptr [rsp+0x28], 1
127df  mov rcx, rbx
127e2  mov r9, r14
127e5  call PPSTUB_TQGETR
127ea  add rsp, 0x30
127ee  cmp qword ptr [rip+rva_3d798], 0
127f6  je rva_12ad4
127fc  sub rsp, 0x40
12800  lea rdx, [rip+rva_2ede0]
12807  mov [rsp+0x38], rdx
1280c  lea rax, [rip+rva_2edd8]
12813  mov [rsp+0x30], rax
12818  mov [rsp+0x28], rax
1281d  mov rax, [rbp+0xFA0]
12824  mov [rsp+0x20], rax
12829  lea rcx, [rip+rva_36a40]
12830  lea r8, [rip+rva_2eda0]
12837  mov r9, [rbp+0xFB8]
1283e  call DMS_IRRCHK
12843  add rsp, 0x40
12847  test rax, rax
1284a  je rva_12ad4
12850  sub rsp, 0x20
12854  mov r8d, 0x50
1285a  mov rsi, rdi
1285d  lea rdi, [rip+rva_3d378]
12864  mov rcx, rdi
12867  lea rdx, [rip+rva_3d798]
1286e  call PPSTUB_TQERR
12873  add rsp, 0x20
12877  mov qword ptr [rbp+0xFD0], 0
12882  mov dword ptr [rbp+0xE72], 0x6380638
1288c  mov word ptr [rbp+0xE76], 2
12895  mov qword ptr [rbp+0x18], 0x320
1289d  mov rax, [rip+iat_DMS_ERROUT]
128a4  mov [rbp+0x20], rax
128a8  mov qword ptr [rbp+0x28], 0x50
128b0  mov qword ptr [rbp+0x30], 0x50
128b8  mov [rbp+0x38], rdi
128bc  mov qword ptr [rbp+0x40], 0x50
128c4  sub rsp, 0x30
128c8  lea rax, [rip+rva_3776c]
128cf  mov [rsp+0x20], rax
128d4  lea r15, [rbp+0xFD0]
128db  mov rcx, r15
128de  mov r13, r14
128e1  mov r14, rbx
128e4  movabs rbx, 0x801208384FF00
128ee  mov rdx, rbx
128f1  lea r8, [rbp+0xE72]
128f8  lea r9, [rbp+0x18]
128fc  call for_write_int_fmt
12901  add rsp, 0x30
12905  mov dword ptr [rbp+0xE78], 0x20638
1290f  mov qword ptr [rbp+0x8A8], 0x50
1291a  lea rax, [rip+rva_3d3c8]
12921  mov [rbp+0x8B0], rax
12928  mov qword ptr [rbp+0x8B8], 0x50
12933  sub rsp, 0x20
12937  mov rcx, r15
1293a  lea rdx, [rbp+0xE78]
12941  lea r8, [rbp+0x8A8]
12948  call for_write_int_fmt_xmit
1294d  add rsp, 0x20
12951  mov dword ptr [rbp+0xE7C], 0x10638
1295b  mov qword ptr [rbp+0x8C0], 0x50
12966  lea rax, [rip+rva_3d418]
1296d  mov [rbp+0x8C8], rax
12974  mov qword ptr [rbp+0x8D0], 0x50
1297f  sub rsp, 0x20
12983  mov rcx, r15
12986  lea rdx, [rbp+0xE7C]
1298d  lea r8, [rbp+0x8C0]
12994  call for_write_int_fmt_xmit
12999  lea rcx, [rip+rva_2edc0]
129a0  call DMS_ERRPRT
129a5  add rsp, 0x20
129a9  mov qword ptr [rbp+0xFD0], 0
129b4  mov dword ptr [rbp+0xE80], 0x6380638
129be  mov word ptr [rbp+0xE84], 2
129c7  mov qword ptr [rbp+0x48], 0x640
129cf  mov rax, [rip+iat_DMS_MAXWRT]
129d6  mov [rbp+0x50], rax
129da  mov qword ptr [rbp+0x58], 0x50
129e2  mov qword ptr [rbp+0x60], 0x50
129ea  mov [rbp+0x68], rdi
129ee  mov rdi, rsi
129f1  lea rsi, [rip+rva_45940]
129f8  mov qword ptr [rbp+0x70], 0x50
12a00  sub rsp, 0x30
12a04  lea rax, [rip+rva_3776c]
12a0b  mov [rsp+0x20], rax
12a10  mov rcx, r15
12a13  mov rdx, rbx
12a16  mov rbx, r14
12a19  mov r14, r13
12a1c  lea r8, [rbp+0xE80]
12a23  lea r9, [rbp+0x48]
12a27  call for_write_int_fmt
12a2c  add rsp, 0x30
12a30  mov dword ptr [rbp+0xE86], 0x20638
12a3a  mov qword ptr [rbp+0x8D8], 0x50
12a45  lea rax, [rip+rva_3d3c8]
12a4c  mov [rbp+0x8E0], rax
12a53  mov qword ptr [rbp+0x8E8], 0x50
12a5e  sub rsp, 0x20
12a62  mov rcx, r15
12a65  lea rdx, [rbp+0xE86]
12a6c  lea r8, [rbp+0x8D8]
12a73  call for_write_int_fmt_xmit
12a78  add rsp, 0x20
12a7c  mov dword ptr [rbp+0xE8A], 0x10638
12a86  mov qword ptr [rbp+0x8F0], 0x50
12a91  lea rax, [rip+rva_3d418]
12a98  mov [rbp+0x8F8], rax
12a9f  mov qword ptr [rbp+0x900], 0x50
12aaa  sub rsp, 0x20
12aae  mov rcx, r15
12ab1  lea rdx, [rbp+0xE8A]
12ab8  lea r8, [rbp+0x8F0]
12abf  call for_write_int_fmt_xmit
12ac4  lea rcx, [rip+rva_2edc0]
12acb  call DMS_WRTTRM
12ad0  add rsp, 0x20
12ad4  movsd xmm0, [rip+rva_3d7a8]
12adc  mov rax, [rip+rva_3d750]
12ae3  lea rdx, [rax+rax*4]
12ae7  mov rcx, [rsi+rdx*8+0x101B8]
12aef  divsd xmm0, [rsi+rcx*8-8]
12af5  movsd [rip+rva_3d7a8], xmm0
12afd  ucomisd xmm0, xmm6
12b01  jbe rva_12798
12b07  cmp qword ptr [rsi+rdx*8+0x101D0], 3
12b10  jl rva_12741
12b16  jne rva_12798
12b1c  mov rdx, [rip+rva_3d738]
12b23  lea r8, [rdx+1]
12b27  mov [rip+rva_3d738], r8
12b2e  mov r8, [rip+rva_3d778]
12b35  add r8, rdx
12b38  movsd [r12+r8*8-8], xmm0
12b3f  movsd xmm1, [rip+rva_3d678]
12b47  addsd xmm1, xmm0
12b4b  movsd [rip+rva_3d678], xmm1
12b53  mov r8, [rip+iat_DMS_NCOMP]
12b5a  mov r8, [r8]
12b5d  add r8, rcx
12b60  add r8, 8
12b64  lea r9, [rip+rva_3d780]
12b6b  jmp rva_12783
12b70  mov rax, [rbp+0xFB0]
12b77  mov rdi, [rax]
12b7a  mov qword ptr [rip+rva_3d750], 1
12b85  test rdi, rdi
12b88  jle rva_1183b
12b8e  xor edx, edx
12b90  xorpd xmm6, xmm6
12b94  mov r15, [rip+iat_DMS_PLEX]
12b9b  lea rbx, [rbp+0xFD0]
12ba2  lea r12, [rbp+0x5C0]
12ba9  lea r13, [rbp+0xEA8]
12bb0  lea r14, [rbp+0xBD0]
12bb7  jmp rva_12bd4
12bb9  mov rdx, [rip+rva_3d750]
12bc0  lea rax, [rdx+1]
12bc4  mov [rip+rva_3d750], rax
12bcb  cmp rdx, rdi
12bce  jge rva_1183b
12bd4  mov rax, [rbp+0xFA8]
12bdb  mov rcx, [rax+rdx*8]
12bdf  mov rax, [rip+iat_DMS_NCOMP]
12be6  mov rax, [rax]
12be9  add rax, rcx
12bec  mov [rip+rva_3d748], rax
12bf3  mov r8, [rbp+0xFC0]
12bfa  cmp qword ptr [r8+rdx*8], 1
12bff  jne rva_12dda
12c05  mov rdx, [rip+rva_3d740]
12c0c  mov qword ptr [rip+rva_3d720], 1
12c17  movsd xmm0, [rip+rva_3d680]
12c1f  test rdx, rdx
12c22  jle rva_12c88
12c24  mov r9, [rip+rva_3d790]
12c2b  dec rcx
12c2e  mov r8, [rip+rva_3d788]
12c35  lea r8, [r15+r8*8]
12c39  add r8, 0xFFFFFFFFFFFFFFF8
12c3d  lea r9, [r15+r9*8]
12c41  add r9, 0xFFFFFFFFFFFFFFF8
12c45  xor r10d, r10d
12c48  mov rsi, [rbp+0xFC8]
12c4f  nop
12c50  mov r11, [r9+r10*8]
12c54  add r11, rcx
12c57  movsd xmm1, [r8+r10*8]
12c5d  movsd [rsi+r11*8-8], xmm1
12c64  divsd xmm1, xmm0
12c68  movsd [r8+r10*8], xmm1
12c6e  inc r10
12c71  cmp r10, rdx
12c74  jl rva_12c50
12c76  lea rcx, [rdx+1]
12c7a  mov [rip+rva_3d720], rcx
12c81  mov [rip+rva_3d730], r11
12c88  mov rcx, [rbp+0xFC8]
12c8f  movsd [rcx+rax*8-8], xmm0
12c95  mov rax, [rip+iat_DMS_STWKWK]
12c9c  mov [rax+0x10], rdx
12ca0  ucomisd xmm0, xmm6
12ca4  jbe rva_12dda
12caa  mov rax, [rip+rva_3d790]
12cb1  lea rdx, [r15+rax*8]
12cb5  add rdx, 0xFFFFFFFFFFFFFFF8
12cb9  mov rax, [rip+rva_3d788]
12cc0  lea r8, [r15+rax*8]
12cc4  add r8, 0xFFFFFFFFFFFFFFF8
12cc8  sub rsp, 0x20
12ccc  lea rcx, [rip+rva_3d740]
12cd3  call PPUTL_AVEMW
12cd8  add rsp, 0x20
12cdc  mov rax, [rip+rva_3d748]
12ce3  mov rsi, [rbp+0xFC8]
12cea  movsd [rsi+rax*8+0x38], xmm0
12cf0  mov rax, [rip+rva_3d750]
12cf7  mov rcx, [rbp+0xFC0]
12cfe  mov rax, [rcx+rax*8-8]
12d03  mov qword ptr [rbp+0xFD0], 0
12d0e  mov dword ptr [rbp+0xE8E], 0x10B0638
12d18  mov word ptr [rbp+0xE92], 2
12d21  mov qword ptr [rbp+0x580], 0x640
12d2c  mov rcx, [rip+iat_DMS_MAXWRT]
12d33  mov [rbp+0x588], rcx
12d3a  mov qword ptr [rbp+0x590], 0x50
12d45  mov [rbp+0x598], rax
12d4c  sub rsp, 0x30
12d50  lea rax, [rip+rva_37100]
12d57  mov [rsp+0x20], rax
12d5c  mov rcx, rbx
12d5f  movabs rdx, 0x801208384FF00
12d69  lea r8, [rbp+0xE8E]
12d70  lea r9, [rbp+0x580]
12d77  call for_write_int_fmt
12d7c  add rsp, 0x30
12d80  mov rax, [rip+rva_3d748]
12d87  movsd xmm0, [rsi+rax*8+0x38]
12d8d  mov dword ptr [rbp+0xE94], 0x10130
12d97  movsd [rbp+0xBC0], xmm0
12d9f  sub rsp, 0x20
12da3  mov rcx, rbx
12da6  lea rdx, [rbp+0xE94]
12dad  lea r8, [rbp+0xBC0]
12db4  call for_write_int_fmt_xmit
12db9  add rsp, 0x20
12dbd  test byte ptr [rip+rva_45920], 1
12dc4  je rva_12dda
12dc6  sub rsp, 0x20
12dca  lea rcx, [rip+rva_2edc8]
12dd1  call DMS_WRTTRM
12dd6  add rsp, 0x20
12dda  mov rcx, [rip+rva_3d750]
12de1  mov rax, [rbp+0xFC0]
12de8  cmp qword ptr [rax+rcx*8-8], 2
12dee  jne rva_12fe1
12df4  mov rax, [rip+rva_3d738]
12dfb  mov qword ptr [rip+rva_3d720], 1
12e06  movsd xmm0, [rip+rva_3d678]
12e0e  test rax, rax
12e11  jle rva_12e88
12e13  mov rdx, [rbp+0xFA8]
12e1a  mov rcx, [rdx+rcx*8-8]
12e1f  mov r8, [rip+rva_3d780]
12e26  dec rcx
12e29  mov rdx, [rip+rva_3d778]
12e30  lea rdx, [r15+rdx*8]
12e34  add rdx, 0xFFFFFFFFFFFFFFF8
12e38  lea r8, [r15+r8*8]
12e3c  add r8, 0xFFFFFFFFFFFFFFF8
12e40  xor r9d, r9d
12e43  mov r11, [rbp+0xFC8]
12e4a  nop
12e50  mov r10, [r8+r9*8]
12e54  add r10, rcx
12e57  movsd xmm1, [rdx+r9*8]
12e5d  movsd [r11+r10*8-8], xmm1
12e64  divsd xmm1, xmm0
12e68  movsd [rdx+r9*8], xmm1
12e6e  inc r9
12e71  cmp r9, rax
12e74  jl rva_12e50
12e76  lea rcx, [rax+1]
12e7a  mov [rip+rva_3d720], rcx
12e81  mov [rip+rva_3d730], r10
12e88  mov rcx, [rip+rva_3d748]
12e8f  mov rdx, [rbp+0xFC8]
12e96  movsd [rdx+rcx*8-8], xmm0
12e9c  mov rcx, [rip+iat_DMS_STWKWK]
12ea3  mov [rcx+0x18], rax
12ea7  ucomisd xmm0, xmm6
12eab  jbe rva_12fe1
12eb1  mov rax, [rip+rva_3d780]
12eb8  lea rdx, [r15+rax*8]
12ebc  add rdx, 0xFFFFFFFFFFFFFFF8
12ec0  mov rax, [rip+rva_3d778]
12ec7  lea r8, [r15+rax*8]
12ecb  add r8, 0xFFFFFFFFFFFFFFF8
12ecf  sub rsp, 0x20
12ed3  lea rcx, [rip+rva_3d738]
12eda  call PPUTL_AVEMW
12edf  add rsp, 0x20
12ee3  mov rax, [rip+rva_3d748]
12eea  mov rsi, [rbp+0xFC8]
12ef1  movsd [rsi+rax*8+0x38], xmm0
12ef7  mov rax, [rip+rva_3d750]
12efe  mov rcx, [rbp+0xFC0]
12f05  mov rax, [rcx+rax*8-8]
12f0a  mov qword ptr [rbp+0xFD0], 0
12f15  mov dword ptr [rbp+0xE98], 0x10B0638
12f1f  mov word ptr [rbp+0xE9C], 2
12f28  mov qword ptr [rbp+0x5A0], 0x640
12f33  mov rcx, [rip+iat_DMS_MAXWRT]
12f3a  mov [rbp+0x5A8], rcx
12f41  mov qword ptr [rbp+0x5B0], 0x50
12f4c  mov [rbp+0x5B8], rax
12f53  sub rsp, 0x30
12f57  lea rax, [rip+rva_37100]
12f5e  mov [rsp+0x20], rax
12f63  mov rcx, rbx
12f66  movabs rdx, 0x801208384FF00
12f70  lea r8, [rbp+0xE98]
12f77  lea r9, [rbp+0x5A0]
12f7e  call for_write_int_fmt
12f83  add rsp, 0x30
12f87  mov rax, [rip+rva_3d748]
12f8e  movsd xmm0, [rsi+rax*8+0x38]
12f94  mov dword ptr [rbp+0xE9E], 0x10130
12f9e  movsd [rbp+0xBC8], xmm0
12fa6  sub rsp, 0x20
12faa  mov rcx, rbx
12fad  lea rdx, [rbp+0xE9E]
12fb4  lea r8, [rbp+0xBC8]
12fbb  call for_write_int_fmt_xmit
12fc0  add rsp, 0x20
12fc4  test byte ptr [rip+rva_45920], 1
12fcb  je rva_12fe1
12fcd  sub rsp, 0x20
12fd1  lea rcx, [rip+rva_2edc8]
12fd8  call DMS_WRTTRM
12fdd  add rsp, 0x20
12fe1  movsd xmm0, [rip+rva_3d680]
12fe9  mov qword ptr [rbp+0xFD0], 0
12ff4  mov dword ptr [rbp+0xEA2], 0x1300638
12ffe  mov word ptr [rbp+0xEA6], 2
13007  mov qword ptr [rbp+0x5C0], 0x640
13012  mov rax, [rip+iat_DMS_MAXWRT]
13019  mov [rbp+0x5C8], rax
13020  mov qword ptr [rbp+0x5D0], 0x50
1302b  movsd [rbp+0x5D8], xmm0
13033  sub rsp, 0x30
13037  lea rax, [rip+rva_37138]
1303e  mov [rsp+0x20], rax
13043  mov rcx, rbx
13046  movabs rdx, 0x801208384FF00
13050  lea r8, [rbp+0xEA2]
13057  mov r9, r12
1305a  call for_write_int_fmt
1305f  add rsp, 0x30
13063  movsd xmm0, [rip+rva_3d678]
1306b  mov dword ptr [rbp+0xEA8], 0x10130
13075  movsd [rbp+0xBD0], xmm0
1307d  sub rsp, 0x20
13081  mov rcx, rbx
13084  mov rdx, r13
13087  mov r8, r14
1308a  call for_write_int_fmt_xmit
1308f  add rsp, 0x20
13093  test byte ptr [rip+rva_45920], 1
1309a  je rva_12bb9
130a0  sub rsp, 0x20
130a4  lea rcx, [rip+rva_2edc8]
130ab  call DMS_WRTTRM
130b0  add rsp, 0x20
130b4  jmp rva_12bb9
130b9  inc qword ptr [rip+rva_3d6e8]
130c0  mov rax, [rip+rva_3d750]
130c7  lea rcx, [rax+1]
130cb  mov [rip+rva_3d750], rcx
130d2  cmp rax, [rbp+0xF80]
130d9  jge rva_13613
130df  mov r15, [rip+rva_3d740]
130e6  mov qword ptr [rip+rva_3d730], 1
130f1  test r15, r15
130f4  jle rva_130c0
130f6  mov eax, 1
130fb  mov [rbp+0xF90], r15
13102  jmp rva_13129
13104  movsd xmm0, [rip+rva_3d7a8]
1310c  ucomisd xmm0, xmm6
13110  ja rva_130b9
13112  mov rcx, [rip+rva_3d730]
13119  lea rax, [rcx+1]
1311d  mov [rip+rva_3d730], rax
13124  cmp rcx, r15
13127  jge rva_130c0
13129  add rax, [rip+rva_3d790]
13130  mov rax, [rdi+rax*8-0x10]
13135  mov [rip+rva_3d568], rax
1313c  sub rsp, 0x20
13140  mov rcx, rbx
13143  mov rdx, r14
13146  mov r8, r12
13149  call rva_1f590
1314e  add rsp, 0x20
13152  mov [rip+rva_3d720], rax
13159  test rax, rax
1315c  je rva_134d9
13162  lea rax, [rax+rax*4]
13166  cmp qword ptr [r13+rax*8+0x101D0], 2
1316f  jne rva_13112
13171  mov rax, [rip+rva_3d750]
13178  cmp [rip+rva_3d710], rax
1317f  jne rva_13112
13181  sub rsp, 0x30
13185  lea rax, [rip+rva_3d798]
1318c  mov [rsp+0x20], rax
13191  mov qword ptr [rsp+0x28], 2
1319a  lea rcx, [rip+rva_2ebc4]
131a1  mov rdx, r14
131a4  mov r8, rsi
131a7  lea r9, [rip+rva_3d7a8]
131ae  call PPSTUB_TQGETR
131b3  add rsp, 0x30
131b7  cmp qword ptr [rip+rva_3d798], 0
131bf  je rva_13104
131c5  sub rsp, 0x40
131c9  lea rdx, [rip+rva_2ede0]
131d0  mov [rsp+0x38], rdx
131d5  mov [rsp+0x30], rsi
131da  mov [rsp+0x28], rsi
131df  mov rax, [rbp+0xFB8]
131e6  mov [rsp+0x20], rax
131eb  lea rcx, [rip+rva_36a40]
131f2  lea r8, [rip+rva_2eda0]
131f9  mov r9, [rbp+0xFA0]
13200  call DMS_IRRCHK
13205  add rsp, 0x40
13209  test rax, rax
1320c  je rva_13104
13212  sub rsp, 0x20
13216  mov r8d, 0x50
1321c  lea rcx, [rip+rva_3d378]
13223  mov r14, rcx
13226  lea rdx, [rip+rva_3d798]
1322d  call PPSTUB_TQERR
13232  add rsp, 0x20
13236  mov qword ptr [rbp+0xFD0], 0
13241  mov dword ptr [rbp+0xECE], 0x6380638
1324b  mov word ptr [rbp+0xED2], 2
13254  mov qword ptr [rbp+0x78], 0x320
1325c  mov rax, [rip+iat_DMS_ERROUT]
13263  mov [rbp+0x80], rax
1326a  mov qword ptr [rbp+0x88], 0x50
13275  mov qword ptr [rbp+0x90], 0x50
13280  mov [rbp+0x98], r14
13287  mov qword ptr [rbp+0xA0], 0x50
13292  sub rsp, 0x30
13296  lea rax, [rip+rva_3776c]
1329d  mov [rsp+0x20], rax
132a2  lea r15, [rbp+0xFD0]
132a9  mov rcx, r15
132ac  mov r14, r13
132af  mov r13, rsi
132b2  mov rsi, r12
132b5  mov r12, rbx
132b8  mov rbx, rdi
132bb  movabs rdi, 0x801208384FF00
132c5  mov rdx, rdi
132c8  lea r8, [rbp+0xECE]
132cf  lea r9, [rbp+0x78]
132d3  call for_write_int_fmt
132d8  add rsp, 0x30
132dc  mov dword ptr [rbp+0xED4], 0x20638
132e6  mov qword ptr [rbp+0x920], 0x50
132f1  lea rax, [rip+rva_3d3c8]
132f8  mov [rbp+0x928], rax
132ff  mov qword ptr [rbp+0x930], 0x50
1330a  sub rsp, 0x20
1330e  mov rcx, r15
13311  lea rdx, [rbp+0xED4]
13318  lea r8, [rbp+0x920]
1331f  call for_write_int_fmt_xmit
13324  add rsp, 0x20
13328  mov dword ptr [rbp+0xED8], 0x10638
13332  mov qword ptr [rbp+0x938], 0x50
1333d  lea rax, [rip+rva_3d418]
13344  mov [rbp+0x940], rax
1334b  mov qword ptr [rbp+0x948], 0x50
13356  sub rsp, 0x20
1335a  mov rcx, r15
1335d  lea rdx, [rbp+0xED8]
13364  lea r8, [rbp+0x938]
1336b  call for_write_int_fmt_xmit
13370  lea rcx, [rip+rva_2edc0]
13377  call DMS_ERRPRT
1337c  add rsp, 0x20
13380  mov qword ptr [rbp+0xFD0], 0
1338b  mov dword ptr [rbp+0xEDC], 0x6380638
13395  mov word ptr [rbp+0xEE0], 2
1339e  mov qword ptr [rbp+0xA8], 0x640
133a9  mov rax, [rip+iat_DMS_MAXWRT]
133b0  mov [rbp+0xB0], rax
133b7  mov qword ptr [rbp+0xB8], 0x50
133c2  mov qword ptr [rbp+0xC0], 0x50
133cd  lea rax, [rip+rva_3d378]
133d4  mov [rbp+0xC8], rax
133db  mov qword ptr [rbp+0xD0], 0x50
133e6  sub rsp, 0x30
133ea  lea rax, [rip+rva_3776c]
133f1  mov [rsp+0x20], rax
133f6  mov rcx, r15
133f9  mov rdx, rdi
133fc  mov rdi, rbx
133ff  mov rbx, r12
13402  mov r12, rsi
13405  mov rsi, r13
13408  mov r13, r14
1340b  lea r14, [rip+rva_3d710]
13412  lea r8, [rbp+0xEDC]
13419  lea r9, [rbp+0xA8]
13420  call for_write_int_fmt
13425  add rsp, 0x30
13429  mov dword ptr [rbp+0xEE2], 0x20638
13433  mov qword ptr [rbp+0x950], 0x50
1343e  lea rax, [rip+rva_3d3c8]
13445  mov [rbp+0x958], rax
1344c  mov qword ptr [rbp+0x960], 0x50
13457  sub rsp, 0x20
1345b  mov rcx, r15
1345e  lea rdx, [rbp+0xEE2]
13465  lea r8, [rbp+0x950]
1346c  call for_write_int_fmt_xmit
13471  add rsp, 0x20
13475  mov dword ptr [rbp+0xEE6], 0x10638
1347f  mov qword ptr [rbp+0x968], 0x50
1348a  lea rax, [rip+rva_3d418]
13491  mov [rbp+0x970], rax
13498  mov qword ptr [rbp+0x978], 0x50
134a3  sub rsp, 0x20
134a7  mov rcx, r15
134aa  mov r15, [rbp+0xF90]
134b1  lea rdx, [rbp+0xEE6]
134b8  lea r8, [rbp+0x968]
134bf  call for_write_int_fmt_xmit
134c4  lea rcx, [rip+rva_2edc0]
134cb  call DMS_WRTTRM
134d0  add rsp, 0x20
134d4  jmp rva_13104
134d9  mov rax, [rbp+0x1148]
134e0  mov qword ptr [rax], 0xFFFFFFFFFFFFFFFF
134e7  sub rsp, 0x40
134eb  lea rax, [rip+rva_2ede0]
134f2  mov [rsp+0x38], rax
134f7  mov [rsp+0x30], rsi
134fc  mov [rsp+0x28], rsi
13501  mov rax, [rbp+0xFB8]
13508  mov [rsp+0x20], rax
1350d  lea rcx, [rip+rva_36a40]
13514  lea rdx, [rip+rva_2edc8]
1351b  lea r8, [rip+rva_2ed98]
13522  mov r9, [rbp+0x1120]
13529  call DMS_IRRCHK
1352e  add rsp, 0x40
13532  test rax, rax
13535  movabs rdx, 0x801208384FF00
1353f  je rva_10454
13545  mov rax, [rip+rva_3d568]
1354c  add rax, rax
1354f  add rax, [rip+rva_3d570]
13556  mov rax, [rdi+rax*8-0x10]
1355b  mov qword ptr [rbp+0xFD0], 0
13566  mov dword ptr [rbp+0xEC4], 0x10B0638
13570  mov word ptr [rbp+0xEC8], 2
13579  mov qword ptr [rbp+0x620], 0x320
13584  mov rcx, [rip+iat_DMS_ERROUT]
1358b  mov [rbp+0x628], rcx
13592  mov qword ptr [rbp+0x630], 0x50
1359d  mov [rbp+0x638], rax
135a4  sub rsp, 0x30
135a8  lea rax, [rip+rva_37214]
135af  mov [rsp+0x20], rax
135b4  lea rsi, [rbp+0xFD0]
135bb  lea r8, [rbp+0xEC4]
135c2  lea r9, [rbp+0x620]
135c9  mov rcx, rsi
135cc  call for_write_int_fmt
135d1  add rsp, 0x30
135d5  mov rax, [rip+rva_3d568]
135dc  add rax, rax
135df  add rax, [rip+rva_3d570]
135e6  mov rax, [rdi+rax*8-8]
135eb  mov dword ptr [rbp+0xECA], 0x1010B
135f5  mov [rbp+0xBE8], rax
135fc  sub rsp, 0x20
13600  lea rdx, [rbp+0xECA]
13607  lea r8, [rbp+0xBE8]
1360e  jmp rva_1043c
13613  cmp qword ptr [rip+rva_3d6e8], 1
1361b  movabs r12, 0x801208384FF00
13625  mov r15, [rip+iat_DMS_RGLOB]
1362c  mov rsi, [rip+iat_DMS_MAXWRT]
13633  mov rdi, [rbp+0xF88]
1363a  jle rva_13730
13640  sub rsp, 0x40
13644  lea rax, [rip+rva_2ede0]
1364b  mov [rsp+0x38], rax
13650  lea rax, [rip+rva_2edd8]
13657  mov [rsp+0x30], rax
1365c  mov [rsp+0x28], rax
13661  mov rax, [rip+iat_DMS_GLOBAL]
13668  add rax, 0x38
1366c  mov [rsp+0x20], rax
13671  lea rcx, [rip+rva_36a40]
13678  lea rdx, [rip+rva_2edc0]
1367f  lea r8, [rip+rva_2eda8]
13686  mov r9, [rbp+0x1120]
1368d  call DMS_IRRCHK
13692  add rsp, 0x40
13696  test rax, rax
13699  je rva_13730
1369f  mov rax, [rip+rva_3d6e8]
136a6  mov qword ptr [rbp+0xFD0], 0
136b1  mov dword ptr [rbp+0xEEA], 0x10B0638
136bb  mov word ptr [rbp+0xEEE], 1
136c4  mov qword ptr [rbp+0x640], 0x320
136cf  mov rcx, [rip+iat_DMS_ERROUT]
136d6  mov [rbp+0x648], rcx
136dd  mov qword ptr [rbp+0x650], 0x50
136e8  mov [rbp+0x658], rax
136ef  sub rsp, 0x30
136f3  lea rax, [rip+rva_374a4]
136fa  mov [rsp+0x20], rax
136ff  lea rcx, [rbp+0xFD0]
13706  lea r8, [rbp+0xEEA]
1370d  lea r9, [rbp+0x640]
13714  mov rdx, r12
13717  call for_write_int_fmt
1371c  add rsp, 0x10
13720  lea rcx, [rip+rva_2ede8]
13727  call DMS_ERRPRT
1372c  add rsp, 0x20
13730  mov rax, [rbp+0x1100]
13737  cmp qword ptr [rax], 1
1373b  jne rva_13946
13741  movsd xmm1, [rip+rva_3d660]
13749  xorpd xmm0, xmm0
1374d  ucomisd xmm1, xmm0
13751  seta al
13754  cmp rdi, 1
13758  jne rva_13850
1375e  test al, al
13760  je rva_13850
13766  sub rsp, 0x40
1376a  lea rax, [rip+rva_2ede0]
13771  mov [rsp+0x38], rax
13776  lea rax, [rip+rva_2edd8]
1377d  mov [rsp+0x30], rax
13782  mov [rsp+0x28], rax
13787  mov rax, [rip+iat_DMS_GLOBAL]
1378e  add rax, 0x38
13792  mov [rsp+0x20], rax
13797  lea rcx, [rip+rva_36a40]
1379e  lea rdx, [rip+rva_2ede8]
137a5  lea r8, [rip+rva_2edb0]
137ac  mov r9, [rbp+0x1120]
137b3  call DMS_IRRCHK
137b8  add rsp, 0x40
137bc  test rax, rax
137bf  je rva_1383b
137c1  mov qword ptr [rbp+0xFD0], 0
137cc  mov dword ptr [rbp+0xEF0], 0x10638
137d6  mov qword ptr [rbp+0x980], 0x320
137e1  mov rax, [rip+iat_DMS_ERROUT]
137e8  mov [rbp+0x988], rax
137ef  mov qword ptr [rbp+0x990], 0x50
137fa  sub rsp, 0x30
137fe  lea rax, [rip+rva_373ec]
13805  mov [rsp+0x20], rax
1380a  lea rcx, [rbp+0xFD0]
13811  lea r8, [rbp+0xEF0]
13818  lea r9, [rbp+0x980]
1381f  mov rdx, r12
13822  call for_write_int_fmt
13827  add rsp, 0x10
1382b  lea rcx, [rip+rva_2ede8]
13832  call DMS_ERRPRT
13837  add rsp, 0x20
1383b  movsd xmm0, [rip+rva_3d668]
13843  xorpd xmm1, xmm1
13847  ucomisd xmm0, xmm1
1384b  jmp rva_13946
13850  movsd xmm1, [rip+rva_3d668]
13858  ucomisd xmm1, xmm0
1385c  seta al
1385f  cmp rdi, 2
13863  jne rva_13946
13869  test al, al
1386b  je rva_13946
13871  sub rsp, 0x40
13875  lea rax, [rip+rva_2ede0]
1387c  mov [rsp+0x38], rax
13881  lea rax, [rip+rva_2edd8]
13888  mov [rsp+0x30], rax
1388d  mov [rsp+0x28], rax
13892  mov rax, [rip+iat_DMS_GLOBAL]
13899  add rax, 0x38
1389d  mov [rsp+0x20], rax
138a2  lea rcx, [rip+rva_36a40]
138a9  lea rdx, [rip+rva_2ede8]
138b0  lea r8, [rip+rva_2edb8]
138b7  mov r9, [rbp+0x1120]
138be  call DMS_IRRCHK
138c3  add rsp, 0x40
138c7  test rax, rax
138ca  je rva_13946
138cc  mov qword ptr [rbp+0xFD0], 0
138d7  mov dword ptr [rbp+0xEF4], 0x10638
138e1  mov qword ptr [rbp+0x998], 0x320
138ec  mov rax, [rip+iat_DMS_ERROUT]
138f3  mov [rbp+0x9A0], rax
138fa  mov qword ptr [rbp+0x9A8], 0x50
13905  sub rsp, 0x30
13909  lea rax, [rip+rva_37334]
13910  mov [rsp+0x20], rax
13915  lea rcx, [rbp+0xFD0]
1391c  lea r8, [rbp+0xEF4]
13923  lea r9, [rbp+0x998]
1392a  mov rdx, r12
1392d  call for_write_int_fmt
13932  add rsp, 0x10
13936  lea rcx, [rip+rva_2ede8]
1393d  call DMS_ERRPRT
13942  add rsp, 0x20
13946  mov rax, [rip+iat_DMS_STWKWK]
1394d  movsd xmm0, [rax+0xA0]
13955  mov qword ptr [rbp+0xFD0], 0
13960  mov dword ptr [rbp+0xEF8], 0x1300638
1396a  mov word ptr [rbp+0xEFC], 1
13973  mov qword ptr [rbp+0x660], 0x640
1397e  mov [rbp+0x668], rsi
13985  mov qword ptr [rbp+0x670], 0x50
13990  movsd [rbp+0x678], xmm0
13998  sub rsp, 0x30
1399c  lea rax, [rip+rva_370cc]
139a3  mov [rsp+0x20], rax
139a8  lea rcx, [rbp+0xFD0]
139af  lea r8, [rbp+0xEF8]
139b6  lea r9, [rbp+0x660]
139bd  mov rdx, r12
139c0  call for_write_int_fmt
139c5  add rsp, 0x30
139c9  test byte ptr [rip+rva_45920], 1
139d0  je rva_139e6
139d2  sub rsp, 0x20
139d6  lea rcx, [rip+rva_2edc8]
139dd  call DMS_WRTTRM
139e2  add rsp, 0x20
139e6  mov rax, [rip+rva_3d740]
139ed  mov qword ptr [rip+rva_3d750], 1
139f8  test rax, rax
139fb  jle rva_13a7b
139fd  movsd xmm0, [rip+rva_3d660]
13a05  movsd xmm1, [rip+rva_3d668]
13a0d  mov rcx, [rip+rva_3d760]
13a14  mov rdx, [rip+rva_3d758]
13a1b  mov r8, [rip+iat_DMS_PLEX]
13a22  lea rcx, [r8+rcx*8]
13a26  add rcx, 0xFFFFFFFFFFFFFFF8
13a2a  lea rdx, [r8+rdx*8]
13a2e  add rdx, 0xFFFFFFFFFFFFFFF8
13a32  xor r8d, r8d
13a35  xorpd xmm2, xmm2
13a39  jmp rva_13a43
13a3b  inc r8
13a3e  cmp r8, rax
13a41  jge rva_13a71
13a43  ucomisd xmm0, xmm2
13a47  jbe rva_13a59
13a49  movsd xmm3, [rcx+r8*8]
13a4f  divsd xmm3, xmm0
13a53  movsd [rcx+r8*8], xmm3
13a59  ucomisd xmm1, xmm2
13a5d  jbe rva_13a3b
13a5f  movsd xmm3, [rdx+r8*8]
13a65  divsd xmm3, xmm1
13a69  movsd [rdx+r8*8], xmm3
13a6f  jmp rva_13a3b
13a71  inc rax
13a74  mov [rip+rva_3d750], rax
13a7b  movsd xmm0, [rip+rva_3d658]
13a83  mov qword ptr [rbp+0xFD0], 0
13a8e  mov dword ptr [rbp+0xEFE], 0x1300638
13a98  mov word ptr [rbp+0xF02], 2
13aa1  mov qword ptr [rbp+0x680], 0x640
13aac  mov [rbp+0x688], rsi
13ab3  mov qword ptr [rbp+0x690], 0x50
13abe  movsd [rbp+0x698], xmm0
13ac6  sub rsp, 0x30
13aca  lea rax, [rip+rva_3709c]
13ad1  mov [rsp+0x20], rax
13ad6  lea rsi, [rbp+0xFD0]
13add  lea r8, [rbp+0xEFE]
13ae4  lea r9, [rbp+0x680]
13aeb  mov rcx, rsi
13aee  mov rdx, r12
13af1  call for_write_int_fmt
13af6  add rsp, 0x30
13afa  movsd xmm0, [rip+rva_3d650]
13b02  mov dword ptr [rbp+0xF04], 0x10130
13b0c  movsd [rbp+0xBF0], xmm0
13b14  sub rsp, 0x20
13b18  lea rdx, [rbp+0xF04]
13b1f  lea r8, [rbp+0xBF0]
13b26  mov rcx, rsi
13b29  call for_write_int_fmt_xmit
13b2e  add rsp, 0x20
13b32  test byte ptr [rip+rva_45920], 1
13b39  je rva_13b4f
13b3b  sub rsp, 0x20
13b3f  lea rcx, [rip+rva_2edc8]
13b46  call DMS_WRTTRM
13b4b  add rsp, 0x20
13b4f  cmp qword ptr [rip+rva_3d738], 0
13b57  je rva_13e94
13b5d  xorps xmm0, xmm0
13b60  movaps [rip+rva_3d6c0], xmm0
13b67  lea rdx, [rip+rva_3d6c0]
13b6e  mov qword ptr [rip+rva_3d6d0], 0
13b79  mov rax, [rip+rva_3d780]
13b80  mov [rip+rva_3d718], rax
13b87  mov rcx, [rip+rva_3d778]
13b8e  mov r14, [rip+iat_DMS_PLEX]
13b95  lea r8, [r14+rcx*8]
13b99  add r8, 0xFFFFFFFFFFFFFFF8
13b9d  lea rax, [r14+rax*8]
13ba1  add rax, 0xFFFFFFFFFFFFFFF8
13ba5  sub rsp, 0x50
13ba9  lea rdi, [rip+rva_3d6a0]
13bb0  mov [rsp+0x40], rdi
13bb5  mov [rsp+0x38], rdx
13bba  lea rcx, [rip+rva_36a60]
13bc1  mov [rsp+0x30], rcx
13bc6  mov r12, [rbp+0x1128]
13bcd  mov [rsp+0x28], r12
13bd2  mov [rsp+0x20], rax
13bd7  lea rbx, [rip+rva_3d658]
13bde  lea r15, [rip+rva_3d650]
13be5  lea rsi, [rip+rva_3d738]
13bec  mov rcx, rbx
13bef  mov rdx, r15
13bf2  mov r9, rsi
13bf5  call rva_5560
13bfa  add rsp, 0x50
13bfe  movsd xmm0, [rip+rva_3d6c0]
13c06  mov rax, [rip+iat_SHS_STWORK]
13c0d  movsd [rax+0x1F0], xmm0
13c15  mov rax, [rip+rva_3d778]
13c1c  lea r8, [r14+rax*8]
13c20  add r8, 0xFFFFFFFFFFFFFFF8
13c24  mov rax, [rip+rva_3d718]
13c2b  lea rax, [r14+rax*8]
13c2f  add rax, 0xFFFFFFFFFFFFFFF8
13c33  sub rsp, 0x50
13c37  mov [rsp+0x40], rdi
13c3c  lea r13, [rip+rva_3d6c0]
13c43  mov [rsp+0x38], r13
13c48  lea rcx, [rip+rva_36a60]
13c4f  mov [rsp+0x30], rcx
13c54  mov [rsp+0x28], r12
13c59  mov [rsp+0x20], rax
13c5e  mov rcx, rbx
13c61  mov rdx, r15
13c64  mov r9, rsi
13c67  call rva_5a90
13c6c  add rsp, 0x50
13c70  movsd xmm0, [rip+rva_3d6c0]
13c78  movsd [rip+rva_3d630], xmm0
13c80  mov rax, [rip+rva_3d778]
13c87  lea r8, [r14+rax*8]
13c8b  add r8, 0xFFFFFFFFFFFFFFF8
13c8f  mov rax, [rip+rva_3d718]
13c96  lea rax, [r14+rax*8]
13c9a  add rax, 0xFFFFFFFFFFFFFFF8
13c9e  sub rsp, 0x50
13ca2  mov [rsp+0x40], rdi
13ca7  movabs r12, 0x801208384FF00
13cb1  mov [rsp+0x38], r13
13cb6  mov r15, [rip+iat_DMS_RGLOB]
13cbd  lea rcx, [rip+rva_36a60]
13cc4  mov [rsp+0x30], rcx
13cc9  mov rcx, [rbp+0x1128]
13cd0  mov [rsp+0x28], rcx
13cd5  mov [rsp+0x20], rax
13cda  mov rcx, rbx
13cdd  lea rdx, [rip+rva_3d650]
13ce4  mov r9, rsi
13ce7  call rva_5f50
13cec  add rsp, 0x50
13cf0  movsd xmm0, [rip+rva_3d6c0]
13cf8  movsd [rip+rva_3d628], xmm0
13d00  mov rax, [rip+rva_3d718]
13d07  lea rdx, [r14+rax*8]
13d0b  add rdx, 0xFFFFFFFFFFFFFFF8
13d0f  mov rax, [rip+rva_3d778]
13d16  lea r8, [r14+rax*8]
13d1a  add r8, 0xFFFFFFFFFFFFFFF8
13d1e  sub rsp, 0x20
13d22  mov rcx, rsi
13d25  call PPUTL_AVEMW
13d2a  add rsp, 0x20
13d2e  movsd [rip+rva_3d620], xmm0
13d36  test byte ptr [rip+rva_45920], 1
13d3d  mov rbx, [rbp+0xFB0]
13d44  mov r13, [rbp+0xFA8]
13d4b  je rva_13ece
13d51  mov rax, [rip+iat_SHS_STWORK]
13d58  movsd xmm0, [rax+0x1F0]
13d60  mov qword ptr [rbp+0xFD0], 0
13d6b  mov dword ptr [rbp+0xF08], 0x1300638
13d75  mov word ptr [rbp+0xF0C], 2
13d7e  mov qword ptr [rbp+0x6A0], 0x640
13d89  mov rax, [rip+iat_DMS_MAXWRT]
13d90  mov [rbp+0x6A8], rax
13d97  mov qword ptr [rbp+0x6B0], 0x50
13da2  movsd [rbp+0x6B8], xmm0
13daa  sub rsp, 0x30
13dae  lea rax, [rip+rva_36df4]
13db5  mov [rsp+0x20], rax
13dba  lea rsi, [rbp+0xFD0]
13dc1  lea r8, [rbp+0xF08]
13dc8  lea r9, [rbp+0x6A0]
13dcf  mov rcx, rsi
13dd2  mov rdx, r12
13dd5  call for_write_int_fmt
13dda  add rsp, 0x30
13dde  movsd xmm0, [rip+rva_3d630]
13de6  mov dword ptr [rbp+0xF0E], 0x20130
13df0  movsd [rbp+0xBF8], xmm0
13df8  sub rsp, 0x20
13dfc  lea rdx, [rbp+0xF0E]
13e03  lea r8, [rbp+0xBF8]
13e0a  mov rcx, rsi
13e0d  call for_write_int_fmt_xmit
13e12  add rsp, 0x20
13e16  movsd xmm0, [rip+rva_3d628]
13e1e  mov dword ptr [rbp+0xF12], 0x20130
13e28  movsd [rbp+0xC00], xmm0
13e30  sub rsp, 0x20
13e34  lea rdx, [rbp+0xF12]
13e3b  lea r8, [rbp+0xC00]
13e42  mov rcx, rsi
13e45  call for_write_int_fmt_xmit
13e4a  add rsp, 0x20
13e4e  movsd xmm0, [rip+rva_3d620]
13e56  mov dword ptr [rbp+0xF16], 0x10130
13e60  movsd [rbp+0xC08], xmm0
13e68  sub rsp, 0x20
13e6c  lea rdx, [rbp+0xF16]
13e73  lea r8, [rbp+0xC08]
13e7a  mov rcx, rsi
13e7d  call for_write_int_fmt_xmit
13e82  lea rcx, [rip+rva_2edc0]
13e89  call DMS_WRTTRM
13e8e  add rsp, 0x20
13e92  jmp rva_13ece
13e94  movsd xmm0, [r15]
13e99  mov rax, [rip+iat_SHS_STWORK]
13ea0  movsd [rax+0x1F0], xmm0
13ea8  movsd [rip+rva_3d630], xmm0
13eb0  movsd [rip+rva_3d628], xmm0
13eb8  movsd [rip+rva_3d620], xmm0
13ec0  mov rbx, [rbp+0xFB0]
13ec7  mov r13, [rbp+0xFA8]
13ece  sub rsp, 0x20
13ed2  lea rcx, [rip+rva_2ebc7]
13ed9  lea rdx, [rip+rva_3d798]
13ee0  mov r8d, 1
13ee6  call PPSTUB_TQSTRM
13eeb  add rsp, 0x20
13eef  cmp qword ptr [rip+rva_3d740], 0
13ef7  je rva_1436a
13efd  mov rax, [rip+rva_3d790]
13f04  mov [rip+rva_3d718], rax
13f0b  movsd xmm0, [rip+rva_3d668]
13f13  xorpd xmm1, xmm1
13f17  ucomisd xmm0, xmm1
13f1b  jbe rva_140ed
13f21  xorpd xmm0, xmm0
13f25  movapd [rip+rva_3d6c0], xmm0
13f2d  lea rdx, [rip+rva_3d6c0]
13f34  mov qword ptr [rip+rva_3d6d0], 0
13f3f  mov rcx, [rip+rva_3d758]
13f46  mov r14, [rip+iat_DMS_PLEX]
13f4d  lea r8, [r14+rcx*8]
13f51  add r8, 0xFFFFFFFFFFFFFFF8
13f55  lea rax, [r14+rax*8]
13f59  add rax, 0xFFFFFFFFFFFFFFF8
13f5d  sub rsp, 0x50
13f61  lea rcx, [rip+rva_3d6a0]
13f68  mov [rsp+0x40], rcx
13f6d  mov r15, rcx
13f70  mov [rsp+0x38], rdx
13f75  lea rcx, [rip+rva_36a60]
13f7c  mov [rsp+0x30], rcx
13f81  mov r13, [rbp+0x1128]
13f88  mov [rsp+0x28], r13
13f8d  mov [rsp+0x20], rax
13f92  lea rbx, [rip+rva_3d658]
13f99  lea rsi, [rip+rva_3d650]
13fa0  lea rdi, [rip+rva_3d740]
13fa7  mov rcx, rbx
13faa  mov rdx, rsi
13fad  mov r9, rdi
13fb0  call rva_3940
13fb5  add rsp, 0x50
13fb9  movsd xmm0, [rip+rva_3d6c0]
13fc1  mov r12, [rip+iat_SHS_STWORK]
13fc8  movsd [r12+0x170], xmm0
13fd2  mov rax, [rip+rva_3d758]
13fd9  lea r8, [r14+rax*8]
13fdd  add r8, 0xFFFFFFFFFFFFFFF8
13fe1  mov rax, [rip+rva_3d718]
13fe8  lea rax, [r14+rax*8]
13fec  add rax, 0xFFFFFFFFFFFFFFF8
13ff0  sub rsp, 0x50
13ff4  mov [rsp+0x40], r15
13ff9  lea r15, [rip+rva_3d6c0]
14000  mov [rsp+0x38], r15
14005  lea r13, [rip+rva_36a60]
1400c  mov [rsp+0x30], r13
14011  mov rcx, [rbp+0x1128]
14018  mov [rsp+0x28], rcx
1401d  mov [rsp+0x20], rax
14022  mov rcx, rbx
14025  mov rdx, rsi
14028  mov r9, rdi
1402b  call rva_3dc0
14030  add rsp, 0x50
14034  movsd xmm0, [rip+rva_3d6c0]
1403c  movsd [r12+0x190], xmm0
14046  mov rax, [rip+rva_3d758]
1404d  lea r8, [r14+rax*8]
14051  add r8, 0xFFFFFFFFFFFFFFF8
14055  mov rax, [rip+rva_3d718]
1405c  lea rax, [r14+rax*8]
14060  add rax, 0xFFFFFFFFFFFFFFF8
14064  sub rsp, 0x50
14068  lea rcx, [rip+rva_3d6a0]
1406f  mov [rsp+0x40], rcx
14074  mov [rsp+0x38], r15
14079  mov r15, [rip+iat_DMS_RGLOB]
14080  mov [rsp+0x30], r13
14085  mov rcx, [rbp+0x1128]
1408c  mov [rsp+0x28], rcx
14091  mov [rsp+0x20], rax
14096  mov rcx, rbx
14099  mov rdx, rsi
1409c  mov r9, rdi
1409f  call rva_4280
140a4  add rsp, 0x50
140a8  movsd xmm0, [rip+rva_3d6c0]
140b0  movsd [r12+0x1B0], xmm0
140ba  mov rax, [rip+rva_3d718]
140c1  lea rdx, [r14+rax*8]
140c5  add rdx, 0xFFFFFFFFFFFFFFF8
140c9  mov rax, [rip+rva_3d758]
140d0  lea r8, [r14+rax*8]
140d4  add r8, 0xFFFFFFFFFFFFFFF8
140d8  sub rsp, 0x20
140dc  mov rcx, rdi
140df  call PPUTL_AVEMW
140e4  mov rdi, r12
140e7  add rsp, 0x20
140eb  jmp rva_14111
140ed  movsd xmm0, [r15]
140f2  mov rdi, [rip+iat_SHS_STWORK]
140f9  movsd [rdi+0x170], xmm0
14101  movsd [rdi+0x190], xmm0
14109  movsd [rdi+0x1B0], xmm0
14111  movsd [rdi+0x1D0], xmm0
14119  sub rsp, 0x20
1411d  lea rcx, [rip+rva_2ebc7]
14124  lea rdx, [rip+rva_3d798]
1412b  mov r8d, 1
14131  call PPSTUB_TQSTRM
14136  add rsp, 0x20
1413a  movsd xmm0, [rip+rva_3d660]
14142  xorpd xmm1, xmm1
14146  ucomisd xmm0, xmm1
1414a  jbe rva_1430c
14150  xorpd xmm0, xmm0
14154  movapd [rip+rva_3d6c0], xmm0
1415c  lea rcx, [rip+rva_3d6c0]
14163  mov qword ptr [rip+rva_3d6d0], 0
1416e  mov rax, [rip+rva_3d760]
14175  mov r14, [rip+iat_DMS_PLEX]
1417c  lea r8, [r14+rax*8]
14180  add r8, 0xFFFFFFFFFFFFFFF8
14184  mov rax, [rip+rva_3d718]
1418b  lea rax, [r14+rax*8]
1418f  add rax, 0xFFFFFFFFFFFFFFF8
14193  sub rsp, 0x50
14197  lea rdx, [rip+rva_3d6a0]
1419e  mov [rsp+0x40], rdx
141a3  mov r13, rdx
141a6  mov [rsp+0x38], rcx
141ab  lea rcx, [rip+rva_36a60]
141b2  mov [rsp+0x30], rcx
141b7  mov r12, [rbp+0x1128]
141be  mov [rsp+0x28], r12
141c3  mov [rsp+0x20], rax
141c8  lea rsi, [rip+rva_3d658]
141cf  lea r15, [rip+rva_3d650]
141d6  lea rbx, [rip+rva_3d740]
141dd  mov rcx, rsi
141e0  mov rdx, r15
141e3  mov r9, rbx
141e6  call rva_1e20
141eb  add rsp, 0x50
141ef  movsd xmm0, [rip+rva_3d6c0]
141f7  movsd [rdi+0x178], xmm0
141ff  mov rax, [rip+rva_3d760]
14206  lea r8, [r14+rax*8]
1420a  add r8, 0xFFFFFFFFFFFFFFF8
1420e  mov rax, [rip+rva_3d718]
14215  lea rax, [r14+rax*8]
14219  add rax, 0xFFFFFFFFFFFFFFF8
1421d  sub rsp, 0x50
14221  mov [rsp+0x40], r13
14226  lea r13, [rip+rva_3d6c0]
1422d  mov [rsp+0x38], r13
14232  lea r12, [rip+rva_36a60]
14239  mov [rsp+0x30], r12
1423e  mov rcx, [rbp+0x1128]
14245  mov [rsp+0x28], rcx
1424a  mov [rsp+0x20], rax
1424f  mov rcx, rsi
14252  mov rdx, r15
14255  mov r9, rbx
14258  call rva_22e0
1425d  add rsp, 0x50
14261  movsd xmm0, [rip+rva_3d6c0]
14269  movsd [rdi+0x198], xmm0
14271  mov rax, [rip+rva_3d760]
14278  lea r8, [r14+rax*8]
1427c  add r8, 0xFFFFFFFFFFFFFFF8
14280  mov rax, [rip+rva_3d718]
14287  lea rax, [r14+rax*8]
1428b  add rax, 0xFFFFFFFFFFFFFFF8
1428f  sub rsp, 0x50
14293  lea rcx, [rip+rva_3d6a0]
1429a  mov [rsp+0x40], rcx
1429f  mov [rsp+0x38], r13
142a4  mov [rsp+0x30], r12
142a9  mov rcx, [rbp+0x1128]
142b0  mov [rsp+0x28], rcx
142b5  mov [rsp+0x20], rax
142ba  mov rcx, rsi
142bd  mov rdx, r15
142c0  mov r9, rbx
142c3  call rva_27a0
142c8  add rsp, 0x50
142cc  movsd xmm0, [rip+rva_3d6c0]
142d4  movsd [rdi+0x1B8], xmm0
142dc  mov rax, [rip+rva_3d718]
142e3  lea rdx, [r14+rax*8]
142e7  add rdx, 0xFFFFFFFFFFFFFFF8
142eb  mov rax, [rip+rva_3d760]
142f2  lea r8, [r14+rax*8]
142f6  add r8, 0xFFFFFFFFFFFFFFF8
142fa  sub rsp, 0x20
142fe  mov rcx, rbx
14301  call PPUTL_AVEMW
14306  add rsp, 0x20
1430a  jmp rva_14329
1430c  movsd xmm0, [r15]
14311  movsd [rdi+0x178], xmm0
14319  movsd [rdi+0x198], xmm0
14321  movsd [rdi+0x1B8], xmm0
14329  movabs r12, 0x801208384FF00
14333  mov rbx, [rbp+0xFB0]
1433a  mov r13, [rbp+0xFA8]
14341  movsd [rdi+0x1D8], xmm0
14349  sub rsp, 0x20
1434d  lea rcx, [rip+rva_2ebc7]
14354  lea rdx, [rip+rva_3d798]
1435b  mov r8d, 1
14361  call PPSTUB_TQSTRM
14366  add rsp, 0x20
1436a  movabs rax, 0x3FF0000000000000
14374  mov rcx, [rip+iat_DMS_STWKWK]
1437b  mov [rcx+0xB0], rax
14382  test byte ptr [rip+rva_45920], 1
14389  je rva_14697
1438f  mov r15, [rip+iat_SHS_STWORK]
14396  movsd xmm0, [r15+0x1B0]
1439f  mov qword ptr [rbp+0xFD0], 0
143aa  mov dword ptr [rbp+0xF1A], 0x1300638
143b4  mov word ptr [rbp+0xF1E], 2
143bd  mov qword ptr [rbp+0x6C0], 0x640
143c8  mov r14, [rip+iat_DMS_MAXWRT]
143cf  mov [rbp+0x6C8], r14
143d6  mov qword ptr [rbp+0x6D0], 0x50
143e1  movsd [rbp+0x6D8], xmm0
143e9  sub rsp, 0x30
143ed  lea rax, [rip+rva_37034]
143f4  mov [rsp+0x20], rax
143f9  lea rsi, [rbp+0xFD0]
14400  lea r8, [rbp+0xF1A]
14407  lea r9, [rbp+0x6C0]
1440e  mov rcx, rsi
14411  mov rdx, r12
14414  call for_write_int_fmt
14419  add rsp, 0x30
1441d  movsd xmm0, [r15+0x1B8]
14426  mov dword ptr [rbp+0xF20], 0x10130
14430  movsd [rbp+0xC10], xmm0
14438  sub rsp, 0x20
1443c  lea rdx, [rbp+0xF20]
14443  lea r8, [rbp+0xC10]
1444a  mov rcx, rsi
1444d  call for_write_int_fmt_xmit
14452  lea rcx, [rip+rva_2ede0]
14459  call DMS_WRTTRM
1445e  add rsp, 0x20
14462  movsd xmm0, [r15+0x170]
1446b  mov qword ptr [rbp+0xFD0], 0
14476  mov dword ptr [rbp+0xF24], 0x1300638
14480  mov word ptr [rbp+0xF28], 2
14489  mov qword ptr [rbp+0x6E0], 0x640
14494  mov [rbp+0x6E8], r14
1449b  mov qword ptr [rbp+0x6F0], 0x50
144a6  movsd [rbp+0x6F8], xmm0
144ae  sub rsp, 0x30
144b2  lea rax, [rip+rva_36ffc]
144b9  mov [rsp+0x20], rax
144be  lea r8, [rbp+0xF24]
144c5  lea r9, [rbp+0x6E0]
144cc  mov rcx, rsi
144cf  mov rdx, r12
144d2  call for_write_int_fmt
144d7  add rsp, 0x30
144db  movsd xmm0, [r15+0x178]
144e4  mov dword ptr [rbp+0xF2A], 0x10130
144ee  movsd [rbp+0xC18], xmm0
144f6  sub rsp, 0x20
144fa  lea rdx, [rbp+0xF2A]
14501  lea r8, [rbp+0xC18]
14508  mov rcx, rsi
1450b  call for_write_int_fmt_xmit
14510  lea rdi, [rip+rva_2edc8]
14517  mov rcx, rdi
1451a  call DMS_WRTTRM
1451f  add rsp, 0x20
14523  movsd xmm0, [r15+0x190]
1452c  mov qword ptr [rbp+0xFD0], 0
14537  mov dword ptr [rbp+0xF2E], 0x1300638
14541  mov word ptr [rbp+0xF32], 2
1454a  mov qword ptr [rbp+0x700], 0x640
14555  mov [rbp+0x708], r14
1455c  mov qword ptr [rbp+0x710], 0x50
14567  movsd [rbp+0x718], xmm0
1456f  sub rsp, 0x30
14573  lea rax, [rip+rva_36fc4]
1457a  mov [rsp+0x20], rax
1457f  lea r8, [rbp+0xF2E]
14586  lea r9, [rbp+0x700]
1458d  mov rcx, rsi
14590  mov rdx, r12
14593  call for_write_int_fmt
14598  add rsp, 0x30
1459c  movsd xmm0, [r15+0x198]
145a5  mov dword ptr [rbp+0xF34], 0x10130
145af  movsd [rbp+0xC20], xmm0
145b7  sub rsp, 0x20
145bb  lea rdx, [rbp+0xF34]
145c2  lea r8, [rbp+0xC20]
145c9  mov rcx, rsi
145cc  call for_write_int_fmt_xmit
145d1  mov rcx, rdi
145d4  call DMS_WRTTRM
145d9  add rsp, 0x20
145dd  movsd xmm0, [r15+0x1D0]
145e6  mov qword ptr [rbp+0xFD0], 0
145f1  mov dword ptr [rbp+0xF38], 0x1300638
145fb  mov word ptr [rbp+0xF3C], 2
14604  mov qword ptr [rbp+0x720], 0x640
1460f  mov [rbp+0x728], r14
14616  mov qword ptr [rbp+0x730], 0x50
14621  movsd [rbp+0x738], xmm0
14629  sub rsp, 0x30
1462d  lea rax, [rip+rva_36f8c]
14634  mov [rsp+0x20], rax
14639  lea r8, [rbp+0xF38]
14640  lea r9, [rbp+0x720]
14647  mov rcx, rsi
1464a  mov rdx, r12
1464d  call for_write_int_fmt
14652  add rsp, 0x30
14656  movsd xmm0, [r15+0x1D8]
1465f  mov dword ptr [rbp+0xF3E], 0x10130
14669  movsd [rbp+0xC28], xmm0
14671  sub rsp, 0x20
14675  lea rdx, [rbp+0xF3E]
1467c  lea r8, [rbp+0xC28]
14683  mov rcx, rsi
14686  call for_write_int_fmt_xmit
1468b  mov rcx, rdi
1468e  call DMS_WRTTRM
14693  add rsp, 0x20
14697  mov rax, [rip+iat_SHS_STWORK]
1469e  movsd xmm0, [rax+0x170]
146a6  movsd xmm1, [rax+0x178]
146ae  mulsd xmm1, [rip+rva_3d660]
146b6  mulsd xmm0, [rip+rva_3d668]
146be  addsd xmm0, xmm1
146c2  mulsd xmm0, [rip+rva_3d680]
146ca  movsd xmm1, [rax+0x1F0]
146d2  mulsd xmm1, [rip+rva_3d678]
146da  addsd xmm1, xmm0
146de  subsd xmm1, [rip+rva_3d608]
146e6  mov rdi, [rip+iat_DMS_STWKWK]
146ed  movsd [rdi+0xA8], xmm1
146f5  mov qword ptr [rbp+0xFD0], 0
14700  mov dword ptr [rbp+0xF42], 0x4380638
1470a  mov word ptr [rbp+0xF46], 2
14713  mov qword ptr [rbp+0x178], 0x640
1471e  mov rax, [rip+iat_DMS_MAXWRT]
14725  mov [rbp+0x180], rax
1472c  mov qword ptr [rbp+0x188], 0x50
14737  mov qword ptr [rbp+0x190], 0x14
14742  lea rax, [rip+rva_2ebb0]
14749  mov [rbp+0x198], rax
14750  sub rsp, 0x20
14754  lea rsi, [rbp+0xFD0]
1475b  lea r8, [rbp+0xF42]
14762  lea r9, [rbp+0x178]
14769  mov rcx, rsi
1476c  mov rdx, r12
1476f  call for_write_int_lis
14774  add rsp, 0x20
14778  movsd xmm0, [rdi+0xA8]
14780  mov dword ptr [rbp+0xF48], 0x10130
1478a  movsd [rbp+0xC30], xmm0
14792  sub rsp, 0x20
14796  lea rdx, [rbp+0xF48]
1479d  lea r8, [rbp+0xC30]
147a4  mov rcx, rsi
147a7  call for_write_int_lis_xmit
147ac  add rsp, 0x20
147b0  test byte ptr [rip+rva_45920], 1
147b7  je rva_147cd
147b9  sub rsp, 0x20
147bd  lea rcx, [rip+rva_2edc8]
147c4  call DMS_WRTTRM
147c9  add rsp, 0x20
147cd  mov rdi, [rbx]
147d0  mov qword ptr [rip+rva_3d750], 1
147db  test rdi, rdi
147de  mov r10, [rip+iat_SHS_STWORK]
147e5  jle rva_14cdb
147eb  mov eax, 1
147f0  xorpd xmm6, xmm6
147f4  movsd xmm7, [rip+rva_2e520]
147fc  xorps xmm8, xmm8
14800  lea rsi, [rip+rva_2ede0]
14807  lea r15, [rip+rva_2edd8]
1480e  mov r12, [rip+iat_DMS_GLOBAL]
14815  add r12, 0x38
14819  lea rbx, [rip+rva_36a40]
14820  lea r14, [rip+rva_2edd0]
14827  jmp rva_1489a
14829  mov r8, [rip+iat_DMS_RGLOB]
14830  movsd xmm0, [r8]
14835  movsd [r13+rdx*8], xmm0
1483c  mov rdx, [rip+iat_DMS_STWKWK]
14843  movsd xmm1, [rdx+0x98]
1484b  movsd [r13+rcx*8+0x10], xmm1
14852  movsd [r13+rcx*8+0x18], xmm0
14859  movsd [r13+rcx*8+0x20], xmm0
14860  movsd [r13+rcx*8+0x28], xmm0
14867  movsd [r13+rcx*8+0x30], xmm0
1486e  movsd [r13+rcx*8+0x38], xmm0
14875  movsd [r13+rcx*8+0x40], xmm0
1487c  mov r13, [rbp+0xFA8]
14883  lea rcx, [rax+1]
14887  mov [rip+rva_3d750], rcx
1488e  cmp rax, rdi
14891  mov rax, rcx
14894  jge rva_14cdb
1489a  mov rdx, [r13+rax*8-8]
1489f  lea rcx, [rdx-1]
148a3  mov [rip+rva_3d718], rcx
148aa  mov r8, [rbp+0xFC0]
148b1  mov r8, [r8+rax*8-8]
148b6  cmp r8, 1
148ba  je rva_14982
148c0  cmp r8, 2
148c4  jne rva_14883
148c6  movsd xmm0, [rip+rva_3d678]
148ce  mov r8, [rip+iat_DMS_NCOMP]
148d5  mov r8, [r8]
148d8  add rdx, r8
148db  add rcx, r8
148de  ucomisd xmm0, xmm6
148e2  mov r13, [rbp+0xFC8]
148e9  movsd [r13+rdx*8-8], xmm0
148f0  jbe rva_14829
148f6  mov rax, [rip+iat_DMS_STWKWK]
148fd  movsd xmm0, [rax+0x90]
14905  movsd [r13+rdx*8], xmm0
1490c  movsd xmm0, [rax+0x98]
14914  movsd [r13+rcx*8+0x10], xmm0
1491b  movsd xmm1, [r10+0x1F0]
14924  movsd xmm0, [rip+rva_3d620]
1492c  divsd xmm1, xmm0
14930  movsd [r13+rcx*8+0x18], xmm1
14937  movups [r13+rcx*8+0x20], xmm8
1493d  movsd xmm2, [rip+rva_3d630]
14945  divsd xmm2, xmm0
14949  movsd xmm1, [rip+rva_3d628]
14951  ucomisd xmm6, xmm1
14955  movsd [r13+rcx*8+0x30], xmm2
1495c  setp al
1495f  setne dl
14962  or dl, al
14964  je rva_14b9d
1496a  movapd xmm2, xmm7
1496e  divsd xmm2, xmm1
14972  mulsd xmm2, xmm0
14976  movsd [r13+rcx*8+0x38], xmm2
1497d  jmp rva_14c78
14982  movsd xmm0, [rip+rva_3d668]
1498a  movsd xmm1, [rip+rva_3d660]
14992  movapd xmm2, xmm0
14996  addsd xmm2, xmm1
1499a  ucomisd xmm2, xmm6
1499e  movsd xmm5, [rip+rva_3d680]
149a6  jbe rva_14b28
149ac  movapd xmm4, xmm0
149b0  mulsd xmm4, xmm5
149b4  movsd xmm3, [r10+0x1D0]
149bd  movsd xmm2, [r10+0x1D8]
149c6  mulsd xmm4, xmm3
149ca  movapd xmm9, xmm1
149cf  mulsd xmm9, xmm5
149d4  mulsd xmm9, xmm2
149d9  mov r8, [rip+iat_DMS_NCOMP]
149e0  mov r8, [r8]
149e3  add rcx, r8
149e6  add rdx, r8
149e9  mov r8, [rbp+0xFC8]
149f0  movsd [r8+rdx*8-8], xmm5
149f7  mov r9, [rip+iat_DMS_STWKWK]
149fe  movsd xmm10, [r9+0x90]
14a07  movsd [r8+rdx*8], xmm10
14a0d  movsd xmm10, [r9+0x98]
14a16  movsd [r8+rcx*8+0x10], xmm10
14a1d  movsd xmm10, [r10+0x170]
14a26  mulsd xmm10, xmm0
14a2b  mulsd xmm10, xmm5
14a30  movsd xmm11, [r10+0x178]
14a39  mulsd xmm11, xmm1
14a3e  mulsd xmm11, xmm5
14a43  addsd xmm11, xmm10
14a48  movapd xmm10, xmm4
14a4d  addsd xmm10, xmm9
14a52  divsd xmm11, xmm10
14a57  movsd [r8+rcx*8+0x18], xmm11
14a5e  movsd xmm10, [r9+0xA0]
14a67  movsd [r8+rcx*8+0x20], xmm10
14a6e  movapd xmm11, xmm7
14a73  subsd xmm11, xmm10
14a78  movsd [r8+rcx*8+0x28], xmm11
14a7f  movsd xmm10, [r10+0x190]
14a88  mulsd xmm10, xmm0
14a8d  mulsd xmm10, xmm5
14a92  movsd xmm11, [r10+0x198]
14a9b  mulsd xmm11, xmm1
14aa0  mulsd xmm11, xmm5
14aa5  addsd xmm11, xmm10
14aaa  movapd xmm10, xmm4
14aaf  addsd xmm10, xmm9
14ab4  divsd xmm11, xmm10
14ab9  movsd [r8+rcx*8+0x30], xmm11
14ac0  movsd xmm11, [r10+0x1B0]
14ac9  movsd xmm10, [r10+0x1B8]
14ad2  movapd xmm12, xmm0
14ad7  mulsd xmm12, xmm5
14adc  mulsd xmm12, xmm11
14ae1  movapd xmm13, xmm1
14ae6  mulsd xmm13, xmm5
14aeb  mulsd xmm13, xmm10
14af0  addsd xmm13, xmm12
14af5  ucomisd xmm13, xmm6
14afa  jbe rva_14ca4
14b00  addsd xmm4, xmm9
14b05  mulsd xmm11, xmm0
14b0a  mulsd xmm11, xmm5
14b0f  mulsd xmm10, xmm1
14b14  mulsd xmm10, xmm5
14b19  addsd xmm10, xmm11
14b1e  divsd xmm4, xmm10
14b23  jmp rva_14caf
14b28  mov r8, [rip+iat_DMS_NCOMP]
14b2f  mov r8, [r8]
14b32  add rcx, r8
14b35  add rdx, r8
14b38  mov r8, [rbp+0xFC8]
14b3f  movsd [r8+rdx*8-8], xmm5
14b46  mov r9, [rip+iat_DMS_RGLOB]
14b4d  movsd xmm0, [r9]
14b52  movsd [r8+rdx*8], xmm0
14b58  mov rdx, [rip+iat_DMS_STWKWK]
14b5f  movsd xmm1, [rdx+0x98]
14b67  movsd [r8+rcx*8+0x10], xmm1
14b6e  movsd [r8+rcx*8+0x18], xmm0
14b75  movsd [r8+rcx*8+0x20], xmm0
14b7c  movsd [r8+rcx*8+0x28], xmm0
14b83  movsd [r8+rcx*8+0x30], xmm0
14b8a  movsd [r8+rcx*8+0x38], xmm0
14b91  movsd [r8+rcx*8+0x40], xmm0
14b98  jmp rva_14883
14b9d  mov rax, [rip+iat_DMS_RGLOB]
14ba4  movsd xmm0, [rax]
14ba8  movsd [r13+rcx*8+0x38], xmm0
14baf  sub rsp, 0x40
14bb3  mov [rsp+0x38], rsi
14bb8  mov [rsp+0x30], r15
14bbd  mov [rsp+0x28], r15
14bc2  mov [rsp+0x20], r12
14bc7  mov rcx, rbx
14bca  mov rdx, rsi
14bcd  mov r8, r14
14bd0  mov r9, [rbp+0x1120]
14bd7  call DMS_IRRCHK
14bdc  mov r10, [rip+iat_SHS_STWORK]
14be3  add rsp, 0x40
14be7  test rax, rax
14bea  je rva_14c78
14bf0  mov qword ptr [rbp+0xFD0], 0
14bfb  mov dword ptr [rbp+0xF4C], 0x10638
14c05  mov qword ptr [rbp+0x9B0], 0x320
14c10  mov rax, [rip+iat_DMS_ERROUT]
14c17  mov [rbp+0x9B8], rax
14c1e  mov qword ptr [rbp+0x9C0], 0x50
14c29  sub rsp, 0x30
14c2d  lea rax, [rip+rva_36cf4]
14c34  mov [rsp+0x20], rax
14c39  lea rcx, [rbp+0xFD0]
14c40  movabs rdx, 0x801208384FF00
14c4a  lea r8, [rbp+0xF4C]
14c51  lea r9, [rbp+0x9B0]
14c58  call for_write_int_fmt
14c5d  add rsp, 0x10
14c61  lea rcx, [rip+rva_2ede8]
14c68  call DMS_ERRPRT
14c6d  mov r10, [rip+iat_SHS_STWORK]
14c74  add rsp, 0x20
14c78  movsd xmm0, [rip+rva_3d620]
14c80  mov rax, [rip+rva_3d718]
14c87  mov rcx, [rip+iat_DMS_NCOMP]
14c8e  add rax, [rcx]
14c91  movsd [r13+rax*8+0x40], xmm0
14c98  mov rax, [rip+rva_3d750]
14c9f  jmp rva_1487c
14ca4  mov rdx, [rip+iat_DMS_RGLOB]
14cab  movsd xmm4, [rdx]
14caf  mov rdx, [rbp+0xFC8]
14cb6  movsd [rdx+rcx*8+0x38], xmm4
14cbc  mulsd xmm3, xmm0
14cc0  mulsd xmm2, xmm1
14cc4  addsd xmm2, xmm3
14cc8  addsd xmm0, xmm1
14ccc  divsd xmm2, xmm0
14cd0  movsd [rdx+rcx*8+0x40], xmm2
14cd6  jmp rva_14883
14cdb  test byte ptr [rip+rva_45920], 1
14ce2  je rva_1520d
14ce8  mov rax, [rbp+0xFB0]
14cef  cmp qword ptr [rax], 1
14cf3  mov r15, [rbp+0xFC8]
14cfa  jne rva_14e76
14d00  mov rax, [rbp+0xFC0]
14d07  cmp qword ptr [rax], 1
14d0b  jne rva_14e76
14d11  mov qword ptr [rbp+0xFD0], 0
14d1c  mov rax, [rip+iat_DMS_GLOBAL]
14d23  mov edx, [rax+0x20]
14d26  mov dword ptr [rbp+0xF50], 0x1010B
14d30  mov qword ptr [rbp+0xC38], 1
14d3b  sub rsp, 0x30
14d3f  lea rax, [rip+rva_36c88]
14d46  mov [rsp+0x28], rax
14d4b  lea rax, [rbp+0xC38]
14d52  mov [rsp+0x20], rax
14d57  lea rcx, [rbp+0xFD0]
14d5e  lea r9, [rbp+0xF50]
14d65  movabs r8, 0x801208384FF00
14d6f  call for_write_seq_fmt
14d74  add rsp, 0x30
14d78  mov rax, [rip+iat_DMS_NCOMP]
14d7f  mov r12, [rax]
14d82  mov qword ptr [rip+rva_3d750], 1
14d8d  cmp r12, 0xFFFFFFFFFFFFFFF8
14d91  jl rva_14e76
14d97  add r12, 9
14d9b  mov rax, [rbp+0xF78]
14da2  lea r13, [rax-1]
14da6  mov eax, 1
14dab  lea rsi, [rbp+0xFD0]
14db2  lea rdi, [rbp+0xF54]
14db9  lea rbx, [rbp+0xF58]
14dc0  lea r14, [rbp+0xC48]
14dc7  mov qword ptr [rbp+0xFD0], 0
14dd2  mov rcx, [rip+iat_DMS_GLOBAL]
14dd9  mov edx, [rcx+0x20]
14ddc  mov dword ptr [rbp+0xF54], 0x2010B
14de6  mov [rbp+0xC40], rax
14ded  sub rsp, 0x30
14df1  lea rax, [rip+rva_36c38]
14df8  mov [rsp+0x28], rax
14dfd  lea rax, [rbp+0xC40]
14e04  mov [rsp+0x20], rax
14e09  mov rcx, rsi
14e0c  movabs r8, 0x801208384FF00
14e16  mov r9, rdi
14e19  call for_write_seq_fmt
14e1e  add rsp, 0x30
14e22  mov rax, [rip+rva_3d750]
14e29  add rax, r13
14e2c  movsd xmm0, [r15+rax*8-8]
14e33  mov dword ptr [rbp+0xF58], 0x10130
14e3d  movsd [rbp+0xC48], xmm0
14e45  sub rsp, 0x20
14e49  mov rcx, rsi
14e4c  mov rdx, rbx
14e4f  mov r8, r14
14e52  call for_write_seq_fmt_xmit
14e57  add rsp, 0x20
14e5b  mov rcx, [rip+rva_3d750]
14e62  lea rax, [rcx+1]
14e66  mov [rip+rva_3d750], rax
14e6d  cmp rcx, r12
14e70  jl rva_14dc7
14e76  mov rax, [rbp+0xFB0]
14e7d  mov rax, [rax]
14e80  cmp rax, 1
14e84  jne rva_15011
14e8a  mov rcx, [rbp+0xFC0]
14e91  cmp qword ptr [rcx], 2
14e95  jne rva_15011
14e9b  mov qword ptr [rbp+0xFD0], 0
14ea6  mov rax, [rip+iat_DMS_GLOBAL]
14ead  mov edx, [rax+0x20]
14eb0  mov dword ptr [rbp+0xF5C], 0x1010B
14eba  mov qword ptr [rbp+0xC50], 1
14ec5  sub rsp, 0x30
14ec9  lea rax, [rip+rva_36bb4]
14ed0  mov [rsp+0x28], rax
14ed5  lea rax, [rbp+0xC50]
14edc  mov [rsp+0x20], rax
14ee1  lea rcx, [rbp+0xFD0]
14ee8  lea r9, [rbp+0xF5C]
14eef  movabs r8, 0x801208384FF00
14ef9  call for_write_seq_fmt
14efe  add rsp, 0x30
14f02  mov rax, [rip+iat_DMS_NCOMP]
14f09  mov r12, [rax]
14f0c  mov qword ptr [rip+rva_3d750], 1
14f17  cmp r12, 0xFFFFFFFFFFFFFFF8
14f1b  mov r15, [rbp+0xFC8]
14f22  jl rva_15007
14f28  add r12, 9
14f2c  mov rax, [rbp+0xF78]
14f33  lea r13, [rax-1]
14f37  mov eax, 1
14f3c  lea rsi, [rbp+0xFD0]
14f43  lea rdi, [rbp+0xF60]
14f4a  lea rbx, [rbp+0xF64]
14f51  lea r14, [rbp+0xC60]
14f58  mov qword ptr [rbp+0xFD0], 0
14f63  mov rcx, [rip+iat_DMS_GLOBAL]
14f6a  mov edx, [rcx+0x20]
14f6d  mov dword ptr [rbp+0xF60], 0x2010B
14f77  mov [rbp+0xC58], rax
14f7e  sub rsp, 0x30
14f82  lea rax, [rip+rva_36b64]
14f89  mov [rsp+0x28], rax
14f8e  lea rax, [rbp+0xC58]
14f95  mov [rsp+0x20], rax
14f9a  mov rcx, rsi
14f9d  movabs r8, 0x801208384FF00
14fa7  mov r9, rdi
14faa  call for_write_seq_fmt
14faf  add rsp, 0x30
14fb3  mov rax, [rip+rva_3d750]
14fba  add rax, r13
14fbd  movsd xmm0, [r15+rax*8-8]
14fc4  mov dword ptr [rbp+0xF64], 0x10130
14fce  movsd [rbp+0xC60], xmm0
14fd6  sub rsp, 0x20
14fda  mov rcx, rsi
14fdd  mov rdx, rbx
14fe0  mov r8, r14
14fe3  call for_write_seq_fmt_xmit
14fe8  add rsp, 0x20
14fec  mov rcx, [rip+rva_3d750]
14ff3  lea rax, [rcx+1]
14ff7  mov [rip+rva_3d750], rax
14ffe  cmp rcx, r12
15001  jl rva_14f58
15007  mov rax, [rbp+0xFB0]
1500e  mov rax, [rax]
15011  cmp rax, 2
15015  movabs r8, 0x801208384FF00
1501f  mov rdi, [rbp+0xFC8]
15026  mov rbx, [rbp+0xF78]
1502d  mov r14, [rbp+0xC88]
15034  jne rva_151cb
1503a  mov qword ptr [rbp+0xFD0], 0
15045  mov rax, [rip+iat_DMS_GLOBAL]
1504c  mov edx, [rax+0x20]
1504f  mov dword ptr [rbp+0xF68], 0x1010B
15059  mov qword ptr [rbp+0xC68], 2
15064  sub rsp, 0x30
15068  lea rax, [rip+rva_36ae0]
1506f  mov [rsp+0x28], rax
15074  lea rax, [rbp+0xC68]
1507b  mov [rsp+0x20], rax
15080  lea rcx, [rbp+0xFD0]
15087  lea r9, [rbp+0xF68]
1508e  mov r15, r8
15091  call for_write_seq_fmt
15096  mov r8, r15
15099  add rsp, 0x30
1509d  mov rax, [rip+iat_DMS_NCOMP]
150a4  mov r13, [rax]
150a7  mov qword ptr [rip+rva_3d750], 1
150b2  cmp r13, 0xFFFFFFFFFFFFFFF8
150b6  jl rva_151cb
150bc  add r13, 9
150c0  dec rbx
150c3  dec r14
150c6  mov eax, 1
150cb  lea rsi, [rbp+0xFD0]
150d2  lea r12, [rbp+0xC80]
150d9  mov qword ptr [rbp+0xFD0], 0
150e4  mov rcx, [rip+iat_DMS_GLOBAL]
150eb  mov edx, [rcx+0x20]
150ee  mov dword ptr [rbp+0xF6C], 0x2010B
150f8  mov [rbp+0xC70], rax
150ff  sub rsp, 0x30
15103  lea rax, [rip+rva_36a90]
1510a  mov [rsp+0x28], rax
1510f  lea rax, [rbp+0xC70]
15116  mov [rsp+0x20], rax
1511b  mov rcx, rsi
1511e  mov r8, r15
15121  lea r9, [rbp+0xF6C]
15128  call for_write_seq_fmt
1512d  add rsp, 0x30
15131  mov rax, [rip+rva_3d750]
15138  add rax, rbx
1513b  movsd xmm0, [rdi+rax*8-8]
15141  mov dword ptr [rbp+0xF70], 0x20130
1514b  movsd [rbp+0xC78], xmm0
15153  sub rsp, 0x20
15157  mov rcx, rsi
1515a  lea rdx, [rbp+0xF70]
15161  lea r8, [rbp+0xC78]
15168  call for_write_seq_fmt_xmit
1516d  add rsp, 0x20
15171  mov rax, [rip+rva_3d750]
15178  add rax, r14
1517b  movsd xmm0, [rdi+rax*8-8]
15181  mov dword ptr [rbp+0xF74], 0x10130
1518b  movsd [rbp+0xC80], xmm0
15193  sub rsp, 0x20
15197  mov rcx, rsi
1519a  lea rdx, [rbp+0xF74]
151a1  mov r8, r12
151a4  call for_write_seq_fmt_xmit
151a9  mov r8, r15
151ac  add rsp, 0x20
151b0  mov rcx, [rip+rva_3d750]
151b7  lea rax, [rcx+1]
151bb  mov [rip+rva_3d750], rax
151c2  cmp rcx, r13
151c5  jl rva_150d9
151cb  mov qword ptr [rbp+0xFD0], 0
151d6  mov rax, [rip+iat_DMS_GLOBAL]
151dd  mov edx, [rax+0x20]
151e0  mov word ptr [rbp+0xF9E], 1
151e9  sub rsp, 0x30
151ed  mov qword ptr [rsp+0x20], 0
151f6  lea rcx, [rbp+0xFD0]
151fd  lea r9, [rbp+0xF9E]
15204  call for_write_seq_lis
15209  add rsp, 0x30
1520d  sub rsp, 0x20
15211  lea rcx, [rip+rva_2ebc7]
15218  lea rdx, [rip+rva_3d798]
1521f  mov r8d, 1
15225  call PPSTUB_TQSTRM
1522a  add rsp, 0x20
1522e  jmp rva_10454
15240  sub rsp, 0x38
15244  movaps [rsp+0x20], xmm6
15249  movsd xmm6, [rcx]
1524d  lea rcx, [rip+rva_2edf0]
15254  call rva_15270
15259  subsd xmm6, xmm0
1525d  movapd xmm0, xmm6
15261  movaps xmm6, [rsp+0x20]
15266  add rsp, 0x38
1526a  ret
15270  push r15
15272  push r14
15274  push r13
15276  push r12
15278  push rsi
15279  push rdi
1527a  push rbx
1527b  sub rsp, 0x40
1527f  movapd [rsp+0x30], xmm7
15285  movaps [rsp+0x20], xmm6
1528a  mov rsi, r9
1528d  mov rdi, r8
15290  mov rbx, rdx
15293  mov r14, rcx
15296  lea rcx, [rip+rva_2ee06]
1529d  mov edx, 6
152a2  call DMS_IFCMNC
152a7  mov [rip+rva_3d7c8], rax
152ae  lea rcx, [rip+rva_2ee00]
152b5  mov edx, 6
152ba  call DMS_IFCMNC
152bf  mov [rip+rva_3d7c0], rax
152c6  movsd xmm6, [r14]
152cb  mov r15, [rbx]
152ce  mov qword ptr [rip+rva_3d7d0], 1
152d9  test r15, r15
152dc  jle rva_15398
152e2  xor eax, eax
152e4  lea rbx, [rip+rva_3d7b0]
152eb  lea r14, [rip+rva_3d7b8]
152f2  mov r12, [rip+iat_DMS_PLEX]
152f9  lea r13, [rip+rva_2ee20]
15300  movsd xmm7, [rip+rva_2e528]
15308  nop
15310  lea rcx, [rdi+rax*8]
15314  mov rdx, rbx
15317  mov r8, r14
1531a  call rva_1f590
1531f  mov rdx, [rip+rva_3d7c8]
15326  mov rax, [rip+rva_3d7d0]
1532d  mov rcx, [rdi+rax*8-8]
15332  mov r8, [rip+rva_3d7c0]
15339  movsd xmm0, [rsi+rax*8-8]
1533f  shl rcx, 5
15343  lea r9, [rcx+rcx*2]
15347  lea rcx, [r9+r8*8]
1534b  add rcx, r12
1534e  lea rdx, [r9+rdx*8]
15352  add rdx, r12
15355  mov r8, 0xFFFFFFFFFFFFFFF4
1535c  nop
15360  cvttsd2si r9, [rdx+r8*8]
15366  movsd xmm1, [rcx+r8*8]
1536c  mulsd xmm1, xmm0
15370  mulsd xmm1, [r13+r9*8-8]
15377  mulsd xmm1, xmm7
1537b  subsd xmm6, xmm1
1537f  inc r8
15382  jne rva_15360
15384  lea rcx, [rax+1]
15388  mov [rip+rva_3d7d0], rcx
1538f  cmp rax, r15
15392  jl rva_15310
15398  movapd xmm0, xmm6
1539c  movaps xmm6, [rsp+0x20]
153a1  movaps xmm7, [rsp+0x30]
153a6  add rsp, 0x40
153aa  pop rbx
153ab  pop rdi
153ac  pop rsi
153ad  pop r12
153af  pop r13
153b1  pop r14
153b3  pop r15
153b5  ret
153c0  push r15
153c2  push r14
153c4  push r13
153c6  push r12
153c8  push rsi
153c9  push rdi
153ca  push rbp
153cb  push rbx
153cc  sub rsp, 0xB08
153d3  mov rdi, rdx
153d6  mov rbx, rcx
153d9  mov qword ptr [rdx], 0
153e0  mov qword ptr [rcx], 0
153e7  call rva_25d00
153ec  test al, 1
153ee  jne rva_16519
153f4  movabs rsi, 0x801208384FF00
153fe  mov qword ptr [rsp+0x88], 0
1540a  mov dword ptr [rsp+0x28C], 0x10638
15415  mov qword ptr [rsp+0x680], 0x640
15421  mov rbp, [rip+iat_DMS_MAXWRT]
15428  mov [rsp+0x688], rbp
15430  mov qword ptr [rsp+0x690], 0x50
1543c  lea rax, [rip+rva_39388]
15443  mov [rsp+0x20], rax
15448  lea rcx, [rsp+0x88]
15450  lea r8, [rsp+0x28C]
15458  lea r9, [rsp+0x680]
15460  mov rdx, rsi
15463  call for_write_int_fmt
15468  test byte ptr [rip+rva_45920], 1
1546f  je rva_1547d
15471  lea rcx, [rip+rva_2f2f8]
15478  call DMS_WRTTRM
1547d  mov qword ptr [rip+rva_3dde8], 1
15488  mov rcx, rdi
1548b  call PPSTUB_TQINI
15490  cmp qword ptr [rdi], 0
15494  jne rva_163fb
1549a  mov qword ptr [rip+rva_3dde8], 2
154a5  lea rcx, [rip+rva_3dd90]
154ac  mov rdx, rdi
154af  call PPSTUB_TQVERS
154b4  cmp qword ptr [rdi], 0
154b8  jne rva_163fb
154be  lea r14, [rip+rva_3d7e0]
154c5  mov r8d, 4
154cb  mov rcx, r14
154ce  mov rdx, rdi
154d1  call PPSTUB_TQGTPI
154d6  cmp qword ptr [rdi], 0
154da  jne rva_163fb
154e0  mov qword ptr [rip+rva_3dd80], 0
154eb  lea rcx, [rip+rva_3dd80]
154f2  mov rdx, rdi
154f5  call PPSTUB_TQLITE
154fa  cmp qword ptr [rdi], 0
154fe  jne rva_163fb
15504  cmp qword ptr [rip+rva_3dd80], 0
1550c  je rva_156e5
15512  lea r8, [rip+rva_2f310]
15519  mov [rsp+0x38], r8
1551e  lea r13, [rip+rva_2f308]
15525  mov [rsp+0x30], r13
1552a  mov [rsp+0x28], r13
1552f  mov r15, [rip+iat_DMS_GLOBAL]
15536  lea r12, [r15+0x38]
1553a  mov [rsp+0x20], r12
1553f  add r15, 0x88
15546  lea rcx, [rip+rva_38980]
1554d  lea rdx, [rip+rva_2f2e0]
15554  mov r9, r15
15557  call DMS_IRRCHK
1555c  test rax, rax
1555f  je rva_1562e
15565  mov qword ptr [rsp+0x88], 0
15571  mov dword ptr [rsp+0x27C], 0x4380638
1557c  mov word ptr [rsp+0x280], 2
15586  mov qword ptr [rsp+0x9F8], 0x320
15592  mov rax, [rip+iat_DMS_ERROUT]
15599  mov [rsp+0xA00], rax
155a1  mov qword ptr [rsp+0xA08], 0x50
155ad  mov qword ptr [rsp+0xA10], 4
155b9  mov [rsp+0xA18], r14
155c1  lea rax, [rip+rva_3901c]
155c8  mov [rsp+0x20], rax
155cd  lea r14, [rsp+0x88]
155d5  lea r8, [rsp+0x27C]
155dd  lea r9, [rsp+0x9F8]
155e5  mov rcx, r14
155e8  mov rdx, rsi
155eb  call for_write_int_fmt
155f0  mov rax, [rip+rva_3dd90]
155f7  mov dword ptr [rsp+0x278], 0x1010B
15602  mov [rsp+0x380], rax
1560a  lea rdx, [rsp+0x278]
15612  lea r8, [rsp+0x380]
1561a  mov rcx, r14
1561d  call for_write_int_fmt_xmit
15622  lea rcx, [rip+rva_2f298]
15629  call DMS_ERRPRT
1562e  lea rax, [rip+rva_2f310]
15635  mov [rsp+0x38], rax
1563a  mov [rsp+0x30], r13
1563f  mov [rsp+0x28], r13
15644  mov [rsp+0x20], r12
15649  lea rcx, [rip+rva_38980]
15650  lea rdx, [rip+rva_2f2e0]
15657  lea r8, [rip+rva_2f318]
1565e  mov r9, r15
15661  call DMS_IRRCHK
15666  test rax, rax
15669  je rva_15805
1566f  mov qword ptr [rsp+0x88], 0
1567b  mov dword ptr [rsp+0x274], 0x10638
15686  mov qword ptr [rsp+0x668], 0x320
15692  mov rax, [rip+iat_DMS_ERROUT]
15699  mov [rsp+0x670], rax
156a1  mov qword ptr [rsp+0x678], 0x50
156ad  lea rax, [rip+rva_38eb8]
156b4  mov [rsp+0x20], rax
156b9  lea rcx, [rsp+0x88]
156c1  lea r8, [rsp+0x274]
156c9  lea r9, [rsp+0x668]
156d1  mov rdx, rsi
156d4  call for_write_int_fmt
156d9  lea rcx, [rip+rva_2f290]
156e0  jmp rva_15800
156e5  lea rax, [rip+rva_2f310]
156ec  mov [rsp+0x38], rax
156f1  lea rax, [rip+rva_2f308]
156f8  mov [rsp+0x30], rax
156fd  mov [rsp+0x28], rax
15702  mov r9, [rip+iat_DMS_GLOBAL]
15709  lea rax, [r9+0x38]
1570d  mov [rsp+0x20], rax
15712  add r9, 0x88
15719  lea rcx, [rip+rva_38980]
15720  lea rdx, [rip+rva_2f2e0]
15727  lea r8, [rip+rva_2f2f8]
1572e  call DMS_IRRCHK
15733  test rax, rax
15736  je rva_15805
1573c  mov qword ptr [rsp+0x88], 0
15748  mov dword ptr [rsp+0x286], 0x4380638
15753  mov word ptr [rsp+0x28A], 2
1575d  mov qword ptr [rsp+0xA20], 0x320
15769  mov rax, [rip+iat_DMS_ERROUT]
15770  mov [rsp+0xA28], rax
15778  mov qword ptr [rsp+0xA30], 0x50
15784  mov qword ptr [rsp+0xA38], 4
15790  mov [rsp+0xA40], r14
15798  lea rax, [rip+rva_391d8]
1579f  mov [rsp+0x20], rax
157a4  lea r14, [rsp+0x88]
157ac  lea r8, [rsp+0x286]
157b4  lea r9, [rsp+0xA20]
157bc  mov rcx, r14
157bf  mov rdx, rsi
157c2  call for_write_int_fmt
157c7  mov rax, [rip+rva_3dd90]
157ce  mov dword ptr [rsp+0x282], 0x1010B
157d9  mov [rsp+0x388], rax
157e1  lea rdx, [rsp+0x282]
157e9  lea r8, [rsp+0x388]
157f1  mov rcx, r14
157f4  call for_write_int_fmt_xmit
157f9  lea rcx, [rip+rva_2f298]
15800  call DMS_ERRPRT
15805  lea rcx, [rip+rva_3dd70]
1580c  lea rdx, [rip+rva_3dd68]
15813  mov r8, rdi
15816  call PPSTUB_TQGTED
1581b  cmp qword ptr [rdi], 0
1581f  jne rva_163fb
15825  lea rax, [rip+rva_3dd20]
1582c  mov [rsp+0x30], rax
15831  lea rax, [rip+rva_3dcef]
15838  mov [rsp+0x20], rax
1583d  mov dword ptr [rsp+0x38], 8
15845  mov dword ptr [rsp+0x28], 0xA
1584d  lea rcx, [rip+rva_3dd03]
15854  lea r8, [rip+rva_3dcf9]
1585b  mov edx, 0xA
15860  mov r9d, 0xA
15866  call for_date_and_time
1586b  mov rax, [rip+rva_3dd68]
15872  mov rcx, [rip+rva_3dd20]
15879  cmp rax, rcx
1587c  sete r10b
15880  mov rdx, [rip+rva_3dd70]
15887  mov r8, [rip+rva_3dd28]
1588e  lea r9, [r8+1]
15892  cmp rdx, r9
15895  setle r11b
15899  lea r9, [rcx+1]
1589d  xor r9, rax
158a0  mov r14, r8
158a3  xor r14, 0xC
158a7  or r14, r9
158aa  sete r9b
158ae  test r10b, r11b
158b1  jne rva_158c5
158b3  test r9b, r9b
158b6  jne rva_158c5
158b8  lea r9, [rax+2]
158bc  cmp rcx, r9
158bf  jl rva_15cb2
158c5  cmp rax, rcx
158c8  sete al
158cb  cmp rdx, r8
158ce  setle cl
158d1  and cl, al
158d3  movzx eax, cl
158d6  mov ecx, 4
158db  sub rcx, rax
158de  mov [rip+rva_3ddf0], rcx
158e5  lea rdx, [rip+rva_3ddf0]
158ec  lea rax, [rip+rva_2f310]
158f3  mov [rsp+0x38], rax
158f8  lea rax, [rip+rva_2f308]
158ff  mov [rsp+0x30], rax
15904  mov [rsp+0x28], rax
15909  mov r9, [rip+iat_DMS_GLOBAL]
15910  lea rax, [r9+0x38]
15914  mov [rsp+0x20], rax
15919  add r9, 0x88
15920  lea rcx, [rip+rva_38980]
15927  lea r8, [rip+rva_2f2e0]
1592e  call DMS_IRRCHK
15933  test rax, rax
15936  je rva_15cb2
1593c  mov rax, [rip+rva_3dd70]
15943  mov qword ptr [rsp+0x88], 0
1594f  mov dword ptr [rsp+0x26E], 0x10B0638
1595a  mov word ptr [rsp+0x272], 2
15964  mov qword ptr [rsp+0x758], 0x320
15970  mov r13, [rip+iat_DMS_ERROUT]
15977  mov [rsp+0x760], r13
1597f  mov qword ptr [rsp+0x768], 0x50
1598b  mov [rsp+0x770], rax
15993  lea rax, [rip+rva_38e10]
1599a  mov [rsp+0x20], rax
1599f  lea r14, [rsp+0x88]
159a7  lea r8, [rsp+0x26E]
159af  lea r9, [rsp+0x758]
159b7  mov rcx, r14
159ba  mov rdx, rsi
159bd  call for_write_int_fmt
159c2  mov rax, [rip+rva_3dd68]
159c9  mov dword ptr [rsp+0x26A], 0x1010B
159d4  mov [rsp+0x378], rax
159dc  lea rdx, [rsp+0x26A]
159e4  lea r8, [rsp+0x378]
159ec  mov rcx, r14
159ef  call for_write_int_fmt_xmit
159f4  lea r15, [rip+rva_3dd60]
159fb  lea rdx, [rip+rva_3dd78]
15a02  mov r9d, 5
15a08  mov rcx, r15
15a0b  mov r8, rdi
15a0e  call PPSTUB_TQGTHI
15a13  cmp qword ptr [rdi], 0
15a17  jne rva_163fb
15a1d  cmp qword ptr [rip+rva_3dd78], 0
15a25  je rva_15ca6
15a2b  lea r12, [rip+rva_3dba0]
15a32  mov r8d, 0x50
15a38  mov rcx, r12
15a3b  mov rdx, rdi
15a3e  call PPSTUB_TQGTNM
15a43  cmp qword ptr [rdi], 0
15a47  jne rva_163fb
15a4d  lea r14, [rip+rva_3dbf0]
15a54  mov r8d, 0xFF
15a5a  mov rcx, r14
15a5d  mov rdx, rdi
15a60  call PPSTUB_TQGTID
15a65  cmp qword ptr [rdi], 0
15a69  jne rva_163fb
15a6f  mov qword ptr [rsp+0x88], 0
15a7b  mov dword ptr [rsp+0x264], 0x4380638
15a86  mov word ptr [rsp+0x268], 2
15a90  mov qword ptr [rsp+0x9D0], 0x2D0
15a9c  lea rax, [r13+0x50]
15aa0  mov [rsp+0x9D8], rax
15aa8  mov qword ptr [rsp+0x9E0], 0x50
15ab4  mov qword ptr [rsp+0x9E8], 5
15ac0  mov [rsp+0x9F0], r15
15ac8  lea rax, [rip+rva_38dbc]
15acf  mov [rsp+0x20], rax
15ad4  lea r15, [rsp+0x88]
15adc  lea r8, [rsp+0x264]
15ae4  lea r9, [rsp+0x9D0]
15aec  mov rcx, r15
15aef  mov rdx, rsi
15af2  call for_write_int_fmt
15af7  mov rax, [rip+rva_3dd78]
15afe  mov dword ptr [rsp+0x260], 0x1010B
15b09  mov [rsp+0x370], rax
15b11  lea rdx, [rsp+0x260]
15b19  lea r8, [rsp+0x370]
15b21  mov rcx, r15
15b24  call for_write_int_fmt_xmit
15b29  mov qword ptr [rsp+0x88], 0
15b35  mov dword ptr [rsp+0x25A], 0x4380638
15b40  mov word ptr [rsp+0x25E], 2
15b4a  mov qword ptr [rsp+0x9A8], 0x280
15b56  add r13, 0xA0
15b5d  mov [rsp+0x9B0], r13
15b65  mov qword ptr [rsp+0x9B8], 0x50
15b71  mov qword ptr [rsp+0x9C0], 0xB
15b7d  lea rax, [rip+rva_2f27e]
15b84  mov [rsp+0x9C8], rax
15b8c  lea rax, [rip+rva_39600]
15b93  mov [rsp+0x20], rax
15b98  lea r8, [rsp+0x25A]
15ba0  lea r9, [rsp+0x9A8]
15ba8  mov rcx, r15
15bab  mov rdx, rsi
15bae  call for_write_int_fmt
15bb3  mov dword ptr [rsp+0x256], 0x20438
15bbe  mov qword ptr [rsp+0x520], 0x19
15bca  mov [rsp+0x528], r12
15bd2  lea rdx, [rsp+0x256]
15bda  lea r8, [rsp+0x520]
15be2  mov rcx, r15
15be5  call for_write_int_fmt_xmit
15bea  mov dword ptr [rsp+0x252], 0x20438
15bf5  mov qword ptr [rsp+0x510], 0xA
15c01  lea rax, [rip+rva_2f274]
15c08  mov [rsp+0x518], rax
15c10  lea rdx, [rsp+0x252]
15c18  lea r8, [rsp+0x510]
15c20  mov rcx, r15
15c23  call for_write_int_fmt_xmit
15c28  mov dword ptr [rsp+0x24E], 0x20438
15c33  mov qword ptr [rsp+0x500], 0xA
15c3f  mov [rsp+0x508], r14
15c47  lea rdx, [rsp+0x24E]
15c4f  lea r8, [rsp+0x500]
15c57  mov rcx, r15
15c5a  call for_write_int_fmt_xmit
15c5f  mov dword ptr [rsp+0x24A], 0x10438
15c6a  mov qword ptr [rsp+0x4F0], 2
15c76  lea rax, [rip+rva_2f272]
15c7d  mov [rsp+0x4F8], rax
15c85  lea rdx, [rsp+0x24A]
15c8d  lea r8, [rsp+0x4F0]
15c95  mov rcx, r15
15c98  call for_write_int_fmt_xmit
15c9d  lea rcx, [rip+rva_2f318]
15ca4  jmp rva_15cad
15ca6  lea rcx, [rip+rva_2f2f8]
15cad  call DMS_ERRPRT
15cb2  mov qword ptr [rip+rva_3dde8], 3
15cbd  mov [rsp+0x58], rdi
15cc2  lea rax, [rip+rva_3dd98]
15cc9  mov [rsp+0x50], rax
15cce  lea rax, [rip+rva_3dda0]
15cd5  mov [rsp+0x48], rax
15cda  lea rax, [rip+rva_3dda8]
15ce1  mov [rsp+0x40], rax
15ce6  lea rax, [rip+rva_3ddb0]
15ced  mov [rsp+0x38], rax
15cf2  lea rax, [rip+rva_3ddb8]
15cf9  mov [rsp+0x30], rax
15cfe  lea rax, [rip+rva_3ddc0]
15d05  mov [rsp+0x28], rax
15d0a  lea rax, [rip+rva_3ddf8]
15d11  mov [rsp+0x20], rax
15d16  lea rcx, [rip+rva_3dde0]
15d1d  lea rdx, [rip+rva_3ddd8]
15d24  lea r8, [rip+rva_3ddd0]
15d2b  lea r9, [rip+rva_3ddc8]
15d32  call PPSTUB_TQSIZE
15d37  cmp qword ptr [rdi], 0
15d3b  jne rva_163fb
15d41  test byte ptr [rip+rva_45920], 1
15d48  je rva_16277
15d4e  mov qword ptr [rsp+0x88], 0
15d5a  mov dword ptr [rsp+0x244], 0x4380638
15d65  mov word ptr [rsp+0x248], 2
15d6f  mov qword ptr [rsp+0x980], 0x640
15d7b  mov [rsp+0x988], rbp
15d83  mov qword ptr [rsp+0x990], 0x50
15d8f  mov qword ptr [rsp+0x998], 0x12
15d9b  lea rax, [rip+rva_2f260]
15da2  mov [rsp+0x9A0], rax
15daa  lea rax, [rip+rva_39618]
15db1  mov [rsp+0x20], rax
15db6  lea r14, [rsp+0x88]
15dbe  lea r8, [rsp+0x244]
15dc6  lea r9, [rsp+0x980]
15dce  mov rcx, r14
15dd1  mov rdx, rsi
15dd4  call for_write_int_fmt
15dd9  mov rax, [rip+rva_3dde0]
15de0  mov dword ptr [rsp+0x240], 0x2010B
15deb  mov [rsp+0x368], rax
15df3  lea rdx, [rsp+0x240]
15dfb  lea r8, [rsp+0x368]
15e03  mov rcx, r14
15e06  call for_write_int_fmt_xmit
15e0b  mov dword ptr [rsp+0x23C], 0x20438
15e16  mov qword ptr [rsp+0x4E0], 7
15e22  lea rax, [rip+rva_2f257]
15e29  mov [rsp+0x4E8], rax
15e31  lea rdx, [rsp+0x23C]
15e39  lea r8, [rsp+0x4E0]
15e41  mov rcx, r14
15e44  call for_write_int_fmt_xmit
15e49  mov rax, [rip+rva_3ddd8]
15e50  mov dword ptr [rsp+0x238], 0x2010B
15e5b  mov [rsp+0x360], rax
15e63  lea rdx, [rsp+0x238]
15e6b  lea r8, [rsp+0x360]
15e73  mov rcx, r14
15e76  call for_write_int_fmt_xmit
15e7b  mov dword ptr [rsp+0x234], 0x20438
15e86  mov qword ptr [rsp+0x4D0], 7
15e92  lea rax, [rip+rva_2f250]
15e99  mov [rsp+0x4D8], rax
15ea1  lea rdx, [rsp+0x234]
15ea9  lea r8, [rsp+0x4D0]
15eb1  mov rcx, r14
15eb4  call for_write_int_fmt_xmit
15eb9  mov rax, [rip+rva_3ddd0]
15ec0  mov dword ptr [rsp+0x230], 0x2010B
15ecb  mov [rsp+0x358], rax
15ed3  lea rdx, [rsp+0x230]
15edb  lea r8, [rsp+0x358]
15ee3  mov rcx, r14
15ee6  call for_write_int_fmt_xmit
15eeb  mov dword ptr [rsp+0x22C], 0x20438
15ef6  mov qword ptr [rsp+0x4C0], 7
15f02  lea rax, [rip+rva_2f249]
15f09  mov [rsp+0x4C8], rax
15f11  lea rdx, [rsp+0x22C]
15f19  lea r8, [rsp+0x4C0]
15f21  mov rcx, r14
15f24  call for_write_int_fmt_xmit
15f29  mov rax, [rip+rva_3ddc8]
15f30  mov dword ptr [rsp+0x228], 0x2010B
15f3b  mov [rsp+0x350], rax
15f43  lea rdx, [rsp+0x228]
15f4b  lea r8, [rsp+0x350]
15f53  mov rcx, r14
15f56  call for_write_int_fmt_xmit
15f5b  mov dword ptr [rsp+0x224], 0x20438
15f66  mov qword ptr [rsp+0x4B0], 7
15f72  lea rax, [rip+rva_2f242]
15f79  mov [rsp+0x4B8], rax
15f81  lea rdx, [rsp+0x224]
15f89  lea r8, [rsp+0x4B0]
15f91  mov rcx, r14
15f94  call for_write_int_fmt_xmit
15f99  mov rax, [rip+rva_3ddf8]
15fa0  mov dword ptr [rsp+0x220], 0x2010B
15fab  mov [rsp+0x348], rax
15fb3  lea rdx, [rsp+0x220]
15fbb  lea r8, [rsp+0x348]
15fc3  mov rcx, r14
15fc6  call for_write_int_fmt_xmit
15fcb  mov dword ptr [rsp+0x21C], 0x20438
15fd6  mov qword ptr [rsp+0x4A0], 5
15fe2  lea rax, [rip+rva_2f23d]
15fe9  mov [rsp+0x4A8], rax
15ff1  lea rdx, [rsp+0x21C]
15ff9  lea r8, [rsp+0x4A0]
16001  mov rcx, r14
16004  call for_write_int_fmt_xmit
16009  mov rax, [rip+rva_3ddc0]
16010  mov dword ptr [rsp+0x218], 0x2010B
1601b  mov [rsp+0x340], rax
16023  lea rdx, [rsp+0x218]
1602b  lea r8, [rsp+0x340]
16033  mov rcx, r14
16036  call for_write_int_fmt_xmit
1603b  mov dword ptr [rsp+0x214], 0x20438
16046  mov qword ptr [rsp+0x490], 7
16052  lea rax, [rip+rva_2f236]
16059  mov [rsp+0x498], rax
16061  lea rdx, [rsp+0x214]
16069  lea r8, [rsp+0x490]
16071  mov rcx, r14
16074  call for_write_int_fmt_xmit
16079  mov rax, [rip+rva_3ddb8]
16080  mov dword ptr [rsp+0x210], 0x2010B
1608b  mov [rsp+0x338], rax
16093  lea rdx, [rsp+0x210]
1609b  lea r8, [rsp+0x338]
160a3  mov rcx, r14
160a6  call for_write_int_fmt_xmit
160ab  mov dword ptr [rsp+0x20C], 0x20438
160b6  mov qword ptr [rsp+0x480], 7
160c2  lea rax, [rip+rva_2f22f]
160c9  mov [rsp+0x488], rax
160d1  lea rdx, [rsp+0x20C]
160d9  lea r8, [rsp+0x480]
160e1  mov rcx, r14
160e4  call for_write_int_fmt_xmit
160e9  mov rax, [rip+rva_3ddb0]
160f0  mov dword ptr [rsp+0x208], 0x2010B
160fb  mov [rsp+0x330], rax
16103  lea rdx, [rsp+0x208]
1610b  lea r8, [rsp+0x330]
16113  mov rcx, r14
16116  call for_write_int_fmt_xmit
1611b  mov dword ptr [rsp+0x204], 0x20438
16126  mov qword ptr [rsp+0x470], 7
16132  lea rax, [rip+rva_2f228]
16139  mov [rsp+0x478], rax
16141  lea rdx, [rsp+0x204]
16149  lea r8, [rsp+0x470]
16151  mov rcx, r14
16154  call for_write_int_fmt_xmit
16159  mov rax, [rip+rva_3dda8]
16160  mov dword ptr [rsp+0x200], 0x2010B
1616b  mov [rsp+0x328], rax
16173  lea rdx, [rsp+0x200]
1617b  lea r8, [rsp+0x328]
16183  mov rcx, r14
16186  call for_write_int_fmt_xmit
1618b  mov dword ptr [rsp+0x1FC], 0x20438
16196  mov qword ptr [rsp+0x460], 7
161a2  lea rax, [rip+rva_2f221]
161a9  mov [rsp+0x468], rax
161b1  lea rdx, [rsp+0x1FC]
161b9  lea r8, [rsp+0x460]
161c1  mov rcx, r14
161c4  call for_write_int_fmt_xmit
161c9  mov rax, [rip+rva_3dda0]
161d0  mov dword ptr [rsp+0x1F8], 0x2010B
161db  mov [rsp+0x320], rax
161e3  lea rdx, [rsp+0x1F8]
161eb  lea r8, [rsp+0x320]
161f3  mov rcx, r14
161f6  call for_write_int_fmt_xmit
161fb  mov dword ptr [rsp+0x1F4], 0x20438
16206  mov qword ptr [rsp+0x450], 5
16212  lea rax, [rip+rva_2f21c]
16219  mov [rsp+0x458], rax
16221  lea rdx, [rsp+0x1F4]
16229  lea r8, [rsp+0x450]
16231  mov rcx, r14
16234  call for_write_int_fmt_xmit
16239  mov rax, [rip+rva_3dd98]
16240  mov dword ptr [rsp+0x1F0], 0x1010B
1624b  mov [rsp+0x318], rax
16253  lea rdx, [rsp+0x1F0]
1625b  lea r8, [rsp+0x318]
16263  mov rcx, r14
16266  call for_write_int_fmt_xmit
1626b  lea rcx, [rip+rva_2f318]
16272  call DMS_WRTTRM
16277  mov qword ptr [rip+rva_3dde8], 4
16282  mov qword ptr [rsp+0x20], 2
1628b  lea rcx, [rip+rva_2f214]
16292  lea rdx, [rip+rva_2f212]
16299  mov r9d, 8
1629f  mov r8, rdi
162a2  call PPSTUB_TQCSU
162a7  cmp qword ptr [rdi], 0
162ab  jne rva_163fb
162b1  mov qword ptr [rsp+0x20], 1
162ba  lea rcx, [rip+rva_2f207]
162c1  lea rdx, [rip+rva_2f206]
162c8  mov r9d, 0xB
162ce  mov r8, rdi
162d1  call PPSTUB_TQCSU
162d6  cmp qword ptr [rdi], 0
162da  jne rva_163fb
162e0  mov qword ptr [rsp+0x20], 2
162e9  lea rcx, [rip+rva_2f200]
162f0  lea rdx, [rip+rva_2f1fe]
162f7  mov r9d, 6
162fd  mov r8, rdi
16300  call PPSTUB_TQCSU
16305  cmp qword ptr [rdi], 0
16309  jne rva_163fb
1630f  mov qword ptr [rsp+0x20], 1
16318  lea rcx, [rip+rva_2f1f8]
1631f  lea rdx, [rip+rva_2f1f7]
16326  mov r9d, 6
1632c  mov r8, rdi
1632f  call PPSTUB_TQCSU
16334  cmp qword ptr [rdi], 0
16338  jne rva_163fb
1633e  mov qword ptr [rsp+0x20], 3
16347  lea rcx, [rip+rva_2f1f1]
1634e  lea rdx, [rip+rva_2f1ee]
16355  mov r9d, 6
1635b  mov r8, rdi
1635e  call PPSTUB_TQCSU
16363  cmp qword ptr [rdi], 0
16367  jne rva_163fb
1636d  mov qword ptr [rip+rva_3dde8], 5
16378  lea rcx, [rip+rva_2f1ea]
1637f  lea rdx, [rip+rva_2f2e8]
16386  mov r9d, 4
1638c  mov r8, rdi
1638f  call PPSTUB_TQCIO
16394  cmp qword ptr [rdi], 0
16398  jne rva_163fb
1639a  mov qword ptr [rip+rva_3dde8], 6
163a5  lea rcx, [rip+rva_2f1e5]
163ac  lea rdx, [rip+rva_2f308]
163b3  mov r9d, 5
163b9  mov r8, rdi
163bc  call PPSTUB_TQCIO
163c1  cmp qword ptr [rdi], 0
163c5  jne rva_163fb
163c7  mov qword ptr [rip+rva_3dde8], 7
163d2  lea rcx, [rip+rva_2f1e1]
163d9  lea r12, [rip+rva_2f308]
163e0  mov r9d, 4
163e6  mov rdx, r12
163e9  mov r8, rdi
163ec  call PPSTUB_TQCIO
163f1  cmp qword ptr [rdi], 0
163f5  je rva_1652e
163fb  mov qword ptr [rbx], 8
16402  lea rax, [rip+rva_2f310]
16409  mov [rsp+0x38], rax
1640e  lea rax, [rip+rva_2f308]
16415  mov [rsp+0x30], rax
1641a  mov [rsp+0x28], rax
1641f  mov r9, [rip+iat_DMS_GLOBAL]
16426  lea rax, [r9+0x38]
1642a  mov [rsp+0x20], rax
1642f  add r9, 0x88
16436  lea rcx, [rip+rva_38980]
1643d  lea rdx, [rip+rva_2f2f8]
16444  lea r8, [rip+rva_2f300]
1644b  call DMS_IRRCHK
16450  test rax, rax
16453  je rva_16519
16459  mov rax, [rdi]
1645c  mov qword ptr [rsp+0x88], 0
16468  mov dword ptr [rsp+0xC2], 0x10B0638
16473  mov word ptr [rsp+0xC6], 2
1647d  mov qword ptr [rsp+0x698], 0x320
16489  mov rcx, [rip+iat_DMS_ERROUT]
16490  mov [rsp+0x6A0], rcx
16498  mov qword ptr [rsp+0x6A8], 0x50
164a4  mov [rsp+0x6B0], rax
164ac  lea rax, [rip+rva_39544]
164b3  mov [rsp+0x20], rax
164b8  lea rdi, [rsp+0x88]
164c0  lea r8, [rsp+0xC2]
164c8  lea r9, [rsp+0x698]
164d0  mov rcx, rdi
164d3  mov rdx, rsi
164d6  call for_write_int_fmt
164db  mov rax, [rip+rva_3dde8]
164e2  mov dword ptr [rsp+0xBE], 0x1010B
164ed  mov [rsp+0x290], rax
164f5  lea rdx, [rsp+0xBE]
164fd  lea r8, [rsp+0x290]
16505  mov rcx, rdi
16508  call for_write_int_fmt_xmit
1650d  lea rcx, [rip+rva_2f318]
16514  call DMS_ERRPRT
16519  nop
1651a  add rsp, 0xB08
16521  pop rbx
16522  pop rbp
16523  pop rdi
16524  pop rsi
16525  pop r12
16527  pop r13
16529  pop r14
1652b  pop r15
1652d  ret
1652e  mov qword ptr [rsp+0x88], 0
1653a  mov dword ptr [rsp+0x1EC], 0x10638
16545  mov qword ptr [rsp+0x650], 0x640
16551  mov [rsp+0x658], rbp
16559  mov qword ptr [rsp+0x660], 0x50
16565  lea rax, [rip+rva_38d8c]
1656c  mov [rsp+0x20], rax
16571  lea rcx, [rsp+0x88]
16579  lea r8, [rsp+0x1EC]
16581  lea r9, [rsp+0x650]
16589  mov rdx, rsi
1658c  call for_write_int_fmt
16591  test byte ptr [rip+rva_45920], 1
16598  je rva_165a6
1659a  lea rcx, [rip+rva_2f2f8]
165a1  call DMS_WRTTRM
165a6  mov qword ptr [rip+rva_3dde8], 8
165b1  mov qword ptr [rsp+0x20], 2
165ba  lea r14, [rip+rva_45820]
165c1  lea r15, [rip+rva_2f1e0]
165c8  mov r13d, 0x100
165ce  mov edx, 0x100
165d3  mov r9d, 1
165d9  mov rcx, r14
165dc  mov r8, r15
165df  call for_cpstr
165e4  test al, 1
165e6  je rva_167d0
165ec  cmp qword ptr [rip+rva_3dd80], 1
165f4  jne rva_16613
165f6  movabs rax, 0x454741534D454843
16600  mov [rip+rva_45820], rax
16607  mov dword ptr [rip+rva_45828], 0x5441442E
16611  jmp rva_1662e
16613  movabs rax, 0x454741534D454843
1661d  mov [rip+rva_45820], rax
16624  mov dword ptr [rip+rva_45828], 0x5453432E
1662e  movaps xmm0, [rip+rva_2f170]
16635  movups [rip+rva_4590c], xmm0
1663c  movups [rip+rva_458fc], xmm0
16643  movups [rip+rva_458ec], xmm0
1664a  movups [rip+rva_458dc], xmm0
16651  movups [rip+rva_458cc], xmm0
16658  movups [rip+rva_458bc], xmm0
1665f  movups [rip+rva_458ac], xmm0
16666  movups [rip+rva_4589c], xmm0
1666d  movups [rip+rva_4588c], xmm0
16674  movups [rip+rva_4587c], xmm0
1667b  movups [rip+rva_4586c], xmm0
16682  movups [rip+rva_4585c], xmm0
16689  movups [rip+rva_4584c], xmm0
16690  movups [rip+rva_4583c], xmm0
16697  movups [rip+rva_4582c], xmm0
1669e  mov dword ptr [rip+rva_4591c], 0x20202020
166a8  lea rax, [rip+rva_2f310]
166af  mov [rsp+0x38], rax
166b4  mov [rsp+0x30], r12
166b9  mov [rsp+0x28], r12
166be  mov r9, [rip+iat_DMS_GLOBAL]
166c5  lea rax, [r9+0x38]
166c9  mov [rsp+0x20], rax
166ce  add r9, 0x88
166d5  lea rcx, [rip+rva_38980]
166dc  lea rdx, [rip+rva_2f318]
166e3  lea r8, [rip+rva_2f290]
166ea  call DMS_IRRCHK
166ef  test rax, rax
166f2  je rva_167d0
166f8  cmp qword ptr [rip+rva_3dd80], 1
16700  mov qword ptr [rsp+0x88], 0
1670c  jne rva_16766
1670e  mov dword ptr [rsp+0x1E8], 0x10638
16719  mov qword ptr [rsp+0x638], 0x320
16725  mov rax, [rip+iat_DMS_ERROUT]
1672c  mov [rsp+0x640], rax
16734  mov qword ptr [rsp+0x648], 0x50
16740  lea rax, [rip+rva_38c8c]
16747  mov [rsp+0x20], rax
1674c  lea rcx, [rsp+0x88]
16754  lea r8, [rsp+0x1E8]
1675c  lea r9, [rsp+0x638]
16764  jmp rva_167bc
16766  mov dword ptr [rsp+0x1E4], 0x10638
16771  mov qword ptr [rsp+0x620], 0x320
1677d  mov rax, [rip+iat_DMS_ERROUT]
16784  mov [rsp+0x628], rax
1678c  mov qword ptr [rsp+0x630], 0x50
16798  lea rax, [rip+rva_38d0c]
1679f  mov [rsp+0x20], rax
167a4  lea rcx, [rsp+0x88]
167ac  lea r8, [rsp+0x1E4]
167b4  lea r9, [rsp+0x620]
167bc  mov rdx, rsi
167bf  call for_write_int_fmt
167c4  lea rcx, [rip+rva_2f310]
167cb  call DMS_ERRPRT
167d0  mov qword ptr [rip+rva_3dd88], 0x100
167db  xor eax, eax
167dd  cmp byte ptr [r13+r14-1], 0x20
167e3  jne rva_16956
167e9  lea rax, [r13-1]
167ed  dec r13
167f0  jne rva_167dd
167f2  mov [rip+rva_3dd88], r13
167f9  movabs rax, 0x454741534D454843
16803  mov [rip+rva_45820], rax
1680a  mov dword ptr [rip+rva_45828], 0x5453432E
16814  movaps xmm0, [rip+rva_2f170]
1681b  movups [rip+rva_4582c], xmm0
16822  movups [rip+rva_4583c], xmm0
16829  movups [rip+rva_4584c], xmm0
16830  movups [rip+rva_4585c], xmm0
16837  movups [rip+rva_4586c], xmm0
1683e  movups [rip+rva_4587c], xmm0
16845  movups [rip+rva_4588c], xmm0
1684c  movups [rip+rva_4589c], xmm0
16853  movups [rip+rva_458ac], xmm0
1685a  movups [rip+rva_458bc], xmm0
16861  movups [rip+rva_458cc], xmm0
16868  movups [rip+rva_458dc], xmm0
1686f  movups [rip+rva_458ec], xmm0
16876  movups [rip+rva_458fc], xmm0
1687d  movups [rip+rva_4590c], xmm0
16884  mov dword ptr [rip+rva_4591c], 0x20202020
1688e  lea rax, [rip+rva_2f310]
16895  mov [rsp+0x38], rax
1689a  mov [rsp+0x30], r12
1689f  mov [rsp+0x28], r12
168a4  mov r9, [rip+iat_DMS_GLOBAL]
168ab  lea rax, [r9+0x38]
168af  mov [rsp+0x20], rax
168b4  add r9, 0x88
168bb  lea rcx, [rip+rva_38980]
168c2  lea rdx, [rip+rva_2f318]
168c9  lea r8, [rip+rva_2f298]
168d0  call DMS_IRRCHK
168d5  test rax, rax
168d8  je rva_16966
168de  mov qword ptr [rsp+0x88], 0
168ea  mov dword ptr [rsp+0x1E0], 0x10638
168f5  mov qword ptr [rsp+0x608], 0x320
16901  mov rax, [rip+iat_DMS_ERROUT]
16908  mov [rsp+0x610], rax
16910  mov qword ptr [rsp+0x618], 0x50
1691c  lea rax, [rip+rva_38d0c]
16923  mov [rsp+0x20], rax
16928  lea rcx, [rsp+0x88]
16930  lea r8, [rsp+0x1E0]
16938  lea r9, [rsp+0x608]
16940  mov rdx, rsi
16943  call for_write_int_fmt
16948  lea rcx, [rip+rva_2f310]
1694f  call DMS_ERRPRT
16954  jmp rva_16966
16956  cmp r13, 0x100
1695d  je rva_16966
1695f  mov [rip+rva_3dd88], rax
16966  mov rax, [rip+rva_3dd88]
1696d  mov eax, [rax+r14-4]
16972  mov [rip+rva_3d7e4], eax
16978  lea r13, [rip+rva_3d7e4]
1697f  mov edx, 4
16984  mov rcx, r13
16987  call DMS_STRUPR
1698c  mov qword ptr [rsp+0x20], 2
16995  lea r8, [rip+rva_2f1c4]
1699c  mov edx, 4
169a1  mov r9d, 4
169a7  mov rcx, r13
169aa  call for_cpstr
169af  test al, 1
169b1  jne rva_16ae9
169b7  mov qword ptr [rsp+0x20], 2
169c0  lea rcx, [rip+rva_3d7e4]
169c7  lea r8, [rip+rva_2f184]
169ce  mov edx, 4
169d3  mov r9d, 4
169d9  call for_cpstr
169de  test al, 1
169e0  jne rva_16c76
169e6  lea rax, [rip+rva_2f310]
169ed  mov [rsp+0x38], rax
169f2  mov [rsp+0x30], r12
169f7  mov [rsp+0x28], r12
169fc  mov r9, [rip+iat_DMS_GLOBAL]
16a03  lea rax, [r9+0x38]
16a07  mov [rsp+0x20], rax
16a0c  add r9, 0x88
16a13  lea rcx, [rip+rva_38980]
16a1a  lea rdx, [rip+rva_2f2d0]
16a21  lea r8, [rip+rva_2f2d8]
16a28  call DMS_IRRCHK
16a2d  test rax, rax
16a30  je rva_16aca
16a36  mov qword ptr [rsp+0x88], 0
16a42  mov dword ptr [rsp+0xD2], 0x4380638
16a4d  mov word ptr [rsp+0xD6], 1
16a57  mov qword ptr [rsp+0x7A0], 0x320
16a63  mov rax, [rip+iat_DMS_ERROUT]
16a6a  mov [rsp+0x7A8], rax
16a72  mov qword ptr [rsp+0x7B0], 0x50
16a7e  mov qword ptr [rsp+0x7B8], 0x46
16a8a  mov [rsp+0x7C0], r14
16a92  lea rax, [rip+rva_39458]
16a99  mov [rsp+0x20], rax
16a9e  lea rcx, [rsp+0x88]
16aa6  lea r8, [rsp+0xD2]
16aae  lea r9, [rsp+0x7A0]
16ab6  mov rdx, rsi
16ab9  call for_write_int_fmt
16abe  lea rcx, [rip+rva_2f2e0]
16ac5  call DMS_ERRPRT
16aca  mov rax, [rdi]
16acd  or rax, [rbx]
16ad0  jne rva_16519
16ad6  mov rax, [rip+iat_DMS_PPFACT]
16add  mov qword ptr [rax], 0xFFFFFFFFFFFFFFFF
16ae4  jmp rva_16519
16ae9  lea rdx, [rip+rva_2f2e8]
16af0  mov r9d, 0x100
16af6  mov rcx, r14
16af9  mov r8, rdi
16afc  call PPSTUB_TQOPNT
16b01  mov qword ptr [rsp+0x88], 0
16b0d  mov dword ptr [rsp+0x1DA], 0x4380638
16b18  mov word ptr [rsp+0x1DE], 1
16b22  mov qword ptr [rsp+0x958], 0x640
16b2e  mov [rsp+0x960], rbp
16b36  mov qword ptr [rsp+0x968], 0x50
16b42  mov qword ptr [rsp+0x970], 0x32
16b4e  mov [rsp+0x978], r14
16b56  lea rax, [rip+rva_38c5c]
16b5d  mov [rsp+0x20], rax
16b62  lea rcx, [rsp+0x88]
16b6a  lea r8, [rsp+0x1DA]
16b72  lea r9, [rsp+0x958]
16b7a  mov rdx, rsi
16b7d  call for_write_int_fmt
16b82  test byte ptr [rip+rva_45920], 1
16b89  je rva_16b97
16b8b  lea rcx, [rip+rva_2f2f8]
16b92  call DMS_WRTTRM
16b97  cmp qword ptr [rdi], 0
16b9b  je rva_16e12
16ba1  lea rax, [rip+rva_2f310]
16ba8  mov [rsp+0x38], rax
16bad  mov [rsp+0x30], r12
16bb2  mov [rsp+0x28], r12
16bb7  mov r9, [rip+iat_DMS_GLOBAL]
16bbe  lea rax, [r9+0x38]
16bc2  mov [rsp+0x20], rax
16bc7  add r9, 0x88
16bce  lea rcx, [rip+rva_38980]
16bd5  lea rdx, [rip+rva_2f2d0]
16bdc  lea r8, [rip+rva_2f2a0]
16be3  call DMS_IRRCHK
16be8  test rax, rax
16beb  je rva_16519
16bf1  mov qword ptr [rsp+0x88], 0
16bfd  mov dword ptr [rsp+0x1D4], 0x4380638
16c08  mov word ptr [rsp+0x1D8], 1
16c12  mov qword ptr [rsp+0x930], 0x320
16c1e  mov rax, [rip+iat_DMS_ERROUT]
16c25  mov [rsp+0x938], rax
16c2d  mov qword ptr [rsp+0x940], 0x50
16c39  mov qword ptr [rsp+0x948], 0x46
16c45  mov [rsp+0x950], r14
16c4d  lea rax, [rip+rva_39458]
16c54  mov [rsp+0x20], rax
16c59  lea rcx, [rsp+0x88]
16c61  lea r8, [rsp+0x1D4]
16c69  lea r9, [rsp+0x930]
16c71  jmp rva_16dfe
16c76  lea rdx, [rip+rva_2f2e8]
16c7d  mov r9d, 0x100
16c83  mov rcx, r14
16c86  mov r8, rdi
16c89  call PPSTUB_TQOPNA
16c8e  mov qword ptr [rsp+0x88], 0
16c9a  mov dword ptr [rsp+0x104], 0x4380638
16ca5  mov word ptr [rsp+0x108], 1
16caf  mov qword ptr [rsp+0x7F0], 0x640
16cbb  mov [rsp+0x7F8], rbp
16cc3  mov qword ptr [rsp+0x800], 0x50
16ccf  mov qword ptr [rsp+0x808], 0x32
16cdb  mov [rsp+0x810], r14
16ce3  lea rax, [rip+rva_389f8]
16cea  mov [rsp+0x20], rax
16cef  lea rcx, [rsp+0x88]
16cf7  lea r8, [rsp+0x104]
16cff  lea r9, [rsp+0x7F0]
16d07  mov rdx, rsi
16d0a  call for_write_int_fmt
16d0f  test byte ptr [rip+rva_45920], 1
16d16  je rva_16d24
16d18  lea rcx, [rip+rva_2f2f8]
16d1f  call DMS_WRTTRM
16d24  cmp qword ptr [rdi], 0
16d28  je rva_171e9
16d2e  lea rax, [rip+rva_2f310]
16d35  mov [rsp+0x38], rax
16d3a  mov [rsp+0x30], r12
16d3f  mov [rsp+0x28], r12
16d44  mov r9, [rip+iat_DMS_GLOBAL]
16d4b  lea rax, [r9+0x38]
16d4f  mov [rsp+0x20], rax
16d54  add r9, 0x88
16d5b  lea rcx, [rip+rva_38980]
16d62  lea rdx, [rip+rva_2f2d0]
16d69  lea r8, [rip+rva_2f2b8]
16d70  call DMS_IRRCHK
16d75  test rax, rax
16d78  je rva_16519
16d7e  mov qword ptr [rsp+0x88], 0
16d8a  mov dword ptr [rsp+0xFE], 0x4380638
16d95  mov word ptr [rsp+0x102], 1
16d9f  mov qword ptr [rsp+0x7C8], 0x320
16dab  mov rax, [rip+iat_DMS_ERROUT]
16db2  mov [rsp+0x7D0], rax
16dba  mov qword ptr [rsp+0x7D8], 0x50
16dc6  mov qword ptr [rsp+0x7E0], 0x46
16dd2  mov [rsp+0x7E8], r14
16dda  lea rax, [rip+rva_39458]
16de1  mov [rsp+0x20], rax
16de6  lea rcx, [rsp+0x88]
16dee  lea r8, [rsp+0xFE]
16df6  lea r9, [rsp+0x7C8]
16dfe  mov rdx, rsi
16e01  call for_write_int_fmt
16e06  lea rcx, [rip+rva_2f2e0]
16e0d  jmp rva_16514
16e12  mov rcx, rdi
16e15  call PPSTUB_TQRCST
16e1a  cmp qword ptr [rdi], 0
16e1e  je rva_175d4
16e24  lea rax, [rip+rva_2f310]
16e2b  mov [rsp+0x38], rax
16e30  mov [rsp+0x30], r12
16e35  mov [rsp+0x28], r12
16e3a  mov r15, [rip+iat_DMS_GLOBAL]
16e41  lea r13, [r15+0x38]
16e45  mov [rsp+0x20], r13
16e4a  add r15, 0x88
16e51  lea rcx, [rip+rva_38980]
16e58  lea rdx, [rip+rva_2f2f8]
16e5f  lea r8, [rip+rva_2f2a8]
16e66  mov r9, r15
16e69  call DMS_IRRCHK
16e6e  test rax, rax
16e71  je rva_16f3c
16e77  mov rax, [rdi]
16e7a  mov qword ptr [rsp+0x88], 0
16e86  mov dword ptr [rsp+0x1CE], 0x10B0638
16e91  mov word ptr [rsp+0x1D2], 2
16e9b  mov qword ptr [rsp+0x738], 0x320
16ea7  mov rcx, [rip+iat_DMS_ERROUT]
16eae  mov [rsp+0x740], rcx
16eb6  mov qword ptr [rsp+0x748], 0x50
16ec2  mov [rsp+0x750], rax
16eca  lea rax, [rip+rva_393a0]
16ed1  mov [rsp+0x20], rax
16ed6  lea rbx, [rsp+0x88]
16ede  lea r8, [rsp+0x1CE]
16ee6  lea r9, [rsp+0x738]
16eee  mov rcx, rbx
16ef1  mov rdx, rsi
16ef4  call for_write_int_fmt
16ef9  mov dword ptr [rsp+0x1CA], 0x10438
16f04  mov qword ptr [rsp+0x440], 0x46
16f10  mov [rsp+0x448], r14
16f18  lea rdx, [rsp+0x1CA]
16f20  lea r8, [rsp+0x440]
16f28  mov rcx, rbx
16f2b  call for_write_int_fmt_xmit
16f30  lea rcx, [rip+rva_2f318]
16f37  call DMS_ERRPRT
16f3c  lea rbx, [rip+rva_3dab0]
16f43  mov r8d, 0x50
16f49  mov rcx, rbx
16f4c  mov rdx, rdi
16f4f  call PPSTUB_TQERR
16f54  lea rax, [rip+rva_2f310]
16f5b  mov [rsp+0x38], rax
16f60  mov [rsp+0x30], r12
16f65  mov [rsp+0x28], r12
16f6a  mov [rsp+0x20], r13
16f6f  lea rcx, [rip+rva_38980]
16f76  lea r8, [rip+rva_2f2b0]
16f7d  mov rdx, r12
16f80  mov r9, r15
16f83  call DMS_IRRCHK
16f88  test rax, rax
16f8b  je rva_170c8
16f91  mov qword ptr [rsp+0x88], 0
16f9d  mov dword ptr [rsp+0x1C4], 0x6380638
16fa8  mov word ptr [rsp+0x1C8], 2
16fb2  mov qword ptr [rsp+0xAD8], 0x320
16fbe  mov rax, [rip+iat_DMS_ERROUT]
16fc5  mov [rsp+0xAE0], rax
16fcd  mov qword ptr [rsp+0xAE8], 0x50
16fd9  mov qword ptr [rsp+0xAF0], 0x50
16fe5  mov [rsp+0xAF8], rbx
16fed  mov qword ptr [rsp+0xB00], 0x50
16ff9  lea rax, [rip+rva_38e74]
17000  mov [rsp+0x20], rax
17005  lea rdi, [rsp+0x88]
1700d  lea r8, [rsp+0x1C4]
17015  lea r9, [rsp+0xAD8]
1701d  mov rcx, rdi
17020  mov rdx, rsi
17023  call for_write_int_fmt
17028  mov dword ptr [rsp+0x1C0], 0x20638
17033  mov qword ptr [rsp+0x5F0], 0x50
1703f  lea rax, [rip+rva_3db00]
17046  mov [rsp+0x5F8], rax
1704e  mov qword ptr [rsp+0x600], 0x50
1705a  lea rdx, [rsp+0x1C0]
17062  lea r8, [rsp+0x5F0]
1706a  mov rcx, rdi
1706d  call for_write_int_fmt_xmit
17072  mov dword ptr [rsp+0x1BC], 0x10638
1707d  mov qword ptr [rsp+0x5D8], 0x50
17089  lea rax, [rip+rva_3db50]
17090  mov [rsp+0x5E0], rax
17098  mov qword ptr [rsp+0x5E8], 0x50
170a4  lea rdx, [rsp+0x1BC]
170ac  lea r8, [rsp+0x5D8]
170b4  mov rcx, rdi
170b7  call for_write_int_fmt_xmit
170bc  lea rcx, [rip+rva_2f2e0]
170c3  call DMS_ERRPRT
170c8  mov qword ptr [rsp+0x88], 0
170d4  mov dword ptr [rsp+0x1B6], 0x6380638
170df  mov word ptr [rsp+0x1BA], 2
170e9  mov qword ptr [rsp+0xAA8], 0x640
170f5  mov [rsp+0xAB0], rbp
170fd  mov qword ptr [rsp+0xAB8], 0x50
17109  mov qword ptr [rsp+0xAC0], 0x50
17115  mov [rsp+0xAC8], rbx
1711d  mov qword ptr [rsp+0xAD0], 0x50
17129  lea rax, [rip+rva_38e74]
17130  mov [rsp+0x20], rax
17135  lea rdi, [rsp+0x88]
1713d  lea r8, [rsp+0x1B6]
17145  lea r9, [rsp+0xAA8]
1714d  mov rcx, rdi
17150  mov rdx, rsi
17153  call for_write_int_fmt
17158  mov dword ptr [rsp+0x1B2], 0x20638
17163  mov qword ptr [rsp+0x5C0], 0x50
1716f  lea rax, [rip+rva_3db00]
17176  mov [rsp+0x5C8], rax
1717e  mov qword ptr [rsp+0x5D0], 0x50
1718a  lea rdx, [rsp+0x1B2]
17192  lea r8, [rsp+0x5C0]
1719a  mov rcx, rdi
1719d  call for_write_int_fmt_xmit
171a2  mov dword ptr [rsp+0x1AE], 0x10638
171ad  mov qword ptr [rsp+0x5A8], 0x50
171b9  lea rax, [rip+rva_3db50]
171c0  mov [rsp+0x5B0], rax
171c8  mov qword ptr [rsp+0x5B8], 0x50
171d4  lea rdx, [rsp+0x1AE]
171dc  lea r8, [rsp+0x5A8]
171e4  jmp rva_175bb
171e9  mov rcx, rdi
171ec  call PPSTUB_TQRFIL
171f1  cmp qword ptr [rdi], 0
171f5  je rva_18223
171fb  lea rax, [rip+rva_2f310]
17202  mov [rsp+0x38], rax
17207  mov [rsp+0x30], r12
1720c  mov [rsp+0x28], r12
17211  mov r15, [rip+iat_DMS_GLOBAL]
17218  lea r13, [r15+0x38]
1721c  mov [rsp+0x20], r13
17221  add r15, 0x88
17228  lea rcx, [rip+rva_38980]
1722f  lea rdx, [rip+rva_2f2f8]
17236  lea r8, [rip+rva_2f2c0]
1723d  mov r9, r15
17240  call DMS_IRRCHK
17245  test rax, rax
17248  je rva_17313
1724e  mov rax, [rdi]
17251  mov qword ptr [rsp+0x88], 0
1725d  mov dword ptr [rsp+0xF8], 0x10B0638
17268  mov word ptr [rsp+0xFC], 2
17272  mov qword ptr [rsp+0x6B8], 0x320
1727e  mov rcx, [rip+iat_DMS_ERROUT]
17285  mov [rsp+0x6C0], rcx
1728d  mov qword ptr [rsp+0x6C8], 0x50
17299  mov [rsp+0x6D0], rax
172a1  lea rax, [rip+rva_393a0]
172a8  mov [rsp+0x20], rax
172ad  lea rbx, [rsp+0x88]
172b5  lea r8, [rsp+0xF8]
172bd  lea r9, [rsp+0x6B8]
172c5  mov rcx, rbx
172c8  mov rdx, rsi
172cb  call for_write_int_fmt
172d0  mov dword ptr [rsp+0xF4], 0x10438
172db  mov qword ptr [rsp+0x390], 0x46
172e7  mov [rsp+0x398], r14
172ef  lea rdx, [rsp+0xF4]
172f7  lea r8, [rsp+0x390]
172ff  mov rcx, rbx
17302  call for_write_int_fmt_xmit
17307  lea rcx, [rip+rva_2f318]
1730e  call DMS_ERRPRT
17313  lea rbx, [rip+rva_3dab0]
1731a  mov r8d, 0x50
17320  mov rcx, rbx
17323  mov rdx, rdi
17326  call PPSTUB_TQERR
1732b  lea rax, [rip+rva_2f310]
17332  mov [rsp+0x38], rax
17337  mov [rsp+0x30], r12
1733c  mov [rsp+0x28], r12
17341  mov [rsp+0x20], r13
17346  lea rcx, [rip+rva_38980]
1734d  lea r8, [rip+rva_2f2c8]
17354  mov rdx, r12
17357  mov r9, r15
1735a  call DMS_IRRCHK
1735f  test rax, rax
17362  je rva_1749f
17368  mov qword ptr [rsp+0x88], 0
17374  mov dword ptr [rsp+0xEE], 0x6380638
1737f  mov word ptr [rsp+0xF2], 2
17389  mov qword ptr [rsp+0xA78], 0x320
17395  mov rax, [rip+iat_DMS_ERROUT]
1739c  mov [rsp+0xA80], rax
173a4  mov qword ptr [rsp+0xA88], 0x50
173b0  mov qword ptr [rsp+0xA90], 0x50
173bc  mov [rsp+0xA98], rbx
173c4  mov qword ptr [rsp+0xAA0], 0x50
173d0  lea rax, [rip+rva_38e74]
173d7  mov [rsp+0x20], rax
173dc  lea rdi, [rsp+0x88]
173e4  lea r8, [rsp+0xEE]
173ec  lea r9, [rsp+0xA78]
173f4  mov rcx, rdi
173f7  mov rdx, rsi
173fa  call for_write_int_fmt
173ff  mov dword ptr [rsp+0xEA], 0x20638
1740a  mov qword ptr [rsp+0x590], 0x50
17416  lea rax, [rip+rva_3db00]
1741d  mov [rsp+0x598], rax
17425  mov qword ptr [rsp+0x5A0], 0x50
17431  lea rdx, [rsp+0xEA]
17439  lea r8, [rsp+0x590]
17441  mov rcx, rdi
17444  call for_write_int_fmt_xmit
17449  mov dword ptr [rsp+0xE6], 0x10638
17454  mov qword ptr [rsp+0x578], 0x50
17460  lea rax, [rip+rva_3db50]
17467  mov [rsp+0x580], rax
1746f  mov qword ptr [rsp+0x588], 0x50
1747b  lea rdx, [rsp+0xE6]
17483  lea r8, [rsp+0x578]
1748b  mov rcx, rdi
1748e  call for_write_int_fmt_xmit
17493  lea rcx, [rip+rva_2f2e0]
1749a  call DMS_ERRPRT
1749f  mov qword ptr [rsp+0x88], 0
174ab  mov dword ptr [rsp+0xE0], 0x6380638
174b6  mov word ptr [rsp+0xE4], 2
174c0  mov qword ptr [rsp+0xA48], 0x640
174cc  mov [rsp+0xA50], rbp
174d4  mov qword ptr [rsp+0xA58], 0x50
174e0  mov qword ptr [rsp+0xA60], 0x50
174ec  mov [rsp+0xA68], rbx
174f4  mov qword ptr [rsp+0xA70], 0x50
17500  lea rax, [rip+rva_38e74]
17507  mov [rsp+0x20], rax
1750c  lea rdi, [rsp+0x88]
17514  lea r8, [rsp+0xE0]
1751c  lea r9, [rsp+0xA48]
17524  mov rcx, rdi
17527  mov rdx, rsi
1752a  call for_write_int_fmt
1752f  mov dword ptr [rsp+0xDC], 0x20638
1753a  mov qword ptr [rsp+0x560], 0x50
17546  lea rax, [rip+rva_3db00]
1754d  mov [rsp+0x568], rax
17555  mov qword ptr [rsp+0x570], 0x50
17561  lea rdx, [rsp+0xDC]
17569  lea r8, [rsp+0x560]
17571  mov rcx, rdi
17574  call for_write_int_fmt_xmit
17579  mov dword ptr [rsp+0xD8], 0x10638
17584  mov qword ptr [rsp+0x548], 0x50
17590  lea rax, [rip+rva_3db50]
17597  mov [rsp+0x550], rax
1759f  mov qword ptr [rsp+0x558], 0x50
175ab  lea rdx, [rsp+0xD8]
175b3  lea r8, [rsp+0x548]
175bb  mov rcx, rdi
175be  call for_write_int_fmt_xmit
175c3  lea rcx, [rip+rva_2f2e0]
175ca  call DMS_WRTTRM
175cf  jmp rva_16519
175d4  test byte ptr [rip+rva_45920], 1
175db  je rva_18223
175e1  mov [rsp+0x50], rdi
175e6  lea rax, [rip+rva_3d8c0]
175ed  mov [rsp+0x48], rax
175f2  lea rax, [rip+rva_3d960]
175f9  mov [rsp+0x40], rax
175fe  lea rax, [rip+rva_3d9b0]
17605  mov [rsp+0x38], rax
1760a  lea rax, [rip+rva_3d800]
17611  mov [rsp+0x30], rax
17616  lea rax, [rip+rva_3d840]
1761d  mov [rsp+0x28], rax
17622  lea rax, [rip+rva_3d880]
17629  mov [rsp+0x20], rax
1762e  mov qword ptr [rsp+0x78], 0x50
17637  mov qword ptr [rsp+0x70], 0x50
17640  mov qword ptr [rsp+0x68], 0xFF
17649  mov qword ptr [rsp+0x60], 0x28
17652  mov qword ptr [rsp+0x58], 0x28
1765b  lea rcx, [rip+rva_3d8b8]
17662  lea r13, [rip+rva_3d938]
17669  lea r8, [rip+rva_3d8a0]
17670  lea r12, [rip+rva_3d910]
17677  mov rdx, r13
1767a  mov r9, r12
1767d  call PPSTUB_TQGTRH
17682  mov rax, [rip+rva_3d8b8]
17689  mov qword ptr [rsp+0x88], 0
17695  mov dword ptr [rsp+0x1A8], 0x10B0638
176a0  mov word ptr [rsp+0x1AC], 1
176aa  mov qword ptr [rsp+0x718], 0x640
176b6  mov [rsp+0x720], rbp
176be  mov qword ptr [rsp+0x728], 0x50
176ca  mov [rsp+0x730], rax
176d2  lea rax, [rip+rva_38c1c]
176d9  mov [rsp+0x20], rax
176de  lea rcx, [rsp+0x88]
176e6  lea r8, [rsp+0x1A8]
176ee  lea r9, [rsp+0x718]
176f6  mov rdx, rsi
176f9  call for_write_int_fmt
176fe  lea rcx, [rip+rva_2f2f8]
17705  call DMS_WRTTRM
1770a  mov eax, 0x28
1770f  cmp byte ptr [rax+r13-1], 0x20
17715  jne rva_17725
17717  dec rax
1771a  cmp rax, 1
1771e  jne rva_1770f
17720  mov eax, 1
17725  xor ecx, ecx
17727  test rax, rax
1772a  cmovg rcx, rax
1772e  mov qword ptr [rsp+0x88], 0
1773a  mov dword ptr [rsp+0x1A2], 0x4380638
17745  mov word ptr [rsp+0x1A6], 1
1774f  mov qword ptr [rsp+0x908], 0x640
1775b  mov [rsp+0x910], rbp
17763  mov qword ptr [rsp+0x918], 0x50
1776f  mov [rsp+0x920], rcx
17777  mov [rsp+0x928], r13
1777f  lea rax, [rip+rva_38bdc]
17786  mov [rsp+0x20], rax
1778b  lea r13, [rsp+0x88]
17793  lea r8, [rsp+0x1A2]
1779b  lea r9, [rsp+0x908]
177a3  mov rcx, r13
177a6  mov rdx, rsi
177a9  call for_write_int_fmt
177ae  lea rcx, [rip+rva_2f2f8]
177b5  call DMS_WRTTRM
177ba  mov rax, [rip+rva_3d8a0]
177c1  mov qword ptr [rsp+0x88], 0
177cd  mov dword ptr [rsp+0x19C], 0x10B0638
177d8  mov word ptr [rsp+0x1A0], 2
177e2  mov qword ptr [rsp+0x6F8], 0x640
177ee  mov [rsp+0x700], rbp
177f6  mov qword ptr [rsp+0x708], 0x50
17802  mov [rsp+0x710], rax
1780a  lea rax, [rip+rva_38b74]
17811  mov [rsp+0x20], rax
17816  lea r8, [rsp+0x19C]
1781e  lea r9, [rsp+0x6F8]
17826  mov rcx, r13
17829  mov rdx, rsi
1782c  call for_write_int_fmt
17831  mov rax, [rip+rva_3d8a8]
17838  mov dword ptr [rsp+0x198], 0x2010B
17843  mov [rsp+0x310], rax
1784b  lea rdx, [rsp+0x198]
17853  lea r8, [rsp+0x310]
1785b  mov rcx, r13
1785e  call for_write_int_fmt_xmit
17863  mov rax, [rip+rva_3d8b0]
1786a  mov dword ptr [rsp+0x194], 0x1010B
17875  mov [rsp+0x308], rax
1787d  lea rdx, [rsp+0x194]
17885  lea r8, [rsp+0x308]
1788d  mov rcx, r13
17890  call for_write_int_fmt_xmit
17895  lea rcx, [rip+rva_2f2f8]
1789c  call DMS_WRTTRM
178a1  mov eax, 0x28
178a6  cmp byte ptr [rax+r12-1], 0x20
178ac  jne rva_178bc
178ae  dec rax
178b1  cmp rax, 1
178b5  jne rva_178a6
178b7  mov eax, 1
178bc  xor ecx, ecx
178be  test rax, rax
178c1  cmovg rcx, rax
178c5  mov qword ptr [rsp+0x88], 0
178d1  mov dword ptr [rsp+0x18E], 0x4380638
178dc  mov word ptr [rsp+0x192], 1
178e6  mov qword ptr [rsp+0x8E0], 0x640
178f2  mov [rsp+0x8E8], rbp
178fa  mov qword ptr [rsp+0x8F0], 0x50
17906  mov [rsp+0x8F8], rcx
1790e  mov [rsp+0x900], r12
17916  lea rax, [rip+rva_38b30]
1791d  mov [rsp+0x20], rax
17922  lea r12, [rsp+0x88]
1792a  lea r8, [rsp+0x18E]
17932  lea r9, [rsp+0x8E0]
1793a  mov rcx, r12
1793d  mov rdx, rsi
17940  call for_write_int_fmt
17945  lea r13, [rip+rva_2f2f8]
1794c  mov rcx, r13
1794f  call DMS_WRTTRM
17954  mov rax, [rip+rva_3d880]
1795b  mov qword ptr [rsp+0x88], 0
17967  mov dword ptr [rsp+0x188], 0x10B0638
17972  mov word ptr [rsp+0x18C], 2
1797c  mov qword ptr [rsp+0x6D8], 0x640
17988  mov [rsp+0x6E0], rbp
17990  mov qword ptr [rsp+0x6E8], 0x50
1799c  mov [rsp+0x6F0], rax
179a4  lea rax, [rip+rva_38ac4]
179ab  mov [rsp+0x20], rax
179b0  lea r8, [rsp+0x188]
179b8  lea r9, [rsp+0x6D8]
179c0  mov rcx, r12
179c3  mov rdx, rsi
179c6  call for_write_int_fmt
179cb  mov rax, [rip+rva_3d888]
179d2  mov dword ptr [rsp+0x184], 0x2010B
179dd  mov [rsp+0x300], rax
179e5  lea rdx, [rsp+0x184]
179ed  lea r8, [rsp+0x300]
179f5  mov rcx, r12
179f8  call for_write_int_fmt_xmit
179fd  mov rax, [rip+rva_3d890]
17a04  mov dword ptr [rsp+0x180], 0x1010B
17a0f  mov [rsp+0x2F8], rax
17a17  lea rdx, [rsp+0x180]
17a1f  lea r8, [rsp+0x2F8]
17a27  mov rcx, r12
17a2a  call for_write_int_fmt_xmit
17a2f  mov rcx, r13
17a32  call DMS_WRTTRM
17a37  mov qword ptr [rsp+0x88], 0
17a43  mov dword ptr [rsp+0x17A], 0x4380638
17a4e  mov word ptr [rsp+0x17E], 2
17a58  mov qword ptr [rsp+0x8B8], 0x640
17a64  mov [rsp+0x8C0], rbp
17a6c  mov qword ptr [rsp+0x8C8], 0x50
17a78  mov qword ptr [rsp+0x8D0], 0x14
17a84  lea rax, [rip+rva_2f1b0]
17a8b  mov [rsp+0x8D8], rax
17a93  lea rax, [rip+rva_38a8c]
17a9a  mov [rsp+0x20], rax
17a9f  lea r8, [rsp+0x17A]
17aa7  lea r9, [rsp+0x8B8]
17aaf  mov rcx, r12
17ab2  mov rdx, rsi
17ab5  call for_write_int_fmt
17aba  mov rax, [rip+rva_3d840]
17ac1  mov dword ptr [rsp+0x176], 0x2010B
17acc  mov [rsp+0x2F0], rax
17ad4  lea rdx, [rsp+0x176]
17adc  lea r8, [rsp+0x2F0]
17ae4  mov rcx, r12
17ae7  call for_write_int_fmt_xmit
17aec  mov dword ptr [rsp+0x172], 0x20438
17af7  mov qword ptr [rsp+0x430], 1
17b03  lea rax, [rip+rva_2f1a5]
17b0a  mov [rsp+0x438], rax
17b12  mov r13, rax
17b15  lea rdx, [rsp+0x172]
17b1d  lea r8, [rsp+0x430]
17b25  mov rcx, r12
17b28  call for_write_int_fmt_xmit
17b2d  mov rax, [rip+rva_3d848]
17b34  mov dword ptr [rsp+0x16E], 0x2010B
17b3f  mov [rsp+0x2E8], rax
17b47  lea rdx, [rsp+0x16E]
17b4f  lea r8, [rsp+0x2E8]
17b57  mov rcx, r12
17b5a  call for_write_int_fmt_xmit
17b5f  mov dword ptr [rsp+0x16A], 0x20438
17b6a  mov qword ptr [rsp+0x420], 1
17b76  mov [rsp+0x428], r13
17b7e  lea rdx, [rsp+0x16A]
17b86  lea r8, [rsp+0x420]
17b8e  mov rcx, r12
17b91  call for_write_int_fmt_xmit
17b96  mov rax, [rip+rva_3d850]
17b9d  mov dword ptr [rsp+0x166], 0x2010B
17ba8  mov [rsp+0x2E0], rax
17bb0  lea rdx, [rsp+0x166]
17bb8  lea r8, [rsp+0x2E0]
17bc0  mov rcx, r12
17bc3  call for_write_int_fmt_xmit
17bc8  mov dword ptr [rsp+0x162], 0x20438
17bd3  mov qword ptr [rsp+0x410], 1
17bdf  mov [rsp+0x418], r15
17be7  lea rdx, [rsp+0x162]
17bef  lea r8, [rsp+0x410]
17bf7  mov rcx, r12
17bfa  call for_write_int_fmt_xmit
17bff  mov rax, [rip+rva_3d858]
17c06  mov dword ptr [rsp+0x15E], 0x2010B
17c11  mov [rsp+0x2D8], rax
17c19  lea rdx, [rsp+0x15E]
17c21  lea r8, [rsp+0x2D8]
17c29  mov rcx, r12
17c2c  call for_write_int_fmt_xmit
17c31  mov dword ptr [rsp+0x15A], 0x20438
17c3c  mov qword ptr [rsp+0x400], 1
17c48  lea rax, [rip+rva_2f1a4]
17c4f  mov [rsp+0x408], rax
17c57  mov r13, rax
17c5a  lea rdx, [rsp+0x15A]
17c62  lea r8, [rsp+0x400]
17c6a  mov rcx, r12
17c6d  call for_write_int_fmt_xmit
17c72  mov rax, [rip+rva_3d860]
17c79  mov dword ptr [rsp+0x156], 0x2010B
17c84  mov [rsp+0x2D0], rax
17c8c  lea rdx, [rsp+0x156]
17c94  lea r8, [rsp+0x2D0]
17c9c  mov rcx, r12
17c9f  call for_write_int_fmt_xmit
17ca4  mov dword ptr [rsp+0x152], 0x20438
17caf  mov qword ptr [rsp+0x3F0], 1
17cbb  mov [rsp+0x3F8], r13
17cc3  lea rdx, [rsp+0x152]
17ccb  lea r8, [rsp+0x3F0]
17cd3  mov rcx, r12
17cd6  call for_write_int_fmt_xmit
17cdb  mov rax, [rip+rva_3d868]
17ce2  mov dword ptr [rsp+0x14E], 0x1010B
17ced  mov [rsp+0x2C8], rax
17cf5  lea rdx, [rsp+0x14E]
17cfd  lea r8, [rsp+0x2C8]
17d05  mov rcx, r12
17d08  call for_write_int_fmt_xmit
17d0d  lea rcx, [rip+rva_2f2f8]
17d14  call DMS_WRTTRM
17d19  mov qword ptr [rsp+0x88], 0
17d25  mov dword ptr [rsp+0x148], 0x4380638
17d30  mov word ptr [rsp+0x14C], 2
17d3a  mov qword ptr [rsp+0x890], 0x640
17d46  mov [rsp+0x898], rbp
17d4e  mov qword ptr [rsp+0x8A0], 0x50
17d5a  mov qword ptr [rsp+0x8A8], 0x14
17d66  lea rax, [rip+rva_2f190]
17d6d  mov [rsp+0x8B0], rax
17d75  lea rax, [rip+rva_38a8c]
17d7c  mov [rsp+0x20], rax
17d81  lea r8, [rsp+0x148]
17d89  lea r9, [rsp+0x890]
17d91  mov rcx, r12
17d94  mov rdx, rsi
17d97  call for_write_int_fmt
17d9c  mov rax, [rip+rva_3d800]
17da3  mov dword ptr [rsp+0x144], 0x2010B
17dae  mov [rsp+0x2C0], rax
17db6  lea rdx, [rsp+0x144]
17dbe  lea r8, [rsp+0x2C0]
17dc6  mov rcx, r12
17dc9  call for_write_int_fmt_xmit
17dce  mov dword ptr [rsp+0x140], 0x20438
17dd9  mov qword ptr [rsp+0x3E0], 1
17de5  lea r13, [rip+rva_2f1a5]
17dec  mov [rsp+0x3E8], r13
17df4  lea rdx, [rsp+0x140]
17dfc  lea r8, [rsp+0x3E0]
17e04  mov rcx, r12
17e07  call for_write_int_fmt_xmit
17e0c  mov rax, [rip+rva_3d808]
17e13  mov dword ptr [rsp+0x13C], 0x2010B
17e1e  mov [rsp+0x2B8], rax
17e26  lea rdx, [rsp+0x13C]
17e2e  lea r8, [rsp+0x2B8]
17e36  mov rcx, r12
17e39  call for_write_int_fmt_xmit
17e3e  mov dword ptr [rsp+0x138], 0x20438
17e49  mov qword ptr [rsp+0x3D0], 1
17e55  mov [rsp+0x3D8], r13
17e5d  lea rdx, [rsp+0x138]
17e65  lea r8, [rsp+0x3D0]
17e6d  mov rcx, r12
17e70  call for_write_int_fmt_xmit
17e75  mov rax, [rip+rva_3d810]
17e7c  mov dword ptr [rsp+0x134], 0x2010B
17e87  mov [rsp+0x2B0], rax
17e8f  lea rdx, [rsp+0x134]
17e97  lea r8, [rsp+0x2B0]
17e9f  mov rcx, r12
17ea2  call for_write_int_fmt_xmit
17ea7  mov dword ptr [rsp+0x130], 0x20438
17eb2  mov qword ptr [rsp+0x3C0], 1
17ebe  mov [rsp+0x3C8], r15
17ec6  lea rdx, [rsp+0x130]
17ece  lea r8, [rsp+0x3C0]
17ed6  mov rcx, r12
17ed9  call for_write_int_fmt_xmit
17ede  mov rax, [rip+rva_3d818]
17ee5  mov dword ptr [rsp+0x12C], 0x2010B
17ef0  mov [rsp+0x2A8], rax
17ef8  lea rdx, [rsp+0x12C]
17f00  lea r8, [rsp+0x2A8]
17f08  mov rcx, r12
17f0b  call for_write_int_fmt_xmit
17f10  mov dword ptr [rsp+0x128], 0x20438
17f1b  mov qword ptr [rsp+0x3B0], 1
17f27  lea r15, [rip+rva_2f1a4]
17f2e  mov [rsp+0x3B8], r15
17f36  lea rdx, [rsp+0x128]
17f3e  lea r8, [rsp+0x3B0]
17f46  mov rcx, r12
17f49  call for_write_int_fmt_xmit
17f4e  mov rax, [rip+rva_3d820]
17f55  mov dword ptr [rsp+0x124], 0x2010B
17f60  mov [rsp+0x2A0], rax
17f68  lea rdx, [rsp+0x124]
17f70  lea r8, [rsp+0x2A0]
17f78  mov rcx, r12
17f7b  call for_write_int_fmt_xmit
17f80  mov dword ptr [rsp+0x120], 0x20438
17f8b  mov qword ptr [rsp+0x3A0], 1
17f97  mov [rsp+0x3A8], r15
17f9f  lea rdx, [rsp+0x120]
17fa7  lea r8, [rsp+0x3A0]
17faf  mov rcx, r12
17fb2  call for_write_int_fmt_xmit
17fb7  mov rax, [rip+rva_3d828]
17fbe  mov dword ptr [rsp+0x11C], 0x1010B
17fc9  mov [rsp+0x298], rax
17fd1  lea rdx, [rsp+0x11C]
17fd9  lea r8, [rsp+0x298]
17fe1  mov rcx, r12
17fe4  call for_write_int_fmt_xmit
17fe9  lea rcx, [rip+rva_2f2f8]
17ff0  call DMS_WRTTRM
17ff5  mov eax, 0xFF
17ffa  lea rcx, [rip+rva_3d9b0]
18001  cmp byte ptr [rax+rcx-1], 0x20
18006  jne rva_18016
18008  dec rax
1800b  cmp rax, 1
1800f  jne rva_18001
18011  mov eax, 1
18016  xor ecx, ecx
18018  test rax, rax
1801b  cmovg rcx, rax
1801f  mov qword ptr [rsp+0x88], 0
1802b  mov dword ptr [rsp+0x116], 0x4380638
18036  mov word ptr [rsp+0x11A], 1
18040  mov qword ptr [rsp+0x868], 0x640
1804c  mov [rsp+0x870], rbp
18054  mov qword ptr [rsp+0x878], 0x50
18060  mov [rsp+0x880], rcx
18068  lea rax, [rip+rva_3d9b0]
1806f  mov [rsp+0x888], rax
18077  lea rax, [rip+rva_38a64]
1807e  mov [rsp+0x20], rax
18083  lea rcx, [rsp+0x88]
1808b  lea r8, [rsp+0x116]
18093  lea r9, [rsp+0x868]
1809b  mov rdx, rsi
1809e  call for_write_int_fmt
180a3  lea rcx, [rip+rva_2f2f8]
180aa  call DMS_WRTTRM
180af  mov eax, 0x50
180b4  lea rcx, [rip+rva_3d960]
180bb  cmp byte ptr [rax+rcx-1], 0x20
180c0  jne rva_180d0
180c2  dec rax
180c5  cmp rax, 1
180c9  jne rva_180bb
180cb  mov eax, 1
180d0  xor ecx, ecx
180d2  test rax, rax
180d5  cmovg rcx, rax
180d9  mov qword ptr [rsp+0x88], 0
180e5  mov dword ptr [rsp+0x110], 0x4380638
180f0  mov word ptr [rsp+0x114], 1
180fa  mov qword ptr [rsp+0x840], 0x640
18106  mov [rsp+0x848], rbp
1810e  mov qword ptr [rsp+0x850], 0x50
1811a  mov [rsp+0x858], rcx
18122  lea rax, [rip+rva_3d960]
18129  mov [rsp+0x860], rax
18131  lea rax, [rip+rva_38a40]
18138  mov [rsp+0x20], rax
1813d  lea rcx, [rsp+0x88]
18145  lea r8, [rsp+0x110]
1814d  lea r9, [rsp+0x840]
18155  mov rdx, rsi
18158  call for_write_int_fmt
1815d  lea rcx, [rip+rva_2f2f8]
18164  call DMS_WRTTRM
18169  mov eax, 0x50
1816e  lea rcx, [rip+rva_3d8c0]
18175  cmp byte ptr [rax+rcx-1], 0x20
1817a  jne rva_1818a
1817c  dec rax
1817f  cmp rax, 1
18183  jne rva_18175
18185  mov eax, 1
1818a  xor ecx, ecx
1818c  test rax, rax
1818f  cmovg rcx, rax
18193  mov qword ptr [rsp+0x88], 0
1819f  mov dword ptr [rsp+0x10A], 0x4380638
181aa  mov word ptr [rsp+0x10E], 1
181b4  mov qword ptr [rsp+0x818], 0x640
181c0  mov [rsp+0x820], rbp
181c8  mov qword ptr [rsp+0x828], 0x50
181d4  mov [rsp+0x830], rcx
181dc  lea rax, [rip+rva_3d8c0]
181e3  mov [rsp+0x838], rax
181eb  lea rax, [rip+rva_38a24]
181f2  mov [rsp+0x20], rax
181f7  lea rcx, [rsp+0x88]
181ff  lea r8, [rsp+0x10A]
18207  lea r9, [rsp+0x818]
1820f  mov rdx, rsi
18212  call for_write_int_fmt
18217  lea rcx, [rip+rva_2f2f8]
1821e  call DMS_WRTTRM
18223  mov qword ptr [rip+rva_3dde8], 0xB
1822e  lea rcx, [rip+rva_2f2e8]
18235  mov rdx, rdi
18238  call PPSTUB_TQCLOS
1823d  mov qword ptr [rsp+0x88], 0
18249  mov dword ptr [rsp+0xCC], 0x4380638
18254  mov word ptr [rsp+0xD0], 1
1825e  mov qword ptr [rsp+0x778], 0x640
1826a  mov [rsp+0x780], rbp
18272  mov qword ptr [rsp+0x788], 0x50
1827e  mov qword ptr [rsp+0x790], 0x14
1828a  mov [rsp+0x798], r14
18292  lea rax, [rip+rva_389ac]
18299  mov [rsp+0x20], rax
1829e  lea rcx, [rsp+0x88]
182a6  lea r8, [rsp+0xCC]
182ae  lea r9, [rsp+0x778]
182b6  mov rdx, rsi
182b9  call for_write_int_fmt
182be  test byte ptr [rip+rva_45920], 1
182c5  je rva_182d3
182c7  lea rcx, [rip+rva_2f2f8]
182ce  call DMS_WRTTRM
182d3  lea rcx, [rip+rva_3dde0]
182da  lea rdx, [rip+rva_3ddd0]
182e1  lea r8, [rip+rva_3ddb0]
182e8  mov r9, rbx
182eb  call rva_1fa90
182f0  mov qword ptr [rsp+0x88], 0
182fc  mov dword ptr [rsp+0xC8], 0x10638
18307  mov qword ptr [rsp+0x530], 0x640
18313  mov [rsp+0x538], rbp
1831b  mov qword ptr [rsp+0x540], 0x50
18327  lea rax, [rip+rva_38990]
1832e  mov [rsp+0x20], rax
18333  lea rcx, [rsp+0x88]
1833b  lea r8, [rsp+0xC8]
18343  lea r9, [rsp+0x530]
1834b  mov rdx, rsi
1834e  call for_write_int_fmt
18353  test byte ptr [rip+rva_45920], 1
1835a  je rva_18368
1835c  lea rcx, [rip+rva_2f310]
18363  call DMS_WRTTRM
18368  mov rax, [rdi]
1836b  or rax, [rbx]
1836e  jne rva_1837e
18370  mov rax, [rip+iat_DMS_PPFACT]
18377  mov qword ptr [rax], 0xFFFFFFFFFFFFFFFF
1837e  lea rcx, [rip+rva_2f180]
18385  lea rdx, [rip+rva_2f2f0]
1838c  mov r9d, 4
18392  mov r8, rdi
18395  call PPSTUB_TQCLIM
1839a  jmp rva_16519
1839f  nop
183a0  mov rax, rdx
183a3  nop
183b0  cmp byte ptr [rcx+rax-1], 0x20
183b5  jne rva_183c5
183b7  dec rax
183ba  cmp rax, 1
183be  jne rva_183b0
183c0  mov eax, 1
183c5  ret
183d0  push r15
183d2  push r14
183d4  push r13
183d6  push r12
183d8  push rsi
183d9  push rdi
183da  push rbp
183db  push rbx
183dc  sub rsp, 0xF38
183e3  movapd [rsp+0xF20], xmm8
183ed  movapd [rsp+0xF10], xmm7
183f6  movapd [rsp+0xF00], xmm6
183ff  mov rbx, r9
18402  mov r14, r8
18405  mov rdi, rdx
18408  mov rbp, rcx
1840b  mov rax, [rsp+0xFE0]
18413  mov r15, [rax]
18416  lea rcx, [rip+rva_3fec8]
1841d  lea rdx, [rip+rva_3fec0]
18424  call rva_153c0
18429  cmp qword ptr [rip+rva_3fec8], 0
18431  je rva_18460
18433  movaps xmm6, [rsp+0xF00]
1843b  movaps xmm7, [rsp+0xF10]
18443  movaps xmm8, [rsp+0xF20]
1844c  add rsp, 0xF38
18453  pop rbx
18454  pop rbp
18455  pop rdi
18456  pop rsi
18457  pop r12
18459  pop r13
1845b  pop r14
1845d  pop r15
1845f  ret
18460  mov rsi, [rsp+0x1030]
18468  lea rcx, [rip+rva_2f46d]
1846f  mov edx, 2
18474  call DMS_IFCMNC
18479  mov [rip+rva_401a8], rax
18480  lea rdx, [rip+rva_3fe88]
18487  mov rcx, rsi
1848a  call PPFACT_CHKFCT
1848f  cmp qword ptr [rip+rva_3fe88], 1
18497  jne rva_18594
1849d  mov rax, [rsp+0x1000]
184a5  mov rsi, [rax]
184a8  cmp rsi, 4
184ac  jge rva_18667
184b2  lea r8, [rip+rva_2f508]
184b9  mov [rsp+0x38], r8
184be  lea rax, [rip+rva_2f500]
184c5  mov [rsp+0x30], rax
184ca  mov [rsp+0x28], rax
184cf  mov rax, [rip+iat_DMS_GLOBAL]
184d6  add rax, 0x38
184da  mov [rsp+0x20], rax
184df  mov r9, [rip+iat_PPEXEC_USER]
184e6  add r9, 0x30
184ea  lea rcx, [rip+rva_39680]
184f1  lea rdx, [rip+rva_2f518]
184f8  call DMS_IRRCHK
184fd  test rax, rax
18500  je rva_18433
18506  mov qword ptr [rsp+0x48], 0
1850f  mov dword ptr [rsp+0x35E], 0x10B0638
1851a  mov word ptr [rsp+0x362], 1
18524  mov qword ptr [rsp+0xE00], 0x320
18530  mov rax, [rip+iat_DMS_ERROUT]
18537  mov [rsp+0xE08], rax
1853f  mov qword ptr [rsp+0xE10], 0x50
1854b  mov [rsp+0xE18], rsi
18553  lea rax, [rip+rva_3ab8c]
1855a  mov [rsp+0x20], rax
1855f  lea rcx, [rsp+0x48]
18564  movabs rdx, 0x801208384FF00
1856e  lea r8, [rsp+0x35E]
18576  lea r9, [rsp+0xE00]
1857e  call for_write_int_fmt
18583  lea rcx, [rip+rva_2f4f0]
1858a  call DMS_ERRPRT
1858f  jmp rva_18433
18594  lea rax, [rip+rva_2f508]
1859b  mov [rsp+0x38], rax
185a0  lea rax, [rip+rva_2f500]
185a7  mov [rsp+0x30], rax
185ac  mov [rsp+0x28], rax
185b1  mov rax, [rip+iat_DMS_GLOBAL]
185b8  add rax, 0x38
185bc  mov [rsp+0x20], rax
185c1  mov r9, [rip+iat_PPEXEC_USER]
185c8  add r9, 0x30
185cc  lea rcx, [rip+rva_39680]
185d3  lea rdx, [rip+rva_2f518]
185da  mov r8, rdx
185dd  call DMS_IRRCHK
185e2  test rax, rax
185e5  je rva_18433
185eb  mov qword ptr [rsp+0x48], 0
185f4  mov dword ptr [rsp+0x364], 0x10638
185ff  mov qword ptr [rsp+0x868], 0x320
1860b  mov rax, [rip+iat_DMS_ERROUT]
18612  mov [rsp+0x870], rax
1861a  mov qword ptr [rsp+0x878], 0x50
18626  lea rax, [rip+rva_3ac90]
1862d  mov [rsp+0x20], rax
18632  lea rcx, [rsp+0x48]
18637  movabs rdx, 0x801208384FF00
18641  lea r8, [rsp+0x364]
18649  lea r9, [rsp+0x868]
18651  call for_write_int_fmt
18656  lea rcx, [rip+rva_2f510]
1865d  call DMS_ERRPRT
18662  jmp rva_18433
18667  mov rsi, [rsp+0x1008]
1866f  mov r12, [rsi]
18672  lea rax, [r12-5]
18677  cmp rax, 0xFFFFFFFFFFFFFFFC
1867b  jae rva_18759
18681  lea rax, [rip+rva_2f508]
18688  mov [rsp+0x38], rax
1868d  lea rax, [rip+rva_2f500]
18694  mov [rsp+0x30], rax
18699  mov [rsp+0x28], rax
1869e  mov rax, [rip+iat_DMS_GLOBAL]
186a5  add rax, 0x38
186a9  mov [rsp+0x20], rax
186ae  mov r9, [rip+iat_PPEXEC_USER]
186b5  add r9, 0x30
186b9  lea rcx, [rip+rva_39680]
186c0  lea rdx, [rip+rva_2f518]
186c7  lea r8, [rip+rva_2f510]
186ce  call DMS_IRRCHK
186d3  test rax, rax
186d6  je rva_18433
186dc  mov qword ptr [rsp+0x48], 0
186e5  mov dword ptr [rsp+0x358], 0x10B0638
186f0  mov word ptr [rsp+0x35C], 1
186fa  mov qword ptr [rsp+0xDE0], 0x320
18706  mov rax, [rip+iat_DMS_ERROUT]
1870d  mov [rsp+0xDE8], rax
18715  mov qword ptr [rsp+0xDF0], 0x50
18721  mov [rsp+0xDF8], r12
18729  lea rax, [rip+rva_3aad4]
18730  mov [rsp+0x20], rax
18735  lea rcx, [rsp+0x48]
1873a  movabs rdx, 0x801208384FF00
18744  lea r8, [rsp+0x358]
1874c  lea r9, [rsp+0xDE0]
18754  jmp rva_18651
18759  mov [rsp+0x88], rbx
18761  mov [rsp+0xB0], rdi
18769  mov r13, [rsp+0x1018]
18771  mov qword ptr [rip+rva_3fea8], 1
1877c  movsd xmm0, [r13]
18782  movsd [rip+rva_3fe48], xmm0
1878a  lea r8, [rip+rva_3fe48]
18791  mov qword ptr [rsp+0x20], 2
1879a  lea rcx, [rip+rva_2f46b]
187a1  lea rdi, [rip+rva_2f500]
187a8  lea r9, [rip+rva_3fec0]
187af  mov rdx, rdi
187b2  call PPSTUB_TQSTEC
187b7  cmp qword ptr [rip+rva_3fec0], 0
187bf  je rva_188cf
187c5  lea rax, [rip+rva_2f508]
187cc  mov [rsp+0x38], rax
187d1  mov [rsp+0x30], rdi
187d6  mov [rsp+0x28], rdi
187db  mov rax, [rip+iat_DMS_GLOBAL]
187e2  add rax, 0x38
187e6  mov [rsp+0x20], rax
187eb  mov r9, [rip+iat_PPEXEC_USER]
187f2  add r9, 0x30
187f6  lea rcx, [rip+rva_39680]
187fd  lea rdx, [rip+rva_2f518]
18804  lea r8, [rip+rva_2f4f0]
1880b  call DMS_IRRCHK
18810  test rax, rax
18813  je rva_18433
18819  mov rax, [rip+rva_3fec0]
18820  mov qword ptr [rsp+0x48], 0
18829  mov dword ptr [rsp+0x352], 0x10B0638
18834  mov word ptr [rsp+0x356], 2
1883e  mov qword ptr [rsp+0xDC0], 0x320
1884a  mov rcx, [rip+iat_DMS_ERROUT]
18851  mov [rsp+0xDC8], rcx
18859  mov qword ptr [rsp+0xDD0], 0x50
18865  mov [rsp+0xDD8], rax
1886d  lea rax, [rip+rva_3a844]
18874  mov [rsp+0x20], rax
18879  lea rsi, [rsp+0x48]
1887e  movabs rdx, 0x801208384FF00
18888  lea r8, [rsp+0x352]
18890  lea r9, [rsp+0xDC0]
18898  mov rcx, rsi
1889b  call for_write_int_fmt
188a0  mov rax, [rip+rva_3fea8]
188a7  mov dword ptr [rsp+0x34E], 0x1010B
188b2  mov [rsp+0x4E8], rax
188ba  lea rdx, [rsp+0x34E]
188c2  lea r8, [rsp+0x4E8]
188ca  jmp rva_18e66
188cf  mov [rsp+0x78], r15
188d4  movabs r15, 0x801208384FF00
188de  mov [rip+rva_3feb8], r12
188e5  cmp r12, 2
188e9  jbe rva_18a27
188ef  movsd xmm0, [r13+8]
188f5  movsd [rip+rva_3fe40], xmm0
188fd  movsd xmm1, [r13+0x10]
18903  movsd [rip+rva_3fe38], xmm1
1890b  ucomisd xmm0, xmm1
1890f  jbe rva_189ff
18915  lea rax, [rip+rva_2f508]
1891c  mov [rsp+0x38], rax
18921  lea rax, [rip+rva_2f500]
18928  mov [rsp+0x30], rax
1892d  mov [rsp+0x28], rax
18932  mov rax, [rip+iat_DMS_GLOBAL]
18939  add rax, 0x38
1893d  mov [rsp+0x20], rax
18942  mov r9, [rip+iat_PPEXEC_USER]
18949  add r9, 0x30
1894d  lea rcx, [rip+rva_39680]
18954  lea rdx, [rip+rva_2f510]
1895b  lea r8, [rip+rva_2f470]
18962  call DMS_IRRCHK
18967  test rax, rax
1896a  je rva_189dc
1896c  mov qword ptr [rsp+0x48], 0
18975  mov dword ptr [rsp+0x34A], 0x10638
18980  mov qword ptr [rsp+0x850], 0x320
1898c  mov rax, [rip+iat_DMS_ERROUT]
18993  mov [rsp+0x858], rax
1899b  mov qword ptr [rsp+0x860], 0x50
189a7  lea rax, [rip+rva_3aa30]
189ae  mov [rsp+0x20], rax
189b3  lea rcx, [rsp+0x48]
189b8  lea r8, [rsp+0x34A]
189c0  lea r9, [rsp+0x850]
189c8  mov rdx, r15
189cb  call for_write_int_fmt
189d0  lea rcx, [rip+rva_2f508]
189d7  call DMS_ERRPRT
189dc  movsd xmm0, [r13+0x10]
189e2  movsd [rip+rva_3fe40], xmm0
189ea  movsd xmm0, [r13+8]
189f0  movsd [rip+rva_3fe38], xmm0
189f8  mov r12, [rip+rva_3feb8]
189ff  mov qword ptr [rip+rva_40188], 0
18a0a  xor eax, eax
18a0c  cmp r12, 4
18a10  sete al
18a13  lea rcx, [rip+rva_2f320]
18a1a  movsd xmm0, [rcx+rax*8]
18a1f  movsd [rip+rva_40180], xmm0
18a27  mov rax, [rsi+8]
18a2b  mov r13, [rip+iat_DMS_GLOBAL]
18a32  mov rcx, [r13+0x38]
18a36  xor edx, edx
18a38  cmp rax, rcx
18a3b  cmove rax, rdx
18a3f  mov r8, [rsi+0x10]
18a43  cmp r8, rcx
18a46  cmove r8, rdx
18a4a  mov [rip+rva_3de00], rax
18a51  mov [rip+rva_3de08], r8
18a58  mov qword ptr [rip+rva_3fea8], 2
18a63  cmp r12, 2
18a67  jne rva_18be2
18a6d  mov rax, [rsp+0x1018]
18a75  movsd xmm0, [rax+8]
18a7a  movsd [rip+rva_3fe28], xmm0
18a82  lea r8, [rip+rva_3fe28]
18a89  mov qword ptr [rsp+0x20], 2
18a92  lea rcx, [rip+rva_2f469]
18a99  lea rdx, [rip+rva_2f500]
18aa0  lea r9, [rip+rva_3fec0]
18aa7  call PPSTUB_TQSTEC
18aac  mov rax, [rip+rva_3feb8]
18ab3  mov qword ptr [rsp+0x48], 0
18abc  mov dword ptr [rsp+0x344], 0x10B0638
18ac7  mov word ptr [rsp+0x348], 2
18ad1  mov qword ptr [rsp+0xDA0], 0x640
18add  mov rcx, [rip+iat_DMS_MAXWRT]
18ae4  mov [rsp+0xDA8], rcx
18aec  mov qword ptr [rsp+0xDB0], 0x50
18af8  mov [rsp+0xDB8], rax
18b00  lea rax, [rip+rva_3a990]
18b07  mov [rsp+0x20], rax
18b0c  lea rsi, [rsp+0x48]
18b11  lea r8, [rsp+0x344]
18b19  lea r9, [rsp+0xDA0]
18b21  mov rcx, rsi
18b24  mov rdx, r15
18b27  call for_write_int_fmt
18b2c  movsd xmm0, [rip+rva_3fe48]
18b34  mov dword ptr [rsp+0x340], 0x20130
18b3f  movsd [rsp+0x4E0], xmm0
18b48  lea rdx, [rsp+0x340]
18b50  lea r8, [rsp+0x4E0]
18b58  mov rcx, rsi
18b5b  call for_write_int_fmt_xmit
18b60  movsd xmm0, [rip+rva_3fe28]
18b68  mov dword ptr [rsp+0x33C], 0x20130
18b73  movsd [rsp+0x4D8], xmm0
18b7c  lea rdx, [rsp+0x33C]
18b84  lea r8, [rsp+0x4D8]
18b8c  mov rcx, rsi
18b8f  call for_write_int_fmt_xmit
18b94  mov rax, [rip+rva_3fec0]
18b9b  mov dword ptr [rsp+0x338], 0x1010B
18ba6  mov [rsp+0x4D0], rax
18bae  lea rdx, [rsp+0x338]
18bb6  lea r8, [rsp+0x4D0]
18bbe  mov rcx, rsi
18bc1  call for_write_int_fmt_xmit
18bc6  test byte ptr [rip+rva_45920], 1
18bcd  je rva_18bdb
18bcf  lea rcx, [rip+rva_2f510]
18bd6  call DMS_WRTTRM
18bdb  mov r12, [rip+rva_3feb8]
18be2  cmp r12, 1
18be6  jne rva_18d5a
18bec  mov rax, [rsp+0x1018]
18bf4  movsd xmm0, [rax+8]
18bf9  movsd [rip+rva_3fe30], xmm0
18c01  lea r8, [rip+rva_3fe30]
18c08  mov qword ptr [rsp+0x20], 2
18c11  lea rcx, [rip+rva_2f467]
18c18  lea rdx, [rip+rva_2f500]
18c1f  lea r9, [rip+rva_3fec0]
18c26  call PPSTUB_TQSTEC
18c2b  mov rax, [rip+rva_3feb8]
18c32  mov qword ptr [rsp+0x48], 0
18c3b  mov dword ptr [rsp+0x332], 0x10B0638
18c46  mov word ptr [rsp+0x336], 2
18c50  mov qword ptr [rsp+0xD80], 0x640
18c5c  mov rcx, [rip+iat_DMS_MAXWRT]
18c63  mov [rsp+0xD88], rcx
18c6b  mov qword ptr [rsp+0xD90], 0x50
18c77  mov [rsp+0xD98], rax
18c7f  lea rax, [rip+rva_3a8f0]
18c86  mov [rsp+0x20], rax
18c8b  lea rsi, [rsp+0x48]
18c90  lea r8, [rsp+0x332]
18c98  lea r9, [rsp+0xD80]
18ca0  mov rcx, rsi
18ca3  mov rdx, r15
18ca6  call for_write_int_fmt
18cab  movsd xmm0, [rip+rva_3fe48]
18cb3  mov dword ptr [rsp+0x32E], 0x20130
18cbe  movsd [rsp+0x4C8], xmm0
18cc7  lea rdx, [rsp+0x32E]
18ccf  lea r8, [rsp+0x4C8]
18cd7  mov rcx, rsi
18cda  call for_write_int_fmt_xmit
18cdf  movsd xmm0, [rip+rva_3fe30]
18ce7  mov dword ptr [rsp+0x32A], 0x20130
18cf2  movsd [rsp+0x4C0], xmm0
18cfb  lea rdx, [rsp+0x32A]
18d03  lea r8, [rsp+0x4C0]
18d0b  mov rcx, rsi
18d0e  call for_write_int_fmt_xmit
18d13  mov rax, [rip+rva_3fec0]
18d1a  mov dword ptr [rsp+0x326], 0x1010B
18d25  mov [rsp+0x4B8], rax
18d2d  lea rdx, [rsp+0x326]
18d35  lea r8, [rsp+0x4B8]
18d3d  mov rcx, rsi
18d40  call for_write_int_fmt_xmit
18d45  test byte ptr [rip+rva_45920], 1
18d4c  je rva_18d5a
18d4e  lea rcx, [rip+rva_2f510]
18d55  call DMS_WRTTRM
18d5a  cmp qword ptr [rip+rva_3fec0], 0
18d62  je rva_18e7f
18d68  lea rax, [rip+rva_2f508]
18d6f  mov [rsp+0x38], rax
18d74  lea rax, [rip+rva_2f500]
18d7b  mov [rsp+0x30], rax
18d80  mov [rsp+0x28], rax
18d85  add r13, 0x38
18d89  mov [rsp+0x20], r13
18d8e  mov r9, [rip+iat_PPEXEC_USER]
18d95  add r9, 0x30
18d99  lea rcx, [rip+rva_39680]
18da0  lea rdx, [rip+rva_2f518]
18da7  lea r8, [rip+rva_2f478]
18dae  call DMS_IRRCHK
18db3  test rax, rax
18db6  je rva_18433
18dbc  mov rax, [rip+rva_3fec0]
18dc3  mov qword ptr [rsp+0x48], 0
18dcc  mov dword ptr [rsp+0x320], 0x10B0638
18dd7  mov word ptr [rsp+0x324], 2
18de1  mov qword ptr [rsp+0xD60], 0x320
18ded  mov rcx, [rip+iat_DMS_ERROUT]
18df4  mov [rsp+0xD68], rcx
18dfc  mov qword ptr [rsp+0xD70], 0x50
18e08  mov [rsp+0xD78], rax
18e10  lea rax, [rip+rva_3a844]
18e17  mov [rsp+0x20], rax
18e1c  lea rsi, [rsp+0x48]
18e21  lea r8, [rsp+0x320]
18e29  lea r9, [rsp+0xD60]
18e31  mov rcx, rsi
18e34  mov rdx, r15
18e37  call for_write_int_fmt
18e3c  mov rax, [rip+rva_3fea8]
18e43  mov dword ptr [rsp+0x31C], 0x1010B
18e4e  mov [rsp+0x4B0], rax
18e56  lea rdx, [rsp+0x31C]
18e5e  lea r8, [rsp+0x4B0]
18e66  mov rcx, rsi
18e69  call for_write_int_fmt_xmit
18e6e  lea rcx, [rip+rva_2f508]
18e75  call DMS_ERRPRT
18e7a  jmp rva_18433
18e7f  lea rcx, [rip+rva_2f462]
18e86  mov edx, 5
18e8b  call DMS_IFCMNC
18e90  mov [rip+rva_3feb0], rax
18e97  mov qword ptr [rip+rva_3fea8], 3
18ea2  lea rcx, [rip+rva_3fe58]
18ea9  call USRUTL_NUMSTR
18eae  mov rcx, [rip+rva_3fe58]
18eb5  test rcx, rcx
18eb8  je rva_18f99
18ebe  mov r15, [rip+rva_55b10]
18ec5  mov qword ptr [rip+rva_3fea0], 1
18ed0  test r15, r15
18ed3  jle rva_18f2a
18ed5  lea rsi, [rip+rva_3fea0]
18edc  lea r12, [rip+rva_2f450]
18ee3  lea r13, [rip+rva_3fec0]
18eea  mov r9d, 0xA
18ef0  mov rcx, rsi
18ef3  mov rdx, r12
18ef6  mov r8, r13
18ef9  call PPSTUB_TQCSP
18efe  cmp qword ptr [rip+rva_3fec0], 0
18f06  jne rva_1a38e
18f0c  mov rax, [rip+rva_3fea0]
18f13  lea rcx, [rax+1]
18f17  mov [rip+rva_3fea0], rcx
18f1e  cmp rax, r15
18f21  jl rva_18eea
18f23  mov rcx, [rip+rva_3fe58]
18f2a  mov qword ptr [rip+rva_3fea8], 4
18f35  mov qword ptr [rip+rva_3fea0], 1
18f40  test rcx, rcx
18f43  jle rva_1a504
18f49  movapd xmm6, [rip+rva_2f170]
18f51  lea r12, [rip+rva_40100]
18f58  mov rax, [rip+iat_PPEXEC_USER]
18f5f  add rax, 0x30
18f63  mov [rsp+0xA0], rax
18f6b  lea r13, [rip+rva_401a0]
18f72  lea rdi, [rip+rva_45940]
18f79  mov rax, [rip+iat_DMS_GLOBAL]
18f80  add rax, 0x38
18f84  mov [rsp+0x80], rax
18f8c  mov [rsp+0x90], rcx
18f94  jmp rva_19123
18f99  mov qword ptr [rsp+0x48], 0
18fa2  mov dword ptr [rsp+0x318], 0x10638
18fad  mov qword ptr [rsp+0x838], 0x640
18fb9  mov rax, [rip+iat_DMS_MAXWRT]
18fc0  mov [rsp+0x840], rax
18fc8  mov qword ptr [rsp+0x848], 0x50
18fd4  lea rax, [rip+rva_3a794]
18fdb  mov [rsp+0x20], rax
18fe0  lea rcx, [rsp+0x48]
18fe5  lea r8, [rsp+0x318]
18fed  lea r9, [rsp+0x838]
18ff5  mov rdx, r15
18ff8  call for_write_int_fmt
18ffd  test byte ptr [rip+rva_45920], 1
19004  je rva_19012
19006  lea rcx, [rip+rva_2f518]
1900d  call DMS_WRTTRM
19012  cmp qword ptr [rip+rva_3feb8], 2
1901a  jle rva_1a49f
19020  lea rax, [rip+rva_2f508]
19027  mov [rsp+0x38], rax
1902c  lea rax, [rip+rva_2f500]
19033  mov [rsp+0x30], rax
19038  mov [rsp+0x28], rax
1903d  add r13, 0x38
19041  mov [rsp+0x20], r13
19046  mov r9, [rip+iat_PPEXEC_USER]
1904d  add r9, 0x30
19051  lea rcx, [rip+rva_39680]
19058  lea rdx, [rip+rva_2f518]
1905f  lea r8, [rip+rva_2f480]
19066  call DMS_IRRCHK
1906b  test rax, rax
1906e  je rva_18433
19074  mov qword ptr [rsp+0x48], 0
1907d  mov dword ptr [rsp+0x314], 0x10638
19088  mov qword ptr [rsp+0x820], 0x320
19094  mov rax, [rip+iat_DMS_ERROUT]
1909b  mov [rsp+0x828], rax
190a3  mov qword ptr [rsp+0x830], 0x50
190af  lea rax, [rip+rva_3a7c4]
190b6  mov [rsp+0x20], rax
190bb  lea rcx, [rsp+0x48]
190c0  lea r8, [rsp+0x314]
190c8  lea r9, [rsp+0x820]
190d0  mov rdx, r15
190d3  call for_write_int_fmt
190d8  jmp rva_18e6e
190dd  cmp qword ptr [rip+rva_3fe88], 0
190e5  je rva_19ce0
190eb  cmp qword ptr [rip+rva_3fec0], 0
190f3  lea r12, [rip+rva_40100]
190fa  jne rva_1afa6
19100  mov rax, [rip+rva_3fea0]
19107  lea rcx, [rax+1]
1910b  mov [rip+rva_3fea0], rcx
19112  mov rcx, [rsp+0x90]
1911a  cmp rax, rcx
1911d  jge rva_1a504
19123  mov qword ptr [rip+rva_3de10], 0
1912e  mov qword ptr [rip+rva_3fe88], 0
19139  movupd [rip+rva_40100], xmm6
19141  movupd [rip+rva_40110], xmm6
19149  movupd [rip+rva_40120], xmm6
19151  movupd [rip+rva_40130], xmm6
19159  movabs rax, 0x2020202020202020
19163  mov [rip+rva_4013e], rax
1916a  mov qword ptr [rsp+0x20], 0x46
19173  lea rsi, [rip+rva_3fea0]
1917a  mov rcx, rsi
1917d  mov rdx, r12
19180  lea r8, [rip+rva_2f500]
19187  lea r15, [rip+rva_40190]
1918e  mov r9, r15
19191  call USRUTL_GETCSTR
19196  mov qword ptr [rsp+0x20], 0x46
1919f  mov rcx, rsi
191a2  mov rdx, r12
191a5  mov r8, r15
191a8  lea r9, [rip+rva_3fe98]
191af  call USRUTL_GETCSTR
191b4  mov rax, [rip+rva_3fea0]
191bb  mov qword ptr [rsp+0x48], 0
191c4  mov dword ptr [rsp+0x2FA], 0x10B0638
191cf  mov word ptr [rsp+0x2FE], 2
191d9  mov qword ptr [rsp+0xD00], 0x640
191e5  mov rcx, [rip+iat_DMS_MAXWRT]
191ec  mov [rsp+0xD08], rcx
191f4  mov qword ptr [rsp+0xD10], 0x50
19200  mov [rsp+0xD18], rax
19208  lea rax, [rip+rva_3a540]
1920f  mov [rsp+0x20], rax
19214  lea rsi, [rsp+0x48]
19219  mov rcx, rsi
1921c  movabs rbx, 0x801208384FF00
19226  mov rdx, rbx
19229  lea r8, [rsp+0x2FA]
19231  lea r9, [rsp+0xD00]
19239  call for_write_int_fmt
1923e  mov dword ptr [rsp+0x2F6], 0x20438
19249  mov qword ptr [rsp+0x630], 0x18
19255  mov [rsp+0x638], r12
1925d  mov rcx, rsi
19260  lea rdx, [rsp+0x2F6]
19268  lea r8, [rsp+0x630]
19270  call for_write_int_fmt_xmit
19275  mov rax, [rip+rva_40190]
1927c  mov dword ptr [rsp+0x2F2], 0x1010B
19287  mov [rsp+0x498], rax
1928f  mov rcx, rsi
19292  lea rdx, [rsp+0x2F2]
1929a  lea r8, [rsp+0x498]
192a2  call for_write_int_fmt_xmit
192a7  test byte ptr [rip+rva_45920], 1
192ae  je rva_192bc
192b0  lea rcx, [rip+rva_2f518]
192b7  call DMS_WRTTRM
192bc  cmp qword ptr [rip+rva_40190], 0
192c4  lea r15, [rip+rva_2f45a]
192cb  je rva_19100
192d1  mov qword ptr [rsp+0x20], 2
192da  mov edx, 3
192df  mov r9d, 3
192e5  mov rcx, r12
192e8  lea r8, [rip+rva_2f44d]
192ef  call for_cpstr
192f4  test al, 1
192f6  je rva_1941e
192fc  mov r9d, 8
19302  lea rcx, [rip+rva_2f518]
19309  mov rdx, r15
1930c  lea r8, [rip+rva_3fec0]
19313  call PPSTUB_TQCSP
19318  cmp qword ptr [rip+rva_3fec0], 0
19320  jne rva_1bab4
19326  mov qword ptr [rip+rva_3fe88], 1
19331  cmp qword ptr [rip+rva_3fea0], 1
19339  jne rva_1939e
1933b  cmp qword ptr [rip+rva_3feb8], 3
19343  jl rva_1939e
19345  mov qword ptr [rsp+0x20], 2
1934e  lea rcx, [rip+rva_2f44b]
19355  lea rdx, [rip+rva_2f518]
1935c  lea r8, [rip+rva_40180]
19363  lea r9, [rip+rva_3fec0]
1936a  call PPSTUB_TQSTEC
1936f  cmp qword ptr [rip+rva_3fec0], 0
19377  mov qword ptr [rip+rva_401e8], 1
19382  mov qword ptr [rip+rva_401e0], 0
1938d  mov qword ptr [rip+rva_3de10], 0xA
19398  jne rva_190eb
1939e  mov qword ptr [rsp+0x48], 0
193a7  mov dword ptr [rsp+0x2EE], 0x10638
193b2  mov qword ptr [rsp+0x808], 0x640
193be  mov rax, [rip+iat_DMS_MAXWRT]
193c5  mov [rsp+0x810], rax
193cd  mov qword ptr [rsp+0x818], 0x50
193d9  lea rax, [rip+rva_3a520]
193e0  mov [rsp+0x20], rax
193e5  lea rcx, [rsp+0x48]
193ea  mov rdx, rbx
193ed  lea r8, [rsp+0x2EE]
193f5  lea r9, [rsp+0x808]
193fd  call for_write_int_fmt
19402  test byte ptr [rip+rva_45920], 1
19409  lea r12, [rip+rva_40100]
19410  je rva_1941e
19412  lea rcx, [rip+rva_2f518]
19419  call DMS_WRTTRM
1941e  mov qword ptr [rsp+0x20], 2
19427  mov edx, 3
1942c  mov r9d, 3
19432  mov rcx, r12
19435  lea r8, [rip+rva_2f448]
1943c  call for_cpstr
19441  test al, 1
19443  je rva_194fd
19449  cmp qword ptr [rip+rva_3fea0], 1
19451  jne rva_19461
19453  cmp qword ptr [rip+rva_3feb8], 2
1945b  jg rva_1babe
19461  mov r12, [rip+rva_55b10]
19468  mov qword ptr [rip+rva_401a0], 2
19473  cmp r12, 2
19477  jge rva_19647
1947d  mov qword ptr [rsp+0x48], 0
19486  mov dword ptr [rsp+0x2E6], 0x10638
19491  mov qword ptr [rsp+0x7D8], 0x640
1949d  mov rax, [rip+iat_DMS_MAXWRT]
194a4  mov [rsp+0x7E0], rax
194ac  mov qword ptr [rsp+0x7E8], 0x50
194b8  lea rax, [rip+rva_3a4fc]
194bf  mov [rsp+0x20], rax
194c4  lea rcx, [rsp+0x48]
194c9  mov rdx, rbx
194cc  lea r8, [rsp+0x2E6]
194d4  lea r9, [rsp+0x7D8]
194dc  call for_write_int_fmt
194e1  test byte ptr [rip+rva_45920], 1
194e8  lea r12, [rip+rva_40100]
194ef  je rva_194fd
194f1  lea rcx, [rip+rva_2f518]
194f8  call DMS_WRTTRM
194fd  mov qword ptr [rsp+0x20], 2
19506  mov edx, 3
1950b  mov r9d, 3
19511  mov rcx, r12
19514  lea r8, [rip+rva_2f441]
1951b  call for_cpstr
19520  test al, 1
19522  je rva_195dc
19528  cmp qword ptr [rip+rva_3fea0], 1
19530  jne rva_19540
19532  cmp qword ptr [rip+rva_3feb8], 2
1953a  jg rva_1c025
19540  mov r12, [rip+rva_55b10]
19547  mov qword ptr [rip+rva_401a0], 2
19552  cmp r12, 2
19556  jge rva_19795
1955c  mov qword ptr [rsp+0x48], 0
19565  mov dword ptr [rsp+0x2DE], 0x10638
19570  mov qword ptr [rsp+0x7A8], 0x640
1957c  mov rax, [rip+iat_DMS_MAXWRT]
19583  mov [rsp+0x7B0], rax
1958b  mov qword ptr [rsp+0x7B8], 0x50
19597  lea rax, [rip+rva_3a4d8]
1959e  mov [rsp+0x20], rax
195a3  lea rcx, [rsp+0x48]
195a8  mov rdx, rbx
195ab  lea r8, [rsp+0x2DE]
195b3  lea r9, [rsp+0x7A8]
195bb  call for_write_int_fmt
195c0  test byte ptr [rip+rva_45920], 1
195c7  lea r12, [rip+rva_40100]
195ce  je rva_195dc
195d0  lea rcx, [rip+rva_2f518]
195d7  call DMS_WRTTRM
195dc  mov rcx, [rip+rva_55b10]
195e3  mov rax, [rip+rva_3fea0]
195ea  cmp rcx, 2
195ee  jl rva_1a284
195f4  cmp qword ptr [rip+rva_3fe88], 0
195fc  jne rva_1a284
19602  mov rbx, rcx
19605  mov rcx, [rip+rva_3de08]
1960c  add rcx, [rip+rva_3de00]
19613  cmp rax, rcx
19616  jg rva_1a284
1961c  mov qword ptr [rip+rva_401a0], 2
19627  jmp rva_198e7
1962c  mov rax, [rip+rva_401a0]
19633  lea rcx, [rax+1]
19637  mov [rip+rva_401a0], rcx
1963e  cmp rax, r12
19641  jge rva_1947d
19647  mov r9d, 0x18
1964d  mov rcx, r13
19650  lea rdx, [rip+rva_3ffd8]
19657  lea r8, [rip+rva_3fec0]
1965e  call PPSTUB_TQMODL
19663  cmp qword ptr [rip+rva_3fec0], 0
1966b  je rva_19678
1966d  mov qword ptr [rip+rva_3de10], 0xD
19678  mov rcx, r13
1967b  lea rdx, [rip+rva_3fe50]
19682  lea r8, [rip+rva_3fec0]
19689  call PPSTUB_TQNOPC
1968e  cmp qword ptr [rip+rva_3fec0], 0
19696  je rva_196a3
19698  mov qword ptr [rip+rva_3de10], 0xE
196a3  mov qword ptr [rsp+0x20], 2
196ac  mov edx, 4
196b1  mov r9d, 4
196b7  lea rcx, [rip+rva_3ffd8]
196be  lea r8, [rip+rva_2f444]
196c5  call for_cpstr
196ca  test al, 1
196cc  je rva_1962c
196d2  mov rsi, [rip+rva_3fe50]
196d9  mov qword ptr [rip+rva_401c8], 1
196e4  test rsi, rsi
196e7  jg rva_19714
196e9  jmp rva_1962c
196ee  mov qword ptr [rip+rva_3fe88], 1
196f9  mov rax, [rip+rva_401c8]
19700  lea rcx, [rax+1]
19704  mov [rip+rva_401c8], rcx
1970b  cmp rax, rsi
1970e  jge rva_1962c
19714  mov rcx, r13
19717  lea rdx, [rip+rva_401c8]
1971e  lea r8, [rip+rva_40198]
19725  call rva_1f530
1972a  mov [rip+rva_3fe98], rax
19731  test rax, rax
19734  je rva_196f9
19736  lea rax, [rax+rax*4]
1973a  cmp qword ptr [rdi+rax*8+0x101D0], 2
19743  jne rva_196f9
19745  mov qword ptr [rsp+0x20], 8
1974e  mov rcx, r13
19751  lea rdx, [rip+rva_401c8]
19758  mov r8, r15
1975b  lea r9, [rip+rva_3fec0]
19762  call PPSTUB_TQCSPC
19767  cmp qword ptr [rip+rva_3fec0], 0
1976f  je rva_196ee
19775  jmp rva_1ae7f
1977a  mov rax, [rip+rva_401a0]
19781  lea rcx, [rax+1]
19785  mov [rip+rva_401a0], rcx
1978c  cmp rax, r12
1978f  jge rva_1955c
19795  mov r9d, 0x18
1979b  mov rcx, r13
1979e  lea rdx, [rip+rva_3ffd8]
197a5  lea r8, [rip+rva_3fec0]
197ac  call PPSTUB_TQMODL
197b1  cmp qword ptr [rip+rva_3fec0], 0
197b9  je rva_197c6
197bb  mov qword ptr [rip+rva_3de10], 0x10
197c6  mov rcx, r13
197c9  lea rdx, [rip+rva_3fe50]
197d0  lea r8, [rip+rva_3fec0]
197d7  call PPSTUB_TQNOPC
197dc  cmp qword ptr [rip+rva_3fec0], 0
197e4  je rva_197f1
197e6  mov qword ptr [rip+rva_3de10], 0x11
197f1  mov qword ptr [rsp+0x20], 2
197fa  mov edx, 4
197ff  mov r9d, 4
19805  lea rcx, [rip+rva_3ffd8]
1980c  lea r8, [rip+rva_2f444]
19813  call for_cpstr
19818  test al, 1
1981a  je rva_1977a
19820  mov rsi, [rip+rva_3fe50]
19827  mov qword ptr [rip+rva_401c8], 1
19832  test rsi, rsi
19835  jg rva_19862
19837  jmp rva_1977a
1983c  mov qword ptr [rip+rva_3fe88], 1
19847  mov rax, [rip+rva_401c8]
1984e  lea rcx, [rax+1]
19852  mov [rip+rva_401c8], rcx
19859  cmp rax, rsi
1985c  jge rva_1977a
19862  mov rcx, r13
19865  lea rdx, [rip+rva_401c8]
1986c  lea r8, [rip+rva_40198]
19873  call rva_1f530
19878  mov [rip+rva_3fe98], rax
1987f  test rax, rax
19882  je rva_19847
19884  lea rax, [rax+rax*4]
19888  cmp qword ptr [rdi+rax*8+0x101D0], 3
19891  jne rva_19847
19893  mov qword ptr [rsp+0x20], 7
1989c  mov rcx, r13
1989f  lea rdx, [rip+rva_401c8]
198a6  lea r8, [rip+rva_2f43a]
198ad  lea r9, [rip+rva_3fec0]
198b4  call PPSTUB_TQCSPC
198b9  cmp qword ptr [rip+rva_3fec0], 0
198c1  je rva_1983c
198c7  jmp rva_1af9a
198cc  mov rax, [rip+rva_401a0]
198d3  lea rcx, [rax+1]
198d7  mov [rip+rva_401a0], rcx
198de  cmp rax, rbx
198e1  jge rva_1a27d
198e7  mov r9d, 0x18
198ed  mov rcx, r13
198f0  lea rdx, [rip+rva_3ffd8]
198f7  lea r8, [rip+rva_3fec0]
198fe  call PPSTUB_TQMODL
19903  cmp qword ptr [rip+rva_3fec0], 0
1990b  je rva_19918
1990d  mov qword ptr [rip+rva_3de10], 0x13
19918  mov rcx, r13
1991b  lea rdx, [rip+rva_3fe50]
19922  lea r8, [rip+rva_3fec0]
19929  call PPSTUB_TQNOPC
1992e  cmp qword ptr [rip+rva_3fec0], 0
19936  je rva_19943
19938  mov qword ptr [rip+rva_3de10], 0x14
19943  mov rax, [rip+rva_401a0]
1994a  lea rax, [rax+rax*2]
1994e  lea rax, [rdi+rax*8]
19952  add rax, 0x2EB0
19958  mov qword ptr [rsp+0x48], 0
19961  mov dword ptr [rsp+0x2D8], 0x6380638
1996c  mov word ptr [rsp+0x2DC], 1
19976  mov qword ptr [rsp+0xED0], 0x640
19982  mov rcx, [rip+iat_DMS_MAXWRT]
19989  mov [rsp+0xED8], rcx
19991  mov qword ptr [rsp+0xEE0], 0x50
1999d  mov qword ptr [rsp+0xEE8], 0x18
199a9  mov [rsp+0xEF0], rax
199b1  mov qword ptr [rsp+0xEF8], 0x18
199bd  lea rax, [rip+rva_3a49c]
199c4  mov [rsp+0x20], rax
199c9  lea rcx, [rsp+0x48]
199ce  movabs rdx, 0x801208384FF00
199d8  lea r8, [rsp+0x2D8]
199e0  lea r9, [rsp+0xED0]
199e8  call for_write_int_fmt
199ed  test byte ptr [rip+rva_45920], 1
199f4  je rva_19a02
199f6  lea rcx, [rip+rva_2f518]
199fd  call DMS_WRTTRM
19a02  mov rax, [rip+rva_401a0]
19a09  lea rax, [rax+rax*2]
19a0d  movupd xmm0, [rdi+rax*8+0x2EB0]
19a16  movupd [rip+rva_3ffc0], xmm0
19a1e  mov rax, [rdi+rax*8+0x2EC0]
19a26  mov [rip+rva_3ffd0], rax
19a2d  mov edx, 0x18
19a32  lea rsi, [rip+rva_3ffc0]
19a39  mov rcx, rsi
19a3c  call DMS_STRUPR
19a41  mov rcx, rsi
19a44  mov edx, 0x18
19a49  call for_len_trim
19a4e  mov rdx, [rip+rva_40190]
19a55  test rdx, rdx
19a58  mov ecx, 0
19a5d  cmovle rdx, rcx
19a61  test eax, eax
19a63  cmovle eax, ecx
19a66  mov qword ptr [rsp+0x20], 2
19a6f  mov rcx, r12
19a72  mov r8, rsi
19a75  mov r9, rax
19a78  call for_cpstr
19a7d  test al, 1
19a7f  jne rva_19f9f
19a85  mov rsi, [rip+rva_67468]
19a8c  mov qword ptr [rip+rva_3fe90], 1
19a97  test rsi, rsi
19a9a  jle rva_198cc
19aa0  xor eax, eax
19aa2  lea r8, [rdi+rax*4]
19aa6  add r8, 0x22170
19aad  mov qword ptr [rsp+0x20], 2
19ab6  mov edx, 0x46
19abb  mov r9d, 4
19ac1  mov rcx, r12
19ac4  call for_cpstr
19ac9  test al, 1
19acb  jne rva_19ae9
19acd  mov rax, [rip+rva_3fe90]
19ad4  lea rcx, [rax+1]
19ad8  mov [rip+rva_3fe90], rcx
19adf  cmp rax, rsi
19ae2  jl rva_19aa2
19ae4  jmp rva_198cc
19ae9  mov qword ptr [rip+rva_3fe88], 1
19af4  mov rax, [rip+rva_3fe90]
19afb  lea rax, [rax+rax*2]
19aff  lea rcx, [rdi+rax*8]
19b03  add rcx, 0x22478
19b0a  mov r9d, 0x18
19b10  lea rsi, [rip+rva_3fe80]
19b17  mov rdx, rsi
19b1a  lea r8, [rip+rva_3fec0]
19b21  call PPSTUB_TQINP
19b26  cmp qword ptr [rip+rva_3fec0], 0
19b2e  je rva_19b3b
19b30  mov qword ptr [rip+rva_3de10], 0x18
19b3b  mov r9d, 8
19b41  mov rcx, rsi
19b44  mov rdx, r15
19b47  lea r8, [rip+rva_3fec0]
19b4e  call PPSTUB_TQCSP
19b53  cmp qword ptr [rip+rva_3fec0], 0
19b5b  movabs rbx, 0x801208384FF00
19b65  jne rva_1d3b0
19b6b  cmp qword ptr [rip+rva_3fea0], 1
19b73  jne rva_19bd3
19b75  cmp qword ptr [rip+rva_3feb8], 2
19b7d  jle rva_19bd3
19b7f  mov qword ptr [rsp+0x20], 2
19b88  lea rcx, [rip+rva_2f44b]
19b8f  mov rdx, rsi
19b92  lea r8, [rip+rva_40180]
19b99  lea r9, [rip+rva_3fec0]
19ba0  call PPSTUB_TQSTEC
19ba5  cmp qword ptr [rip+rva_3fec0], 0
19bad  je rva_19bba
19baf  mov qword ptr [rip+rva_3de10], 0x1A
19bba  mov rax, [rip+rva_3fe80]
19bc1  mov [rip+rva_401e8], rax
19bc8  mov qword ptr [rip+rva_401e0], 0
19bd3  mov r9d, 0x18
19bd9  mov rcx, rsi
19bdc  lea rdx, [rip+rva_3ffd8]
19be3  lea r8, [rip+rva_3fec0]
19bea  call PPSTUB_TQGSP
19bef  cmp qword ptr [rip+rva_3fec0], 0
19bf7  je rva_19c04
19bf9  mov qword ptr [rip+rva_3de10], 0x1B
19c04  mov rax, [rip+rva_3fe80]
19c0b  mov qword ptr [rsp+0x48], 0
19c14  mov dword ptr [rsp+0x2C8], 0x10B0638
19c1f  mov word ptr [rsp+0x2CC], 2
19c29  mov qword ptr [rsp+0xCC0], 0x640
19c35  mov rcx, [rip+iat_DMS_MAXWRT]
19c3c  mov [rsp+0xCC8], rcx
19c44  mov qword ptr [rsp+0xCD0], 0x50
19c50  mov [rsp+0xCD8], rax
19c58  lea rax, [rip+rva_3a434]
19c5f  mov [rsp+0x20], rax
19c64  lea rsi, [rsp+0x48]
19c69  mov rcx, rsi
19c6c  mov rdx, rbx
19c6f  lea r8, [rsp+0x2C8]
19c77  lea r9, [rsp+0xCC0]
19c7f  call for_write_int_fmt
19c84  mov dword ptr [rsp+0x2C4], 0x10438
19c8f  mov qword ptr [rsp+0x610], 0x18
19c9b  lea rax, [rip+rva_3ffd8]
19ca2  mov [rsp+0x618], rax
19caa  mov rcx, rsi
19cad  lea rdx, [rsp+0x2C4]
19cb5  lea r8, [rsp+0x610]
19cbd  call for_write_int_fmt_xmit
19cc2  test byte ptr [rip+rva_45920], 1
19cc9  je rva_190eb
19ccf  lea rcx, [rip+rva_2f518]
19cd6  call DMS_WRTTRM
19cdb  jmp rva_190eb
19ce0  mov rax, [rip+iat_DMS_NCOMP]
19ce7  mov r12, [rax]
19cea  mov qword ptr [rip+rva_3fe98], 1
19cf5  test r12, r12
19cf8  jle rva_19e46
19cfe  mov eax, 1
19d03  add rax, rax
19d06  add rax, [rip+rva_3feb0]
19d0d  mov [rip+rva_3fe78], rax
19d14  mov rbx, [rip+iat_DMS_PLEX]
19d1b  mov rax, [rbx+rax*8-0x10]
19d20  mov qword ptr [rsp+0x48], 0
19d29  mov dword ptr [rsp+0x2B0], 0x10B0438
19d34  mov word ptr [rsp+0x2B4], 2
19d3e  mov qword ptr [rsp+0x790], 0x18
19d4a  lea r15, [rip+rva_40020]
19d51  mov [rsp+0x798], r15
19d59  mov [rsp+0x7A0], rax
19d61  lea rax, [rip+rva_3a780]
19d68  mov [rsp+0x20], rax
19d6d  lea rsi, [rsp+0x48]
19d72  mov rcx, rsi
19d75  movabs rdx, 0x801208384FF00
19d7f  lea r8, [rsp+0x2B0]
19d87  lea r9, [rsp+0x790]
19d8f  call for_write_int_fmt
19d94  mov rax, [rip+rva_3fe78]
19d9b  mov rax, [rbx+rax*8-8]
19da0  mov dword ptr [rsp+0x2AC], 0x1010B
19dab  mov [rsp+0x488], rax
19db3  mov rcx, rsi
19db6  lea rdx, [rsp+0x2AC]
19dbe  lea r8, [rsp+0x488]
19dc6  call for_write_int_fmt_xmit
19dcb  mov rcx, r15
19dce  mov edx, 0x18
19dd3  call for_len_trim
19dd8  mov rdx, [rip+rva_40190]
19ddf  test rdx, rdx
19de2  mov ecx, 0
19de7  cmovle rdx, rcx
19deb  test eax, eax
19ded  cmovle eax, ecx
19df0  mov qword ptr [rsp+0x20], 2
19df9  lea rcx, [rip+rva_40100]
19e00  mov r8, r15
19e03  mov r9, rax
19e06  call for_cpstr
19e0b  test al, 1
19e0d  jne rva_19ea0
19e13  mov rcx, [rip+rva_3fe98]
19e1a  lea rax, [rcx+1]
19e1e  mov [rip+rva_3fe98], rax
19e25  cmp rcx, r12
19e28  jl rva_19d03
19e2e  cmp qword ptr [rip+rva_3fe88], 1
19e36  movabs rbx, 0x801208384FF00
19e40  je rva_190eb
19e46  lea rax, [rip+rva_2f508]
19e4d  mov [rsp+0x38], rax
19e52  lea rax, [rip+rva_2f500]
19e59  mov [rsp+0x30], rax
19e5e  mov [rsp+0x28], rax
19e63  mov rax, [rsp+0x80]
19e6b  mov [rsp+0x20], rax
19e70  lea rcx, [rip+rva_39680]
19e77  lea rdx, [rip+rva_2f518]
19e7e  lea r8, [rip+rva_2f4a8]
19e85  mov r9, [rsp+0xA0]
19e8d  call DMS_IRRCHK
19e92  test rax, rax
19e95  je rva_190eb
19e9b  jmp rva_1de4c
19ea0  lea rcx, [rip+rva_3fe98]
19ea7  lea r12, [rip+rva_3fe70]
19eae  mov rdx, r12
19eb1  lea r8, [rip+rva_3fe68]
19eb8  call rva_1f590
19ebd  mov [rip+rva_3fe90], rax
19ec4  test rax, rax
19ec7  lea r15, [rip+rva_2f45a]
19ece  je rva_1df5e
19ed4  mov r9d, 0x18
19eda  mov rcx, r12
19edd  lea rdx, [rip+rva_3ffd8]
19ee4  lea r8, [rip+rva_3fec0]
19eeb  call PPSTUB_TQMODL
19ef0  cmp qword ptr [rip+rva_3fec0], 0
19ef8  movabs rbx, 0x801208384FF00
19f02  je rva_19f0f
19f04  mov qword ptr [rip+rva_3de10], 0x1D
19f0f  mov qword ptr [rsp+0x20], 2
19f18  mov edx, 0x18
19f1d  mov r9d, 4
19f23  lea rsi, [rip+rva_3ffd8]
19f2a  mov rcx, rsi
19f2d  lea r8, [rip+rva_2f436]
19f34  call for_cpstr
19f39  mov [rsp+0x98], rax
19f41  mov qword ptr [rsp+0x20], 2
19f4a  mov edx, 0x18
19f4f  mov r9d, 4
19f55  mov rcx, rsi
19f58  lea r8, [rip+rva_2f432]
19f5f  call for_cpstr
19f64  or eax, [rsp+0x98]
19f6b  test al, 1
19f6d  jne rva_1a163
19f73  mov qword ptr [rsp+0x20], 8
19f7c  mov rcx, r12
19f7f  lea rdx, [rip+rva_3fe68]
19f86  mov r8, r15
19f89  lea r9, [rip+rva_3fec0]
19f90  call PPSTUB_TQCSPC
19f95  mov eax, 0x1F
19f9a  jmp rva_1a180
19f9f  mov qword ptr [rip+rva_3fe88], 1
19faa  mov rax, [rip+rva_401a0]
19fb1  lea rax, [rax+rax*2]
19fb5  lea rcx, [rdi+rax*8]
19fb9  add rcx, 0x2EB0
19fc0  mov r9d, 0x18
19fc6  lea rsi, [rip+rva_3fe80]
19fcd  mov rdx, rsi
19fd0  lea r8, [rip+rva_3fec0]
19fd7  call PPSTUB_TQINP
19fdc  cmp qword ptr [rip+rva_3fec0], 0
19fe4  je rva_19ff1
19fe6  mov qword ptr [rip+rva_3de10], 0x15
19ff1  mov r9d, 8
19ff7  mov rcx, rsi
19ffa  mov rdx, r15
19ffd  lea r8, [rip+rva_3fec0]
1a004  call PPSTUB_TQCSP
1a009  cmp qword ptr [rip+rva_3fec0], 0
1a011  jne rva_1e236
1a017  cmp qword ptr [rip+rva_3fea0], 1
1a01f  jne rva_1a06a
1a021  cmp qword ptr [rip+rva_3feb8], 3
1a029  jl rva_1a06a
1a02b  mov qword ptr [rsp+0x20], 2
1a034  lea rcx, [rip+rva_2f44b]
1a03b  mov rdx, rsi
1a03e  lea r8, [rip+rva_40180]
1a045  lea r9, [rip+rva_3fec0]
1a04c  call PPSTUB_TQSTEC
1a051  mov rax, [rip+rva_3fe80]
1a058  mov [rip+rva_401e8], rax
1a05f  mov qword ptr [rip+rva_401e0], 0
1a06a  mov r9d, 0x18
1a070  mov rcx, rsi
1a073  lea rdx, [rip+rva_3ffd8]
1a07a  lea r8, [rip+rva_3fec0]
1a081  call PPSTUB_TQGSP
1a086  cmp qword ptr [rip+rva_3fec0], 0
1a08e  je rva_1a09b
1a090  mov qword ptr [rip+rva_3de10], 0x17
1a09b  mov rax, [rip+rva_3fe80]
1a0a2  mov qword ptr [rsp+0x48], 0
1a0ab  mov dword ptr [rsp+0x2D2], 0x10B0638
1a0b6  mov word ptr [rsp+0x2D6], 2
1a0c0  mov qword ptr [rsp+0xCE0], 0x640
1a0cc  mov rcx, [rip+iat_DMS_MAXWRT]
1a0d3  mov [rsp+0xCE8], rcx
1a0db  mov qword ptr [rsp+0xCF0], 0x50
1a0e7  mov [rsp+0xCF8], rax
1a0ef  lea rax, [rip+rva_3a434]
1a0f6  mov [rsp+0x20], rax
1a0fb  lea rsi, [rsp+0x48]
1a100  mov rcx, rsi
1a103  movabs rbx, 0x801208384FF00
1a10d  mov rdx, rbx
1a110  lea r8, [rsp+0x2D2]
1a118  lea r9, [rsp+0xCE0]
1a120  call for_write_int_fmt
1a125  mov dword ptr [rsp+0x2CE], 0x10438
1a130  mov qword ptr [rsp+0x620], 0x18
1a13c  lea rax, [rip+rva_3ffd8]
1a143  mov [rsp+0x628], rax
1a14b  mov rcx, rsi
1a14e  lea rdx, [rsp+0x2CE]
1a156  lea r8, [rsp+0x620]
1a15e  jmp rva_19cbd
1a163  mov r9d, 8
1a169  mov rcx, r12
1a16c  mov rdx, r15
1a16f  lea r8, [rip+rva_3fec0]
1a176  call PPSTUB_TQCSP
1a17b  mov eax, 0x1E
1a180  cmp qword ptr [rip+rva_3fec0], 0
1a188  je rva_1a191
1a18a  mov [rip+rva_3de10], rax
1a191  cmp qword ptr [rip+rva_3fea0], 1
1a199  jne rva_1a1fc
1a19b  cmp qword ptr [rip+rva_3feb8], 2
1a1a3  jle rva_1a1fc
1a1a5  mov qword ptr [rsp+0x20], 2
1a1ae  lea rcx, [rip+rva_2f44b]
1a1b5  mov rdx, r12
1a1b8  lea r8, [rip+rva_40180]
1a1bf  lea r9, [rip+rva_3fec0]
1a1c6  call PPSTUB_TQSTEC
1a1cb  cmp qword ptr [rip+rva_3fec0], 0
1a1d3  je rva_1a1e0
1a1d5  mov qword ptr [rip+rva_3de10], 0x20
1a1e0  mov rax, [rip+rva_3fe70]
1a1e7  mov [rip+rva_401e8], rax
1a1ee  mov rax, [rip+rva_3fe68]
1a1f5  mov [rip+rva_401e0], rax
1a1fc  mov qword ptr [rip+rva_3fe88], 1
1a207  mov qword ptr [rsp+0x48], 0
1a210  mov dword ptr [rsp+0x2A2], 0x10638
1a21b  mov qword ptr [rsp+0x778], 0x640
1a227  mov rax, [rip+iat_DMS_MAXWRT]
1a22e  mov [rsp+0x780], rax
1a236  mov qword ptr [rsp+0x788], 0x50
1a242  lea rax, [rip+rva_3a474]
1a249  mov [rsp+0x20], rax
1a24e  lea rcx, [rsp+0x48]
1a253  mov rdx, rbx
1a256  lea r8, [rsp+0x2A2]
1a25e  lea r9, [rsp+0x778]
1a266  call for_write_int_fmt
1a26b  test byte ptr [rip+rva_45920], 1
1a272  je rva_190eb
1a278  jmp rva_19ccf
1a27d  mov rax, [rip+rva_3fea0]
1a284  mov qword ptr [rsp+0x48], 0
1a28d  mov dword ptr [rsp+0x2BE], 0x10B0638
1a298  mov word ptr [rsp+0x2C2], 2
1a2a2  mov qword ptr [rsp+0xCA0], 0x640
1a2ae  mov rcx, [rip+iat_DMS_MAXWRT]
1a2b5  mov [rsp+0xCA8], rcx
1a2bd  mov qword ptr [rsp+0xCB0], 0x50
1a2c9  mov [rsp+0xCB8], rax
1a2d1  lea rax, [rip+rva_3a540]
1a2d8  mov [rsp+0x20], rax
1a2dd  lea rsi, [rsp+0x48]
1a2e2  mov rcx, rsi
1a2e5  movabs rbx, 0x801208384FF00
1a2ef  mov rdx, rbx
1a2f2  lea r8, [rsp+0x2BE]
1a2fa  lea r9, [rsp+0xCA0]
1a302  call for_write_int_fmt
1a307  mov dword ptr [rsp+0x2BA], 0x20438
1a312  mov qword ptr [rsp+0x600], 0x18
1a31e  mov [rsp+0x608], r12
1a326  mov rcx, rsi
1a329  lea rdx, [rsp+0x2BA]
1a331  lea r8, [rsp+0x600]
1a339  call for_write_int_fmt_xmit
1a33e  mov rax, [rip+rva_40190]
1a345  mov dword ptr [rsp+0x2B6], 0x1010B
1a350  mov [rsp+0x490], rax
1a358  mov rcx, rsi
1a35b  lea rdx, [rsp+0x2B6]
1a363  lea r8, [rsp+0x490]
1a36b  call for_write_int_fmt_xmit
1a370  test byte ptr [rip+rva_45920], 1
1a377  je rva_190dd
1a37d  lea rcx, [rip+rva_2f518]
1a384  call DMS_WRTTRM
1a389  jmp rva_190dd
1a38e  lea rax, [rip+rva_2f508]
1a395  mov [rsp+0x38], rax
1a39a  lea rax, [rip+rva_2f500]
1a3a1  mov [rsp+0x30], rax
1a3a6  mov [rsp+0x28], rax
1a3ab  mov rax, [rip+iat_DMS_GLOBAL]
1a3b2  add rax, 0x38
1a3b6  mov [rsp+0x20], rax
1a3bb  mov r9, [rip+iat_PPEXEC_USER]
1a3c2  add r9, 0x30
1a3c6  lea rcx, [rip+rva_39680]
1a3cd  lea rdx, [rip+rva_2f518]
1a3d4  lea r8, [rip+rva_2f490]
1a3db  call DMS_IRRCHK
1a3e0  test rax, rax
1a3e3  movabs rdx, 0x801208384FF00
1a3ed  je rva_18433
1a3f3  mov rax, [rip+rva_3fec0]
1a3fa  mov qword ptr [rsp+0x48], 0
1a403  mov dword ptr [rsp+0x304], 0x10B0638
1a40e  mov word ptr [rsp+0x308], 2
1a418  mov qword ptr [rsp+0xD20], 0x320
1a424  mov rcx, [rip+iat_DMS_ERROUT]
1a42b  mov [rsp+0xD28], rcx
1a433  mov qword ptr [rsp+0xD30], 0x50
1a43f  mov [rsp+0xD38], rax
1a447  lea rax, [rip+rva_3a844]
1a44e  mov [rsp+0x20], rax
1a453  lea rsi, [rsp+0x48]
1a458  lea r8, [rsp+0x304]
1a460  lea r9, [rsp+0xD20]
1a468  mov rcx, rsi
1a46b  call for_write_int_fmt
1a470  mov rax, [rip+rva_3fea8]
1a477  mov dword ptr [rsp+0x300], 0x1010B
1a482  mov [rsp+0x4A0], rax
1a48a  lea rdx, [rsp+0x300]
1a492  lea r8, [rsp+0x4A0]
1a49a  jmp rva_18e66
1a49f  mov r15, [rip+rva_55b10]
1a4a6  mov qword ptr [rip+rva_3fea0], 1
1a4b1  test r15, r15
1a4b4  jle rva_1a504
1a4b6  lea rsi, [rip+rva_3fea0]
1a4bd  lea r12, [rip+rva_2f45a]
1a4c4  lea r13, [rip+rva_3fec0]
1a4cb  mov r9d, 8
1a4d1  mov rcx, rsi
1a4d4  mov rdx, r12
1a4d7  mov r8, r13
1a4da  call PPSTUB_TQCSP
1a4df  cmp qword ptr [rip+rva_3fec0], 0
1a4e7  jne rva_1b1af
1a4ed  mov rax, [rip+rva_3fea0]
1a4f4  lea rcx, [rax+1]
1a4f8  mov [rip+rva_3fea0], rcx
1a4ff  cmp rax, r15
1a502  jl rva_1a4cb
1a504  shl qword ptr [rsp+0x78], 3
1a50a  mov qword ptr [rip+rva_3fea8], 5
1a515  mov rax, [rbp]
1a519  mov qword ptr [rip+rva_3fe98], 1
1a524  mov [rsp+0xA0], rax
1a52c  test rax, rax
1a52f  mov rdi, [rsp+0xB0]
1a537  jle rva_1ace7
1a53d  mov rax, [rsp+0xFE8]
1a545  mov rbx, [rax]
1a548  xorpd xmm6, xmm6
1a54c  lea r12, [rsp+0x48]
1a551  movsd xmm7, [rip+rva_2e528]
1a559  movsd xmm8, [rip+rva_2f330]
1a562  lea rsi, [rip+rva_3fe70]
1a569  lea r13, [rip+rva_401c8]
1a570  jmp rva_1a592
1a572  mov rax, [rip+rva_3fe98]
1a579  lea rcx, [rax+1]
1a57d  mov [rip+rva_3fe98], rcx
1a584  cmp rax, [rsp+0xA0]
1a58c  jge rva_1ace7
1a592  mov qword ptr [rip+rva_3fea0], 1
1a59d  test rbx, rbx
1a5a0  jle rva_1a572
1a5a2  xor eax, eax
1a5a4  mov qword ptr [rip+rva_3de10], 0
1a5af  mov rcx, [rsp+0xFF8]
1a5b7  mov rcx, [rcx+rax*8]
1a5bb  cmp rcx, 3
1a5bf  jne rva_1a607
1a5c1  mov rcx, [rsp+0xFF0]
1a5c9  mov rax, [rcx+rax*8]
1a5cd  mov [rip+rva_401d8], rax
1a5d4  mov rcx, [rip+iat_DMS_NCOMP]
1a5db  add rax, [rcx+8]
1a5df  mov rcx, [rip+rva_3fe98]
1a5e6  dec rcx
1a5e9  imul rcx, [rsp+0x78]
1a5ef  add rcx, rdi
1a5f2  movsd xmm0, [rcx+rax*8-8]
1a5f8  ucomisd xmm0, xmm6
1a5fc  jbe rva_1a9ad
1a602  jmp rva_1b2c0
1a607  dec rcx
1a60a  cmp rcx, 2
1a60e  jae rva_1a9ad
1a614  mov rcx, [rsp+0xFF0]
1a61c  mov rcx, [rcx+rax*8]
1a620  lea rax, [rcx-1]
1a624  mov [rip+rva_401d8], rax
1a62b  mov rax, [rip+iat_DMS_NCOMP]
1a632  add rcx, [rax]
1a635  mov rax, [rip+rva_3fe98]
1a63c  lea rdx, [rax-1]
1a640  imul rdx, [rsp+0x78]
1a646  add rdx, rdi
1a649  movsd xmm0, [rdx+rcx*8-8]
1a64f  mov rcx, [rip+iat_DMS_RGLOB]
1a656  movsd xmm1, [rcx]
1a65a  ucomisd xmm1, xmm0
1a65e  seta cl
1a661  ucomisd xmm0, xmm6
1a665  jbe rva_1a9ad
1a66b  test cl, cl
1a66d  je rva_1a9ad
1a673  mov qword ptr [rsp+0x48], 0
1a67c  cmp rax, 0xA
1a680  jge rva_1a752
1a686  mov dword ptr [rsp+0x288], 0x10B0438
1a691  mov word ptr [rsp+0x28C], 2
1a69b  mov qword ptr [rsp+0x748], 0x18
1a6a7  lea rcx, [rip+rva_40008]
1a6ae  mov [rsp+0x750], rcx
1a6b6  mov [rsp+0x758], rax
1a6be  lea rax, [rip+rva_3a3c0]
1a6c5  mov [rsp+0x20], rax
1a6ca  mov rcx, r12
1a6cd  movabs r15, 0x801208384FF00
1a6d7  mov rdx, r15
1a6da  lea r8, [rsp+0x288]
1a6e2  lea r9, [rsp+0x748]
1a6ea  call for_write_int_fmt
1a6ef  mov rax, [rip+rva_3fea0]
1a6f6  mov rcx, [rsp+0xFF8]
1a6fe  mov rax, [rcx+rax*8-8]
1a703  lea rcx, [rip+rva_39690]
1a70a  lea rax, [rax+rcx-1]
1a70f  mov dword ptr [rsp+0x284], 0x10638
1a71a  mov qword ptr [rsp+0x730], 1
1a726  mov [rsp+0x738], rax
1a72e  mov qword ptr [rsp+0x740], 1
1a73a  mov rcx, r12
1a73d  lea rdx, [rsp+0x284]
1a745  lea r8, [rsp+0x730]
1a74d  jmp rva_1a819
1a752  mov dword ptr [rsp+0x27E], 0x10B0438
1a75d  mov word ptr [rsp+0x282], 2
1a767  mov qword ptr [rsp+0x718], 0x18
1a773  lea rcx, [rip+rva_40008]
1a77a  mov [rsp+0x720], rcx
1a782  mov [rsp+0x728], rax
1a78a  lea rax, [rip+rva_3a398]
1a791  mov [rsp+0x20], rax
1a796  mov rcx, r12
1a799  movabs r15, 0x801208384FF00
1a7a3  mov rdx, r15
1a7a6  lea r8, [rsp+0x27E]
1a7ae  lea r9, [rsp+0x718]
1a7b6  call for_write_int_fmt
1a7bb  mov rax, [rip+rva_3fea0]
1a7c2  mov rcx, [rsp+0xFF8]
1a7ca  mov rax, [rcx+rax*8-8]
1a7cf  lea rcx, [rip+rva_39690]
1a7d6  lea rax, [rax+rcx-1]
1a7db  mov dword ptr [rsp+0x27A], 0x10638
1a7e6  mov qword ptr [rsp+0x700], 1
1a7f2  mov [rsp+0x708], rax
1a7fa  mov qword ptr [rsp+0x710], 1
1a806  mov rcx, r12
1a809  lea rdx, [rsp+0x27A]
1a811  lea r8, [rsp+0x700]
1a819  call for_write_int_fmt_xmit
1a81e  lea rbp, [rip+rva_3fec0]
1a825  mov rax, [rip+iat_DMS_NCOMP]
1a82c  mov rax, [rax]
1a82f  add rax, [rip+rva_401d8]
1a836  mov rcx, [rip+rva_3fe98]
1a83d  lea rdx, [rcx-1]
1a841  imul rdx, [rsp+0x78]
1a847  add rdx, rdi
1a84a  movsd xmm0, [rdx+rax*8+8]
1a850  movsd [rip+rva_40160], xmm0
1a858  movsd xmm0, [rdx+rax*8+0x10]
1a85e  movsd [rip+rva_40168], xmm0
1a866  mov qword ptr [rsp+0x48], 0
1a86f  mov dword ptr [rsp+0x274], 0x10B0638
1a87a  mov word ptr [rsp+0x278], 2
1a884  mov qword ptr [rsp+0xC60], 0x640
1a890  mov rax, [rip+iat_DMS_MAXWRT]
1a897  mov [rsp+0xC68], rax
1a89f  mov qword ptr [rsp+0xC70], 0x50
1a8ab  mov [rsp+0xC78], rcx
1a8b3  lea rax, [rip+rva_3a310]
1a8ba  mov [rsp+0x20], rax
1a8bf  mov rcx, r12
1a8c2  mov rdx, r15
1a8c5  lea r8, [rsp+0x274]
1a8cd  lea r9, [rsp+0xC60]
1a8d5  call for_write_int_fmt
1a8da  mov rax, [rip+rva_3fea0]
1a8e1  mov dword ptr [rsp+0x270], 0x2010B
1a8ec  mov [rsp+0x478], rax
1a8f4  mov rcx, r12
1a8f7  lea rdx, [rsp+0x270]
1a8ff  lea r8, [rsp+0x478]
1a907  call for_write_int_fmt_xmit
1a90c  mov dword ptr [rsp+0x26C], 0x10530
1a917  mov qword ptr [rsp+0x5F0], 0x10
1a923  lea r15, [rip+rva_40160]
1a92a  mov [rsp+0x5F8], r15
1a932  mov rcx, r12
1a935  lea rdx, [rsp+0x26C]
1a93d  lea r8, [rsp+0x5F0]
1a945  call for_write_int_fmt_xmit
1a94a  test byte ptr [rip+rva_45920], 1
1a951  je rva_1a95f
1a953  lea rcx, [rip+rva_2f518]
1a95a  call DMS_WRTTRM
1a95f  mov r9d, 0x18
1a965  lea rcx, [rip+rva_40008]
1a96c  mov rdx, r15
1a96f  mov r8, rbp
1a972  call PPSTUB_TQSTTP
1a977  cmp qword ptr [rip+rva_3fec0], 0
1a97f  je rva_1a98c
1a981  mov qword ptr [rip+rva_3de10], 0x23
1a98c  mov rax, [rip+iat_DMS_NCOMP]
1a993  mov rbp, [rax]
1a996  mov qword ptr [rip+rva_3fe90], 1
1a9a1  test rbp, rbp
1a9a4  mov r15, [rip+iat_DMS_MAXWRT]
1a9ab  jg rva_1a9fc
1a9ad  cmp qword ptr [rip+rva_3fec0], 0
1a9b5  jne rva_1ae89
1a9bb  mov rax, [rip+rva_3fea0]
1a9c2  lea rcx, [rax+1]
1a9c6  mov [rip+rva_3fea0], rcx
1a9cd  cmp rax, rbx
1a9d0  jl rva_1a5a4
1a9d6  jmp rva_1a572
1a9db  ucomisd xmm0, xmm6
1a9df  ja rva_1b0aa
1a9e5  mov rax, [rip+rva_3fe90]
1a9ec  lea rcx, [rax+1]
1a9f0  mov [rip+rva_3fe90], rcx
1a9f7  cmp rax, rbp
1a9fa  jge rva_1a9ad
1a9fc  lea rcx, [rip+rva_3fe90]
1aa03  mov rdx, rsi
1aa06  mov r8, r13
1aa09  call rva_1f590
1aa0e  mov [rip+rva_401d0], rax
1aa15  mov rcx, [rip+rva_3fe90]
1aa1c  mov rdx, [rip+rva_401d8]
1aa23  add rdx, rcx
1aa26  mov r8, [rip+rva_3fe98]
1aa2d  dec r8
1aa30  imul r8, [rsp+0x78]
1aa36  add r8, rdi
1aa39  movsd xmm0, [r8+rdx*8-8]
1aa40  test rax, rax
1aa43  je rva_1a9db
1aa45  mulsd xmm0, xmm7
1aa49  lea rax, [rip+rva_45940]
1aa50  mulsd xmm0, [rax+rcx*8-8]
1aa56  movsd [rip+rva_40158], xmm0
1aa5e  ucomisd xmm0, xmm6
1aa62  jbe rva_1a9e5
1aa64  lea rax, [rip+rva_3fec0]
1aa6b  mov [rsp+0x20], rax
1aa70  mov qword ptr [rsp+0x28], 0x18
1aa79  lea rcx, [rip+rva_40008]
1aa80  mov rdx, rsi
1aa83  mov r8, r13
1aa86  lea r9, [rip+rva_40158]
1aa8d  call PPSTUB_TQSTCA
1aa92  cmp qword ptr [rip+rva_3fec0], 0
1aa9a  je rva_1aaa7
1aa9c  mov qword ptr [rip+rva_3de10], 0x26
1aaa7  mov rax, [rip+rva_401d0]
1aaae  mov qword ptr [rsp+0x48], 0
1aab7  mov dword ptr [rsp+0x262], 0x10B0638
1aac2  mov word ptr [rsp+0x266], 2
1aacc  mov qword ptr [rsp+0xC40], 0x640
1aad8  mov [rsp+0xC48], r15
1aae0  mov qword ptr [rsp+0xC50], 0x50
1aaec  mov [rsp+0xC58], rax
1aaf4  lea rax, [rip+rva_3a280]
1aafb  mov [rsp+0x20], rax
1ab00  mov rcx, r12
1ab03  movabs rdx, 0x801208384FF00
1ab0d  lea r8, [rsp+0x262]
1ab15  lea r9, [rsp+0xC40]
1ab1d  call for_write_int_fmt
1ab22  mov rax, [rip+rva_3fe70]
1ab29  mov dword ptr [rsp+0x25E], 0x2010B
1ab34  mov [rsp+0x470], rax
1ab3c  mov rcx, r12
1ab3f  lea rdx, [rsp+0x25E]
1ab47  lea r8, [rsp+0x470]
1ab4f  call for_write_int_fmt_xmit
1ab54  mov rax, [rip+rva_401c8]
1ab5b  mov dword ptr [rsp+0x25A], 0x2010B
1ab66  mov [rsp+0x468], rax
1ab6e  mov rcx, r12
1ab71  lea rdx, [rsp+0x25A]
1ab79  lea r8, [rsp+0x468]
1ab81  call for_write_int_fmt_xmit
1ab86  movsd xmm0, [rip+rva_40158]
1ab8e  mov dword ptr [rsp+0x256], 0x10130
1ab99  movsd [rsp+0x460], xmm0
1aba2  mov rcx, r12
1aba5  lea rdx, [rsp+0x256]
1abad  lea r8, [rsp+0x460]
1abb5  call for_write_int_fmt_xmit
1abba  mov rax, [rip+iat_PPEXEC_USER]
1abc1  cmp qword ptr [rax+0x30], 8
1abc6  jl rva_1acc9
1abcc  mov rax, [rip+rva_401d0]
1abd3  mov qword ptr [rsp+0x48], 0
1abdc  mov rcx, [rip+iat_DMS_GLOBAL]
1abe3  mov edx, [rcx+0x20]
1abe6  mov dword ptr [rsp+0x252], 0x2010B
1abf1  mov [rsp+0x458], rax
1abf9  lea rax, [rip+rva_3a280]
1ac00  mov [rsp+0x28], rax
1ac05  lea rax, [rsp+0x458]
1ac0d  mov [rsp+0x20], rax
1ac12  mov rcx, r12
1ac15  movabs r8, 0x801208384FF00
1ac1f  lea r9, [rsp+0x252]
1ac27  call for_write_seq_fmt
1ac2c  mov rax, [rip+rva_3fe70]
1ac33  mov dword ptr [rsp+0x24E], 0x2010B
1ac3e  mov [rsp+0x450], rax
1ac46  mov rcx, r12
1ac49  lea rdx, [rsp+0x24E]
1ac51  lea r8, [rsp+0x450]
1ac59  call for_write_seq_fmt_xmit
1ac5e  mov rax, [rip+rva_401c8]
1ac65  mov dword ptr [rsp+0x24A], 0x2010B
1ac70  mov [rsp+0x448], rax
1ac78  mov rcx, r12
1ac7b  lea rdx, [rsp+0x24A]
1ac83  lea r8, [rsp+0x448]
1ac8b  call for_write_seq_fmt_xmit
1ac90  movsd xmm0, [rip+rva_40158]
1ac98  mulsd xmm0, xmm8
1ac9d  mov dword ptr [rsp+0x246], 0x10130
1aca8  movsd [rsp+0x440], xmm0
1acb1  mov rcx, r12
1acb4  lea rdx, [rsp+0x246]
1acbc  lea r8, [rsp+0x440]
1acc4  call for_write_seq_fmt_xmit
1acc9  test byte ptr [rip+rva_45920], 1
1acd0  je rva_1a9e5
1acd6  lea rcx, [rip+rva_2f518]
1acdd  call DMS_WRTTRM
1ace2  jmp rva_1a9e5
1ace7  mov qword ptr [rip+rva_3fea8], 6
1acf2  lea rsi, [rip+rva_2f426]
1acf9  lea rdx, [rip+rva_2f4c0]
1ad00  lea r8, [rip+rva_3fec0]
1ad07  mov r9d, 0xB
1ad0d  mov rcx, rsi
1ad10  call PPSTUB_TQOPEN
1ad15  cmp qword ptr [rip+rva_3fec0], 0
1ad1d  je rva_1ad2a
1ad1f  mov qword ptr [rip+rva_3de10], 0x27
1ad2a  lea rcx, [rip+rva_2f421]
1ad31  lea rdx, [rip+rva_2f4c0]
1ad38  lea r8, [rip+rva_3fec0]
1ad3f  mov r9d, 5
1ad45  call PPSTUB_TQCIO
1ad4a  cmp qword ptr [rip+rva_3fec0], 0
1ad52  mov r13, [rip+iat_DMS_GLOBAL]
1ad59  lea rdi, [rip+rva_2f500]
1ad60  je rva_1ad6d
1ad62  mov qword ptr [rip+rva_3de10], 0x28
1ad6d  lea r12, [rip+rva_3fec0]
1ad74  mov rcx, r12
1ad77  call PPSTUB_TQSHOW
1ad7c  mov rax, [rip+rva_3fec0]
1ad83  test rax, rax
1ad86  je rva_1ad93
1ad88  mov qword ptr [rip+rva_3de10], 0x29
1ad93  mov rcx, [rip+rva_3feb8]
1ad9a  cmp rcx, 1
1ad9e  movabs r15, 0x801208384FF00
1ada8  jne rva_1adff
1adaa  xorpd xmm0, xmm0
1adae  movapd [rip+rva_40160], xmm0
1adb6  lea r9, [rip+rva_40160]
1adbd  mov [rsp+0x20], r12
1adc2  mov qword ptr [rsp+0x28], 2
1adcb  lea rcx, [rip+rva_2f41f]
1add2  lea rdx, [rip+rva_2f500]
1add9  mov r8, rdx
1addc  call PPSTUB_TQCEL
1ade1  mov rax, [rip+rva_3fec0]
1ade8  test rax, rax
1adeb  je rva_1adf8
1aded  mov qword ptr [rip+rva_3de10], 0x2A
1adf8  mov rcx, [rip+rva_3feb8]
1adff  cmp rcx, 2
1ae03  jne rva_1b388
1ae09  movabs rax, 0x407F400000000000
1ae13  mov [rip+rva_40160], rax
1ae1a  lea r9, [rip+rva_40160]
1ae21  mov qword ptr [rip+rva_40168], 0
1ae2c  mov [rsp+0x20], r12
1ae31  mov qword ptr [rsp+0x28], 2
1ae3a  lea rcx, [rip+rva_2f467]
1ae41  lea rdx, [rip+rva_2f500]
1ae48  mov r8, rdx
1ae4b  call PPSTUB_TQCEL
1ae50  cmp qword ptr [rip+rva_3fec0], 0
1ae58  mov rcx, [rip+rva_3feb8]
1ae5f  je rva_1b386
1ae65  mov qword ptr [rip+rva_3de10], 0x2B
1ae70  cmp rcx, 2
1ae74  jg rva_1b38e
1ae7a  jmp rva_1b40c
1ae7f  mov eax, 0xF
1ae84  jmp rva_1af9f
1ae89  lea rax, [rip+rva_2f508]
1ae90  mov [rsp+0x38], rax
1ae95  lea rax, [rip+rva_2f500]
1ae9c  mov [rsp+0x30], rax
1aea1  mov [rsp+0x28], rax
1aea6  mov rax, [rip+iat_DMS_GLOBAL]
1aead  add rax, 0x38
1aeb1  mov [rsp+0x20], rax
1aeb6  mov r9, [rip+iat_PPEXEC_USER]
1aebd  add r9, 0x30
1aec1  lea rcx, [rip+rva_39680]
1aec8  lea rdx, [rip+rva_2f518]
1aecf  lea r8, [rip+rva_3de10]
1aed6  call DMS_IRRCHK
1aedb  test rax, rax
1aede  je rva_1b80e
1aee4  mov rax, [rip+rva_3fec0]
1aeeb  mov qword ptr [rsp+0x48], 0
1aef4  mov dword ptr [rsp+0x240], 0x10B0638
1aeff  mov word ptr [rsp+0x244], 2
1af09  mov qword ptr [rsp+0xC20], 0x320
1af15  mov rcx, [rip+iat_DMS_ERROUT]
1af1c  mov [rsp+0xC28], rcx
1af24  mov qword ptr [rsp+0xC30], 0x50
1af30  mov [rsp+0xC38], rax
1af38  lea rax, [rip+rva_3a844]
1af3f  mov [rsp+0x20], rax
1af44  lea rsi, [rsp+0x48]
1af49  lea r8, [rsp+0x240]
1af51  lea r9, [rsp+0xC20]
1af59  mov rcx, rsi
1af5c  movabs rdx, 0x801208384FF00
1af66  call for_write_int_fmt
1af6b  mov rax, [rip+rva_3fea8]
1af72  mov dword ptr [rsp+0x23C], 0x1010B
1af7d  mov [rsp+0x438], rax
1af85  lea rdx, [rsp+0x23C]
1af8d  lea r8, [rsp+0x438]
1af95  jmp rva_1b7fa
1af9a  mov eax, 0x12
1af9f  mov [rip+rva_3de10], rax
1afa6  lea rax, [rip+rva_2f508]
1afad  mov [rsp+0x38], rax
1afb2  lea rax, [rip+rva_2f500]
1afb9  mov [rsp+0x30], rax
1afbe  mov [rsp+0x28], rax
1afc3  mov rax, [rsp+0x80]
1afcb  mov [rsp+0x20], rax
1afd0  lea rcx, [rip+rva_39680]
1afd7  lea rdx, [rip+rva_2f518]
1afde  lea r8, [rip+rva_3de10]
1afe5  mov r9, [rsp+0xA0]
1afed  call DMS_IRRCHK
1aff2  test rax, rax
1aff5  je rva_18433
1affb  mov rax, [rip+rva_3fec0]
1b002  mov qword ptr [rsp+0x48], 0
1b00b  mov dword ptr [rsp+0x296], 0x10B0638
1b016  mov word ptr [rsp+0x29A], 2
1b020  mov qword ptr [rsp+0xC80], 0x320
1b02c  mov rcx, [rip+iat_DMS_ERROUT]
1b033  mov [rsp+0xC88], rcx
1b03b  mov qword ptr [rsp+0xC90], 0x50
1b047  mov [rsp+0xC98], rax
1b04f  lea rax, [rip+rva_3a844]
1b056  mov [rsp+0x20], rax
1b05b  lea rsi, [rsp+0x48]
1b060  lea r8, [rsp+0x296]
1b068  lea r9, [rsp+0xC80]
1b070  mov rcx, rsi
1b073  mov rdx, rbx
1b076  call for_write_int_fmt
1b07b  mov rax, [rip+rva_3fea8]
1b082  mov dword ptr [rsp+0x292], 0x1010B
1b08d  mov [rsp+0x480], rax
1b095  lea rdx, [rsp+0x292]
1b09d  lea r8, [rsp+0x480]
1b0a5  jmp rva_18e66
1b0aa  lea rax, [rip+rva_2f508]
1b0b1  mov [rsp+0x38], rax
1b0b6  lea rax, [rip+rva_2f500]
1b0bd  mov [rsp+0x30], rax
1b0c2  mov [rsp+0x28], rax
1b0c7  mov rax, [rip+iat_DMS_GLOBAL]
1b0ce  add rax, 0x38
1b0d2  mov [rsp+0x20], rax
1b0d7  mov r9, [rip+iat_PPEXEC_USER]
1b0de  add r9, 0x30
1b0e2  lea rcx, [rip+rva_39680]
1b0e9  lea rdx, [rip+rva_2f518]
1b0f0  lea r8, [rip+rva_2f4b8]
1b0f7  call DMS_IRRCHK
1b0fc  test rax, rax
1b0ff  je rva_1b178
1b101  mov qword ptr [rsp+0x48], 0
1b10a  mov dword ptr [rsp+0x268], 0x10638
1b115  mov qword ptr [rsp+0x6E8], 0x320
1b121  mov rax, [rip+iat_DMS_ERROUT]
1b128  mov [rsp+0x6F0], rax
1b130  mov qword ptr [rsp+0x6F8], 0x50
1b13c  lea rax, [rip+rva_3a690]
1b143  mov [rsp+0x20], rax
1b148  lea rcx, [rsp+0x48]
1b14d  lea r8, [rsp+0x268]
1b155  lea r9, [rsp+0x6E8]
1b15d  movabs rdx, 0x801208384FF00
1b167  call for_write_int_fmt
1b16c  lea rcx, [rip+rva_2f508]
1b173  call DMS_ERRPRT
1b178  lea rcx, [rip+rva_2f431]
1b17f  lea rdx, [rip+rva_3fec0]
1b186  mov r8d, 1
1b18c  call PPSTUB_TQSTRM
1b191  cmp qword ptr [rip+rva_3fec0], 0
1b199  je rva_18433
1b19f  mov qword ptr [rip+rva_3de10], 0x25
1b1aa  jmp rva_18433
1b1af  lea rax, [rip+rva_2f508]
1b1b6  mov [rsp+0x38], rax
1b1bb  lea rax, [rip+rva_2f500]
1b1c2  mov [rsp+0x30], rax
1b1c7  mov [rsp+0x28], rax
1b1cc  mov rax, [rip+iat_DMS_GLOBAL]
1b1d3  add rax, 0x38
1b1d7  mov [rsp+0x20], rax
1b1dc  mov r9, [rip+iat_PPEXEC_USER]
1b1e3  add r9, 0x30
1b1e7  lea rcx, [rip+rva_39680]
1b1ee  lea rdx, [rip+rva_2f518]
1b1f5  lea r8, [rip+rva_2f488]
1b1fc  call DMS_IRRCHK
1b201  test rax, rax
1b204  movabs rdx, 0x801208384FF00
1b20e  je rva_18433
1b214  mov rax, [rip+rva_3fec0]
1b21b  mov qword ptr [rsp+0x48], 0
1b224  mov dword ptr [rsp+0x30E], 0x10B0638
1b22f  mov word ptr [rsp+0x312], 2
1b239  mov qword ptr [rsp+0xD40], 0x320
1b245  mov rcx, [rip+iat_DMS_ERROUT]
1b24c  mov [rsp+0xD48], rcx
1b254  mov qword ptr [rsp+0xD50], 0x50
1b260  mov [rsp+0xD58], rax
1b268  lea rax, [rip+rva_3a844]
1b26f  mov [rsp+0x20], rax
1b274  lea rsi, [rsp+0x48]
1b279  lea r8, [rsp+0x30E]
1b281  lea r9, [rsp+0xD40]
1b289  mov rcx, rsi
1b28c  call for_write_int_fmt
1b291  mov rax, [rip+rva_3fea8]
1b298  mov dword ptr [rsp+0x30A], 0x1010B
1b2a3  mov [rsp+0x4A8], rax
1b2ab  lea rdx, [rsp+0x30A]
1b2b3  lea r8, [rsp+0x4A8]
1b2bb  jmp rva_18e66
1b2c0  lea rax, [rip+rva_2f508]
1b2c7  mov [rsp+0x38], rax
1b2cc  lea rax, [rip+rva_2f500]
1b2d3  mov [rsp+0x30], rax
1b2d8  mov [rsp+0x28], rax
1b2dd  mov rax, [rip+iat_DMS_GLOBAL]
1b2e4  add rax, 0x38
1b2e8  mov [rsp+0x20], rax
1b2ed  mov r9, [rip+iat_PPEXEC_USER]
1b2f4  add r9, 0x30
1b2f8  lea rcx, [rip+rva_39680]
1b2ff  lea rdx, [rip+rva_2f518]
1b306  lea r8, [rip+rva_2f4b0]
1b30d  call DMS_IRRCHK
1b312  test rax, rax
1b315  je rva_18433
1b31b  mov qword ptr [rsp+0x48], 0
1b324  mov dword ptr [rsp+0x28E], 0x10638
1b32f  mov qword ptr [rsp+0x760], 0x320
1b33b  mov rax, [rip+iat_DMS_ERROUT]
1b342  mov [rsp+0x768], rax
1b34a  mov qword ptr [rsp+0x770], 0x50
1b356  lea rax, [rip+rva_3a3ec]
1b35d  mov [rsp+0x20], rax
1b362  lea rcx, [rsp+0x48]
1b367  lea r8, [rsp+0x28E]
1b36f  lea r9, [rsp+0x760]
1b377  movabs rdx, 0x801208384FF00
1b381  jmp rva_190d3
1b386  xor eax, eax
1b388  cmp rcx, 2
1b38c  jle rva_1b403
1b38e  movsd xmm0, [rip+rva_3fe40]
1b396  addsd xmm0, [rip+rva_3fe38]
1b39e  mulsd xmm0, [rip+rva_2f338]
1b3a6  movsd [rip+rva_40160], xmm0
1b3ae  lea r9, [rip+rva_40160]
1b3b5  mov qword ptr [rip+rva_40168], 0
1b3c0  mov [rsp+0x20], r12
1b3c5  mov qword ptr [rsp+0x28], 2
1b3ce  lea rcx, [rip+rva_2f467]
1b3d5  lea rdx, [rip+rva_401e8]
1b3dc  lea r8, [rip+rva_401e0]
1b3e3  call PPSTUB_TQCEL
1b3e8  cmp qword ptr [rip+rva_3fec0], 0
1b3f0  je rva_1b6d7
1b3f6  mov qword ptr [rip+rva_3de10], 0x2C
1b401  jmp rva_1b40c
1b403  test rax, rax
1b406  je rva_1b6d7
1b40c  lea r12, [rip+rva_3fed0]
1b413  lea rdx, [rip+rva_3fec0]
1b41a  mov r8d, 0x50
1b420  mov rcx, r12
1b423  call PPSTUB_TQERR
1b428  lea rdx, [rip+rva_2f508]
1b42f  mov [rsp+0x38], rdx
1b434  mov [rsp+0x30], rdi
1b439  mov [rsp+0x28], rdi
1b43e  lea rax, [r13+0x38]
1b442  mov [rsp+0x20], rax
1b447  mov r9, [rip+iat_PPEXEC_USER]
1b44e  add r9, 0x30
1b452  lea rcx, [rip+rva_39680]
1b459  lea r8, [rip+rva_3de10]
1b460  call DMS_IRRCHK
1b465  test rax, rax
1b468  je rva_1b5a6
1b46e  mov qword ptr [rsp+0x48], 0
1b477  mov dword ptr [rsp+0x236], 0x6380638
1b482  mov word ptr [rsp+0x23A], 2
1b48c  mov qword ptr [rsp+0xEA0], 0x320
1b498  mov rax, [rip+iat_DMS_ERROUT]
1b49f  mov [rsp+0xEA8], rax
1b4a7  mov qword ptr [rsp+0xEB0], 0x50
1b4b3  mov qword ptr [rsp+0xEB8], 0x50
1b4bf  mov [rsp+0xEC0], r12
1b4c7  mov qword ptr [rsp+0xEC8], 0x50
1b4d3  lea rax, [rip+rva_3a220]
1b4da  mov [rsp+0x20], rax
1b4df  lea r13, [rsp+0x48]
1b4e4  lea r8, [rsp+0x236]
1b4ec  lea r9, [rsp+0xEA0]
1b4f4  mov rcx, r13
1b4f7  mov rdx, r15
1b4fa  call for_write_int_fmt
1b4ff  mov dword ptr [rsp+0x232], 0x20638
1b50a  mov qword ptr [rsp+0x6D0], 0x50
1b516  lea rax, [rip+rva_3ff20]
1b51d  mov [rsp+0x6D8], rax
1b525  mov qword ptr [rsp+0x6E0], 0x50
1b531  lea rdx, [rsp+0x232]
1b539  lea r8, [rsp+0x6D0]
1b541  mov rcx, r13
1b544  call for_write_int_fmt_xmit
1b549  mov dword ptr [rsp+0x22E], 0x10638
1b554  mov qword ptr [rsp+0x6B8], 0x50
1b560  lea rax, [rip+rva_3ff70]
1b567  mov [rsp+0x6C0], rax
1b56f  mov qword ptr [rsp+0x6C8], 0x50
1b57b  lea rdx, [rsp+0x22E]
1b583  lea r8, [rsp+0x6B8]
1b58b  mov rcx, r13
1b58e  mov r13, [rip+iat_DMS_GLOBAL]
1b595  call for_write_int_fmt_xmit
1b59a  lea rcx, [rip+rva_2f4f0]
1b5a1  call DMS_ERRPRT
1b5a6  mov qword ptr [rsp+0x48], 0
1b5af  mov dword ptr [rsp+0x228], 0x6380638
1b5ba  mov word ptr [rsp+0x22C], 2
1b5c4  mov qword ptr [rsp+0xE70], 0x640
1b5d0  mov rax, [rip+iat_DMS_MAXWRT]
1b5d7  mov [rsp+0xE78], rax
1b5df  mov qword ptr [rsp+0xE80], 0x50
1b5eb  mov qword ptr [rsp+0xE88], 0x50
1b5f7  mov [rsp+0xE90], r12
1b5ff  mov qword ptr [rsp+0xE98], 0x50
1b60b  lea rax, [rip+rva_3a220]
1b612  mov [rsp+0x20], rax
1b617  lea r12, [rsp+0x48]
1b61c  lea r8, [rsp+0x228]
1b624  lea r9, [rsp+0xE70]
1b62c  mov rcx, r12
1b62f  mov rdx, r15
1b632  call for_write_int_fmt
1b637  mov dword ptr [rsp+0x224], 0x20638
1b642  mov qword ptr [rsp+0x6A0], 0x50
1b64e  lea rax, [rip+rva_3ff20]
1b655  mov [rsp+0x6A8], rax
1b65d  mov qword ptr [rsp+0x6B0], 0x50
1b669  lea rdx, [rsp+0x224]
1b671  lea r8, [rsp+0x6A0]
1b679  mov rcx, r12
1b67c  call for_write_int_fmt_xmit
1b681  mov dword ptr [rsp+0x220], 0x10638
1b68c  mov qword ptr [rsp+0x688], 0x50
1b698  lea rax, [rip+rva_3ff70]
1b69f  mov [rsp+0x690], rax
1b6a7  mov qword ptr [rsp+0x698], 0x50
1b6b3  lea rdx, [rsp+0x220]
1b6bb  lea r8, [rsp+0x688]
1b6c3  mov rcx, r12
1b6c6  call for_write_int_fmt_xmit
1b6cb  lea rcx, [rip+rva_2f4f0]
1b6d2  call DMS_WRTTRM
1b6d7  lea rcx, [rip+rva_2f4c0]
1b6de  lea rdx, [rip+rva_3fec0]
1b6e5  call PPSTUB_TQCLOS
1b6ea  cmp qword ptr [rip+rva_3fec0], 0
1b6f2  je rva_1b82c
1b6f8  mov qword ptr [rip+rva_3de10], 0x2D
1b703  lea r8, [rip+rva_3de10]
1b70a  lea rax, [rip+rva_2f508]
1b711  mov [rsp+0x38], rax
1b716  mov [rsp+0x30], rdi
1b71b  mov [rsp+0x28], rdi
1b720  add r13, 0x38
1b724  mov [rsp+0x20], r13
1b729  mov r9, [rip+iat_PPEXEC_USER]
1b730  add r9, 0x30
1b734  lea rcx, [rip+rva_39680]
1b73b  lea rdx, [rip+rva_2f518]
1b742  call DMS_IRRCHK
1b747  test rax, rax
1b74a  je rva_1b80e
1b750  mov rax, [rip+rva_3fea8]
1b757  mov qword ptr [rsp+0x48], 0
1b760  mov dword ptr [rsp+0x21A], 0x10B0638
1b76b  mov word ptr [rsp+0x21E], 2
1b775  mov qword ptr [rsp+0xC00], 0x320
1b781  mov rcx, [rip+iat_DMS_ERROUT]
1b788  mov [rsp+0xC08], rcx
1b790  mov qword ptr [rsp+0xC10], 0x50
1b79c  mov [rsp+0xC18], rax
1b7a4  lea rax, [rip+rva_3a174]
1b7ab  mov [rsp+0x20], rax
1b7b0  lea rsi, [rsp+0x48]
1b7b5  lea r8, [rsp+0x21A]
1b7bd  lea r9, [rsp+0xC00]
1b7c5  mov rcx, rsi
1b7c8  mov rdx, r15
1b7cb  call for_write_int_fmt
1b7d0  mov rax, [rip+rva_3fec0]
1b7d7  mov dword ptr [rsp+0x216], 0x1010B
1b7e2  mov [rsp+0x430], rax
1b7ea  lea rdx, [rsp+0x216]
1b7f2  lea r8, [rsp+0x430]
1b7fa  mov rcx, rsi
1b7fd  call for_write_int_fmt_xmit
1b802  lea rcx, [rip+rva_2f508]
1b809  call DMS_ERRPRT
1b80e  lea rcx, [rip+rva_2f431]
1b815  lea rdx, [rip+rva_3fec0]
1b81c  mov r8d, 1
1b822  call PPSTUB_TQSTRM
1b827  jmp rva_18433
1b82c  test byte ptr [rip+rva_45920], 1
1b833  je rva_1bcaf
1b839  mov qword ptr [rsp+0x48], 0
1b842  movabs rax, 0x1A0438000D0438
1b84c  mov [rsp+0x4F4], rax
1b854  mov dword ptr [rsp+0x4FC], 1
1b85f  mov qword ptr [rsp+0xBE0], 0xB
1b86b  mov [rsp+0xBE8], rsi
1b873  mov qword ptr [rsp+0xBF0], 7
1b87f  lea rax, [rip+rva_2f418]
1b886  mov [rsp+0xBF8], rax
1b88e  lea r8, [r15+1]
1b892  lea rax, [rsp+0xBE0]
1b89a  mov [rsp+0x20], rax
1b89f  lea rcx, [rsp+0x48]
1b8a4  lea r9, [rsp+0x4F4]
1b8ac  mov edx, 0x47
1b8b1  call for_open
1b8b6  test eax, eax
1b8b8  jg rva_1bcaf
1b8be  mov qword ptr [rsp+0x48], 0
1b8c7  mov edx, [r13+0x20]
1b8cb  mov dword ptr [rsp+0x212], 0x20438
1b8d6  mov qword ptr [rsp+0x5E0], 0x28
1b8e2  lea rax, [rip+rva_2f3f0]
1b8e9  mov [rsp+0x5E8], rax
1b8f1  lea rax, [rip+rva_3ad5c]
1b8f8  mov [rsp+0x28], rax
1b8fd  lea rax, [rsp+0x5E0]
1b905  mov [rsp+0x20], rax
1b90a  lea rsi, [rsp+0x48]
1b90f  lea r9, [rsp+0x212]
1b917  mov rcx, rsi
1b91a  mov r8, r15
1b91d  call for_write_seq_fmt
1b922  mov rax, [r13+0xD0]
1b929  mov dword ptr [rsp+0x20E], 0x2010B
1b934  mov [rsp+0x428], rax
1b93c  lea rdx, [rsp+0x20E]
1b944  lea r8, [rsp+0x428]
1b94c  mov rcx, rsi
1b94f  call for_write_seq_fmt_xmit
1b954  mov rax, [r13+0xD8]
1b95b  mov dword ptr [rsp+0x20A], 0x2010B
1b966  mov [rsp+0x420], rax
1b96e  lea rdx, [rsp+0x20A]
1b976  lea r8, [rsp+0x420]
1b97e  mov rcx, rsi
1b981  call for_write_seq_fmt_xmit
1b986  mov dword ptr [rsp+0x206], 0x10438
1b991  mov qword ptr [rsp+0x5D0], 4
1b99d  lea rdi, [rip+rva_2f3e9]
1b9a4  mov [rsp+0x5D8], rdi
1b9ac  lea rdx, [rsp+0x206]
1b9b4  lea r8, [rsp+0x5D0]
1b9bc  mov rcx, rsi
1b9bf  call for_write_seq_fmt_xmit
1b9c4  lea r12, [rip+rva_40038]
1b9cb  lea rbp, [r15+3]
1b9cf  lea rbx, [rip+rva_3ad88]
1b9d6  lea r13, [rsp+0x1FE]
1b9de  mov qword ptr [rsp+0x48], 0
1b9e7  mov dword ptr [rsp+0x202], 0x10438
1b9f2  mov qword ptr [rsp+0x5C0], 0xC8
1b9fe  mov [rsp+0x5C8], r12
1ba06  mov [rsp+0x28], rbx
1ba0b  lea rax, [rsp+0x5C0]
1ba13  mov [rsp+0x20], rax
1ba18  mov rcx, rsi
1ba1b  mov edx, 0x47
1ba20  mov r8, rbp
1ba23  lea r9, [rsp+0x202]
1ba2b  call for_read_seq_fmt
1ba30  cmp eax, 0xFFFFFFFF
1ba33  je rva_1bb74
1ba39  test eax, eax
1ba3b  jg rva_1bb74
1ba41  mov edx, 0xC8
1ba46  mov rcx, r12
1ba49  call DMS_STRLEN
1ba4e  test rax, rax
1ba51  mov ecx, 0
1ba56  cmovle rax, rcx
1ba5a  mov qword ptr [rsp+0x48], 0
1ba63  mov rcx, [rip+iat_DMS_GLOBAL]
1ba6a  mov edx, [rcx+0x20]
1ba6d  mov dword ptr [rsp+0x1FE], 0x10438
1ba78  mov [rsp+0x5B0], rax
1ba80  mov [rsp+0x5B8], r12
1ba88  lea rax, [rip+rva_3ad94]
1ba8f  mov [rsp+0x28], rax
1ba94  lea rax, [rsp+0x5B0]
1ba9c  mov [rsp+0x20], rax
1baa1  mov rcx, rsi
1baa4  mov r8, r15
1baa7  mov r9, r13
1baaa  call for_write_seq_fmt
1baaf  jmp rva_1b9de
1bab4  mov eax, 0xA
1bab9  jmp rva_1af9f
1babe  lea rax, [rip+rva_2f508]
1bac5  mov [rsp+0x38], rax
1baca  lea rax, [rip+rva_2f500]
1bad1  mov [rsp+0x30], rax
1bad6  mov [rsp+0x28], rax
1badb  mov rax, [rsp+0x80]
1bae3  mov [rsp+0x20], rax
1bae8  lea rcx, [rip+rva_39680]
1baef  lea rdx, [rip+rva_2f518]
1baf6  lea r8, [rip+rva_2f4d8]
1bafd  mov r9, [rsp+0xA0]
1bb05  call DMS_IRRCHK
1bb0a  test rax, rax
1bb0d  je rva_18433
1bb13  mov qword ptr [rsp+0x48], 0
1bb1c  mov dword ptr [rsp+0x2EA], 0x10638
1bb27  mov qword ptr [rsp+0x7F0], 0x320
1bb33  mov rax, [rip+iat_DMS_ERROUT]
1bb3a  mov [rsp+0x7F8], rax
1bb42  mov qword ptr [rsp+0x800], 0x50
1bb4e  lea rax, [rip+rva_3a5b4]
1bb55  mov [rsp+0x20], rax
1bb5a  lea rcx, [rsp+0x48]
1bb5f  lea r8, [rsp+0x2EA]
1bb67  lea r9, [rsp+0x7F0]
1bb6f  jmp rva_1decd
1bb74  mov qword ptr [rsp+0x48], 0
1bb7d  mov r13, [rip+iat_DMS_GLOBAL]
1bb84  mov edx, [r13+0x20]
1bb88  mov dword ptr [rsp+0x1FA], 0x20438
1bb93  mov qword ptr [rsp+0x5A0], 0x29
1bb9f  lea rax, [rip+rva_2f3c0]
1bba6  mov [rsp+0x5A8], rax
1bbae  lea rax, [rip+rva_3adac]
1bbb5  mov [rsp+0x28], rax
1bbba  lea rax, [rsp+0x5A0]
1bbc2  mov [rsp+0x20], rax
1bbc7  lea rsi, [rsp+0x48]
1bbcc  lea r9, [rsp+0x1FA]
1bbd4  mov rcx, rsi
1bbd7  mov r8, r15
1bbda  call for_write_seq_fmt
1bbdf  mov rax, [r13+0xD0]
1bbe6  mov dword ptr [rsp+0x1F6], 0x2010B
1bbf1  mov [rsp+0x418], rax
1bbf9  lea rdx, [rsp+0x1F6]
1bc01  lea r8, [rsp+0x418]
1bc09  mov rcx, rsi
1bc0c  call for_write_seq_fmt_xmit
1bc11  mov rax, [r13+0xD8]
1bc18  mov dword ptr [rsp+0x1F2], 0x2010B
1bc23  mov [rsp+0x410], rax
1bc2b  lea rdx, [rsp+0x1F2]
1bc33  lea r8, [rsp+0x410]
1bc3b  mov rcx, rsi
1bc3e  call for_write_seq_fmt_xmit
1bc43  mov dword ptr [rsp+0x1EE], 0x10438
1bc4e  mov qword ptr [rsp+0x590], 4
1bc5a  mov [rsp+0x598], rdi
1bc62  lea rdx, [rsp+0x1EE]
1bc6a  lea r8, [rsp+0x590]
1bc72  mov rcx, rsi
1bc75  call for_write_seq_fmt_xmit
1bc7a  mov qword ptr [rsp+0x48], 0
1bc83  mov dword ptr [rsp+0x1EA], 1
1bc8e  mov qword ptr [rsp+0x20], 0
1bc97  lea r9, [rsp+0x1EA]
1bc9f  mov rcx, rsi
1bca2  mov edx, 0x47
1bca7  mov r8, r15
1bcaa  call for_close
1bcaf  mov r9, [rsp+0x1018]
1bcb7  add r9, 0x18
1bcbb  lea rax, [rip+rva_3fec0]
1bcc2  mov [rsp+0x20], rax
1bcc7  mov qword ptr [rsp+0x28], 2
1bcd0  lea rcx, [rip+rva_2f469]
1bcd7  lea rdi, [rip+rva_2f500]
1bcde  mov rdx, rdi
1bce1  mov r8, rdi
1bce4  mov rsi, r9
1bce7  call PPSTUB_TQGETR
1bcec  cmp qword ptr [rip+rva_3fec0], 0
1bcf4  je rva_1bdc9
1bcfa  lea rax, [rip+rva_2f508]
1bd01  mov [rsp+0x38], rax
1bd06  mov [rsp+0x30], rdi
1bd0b  mov [rsp+0x28], rdi
1bd10  add r13, 0x38
1bd14  mov [rsp+0x20], r13
1bd19  mov r9, [rip+iat_PPEXEC_USER]
1bd20  add r9, 0x30
1bd24  lea rcx, [rip+rva_39680]
1bd2b  lea rdx, [rip+rva_2f518]
1bd32  lea r8, [rip+rva_2f4c8]
1bd39  call DMS_IRRCHK
1bd3e  test rax, rax
1bd41  je rva_1b80e
1bd47  mov rax, [rip+rva_3fec0]
1bd4e  mov qword ptr [rsp+0x48], 0
1bd57  mov dword ptr [rsp+0x1E4], 0x10B0638
1bd62  mov word ptr [rsp+0x1E8], 1
1bd6c  mov qword ptr [rsp+0xBC0], 0x320
1bd78  mov rcx, [rip+iat_DMS_ERROUT]
1bd7f  mov [rsp+0xBC8], rcx
1bd87  mov qword ptr [rsp+0xBD0], 0x50
1bd93  mov [rsp+0xBD8], rax
1bd9b  lea rax, [rip+rva_3a0dc]
1bda2  mov [rsp+0x20], rax
1bda7  lea rcx, [rsp+0x48]
1bdac  lea r8, [rsp+0x1E4]
1bdb4  lea r9, [rsp+0xBC0]
1bdbc  mov rdx, r15
1bdbf  call for_write_int_fmt
1bdc4  jmp rva_1b802
1bdc9  mov rax, [rsp+0xFB0]
1bdd1  cmp qword ptr [rax], 1
1bdd5  jle rva_1be9d
1bddb  lea rax, [rip+rva_2f508]
1bde2  mov [rsp+0x38], rax
1bde7  mov [rsp+0x30], rdi
1bdec  mov [rsp+0x28], rdi
1bdf1  lea rax, [r13+0x38]
1bdf5  mov [rsp+0x20], rax
1bdfa  mov r9, [rip+iat_PPEXEC_USER]
1be01  add r9, 0x30
1be05  lea rcx, [rip+rva_39680]
1be0c  lea rdx, [rip+rva_2f510]
1be13  lea r8, [rip+rva_2f4d0]
1be1a  call DMS_IRRCHK
1be1f  test rax, rax
1be22  je rva_1be9f
1be24  mov qword ptr [rsp+0x48], 0
1be2d  mov dword ptr [rsp+0x1E0], 0x10638
1be38  mov qword ptr [rsp+0x670], 0x320
1be44  mov rax, [rip+iat_DMS_ERROUT]
1be4b  mov [rsp+0x678], rax
1be53  mov qword ptr [rsp+0x680], 0x50
1be5f  lea rax, [rip+rva_3a018]
1be66  mov [rsp+0x20], rax
1be6b  lea rcx, [rsp+0x48]
1be70  lea r8, [rsp+0x1E0]
1be78  lea r9, [rsp+0x670]
1be80  movabs rdx, 0x801208384FF00
1be8a  call for_write_int_fmt
1be8f  lea rcx, [rip+rva_2f510]
1be96  call DMS_ERRPRT
1be9b  jmp rva_1be9f
1be9d  jne rva_1bedb
1be9f  movsd xmm0, [rsi]
1bea3  xorpd xmm0, [rip+rva_2e710]
1beab  mov rax, [rsp+0xFB8]
1beb3  movlpd [rax], xmm0
1beb7  mov rcx, [r14]
1beba  test rcx, rcx
1bebd  jle rva_1bedb
1bebf  xor edx, edx
1bec1  mov r8, [rsp+0x88]
1bec9  addsd xmm0, [r8+rdx*8]
1becf  inc rdx
1bed2  cmp rdx, rcx
1bed5  jl rva_1bec9
1bed7  movsd [rax], xmm0
1bedb  mov qword ptr [rip+rva_3fea8], 7
1bee6  mov qword ptr [rip+rva_401c0], 0
1bef1  mov r13, [rip+rva_55b10]
1bef8  mov qword ptr [rip+rva_3fea0], 1
1bf03  test r13, r13
1bf06  jle rva_1c0db
1bf0c  lea rsi, [rip+rva_3fea0]
1bf13  lea rbx, [rip+rva_3fff0]
1bf1a  lea r14, [rip+rva_2f3b9]
1bf21  lea r15, [rip+rva_2f44b]
1bf28  lea r12, [rip+rva_2f500]
1bf2f  lea rbp, [rip+rva_40150]
1bf36  xorpd xmm6, xmm6
1bf3a  lea rdi, [rip+rva_3fec0]
1bf41  jmp rva_1bf5e
1bf43  mov rax, [rip+rva_3fea0]
1bf4a  lea rcx, [rax+1]
1bf4e  mov [rip+rva_3fea0], rcx
1bf55  cmp rax, r13
1bf58  jge rva_1c019
1bf5e  mov r9d, 0x18
1bf64  mov rcx, rsi
1bf67  mov rdx, rbx
1bf6a  mov r8, rdi
1bf6d  call PPSTUB_TQGSP
1bf72  cmp qword ptr [rip+rva_3fec0], 0
1bf7a  je rva_1bf87
1bf7c  mov qword ptr [rip+rva_3de10], 0x30
1bf87  mov qword ptr [rsp+0x20], 2
1bf90  mov edx, 2
1bf95  mov r9d, 2
1bf9b  mov rcx, rbx
1bf9e  mov r8, r14
1bfa1  call for_cpstr
1bfa6  test al, 1
1bfa8  je rva_1bf43
1bfaa  mov [rsp+0x20], rdi
1bfaf  mov qword ptr [rsp+0x28], 2
1bfb8  mov rcx, r15
1bfbb  mov rdx, rsi
1bfbe  mov r8, r12
1bfc1  mov r9, rbp
1bfc4  call PPSTUB_TQGETR
1bfc9  cmp qword ptr [rip+rva_3fec0], 0
1bfd1  je rva_1bfde
1bfd3  mov qword ptr [rip+rva_3de10], 0x31
1bfde  movsd xmm0, [rip+rva_40150]
1bfe6  ucomisd xmm0, xmm6
1bfea  mov rax, [rip+rva_3fea0]
1bff1  jbe rva_1bf4a
1bff7  mov rcx, [rip+rva_401c0]
1bffe  lea rdx, [rcx+1]
1c002  mov [rip+rva_401c0], rdx
1c009  lea rdx, [rip+rva_40200]
1c010  mov [rdx+rcx*8], rax
1c014  jmp rva_1bf4a
1c019  mov rax, [rip+rva_401c0]
1c020  jmp rva_1c0dd
1c025  lea rax, [rip+rva_2f508]
1c02c  mov [rsp+0x38], rax
1c031  lea rax, [rip+rva_2f500]
1c038  mov [rsp+0x30], rax
1c03d  mov [rsp+0x28], rax
1c042  mov rax, [rsp+0x80]
1c04a  mov [rsp+0x20], rax
1c04f  lea rcx, [rip+rva_39680]
1c056  lea rdx, [rip+rva_2f518]
1c05d  lea r8, [rip+rva_2f498]
1c064  mov r9, [rsp+0xA0]
1c06c  call DMS_IRRCHK
1c071  test rax, rax
1c074  je rva_18433
1c07a  mov qword ptr [rsp+0x48], 0
1c083  mov dword ptr [rsp+0x2E2], 0x10638
1c08e  mov qword ptr [rsp+0x7C0], 0x320
1c09a  mov rax, [rip+iat_DMS_ERROUT]
1c0a1  mov [rsp+0x7C8], rax
1c0a9  mov qword ptr [rsp+0x7D0], 0x50
1c0b5  lea rax, [rip+rva_3a5b4]
1c0bc  mov [rsp+0x20], rax
1c0c1  lea rcx, [rsp+0x48]
1c0c6  lea r8, [rsp+0x2E2]
1c0ce  lea r9, [rsp+0x7C0]
1c0d6  jmp rva_1decd
1c0db  xor eax, eax
1c0dd  mov qword ptr [rsp+0x48], 0
1c0e6  mov dword ptr [rsp+0x1DA], 0x10B0638
1c0f1  mov word ptr [rsp+0x1DE], 1
1c0fb  mov qword ptr [rsp+0xBA0], 0x640
1c107  mov rcx, [rip+iat_DMS_MAXWRT]
1c10e  mov [rsp+0xBA8], rcx
1c116  mov qword ptr [rsp+0xBB0], 0x50
1c122  mov [rsp+0xBB8], rax
1c12a  lea rax, [rip+rva_39fcc]
1c131  mov [rsp+0x20], rax
1c136  lea rcx, [rsp+0x48]
1c13b  lea r8, [rsp+0x1DA]
1c143  lea r9, [rsp+0xBA0]
1c14b  movabs rdx, 0x801208384FF00
1c155  call for_write_int_fmt
1c15a  test byte ptr [rip+rva_45920], 1
1c161  je rva_1c16f
1c163  lea rcx, [rip+rva_2f508]
1c16a  call DMS_WRTTRM
1c16f  cmp qword ptr [rip+rva_3fec0], 0
1c177  je rva_1c28e
1c17d  lea rax, [rip+rva_2f508]
1c184  mov [rsp+0x38], rax
1c189  lea rax, [rip+rva_2f500]
1c190  mov [rsp+0x30], rax
1c195  mov [rsp+0x28], rax
1c19a  mov rax, [rip+iat_DMS_GLOBAL]
1c1a1  add rax, 0x38
1c1a5  mov [rsp+0x20], rax
1c1aa  mov r9, [rip+iat_PPEXEC_USER]
1c1b1  add r9, 0x30
1c1b5  lea rcx, [rip+rva_39680]
1c1bc  lea rdx, [rip+rva_2f518]
1c1c3  lea r8, [rip+rva_3de10]
1c1ca  call DMS_IRRCHK
1c1cf  test rax, rax
1c1d2  je rva_1b80e
1c1d8  mov rax, [rip+rva_3fec0]
1c1df  mov qword ptr [rsp+0x48], 0
1c1e8  mov dword ptr [rsp+0x1D4], 0x10B0638
1c1f3  mov word ptr [rsp+0x1D8], 2
1c1fd  mov qword ptr [rsp+0xB80], 0x320
1c209  mov rcx, [rip+iat_DMS_ERROUT]
1c210  mov [rsp+0xB88], rcx
1c218  mov qword ptr [rsp+0xB90], 0x50
1c224  mov [rsp+0xB98], rax
1c22c  lea rax, [rip+rva_3a844]
1c233  mov [rsp+0x20], rax
1c238  lea rsi, [rsp+0x48]
1c23d  lea r8, [rsp+0x1D4]
1c245  lea r9, [rsp+0xB80]
1c24d  mov rcx, rsi
1c250  movabs rdx, 0x801208384FF00
1c25a  call for_write_int_fmt
1c25f  mov rax, [rip+rva_3fea8]
1c266  mov dword ptr [rsp+0x1D0], 0x1010B
1c271  mov [rsp+0x408], rax
1c279  lea rdx, [rsp+0x1D0]
1c281  lea r8, [rsp+0x408]
1c289  jmp rva_1b7fa
1c28e  mov rax, [rsp+0xFA0]
1c296  mov rax, [rax]
1c299  mov qword ptr [rip+rva_3fea0], 1
1c2a4  mov [rsp+0xA8], rax
1c2ac  test rax, rax
1c2af  mov r15, [rsp+0x78]
1c2b4  mov rdx, [rsp+0xFF0]
1c2bc  jle rva_1c4db
1c2c2  mov rax, [rsp+0xFE8]
1c2ca  mov r8, [rax]
1c2cd  mov esi, 1
1c2d2  mov rdi, r8
1c2d5  jmp rva_1c2f3
1c2d7  lea rax, [rsi+1]
1c2db  mov [rip+rva_3fea0], rax
1c2e2  cmp rsi, [rsp+0xA8]
1c2ea  mov rsi, rax
1c2ed  jge rva_1c4db
1c2f3  mov qword ptr [rip+rva_401e8], 1
1c2fe  test r8, r8
1c301  jle rva_1c2d7
1c303  mov ebp, 1
1c308  jmp rva_1c32f
1c30a  inc rbx
1c30d  mov [rip+rva_3fe98], rbx
1c314  lea rax, [rbp+1]
1c318  mov [rip+rva_401e8], rax
1c31f  cmp rbp, r8
1c322  mov rbp, rax
1c325  mov rdx, [rsp+0xFF0]
1c32d  jge rva_1c2d7
1c32f  mov rax, [rdx+rbp*8-8]
1c334  dec rax
1c337  mov [rip+rva_401d8], rax
1c33e  cmp rbp, r8
1c341  jge rva_1c34d
1c343  lea rcx, [rbp-1]
1c347  mov rbx, [rdx+rbp*8]
1c34b  jmp rva_1c36b
1c34d  mov rcx, [rsp+0x1070]
1c355  call SHS_NSVAR
1c35a  mov r8, rdi
1c35d  mov rbx, rax
1c360  mov rbp, [rip+rva_401e8]
1c367  lea rcx, [rbp-1]
1c36b  mov rsi, [rip+rva_3fea0]
1c372  lea rax, [rsi-1]
1c376  imul rax, r15
1c37a  mov rdx, [rsp+0xFA8]
1c382  lea r13, [rdx+rax]
1c386  mov rdx, [rsp+0xFF8]
1c38e  cmp qword ptr [rdx+rcx*8], 3
1c393  mov r12, [rip+rva_401d8]
1c39a  mov rcx, [rip+iat_DMS_NCOMP]
1c3a1  jge rva_1c3d0
1c3a3  mov r14, [rcx]
1c3a6  test r14, r14
1c3a9  jle rva_1c427
1c3ab  cmp r14, 0xC
1c3af  jbe rva_1c409
1c3b1  lea rcx, [r12*8]
1c3b9  add rcx, r13
1c3bc  lea r8, [r14*8]
1c3c4  xor edx, edx
1c3c6  call rva_25d30
1c3cb  mov r8, rdi
1c3ce  jmp rva_1c427
1c3d0  mov r14, [rcx+8]
1c3d4  test r14, r14
1c3d7  jle rva_1c490
1c3dd  cmp r14, 0xC
1c3e1  jbe rva_1c472
1c3e7  lea rcx, [r12*8]
1c3ef  add rcx, r13
1c3f2  lea r8, [r14*8]
1c3fa  xor edx, edx
1c3fc  call rva_25d30
1c401  mov r8, rdi
1c404  jmp rva_1c490
1c409  lea rax, [rax+r12*8]
1c40d  add rax, [rsp+0xFA8]
1c415  xor ecx, ecx
1c417  mov qword ptr [rax+rcx*8], 0
1c41f  inc rcx
1c422  cmp r14, rcx
1c425  jne rva_1c417
1c427  lea rax, [r12+r14]
1c42b  mov qword ptr [r13+rax*8], 0
1c434  lea rax, [r12+r14]
1c438  add rax, 2
1c43c  mov [rip+rva_3fe98], rax
1c443  cmp rbx, rax
1c446  jl rva_1c314
1c44c  mov rax, [rip+iat_DMS_RGLOB]
1c453  movsd xmm0, [rax]
1c457  lea rax, [r12+r14]
1c45b  inc rax
1c45e  movsd [r13+rax*8], xmm0
1c465  inc rax
1c468  cmp rax, rbx
1c46b  jl rva_1c45e
1c46d  jmp rva_1c30a
1c472  lea rax, [rax+r12*8]
1c476  add rax, [rsp+0xFA8]
1c47e  xor ecx, ecx
1c480  mov qword ptr [rax+rcx*8], 0
1c488  inc rcx
1c48b  cmp r14, rcx
1c48e  jne rva_1c480
1c490  lea rax, [r12+r14]
1c494  mov qword ptr [r13+rax*8], 0
1c49d  lea rax, [r12+r14]
1c4a1  add rax, 2
1c4a5  mov [rip+rva_3fe98], rax
1c4ac  cmp rbx, rax
1c4af  jl rva_1c314
1c4b5  mov rax, [rip+iat_DMS_RGLOB]
1c4bc  movsd xmm0, [rax]
1c4c0  lea rax, [r14+r12]
1c4c4  inc rax
1c4c7  movsd [r13+rax*8], xmm0
1c4ce  inc rax
1c4d1  cmp rax, rbx
1c4d4  jl rva_1c4c7
1c4d6  jmp rva_1c30a
1c4db  mov rdx, [rip+rva_401c0]
1c4e2  mov rcx, [rsp+0xA8]
1c4ea  lea rax, [rcx-1]
1c4ee  cmp rcx, rdx
1c4f1  mov [rsp+0xB8], rdx
1c4f9  mov rcx, rdx
1c4fc  mov [rsp+0x88], rax
1c504  cmovl rcx, rax
1c508  mov qword ptr [rip+rva_3fea0], 1
1c513  mov [rsp+0x90], rcx
1c51b  test rcx, rcx
1c51e  jle rva_1d3c9
1c524  xor ecx, ecx
1c526  lea r12, [rip+rva_40200]
1c52d  xorpd xmm6, xmm6
1c531  mov rax, [rip+iat_PPEXEC_USER]
1c538  add rax, 0x30
1c53c  mov [rsp+0x80], rax
1c544  xorpd xmm7, xmm7
1c548  movsd xmm8, [rip+rva_2f330]
1c551  mov rax, [rip+iat_DMS_GLOBAL]
1c558  add rax, 0x38
1c55c  mov [rsp+0x98], rax
1c564  lea rsi, [rsp+0x48]
1c569  lea r13, [rip+rva_3fe98]
1c570  lea rbp, [rip+rva_45940]
1c577  lea r14, [rip+rva_2f340]
1c57e  mov rdi, [rsp+0xFA8]
1c586  jmp rva_1c5a1
1c588  lea rax, [rcx+1]
1c58c  mov [rip+rva_3fea0], rax
1c593  cmp rcx, [rsp+0x90]
1c59b  jge rva_1d3ba
1c5a1  lea rdx, [r12+rcx*8]
1c5a5  lea rbx, [rip+rva_3fec0]
1c5ac  mov [rsp+0x20], rbx
1c5b1  mov qword ptr [rsp+0x28], 2
1c5ba  lea rcx, [rip+rva_2f467]
1c5c1  lea r15, [rip+rva_2f500]
1c5c8  mov r8, r15
1c5cb  lea r9, [rip+rva_3fe30]
1c5d2  call PPSTUB_TQGETR
1c5d7  mov rax, [rip+rva_3fea0]
1c5de  lea rdx, [r12+rax*8]
1c5e2  add rdx, 0xFFFFFFFFFFFFFFF8
1c5e6  mov [rsp+0x20], rbx
1c5eb  mov qword ptr [rsp+0x28], 2
1c5f4  lea rcx, [rip+rva_2f46b]
1c5fb  mov r8, r15
1c5fe  lea r9, [rip+rva_3fe48]
1c605  call PPSTUB_TQGETR
1c60a  mov rax, [rip+rva_3fea0]
1c611  lea rcx, [r12+rax*8]
1c615  add rcx, 0xFFFFFFFFFFFFFFF8
1c619  lea rdx, [rip+rva_401b8]
1c620  mov r8, rbx
1c623  call PPSTUB_TQNOPC
1c628  mov qword ptr [rip+rva_40148], 0
1c633  mov qword ptr [rip+rva_401f0], 0
1c63e  mov qword ptr [rip+rva_3fe20], 0
1c649  mov qword ptr [rip+rva_3fe18], 0
1c654  mov qword ptr [rip+rva_3fe10], 0
1c65f  mov rbx, [rip+rva_401b8]
1c666  mov qword ptr [rip+rva_3fe98], 1
1c671  test rbx, rbx
1c674  lea r15, [rip+rva_2f518]
1c67b  jg rva_1c9ec
1c681  mov rax, [rip+rva_3fea0]
1c688  lea rdx, [r12+rax*8]
1c68c  add rdx, 0xFFFFFFFFFFFFFFF8
1c690  lea rbx, [rip+rva_3fec0]
1c697  mov [rsp+0x20], rbx
1c69c  mov qword ptr [rsp+0x28], 2
1c6a5  lea rcx, [rip+rva_2f469]
1c6ac  lea r15, [rip+rva_2f500]
1c6b3  mov r8, r15
1c6b6  lea r9, [rip+rva_3fda0]
1c6bd  call PPSTUB_TQGETR
1c6c2  mov rax, [rip+rva_3fea0]
1c6c9  lea rdx, [r12+rax*8]
1c6cd  add rdx, 0xFFFFFFFFFFFFFFF8
1c6d1  mov [rsp+0x20], rbx
1c6d6  mov qword ptr [rsp+0x28], 2
1c6df  lea rcx, [rip+rva_2f3b7]
1c6e6  mov r8, r15
1c6e9  lea r9, [rip+rva_3fd98]
1c6f0  call PPSTUB_TQGETR
1c6f5  mov rax, [rip+rva_3fea0]
1c6fc  lea rdx, [r12+rax*8]
1c700  add rdx, 0xFFFFFFFFFFFFFFF8
1c704  mov [rsp+0x20], rbx
1c709  mov rbx, r15
1c70c  mov qword ptr [rsp+0x28], 2
1c715  lea rcx, [rip+rva_2f3b5]
1c71c  mov r8, r15
1c71f  lea r9, [rip+rva_3fd90]
1c726  call PPSTUB_TQGETR
1c72b  movsd xmm0, [rip+rva_3fe20]
1c733  xor eax, eax
1c735  ucomisd xmm0, xmm6
1c739  seta al
1c73c  movsd xmm0, [rip+rva_3fe18]
1c744  ucomisd xmm0, xmm6
1c748  lea rcx, [rax+1]
1c74c  cmovbe rcx, rax
1c750  movsd xmm0, [rip+rva_3fe10]
1c758  xor eax, eax
1c75a  ucomisd xmm0, xmm6
1c75e  seta al
1c761  add eax, ecx
1c763  cmp eax, 1
1c766  lea r15, [rip+rva_2f508]
1c76d  jbe rva_1c8e9
1c773  mov [rsp+0x38], r15
1c778  mov [rsp+0x30], rbx
1c77d  mov [rsp+0x28], rbx
1c782  mov rax, [rsp+0x98]
1c78a  mov [rsp+0x20], rax
1c78f  lea rcx, [rip+rva_39680]
1c796  lea rdx, [rip+rva_2f518]
1c79d  lea r8, [rip+rva_3fec0]
1c7a4  mov r9, [rsp+0x80]
1c7ac  call DMS_IRRCHK
1c7b1  test rax, rax
1c7b4  je rva_1c8e9
1c7ba  mov rax, [rip+rva_3fea0]
1c7c1  mov rax, [r12+rax*8-8]
1c7c6  mov qword ptr [rsp+0x48], 0
1c7cf  mov dword ptr [rsp+0x1B8], 0x10B0638
1c7da  mov word ptr [rsp+0x1BC], 2
1c7e4  mov qword ptr [rsp+0xB40], 0x320
1c7f0  mov rcx, [rip+iat_DMS_ERROUT]
1c7f7  mov [rsp+0xB48], rcx
1c7ff  mov qword ptr [rsp+0xB50], 0x50
1c80b  mov [rsp+0xB58], rax
1c813  lea rax, [rip+rva_39e74]
1c81a  mov [rsp+0x20], rax
1c81f  mov rcx, rsi
1c822  movabs rdx, 0x801208384FF00
1c82c  lea r8, [rsp+0x1B8]
1c834  lea r9, [rsp+0xB40]
1c83c  call for_write_int_fmt
1c841  movsd xmm0, [rip+rva_3fe20]
1c849  mov dword ptr [rsp+0x1B4], 0x20130
1c854  movsd [rsp+0x3E8], xmm0
1c85d  mov rcx, rsi
1c860  lea rdx, [rsp+0x1B4]
1c868  lea r8, [rsp+0x3E8]
1c870  call for_write_int_fmt_xmit
1c875  movsd xmm0, [rip+rva_3fe18]
1c87d  mov dword ptr [rsp+0x1B0], 0x20130
1c888  movsd [rsp+0x3E0], xmm0
1c891  mov rcx, rsi
1c894  lea rdx, [rsp+0x1B0]
1c89c  lea r8, [rsp+0x3E0]
1c8a4  call for_write_int_fmt_xmit
1c8a9  movsd xmm0, [rip+rva_3fe10]
1c8b1  mov dword ptr [rsp+0x1AC], 0x10130
1c8bc  movsd [rsp+0x3D8], xmm0
1c8c5  mov rcx, rsi
1c8c8  lea rdx, [rsp+0x1AC]
1c8d0  lea r8, [rsp+0x3D8]
1c8d8  call for_write_int_fmt_xmit
1c8dd  lea rcx, [rip+rva_2f4f0]
1c8e4  call DMS_ERRPRT
1c8e9  movsd xmm1, [rip+rva_3fe20]
1c8f1  addsd xmm1, [rip+rva_3fe18]
1c8f9  addsd xmm1, [rip+rva_3fe10]
1c901  movsd [rip+rva_3fd88], xmm1
1c909  movsd xmm0, [rip+rva_40148]
1c911  movapd xmm2, xmm0
1c915  divsd xmm2, xmm1
1c919  movsd [rip+rva_3fd80], xmm2
1c921  mov rax, [rip+iat_DMS_NCOMP]
1c928  mov rax, [rax]
1c92b  add rax, [rip+rva_401d8]
1c932  mov rcx, [rip+rva_3fea0]
1c939  lea rdx, [rcx-1]
1c93d  imul rdx, [rsp+0x78]
1c943  add rdx, rdi
1c946  movsd [rdx+rax*8], xmm1
1c94b  movsd xmm1, [rip+rva_3fe30]
1c953  movsd [rdx+rax*8+8], xmm1
1c959  movsd xmm1, [rip+rva_3fe48]
1c961  movsd [rdx+rax*8+0x10], xmm1
1c967  movsd xmm1, [rip+rva_3fda0]
1c96f  divsd xmm1, xmm0
1c973  movsd [rdx+rax*8+0x18], xmm1
1c979  movsd xmm2, [rip+rva_3fd98]
1c981  divsd xmm2, xmm0
1c985  movsd xmm1, [rip+rva_3fd90]
1c98d  ucomisd xmm6, xmm1
1c991  movsd [rdx+rax*8+0x30], xmm2
1c997  setp r8b
1c99b  setne r9b
1c99f  or r9b, r8b
1c9a2  je rva_1cc81
1c9a8  divsd xmm0, xmm1
1c9ac  movsd [rdx+rax*8+0x38], xmm0
1c9b2  jmp rva_1cd6d
1c9b7  inc qword ptr [rip+rva_401f0]
1c9be  mov rcx, [rip+rva_3fe90]
1c9c5  mov rax, [rip+rva_3fe98]
1c9cc  lea rdx, [rip+rva_3de20]
1c9d3  mov [rdx+rax*8-8], rcx
1c9d8  lea rcx, [rax+1]
1c9dc  mov [rip+rva_3fe98], rcx
1c9e3  cmp rax, rbx
1c9e6  jge rva_1c681
1c9ec  mov rax, [rip+rva_3fea0]
1c9f3  lea rcx, [r12+rax*8]
1c9f7  add rcx, 0xFFFFFFFFFFFFFFF8
1c9fb  mov rdx, r13
1c9fe  lea r8, [rip+rva_3fe90]
1ca05  call rva_1f530
1ca0a  mov [rip+rva_401b0], rax
1ca11  test rax, rax
1ca14  je rva_1cb15
1ca1a  lea rax, [rax+rax*4]
1ca1e  mov rax, [rbp+rax*8+0x101D0]
1ca26  mov [rip+rva_401e8], rax
1ca2d  xor ecx, ecx
1ca2f  cmp rax, 3
1ca33  setge cl
1ca36  mov rax, [rsp+0xFF0]
1ca3e  mov rax, [rax+rcx*8]
1ca42  dec rax
1ca45  mov [rip+rva_401d8], rax
1ca4c  mov rax, [rip+rva_3fea0]
1ca53  lea rdx, [r12+rax*8]
1ca57  add rdx, 0xFFFFFFFFFFFFFFF8
1ca5b  lea rax, [rip+rva_3fec0]
1ca62  mov [rsp+0x20], rax
1ca67  mov qword ptr [rsp+0x28], 2
1ca70  lea rcx, [rip+rva_2f44b]
1ca77  mov r8, r13
1ca7a  lea r9, [rip+rva_44080]
1ca81  call PPSTUB_TQGETR
1ca86  movsd xmm0, [rip+rva_44080]
1ca8e  mulsd xmm0, xmm8
1ca93  mov rcx, [rip+rva_3fe90]
1ca9a  divsd xmm0, [rbp+rcx*8-8]
1caa0  movsd [rip+rva_44080], xmm0
1caa8  mov rdx, [rip+rva_401d8]
1caaf  add rdx, rcx
1cab2  mov rax, [rip+rva_3fea0]
1cab9  lea r8, [rax-1]
1cabd  imul r8, [rsp+0x78]
1cac3  add r8, rdi
1cac6  add rcx, [rip+rva_401a8]
1cacd  mov r9, [rip+iat_DMS_PLEX]
1cad4  movsd xmm1, [r9+rcx*8-8]
1cadb  mulsd xmm1, xmm0
1cadf  addsd xmm1, [rip+rva_40148]
1cae7  movsd [r8+rdx*8-8], xmm0
1caee  movsd [rip+rva_40148], xmm1
1caf6  mov rcx, [rip+rva_401e8]
1cafd  cmp rcx, 3
1cb01  ja rva_1cb4f
1cb03  movsxd rdx, [r14+rcx*4]
1cb07  add rdx, r14
1cb0a  jmp rdx
1cb0c  lea rdx, [rip+rva_3fe20]
1cb13  jmp rva_1cb28
1cb15  mov rax, [rip+rva_3fe98]
1cb1c  jmp rva_1c9d8
1cb21  lea rdx, [rip+rva_3fe18]
1cb28  movsd xmm1, [rdx]
1cb2c  addsd xmm1, xmm0
1cb30  movsd [rdx], xmm1
1cb34  cmp rcx, 3
1cb38  je rva_1cb3f
1cb3a  test rcx, rcx
1cb3d  jne rva_1cb4f
1cb3f  addsd xmm0, [rip+rva_3fe10]
1cb47  movsd [rip+rva_3fe10], xmm0
1cb4f  mov rax, [r12+rax*8-8]
1cb54  mov qword ptr [rsp+0x48], 0
1cb5d  mov dword ptr [rsp+0x1CA], 0x10B0638
1cb68  mov word ptr [rsp+0x1CE], 2
1cb72  mov qword ptr [rsp+0xB60], 0x640
1cb7e  mov rcx, [rip+iat_DMS_MAXWRT]
1cb85  mov [rsp+0xB68], rcx
1cb8d  mov qword ptr [rsp+0xB70], 0x50
1cb99  mov [rsp+0xB78], rax
1cba1  lea rax, [rip+rva_39d48]
1cba8  mov [rsp+0x20], rax
1cbad  mov rcx, rsi
1cbb0  movabs rdx, 0x801208384FF00
1cbba  lea r8, [rsp+0x1CA]
1cbc2  lea r9, [rsp+0xB60]
1cbca  call for_write_int_fmt
1cbcf  mov rax, [rip+rva_3fe98]
1cbd6  mov dword ptr [rsp+0x1C6], 0x2010B
1cbe1  mov [rsp+0x400], rax
1cbe9  mov rcx, rsi
1cbec  lea rdx, [rsp+0x1C6]
1cbf4  lea r8, [rsp+0x400]
1cbfc  call for_write_int_fmt_xmit
1cc01  mov rax, [rip+rva_401e8]
1cc08  mov dword ptr [rsp+0x1C2], 0x2010B
1cc13  mov [rsp+0x3F8], rax
1cc1b  mov rcx, rsi
1cc1e  lea rdx, [rsp+0x1C2]
1cc26  lea r8, [rsp+0x3F8]
1cc2e  call for_write_int_fmt_xmit
1cc33  movsd xmm0, [rip+rva_44080]
1cc3b  mov dword ptr [rsp+0x1BE], 0x10130
1cc46  movsd [rsp+0x3F0], xmm0
1cc4f  mov rcx, rsi
1cc52  lea rdx, [rsp+0x1BE]
1cc5a  lea r8, [rsp+0x3F0]
1cc62  call for_write_int_fmt_xmit
1cc67  test byte ptr [rip+rva_45920], 1
1cc6e  je rva_1c9b7
1cc74  mov rcx, r15
1cc77  call DMS_WRTTRM
1cc7c  jmp rva_1c9b7
1cc81  movabs rcx, 0x409F400000000000
1cc8b  mov [rdx+rax*8+0x38], rcx
1cc90  mov [rsp+0x38], r15
1cc95  mov [rsp+0x30], rbx
1cc9a  mov [rsp+0x28], rbx
1cc9f  mov rax, [rsp+0x98]
1cca7  mov [rsp+0x20], rax
1ccac  lea rcx, [rip+rva_39680]
1ccb3  lea rdx, [rip+rva_2f510]
1ccba  lea r8, [rip+rva_2f4d8]
1ccc1  mov r9, [rsp+0x80]
1ccc9  call DMS_IRRCHK
1ccce  mov rcx, [rip+rva_3fea0]
1ccd5  test rax, rax
1ccd8  je rva_1cd6d
1ccde  mov rax, [r12+rcx*8-8]
1cce3  mov qword ptr [rsp+0x48], 0
1ccec  mov dword ptr [rsp+0x1A6], 0x10B0638
1ccf7  mov word ptr [rsp+0x1AA], 1
1cd01  mov qword ptr [rsp+0xB20], 0x320
1cd0d  mov rcx, [rip+iat_DMS_ERROUT]
1cd14  mov [rsp+0xB28], rcx
1cd1c  mov qword ptr [rsp+0xB30], 0x50
1cd28  mov [rsp+0xB38], rax
1cd30  lea rax, [rip+rva_39dc8]
1cd37  mov [rsp+0x20], rax
1cd3c  mov rcx, rsi
1cd3f  movabs rdx, 0x801208384FF00
1cd49  lea r8, [rsp+0x1A6]
1cd51  lea r9, [rsp+0xB20]
1cd59  call for_write_int_fmt
1cd5e  mov rcx, r15
1cd61  call DMS_ERRPRT
1cd66  mov rcx, [rip+rva_3fea0]
1cd6d  mov rax, [rip+iat_DMS_NCOMP]
1cd74  mov rax, [rax]
1cd77  add rax, [rip+rva_401d8]
1cd7e  movsd xmm0, [rip+rva_3fd80]
1cd86  lea rdx, [rcx-1]
1cd8a  imul rdx, [rsp+0x78]
1cd90  add rdx, rdi
1cd93  movsd [rdx+rax*8+0x40], xmm0
1cd99  movsd xmm0, [rip+rva_3fe20]
1cda1  ucomisd xmm0, xmm6
1cda5  lea rbx, [rip+rva_2f518]
1cdac  jbe rva_1cdc6
1cdae  movabs r8, 0x3FF0000000000000
1cdb8  mov [rdx+rax*8+0x20], r8
1cdbd  mov qword ptr [rdx+rax*8+0x28], 0
1cdc6  movsd xmm0, [rip+rva_3fe18]
1cdce  ucomisd xmm0, xmm6
1cdd2  jbe rva_1cdec
1cdd4  mov qword ptr [rdx+rax*8+0x20], 0
1cddd  movabs r8, 0x3FF0000000000000
1cde7  mov [rdx+rax*8+0x28], r8
1cdec  movsd xmm0, [rip+rva_3fe10]
1cdf4  ucomisd xmm0, xmm6
1cdf8  jbe rva_1ce00
1cdfa  movupd [rdx+rax*8+0x20], xmm7
1ce00  test byte ptr [rip+rva_45920], 1
1ce07  je rva_1c588
1ce0d  mov [rip+rva_401d8], rax
1ce14  movsd xmm0, [rdx+rax*8]
1ce19  mov qword ptr [rsp+0x48], 0
1ce22  mov dword ptr [rsp+0x1A0], 0x1300638
1ce2d  mov word ptr [rsp+0x1A4], 1
1ce37  mov qword ptr [rsp+0xB00], 0x640
1ce43  mov rax, [rip+iat_DMS_MAXWRT]
1ce4a  mov [rsp+0xB08], rax
1ce52  mov qword ptr [rsp+0xB10], 0x50
1ce5e  movsd [rsp+0xB18], xmm0
1ce67  lea rax, [rip+rva_39d04]
1ce6e  mov [rsp+0x20], rax
1ce73  mov rcx, rsi
1ce76  movabs rdx, 0x801208384FF00
1ce80  lea r8, [rsp+0x1A0]
1ce88  lea r9, [rsp+0xB00]
1ce90  call for_write_int_fmt
1ce95  mov rcx, rbx
1ce98  call DMS_WRTTRM
1ce9d  mov rax, [rip+rva_401d8]
1cea4  mov rcx, [rip+rva_3fea0]
1ceab  dec rcx
1ceae  mov rbx, [rsp+0x78]
1ceb3  imul rcx, rbx
1ceb7  add rcx, rdi
1ceba  movsd xmm0, [rcx+rax*8+8]
1cec0  mov qword ptr [rsp+0x48], 0
1cec9  mov dword ptr [rsp+0x19A], 0x1300638
1ced4  mov word ptr [rsp+0x19E], 1
1cede  mov qword ptr [rsp+0xAE0], 0x640
1ceea  mov r15, [rip+iat_DMS_MAXWRT]
1cef1  mov [rsp+0xAE8], r15
1cef9  mov qword ptr [rsp+0xAF0], 0x50
1cf05  movsd [rsp+0xAF8], xmm0
1cf0e  lea rax, [rip+rva_39ccc]
1cf15  mov [rsp+0x20], rax
1cf1a  mov rcx, rsi
1cf1d  movabs rdx, 0x801208384FF00
1cf27  lea r8, [rsp+0x19A]
1cf2f  lea r9, [rsp+0xAE0]
1cf37  call for_write_int_fmt
1cf3c  lea rcx, [rip+rva_2f518]
1cf43  call DMS_WRTTRM
1cf48  mov rax, [rip+rva_401d8]
1cf4f  mov rcx, [rip+rva_3fea0]
1cf56  dec rcx
1cf59  imul rcx, rbx
1cf5d  add rcx, rdi
1cf60  movsd xmm0, [rcx+rax*8+0x10]
1cf66  mov qword ptr [rsp+0x48], 0
1cf6f  mov dword ptr [rsp+0x194], 0x1300638
1cf7a  mov word ptr [rsp+0x198], 1
1cf84  mov qword ptr [rsp+0xAC0], 0x640
1cf90  mov [rsp+0xAC8], r15
1cf98  mov qword ptr [rsp+0xAD0], 0x50
1cfa4  movsd [rsp+0xAD8], xmm0
1cfad  lea rax, [rip+rva_39c94]
1cfb4  mov [rsp+0x20], rax
1cfb9  mov rcx, rsi
1cfbc  movabs r15, 0x801208384FF00
1cfc6  mov rdx, r15
1cfc9  lea r8, [rsp+0x194]
1cfd1  lea r9, [rsp+0xAC0]
1cfd9  call for_write_int_fmt
1cfde  lea rcx, [rip+rva_2f518]
1cfe5  call DMS_WRTTRM
1cfea  mov rax, [rip+rva_401d8]
1cff1  mov rcx, [rip+rva_3fea0]
1cff8  dec rcx
1cffb  imul rcx, rbx
1cfff  add rcx, rdi
1d002  movsd xmm0, [rcx+rax*8+0x18]
1d008  mov qword ptr [rsp+0x48], 0
1d011  mov dword ptr [rsp+0x18E], 0x1300638
1d01c  mov word ptr [rsp+0x192], 1
1d026  mov qword ptr [rsp+0xAA0], 0x640
1d032  mov rax, [rip+iat_DMS_MAXWRT]
1d039  mov [rsp+0xAA8], rax
1d041  mov qword ptr [rsp+0xAB0], 0x50
1d04d  movsd [rsp+0xAB8], xmm0
1d056  lea rax, [rip+rva_39c5c]
1d05d  mov [rsp+0x20], rax
1d062  mov rcx, rsi
1d065  mov rdx, r15
1d068  lea r8, [rsp+0x18E]
1d070  lea r9, [rsp+0xAA0]
1d078  call for_write_int_fmt
1d07d  lea rcx, [rip+rva_2f518]
1d084  call DMS_WRTTRM
1d089  mov rax, [rip+rva_401d8]
1d090  mov rcx, [rip+rva_3fea0]
1d097  dec rcx
1d09a  imul rcx, rbx
1d09e  add rcx, rdi
1d0a1  movsd xmm0, [rcx+rax*8+0x20]
1d0a7  mov qword ptr [rsp+0x48], 0
1d0b0  mov dword ptr [rsp+0x188], 0x1300638
1d0bb  mov word ptr [rsp+0x18C], 1
1d0c5  mov qword ptr [rsp+0xA80], 0x640
1d0d1  mov rax, [rip+iat_DMS_MAXWRT]
1d0d8  mov [rsp+0xA88], rax
1d0e0  mov qword ptr [rsp+0xA90], 0x50
1d0ec  movsd [rsp+0xA98], xmm0
1d0f5  lea rax, [rip+rva_39c24]
1d0fc  mov [rsp+0x20], rax
1d101  mov rcx, rsi
1d104  mov rdx, r15
1d107  lea r8, [rsp+0x188]
1d10f  lea r9, [rsp+0xA80]
1d117  call for_write_int_fmt
1d11c  lea rcx, [rip+rva_2f518]
1d123  call DMS_WRTTRM
1d128  mov rax, [rip+rva_401d8]
1d12f  mov rcx, [rip+rva_3fea0]
1d136  dec rcx
1d139  imul rcx, rbx
1d13d  add rcx, rdi
1d140  movsd xmm0, [rcx+rax*8+0x28]
1d146  mov qword ptr [rsp+0x48], 0
1d14f  mov dword ptr [rsp+0x182], 0x1300638
1d15a  mov word ptr [rsp+0x186], 1
1d164  mov qword ptr [rsp+0xA60], 0x640
1d170  mov rax, [rip+iat_DMS_MAXWRT]
1d177  mov [rsp+0xA68], rax
1d17f  mov qword ptr [rsp+0xA70], 0x50
1d18b  movsd [rsp+0xA78], xmm0
1d194  lea rax, [rip+rva_39bec]
1d19b  mov [rsp+0x20], rax
1d1a0  mov rcx, rsi
1d1a3  mov rdx, r15
1d1a6  lea r8, [rsp+0x182]
1d1ae  lea r9, [rsp+0xA60]
1d1b6  call for_write_int_fmt
1d1bb  lea rcx, [rip+rva_2f518]
1d1c2  call DMS_WRTTRM
1d1c7  mov rax, [rip+rva_401d8]
1d1ce  mov rcx, [rip+rva_3fea0]
1d1d5  dec rcx
1d1d8  imul rcx, rbx
1d1dc  add rcx, rdi
1d1df  movsd xmm0, [rcx+rax*8+0x30]
1d1e5  mov qword ptr [rsp+0x48], 0
1d1ee  mov dword ptr [rsp+0x17C], 0x1300638
1d1f9  mov word ptr [rsp+0x180], 1
1d203  mov qword ptr [rsp+0xA40], 0x640
1d20f  mov rax, [rip+iat_DMS_MAXWRT]
1d216  mov [rsp+0xA48], rax
1d21e  mov qword ptr [rsp+0xA50], 0x50
1d22a  movsd [rsp+0xA58], xmm0
1d233  lea rax, [rip+rva_39bb4]
1d23a  mov [rsp+0x20], rax
1d23f  mov rcx, rsi
1d242  mov rdx, r15
1d245  lea r8, [rsp+0x17C]
1d24d  lea r9, [rsp+0xA40]
1d255  call for_write_int_fmt
1d25a  lea rcx, [rip+rva_2f518]
1d261  call DMS_WRTTRM
1d266  mov rax, [rip+rva_401d8]
1d26d  mov rcx, [rip+rva_3fea0]
1d274  dec rcx
1d277  imul rcx, rbx
1d27b  add rcx, rdi
1d27e  movsd xmm0, [rcx+rax*8+0x38]
1d284  mov qword ptr [rsp+0x48], 0
1d28d  mov dword ptr [rsp+0x176], 0x1300638
1d298  mov word ptr [rsp+0x17A], 1
1d2a2  mov qword ptr [rsp+0xA20], 0x640
1d2ae  mov rax, [rip+iat_DMS_MAXWRT]
1d2b5  mov [rsp+0xA28], rax
1d2bd  mov qword ptr [rsp+0xA30], 0x50
1d2c9  movsd [rsp+0xA38], xmm0
1d2d2  lea rax, [rip+rva_39b7c]
1d2d9  mov [rsp+0x20], rax
1d2de  mov rcx, rsi
1d2e1  mov rdx, r15
1d2e4  lea r8, [rsp+0x176]
1d2ec  lea r9, [rsp+0xA20]
1d2f4  call for_write_int_fmt
1d2f9  lea rcx, [rip+rva_2f518]
1d300  call DMS_WRTTRM
1d305  mov rax, [rip+rva_401d8]
1d30c  mov rcx, [rip+rva_3fea0]
1d313  dec rcx
1d316  imul rcx, rbx
1d31a  add rcx, rdi
1d31d  movsd xmm0, [rcx+rax*8+0x40]
1d323  mov qword ptr [rsp+0x48], 0
1d32c  mov dword ptr [rsp+0x170], 0x1300638
1d337  mov word ptr [rsp+0x174], 1
1d341  mov qword ptr [rsp+0xA00], 0x640
1d34d  mov rax, [rip+iat_DMS_MAXWRT]
1d354  mov [rsp+0xA08], rax
1d35c  mov qword ptr [rsp+0xA10], 0x50
1d368  movsd [rsp+0xA18], xmm0
1d371  lea rax, [rip+rva_39b44]
1d378  mov [rsp+0x20], rax
1d37d  mov rcx, rsi
1d380  mov rdx, r15
1d383  lea r8, [rsp+0x170]
1d38b  lea r9, [rsp+0xA00]
1d393  call for_write_int_fmt
1d398  lea rcx, [rip+rva_2f518]
1d39f  call DMS_WRTTRM
1d3a4  mov rcx, [rip+rva_3fea0]
1d3ab  jmp rva_1c588
1d3b0  mov eax, 0x19
1d3b5  jmp rva_1af9f
1d3ba  mov rax, [rip+rva_401c0]
1d3c1  mov [rsp+0xB8], rax
1d3c9  mov rax, [rsp+0xB8]
1d3d1  cmp [rsp+0xA8], rax
1d3d9  mov rax, [rsp+0xFF0]
1d3e1  mov rcx, [rsp+0x88]
1d3e9  jge rva_1b80e
1d3ef  mov qword ptr [rip+rva_3fe20], 0
1d3fa  mov qword ptr [rip+rva_3fe18], 0
1d405  mov qword ptr [rip+rva_3fe10], 0
1d410  mov qword ptr [rip+rva_3fe08], 0
1d41b  mov qword ptr [rip+rva_3fe00], 0
1d426  mov qword ptr [rip+rva_3fdf8], 0
1d431  mov qword ptr [rip+rva_3fdf0], 0
1d43c  mov qword ptr [rip+rva_3fde8], 0
1d447  mov qword ptr [rip+rva_3fde0], 0
1d452  mov qword ptr [rip+rva_3fdd8], 0
1d45d  mov qword ptr [rip+rva_3fdd0], 0
1d468  mov qword ptr [rip+rva_3fdc8], 0
1d473  mov qword ptr [rip+rva_3fdc0], 0
1d47e  mov qword ptr [rip+rva_3fdb8], 0
1d489  mov qword ptr [rip+rva_3fdb0], 0
1d494  mov qword ptr [rip+rva_3fda8], 0
1d49f  mov rdx, [rsp+0xA8]
1d4a7  mov [rip+rva_3fea0], rdx
1d4ae  mov rax, [rax]
1d4b1  dec rax
1d4b4  mov [rsp+0x90], rax
1d4bc  imul rcx, [rsp+0x78]
1d4c2  add rcx, [rsp+0xFA8]
1d4ca  mov [rsp+0x88], rcx
1d4d2  lea rbx, [rip+rva_40200]
1d4d9  xorpd xmm6, xmm6
1d4dd  mov rax, [rip+iat_DMS_GLOBAL]
1d4e4  add rax, 0x38
1d4e8  mov [rsp+0x98], rax
1d4f0  mov rax, [rip+iat_PPEXEC_USER]
1d4f7  add rax, 0x30
1d4fb  mov [rsp+0x80], rax
1d503  movsd xmm7, [rip+rva_2f330]
1d50b  lea r12, [rip+rva_3fe98]
1d512  lea rbp, [rip+rva_3fe90]
1d519  lea rsi, [rip+rva_45940]
1d520  lea r13, [rip+rva_44080]
1d527  mov rax, rdx
1d52a  lea rdi, [rip+rva_3fec0]
1d531  jmp rva_1d553
1d533  mov rcx, [rip+rva_3fea0]
1d53a  lea rax, [rcx+1]
1d53e  mov [rip+rva_3fea0], rax
1d545  cmp rcx, [rsp+0xB8]
1d54d  jge rva_1dcef
1d553  lea rcx, [rbx+rax*8]
1d557  add rcx, 0xFFFFFFFFFFFFFFF8
1d55b  lea rdx, [rip+rva_401b8]
1d562  mov r8, rdi
1d565  call PPSTUB_TQNOPC
1d56a  mov rax, [rip+rva_3fea0]
1d571  lea rdx, [rbx+rax*8]
1d575  add rdx, 0xFFFFFFFFFFFFFFF8
1d579  mov [rsp+0x20], rdi
1d57e  mov qword ptr [rsp+0x28], 2
1d587  lea rcx, [rip+rva_2f467]
1d58e  lea r14, [rip+rva_2f500]
1d595  mov r8, r14
1d598  lea r9, [rip+rva_3fe30]
1d59f  call PPSTUB_TQGETR
1d5a4  mov rax, [rip+rva_3fea0]
1d5ab  lea rdx, [rbx+rax*8]
1d5af  add rdx, 0xFFFFFFFFFFFFFFF8
1d5b3  mov [rsp+0x20], rdi
1d5b8  mov qword ptr [rsp+0x28], 2
1d5c1  lea rcx, [rip+rva_2f469]
1d5c8  mov r8, r14
1d5cb  lea r9, [rip+rva_3fda0]
1d5d2  call PPSTUB_TQGETR
1d5d7  mov rax, [rip+rva_3fea0]
1d5de  lea rdx, [rbx+rax*8]
1d5e2  add rdx, 0xFFFFFFFFFFFFFFF8
1d5e6  mov [rsp+0x20], rdi
1d5eb  mov qword ptr [rsp+0x28], 2
1d5f4  lea rcx, [rip+rva_2f3b7]
1d5fb  mov r8, r14
1d5fe  lea r9, [rip+rva_3fd98]
1d605  call PPSTUB_TQGETR
1d60a  mov rax, [rip+rva_3fea0]
1d611  lea rdx, [rbx+rax*8]
1d615  add rdx, 0xFFFFFFFFFFFFFFF8
1d619  mov [rsp+0x20], rdi
1d61e  mov qword ptr [rsp+0x28], 2
1d627  lea rcx, [rip+rva_2f3b5]
1d62e  mov r8, r14
1d631  lea r9, [rip+rva_3fd90]
1d638  call PPSTUB_TQGETR
1d63d  mov qword ptr [rip+rva_3fd88], 0
1d648  mov r14, [rip+rva_401b8]
1d64f  mov qword ptr [rip+rva_3fe98], 1
1d65a  xorpd xmm0, xmm0
1d65e  test r14, r14
1d661  jg rva_1d6ac
1d663  jmp rva_1d875
1d668  mulsd xmm0, xmm7
1d66c  mov rax, [rip+rva_3fe90]
1d673  divsd xmm0, [rsi+rax*8-8]
1d679  movsd [rip+rva_44080], xmm0
1d681  addsd xmm0, [rip+rva_3fd88]
1d689  movsd [rip+rva_3fd88], xmm0
1d691  mov rax, [rip+rva_3fe98]
1d698  lea rcx, [rax+1]
1d69c  mov [rip+rva_3fe98], rcx
1d6a3  cmp rax, r14
1d6a6  jge rva_1d86d
1d6ac  mov rax, [rip+rva_3fea0]
1d6b3  lea rcx, [rbx+rax*8]
1d6b7  add rcx, 0xFFFFFFFFFFFFFFF8
1d6bb  mov rdx, r12
1d6be  mov r8, rbp
1d6c1  call rva_1f530
1d6c6  mov [rip+rva_401b0], rax
1d6cd  mov rax, [rip+rva_3fea0]
1d6d4  lea rdx, [rbx+rax*8]
1d6d8  add rdx, 0xFFFFFFFFFFFFFFF8
1d6dc  mov [rsp+0x20], rdi
1d6e1  mov qword ptr [rsp+0x28], 2
1d6ea  lea rcx, [rip+rva_2f44b]
1d6f1  mov r8, r12
1d6f4  mov r9, r13
1d6f7  call PPSTUB_TQGETR
1d6fc  cmp qword ptr [rip+rva_401b0], 0
1d704  movsd xmm0, [rip+rva_44080]
1d70c  jne rva_1d668
1d712  ucomisd xmm0, xmm6
1d716  jbe rva_1d691
1d71c  lea rdx, [rip+rva_2f508]
1d723  mov [rsp+0x38], rdx
1d728  lea rax, [rip+rva_2f500]
1d72f  mov [rsp+0x30], rax
1d734  mov [rsp+0x28], rax
1d739  mov rax, [rsp+0x98]
1d741  mov [rsp+0x20], rax
1d746  lea rcx, [rip+rva_39680]
1d74d  lea r8, [rip+rva_2f4e0]
1d754  mov r9, [rsp+0x80]
1d75c  call DMS_IRRCHK
1d761  test rax, rax
1d764  je rva_1d691
1d76a  mov rax, [rip+rva_3fe98]
1d771  mov qword ptr [rsp+0x48], 0
1d77a  mov dword ptr [rsp+0x16A], 0x10B0638
1d785  mov word ptr [rsp+0x16E], 2
1d78f  mov qword ptr [rsp+0x9E0], 0x320
1d79b  mov rcx, [rip+iat_DMS_ERROUT]
1d7a2  mov [rsp+0x9E8], rcx
1d7aa  mov qword ptr [rsp+0x9F0], 0x50
1d7b6  mov [rsp+0x9F8], rax
1d7be  lea rax, [rip+rva_399dc]
1d7c5  mov [rsp+0x20], rax
1d7ca  lea r15, [rsp+0x48]
1d7cf  mov rcx, r15
1d7d2  movabs rdx, 0x801208384FF00
1d7dc  lea r8, [rsp+0x16A]
1d7e4  lea r9, [rsp+0x9E0]
1d7ec  call for_write_int_fmt
1d7f1  mov rax, [rip+rva_3fea0]
1d7f8  mov rax, [rbx+rax*8-8]
1d7fd  mov dword ptr [rsp+0x166], 0x2010B
1d808  mov [rsp+0x3D0], rax
1d810  mov rcx, r15
1d813  lea rdx, [rsp+0x166]
1d81b  lea r8, [rsp+0x3D0]
1d823  call for_write_int_fmt_xmit
1d828  movsd xmm0, [rip+rva_44080]
1d830  mov dword ptr [rsp+0x162], 0x10130
1d83b  movsd [rsp+0x3C8], xmm0
1d844  mov rcx, r15
1d847  lea rdx, [rsp+0x162]
1d84f  lea r8, [rsp+0x3C8]
1d857  call for_write_int_fmt_xmit
1d85c  lea rcx, [rip+rva_2f4f0]
1d863  call DMS_ERRPRT
1d868  jmp rva_1d691
1d86d  movsd xmm0, [rip+rva_3fd88]
1d875  ucomisd xmm0, xmm6
1d879  setnp al
1d87c  sete cl
1d87f  test cl, al
1d881  je rva_1d8e0
1d883  lea rax, [rip+rva_2f508]
1d88a  mov [rsp+0x38], rax
1d88f  lea rax, [rip+rva_2f500]
1d896  mov [rsp+0x30], rax
1d89b  mov [rsp+0x28], rax
1d8a0  mov rax, [rsp+0x98]
1d8a8  mov [rsp+0x20], rax
1d8ad  lea rcx, [rip+rva_39680]
1d8b4  lea rdx, [rip+rva_2f518]
1d8bb  lea r8, [rip+rva_2f4e8]
1d8c2  mov r9, [rsp+0x80]
1d8ca  call DMS_IRRCHK
1d8cf  test rax, rax
1d8d2  jne rva_1ded5
1d8d8  movsd xmm0, [rip+rva_3fd88]
1d8e0  movsd xmm1, [rip+rva_3fda0]
1d8e8  divsd xmm1, xmm0
1d8ec  movsd [rip+rva_3fda0], xmm1
1d8f4  movsd xmm1, [rip+rva_3fd98]
1d8fc  divsd xmm1, xmm0
1d900  movsd [rip+rva_3fd98], xmm1
1d908  movsd xmm1, [rip+rva_3fd90]
1d910  divsd xmm1, xmm0
1d914  movsd [rip+rva_3fd90], xmm1
1d91c  mov r14, [rip+rva_401b8]
1d923  mov qword ptr [rip+rva_3fe98], 1
1d92e  test r14, r14
1d931  jg rva_1d953
1d933  jmp rva_1d533
1d938  mov rax, [rip+rva_3fe98]
1d93f  lea rcx, [rax+1]
1d943  mov [rip+rva_3fe98], rcx
1d94a  cmp rax, r14
1d94d  jge rva_1d533
1d953  mov rax, [rip+rva_3fea0]
1d95a  lea rcx, [rbx+rax*8]
1d95e  add rcx, 0xFFFFFFFFFFFFFFF8
1d962  mov rdx, r12
1d965  mov r8, rbp
1d968  call rva_1f530
1d96d  mov [rip+rva_401b0], rax
1d974  test rax, rax
1d977  je rva_1d938
1d979  lea rax, [rax+rax*4]
1d97d  mov rax, [rsi+rax*8+0x101D0]
1d985  cmp rax, 1
1d989  jne rva_1daba
1d98f  mov rax, [rsp+0x90]
1d997  mov [rip+rva_401d8], rax
1d99e  mov rax, [rip+rva_3fea0]
1d9a5  lea rdx, [rbx+rax*8]
1d9a9  add rdx, 0xFFFFFFFFFFFFFFF8
1d9ad  mov [rsp+0x20], rdi
1d9b2  mov qword ptr [rsp+0x28], 2
1d9bb  lea rcx, [rip+rva_2f44b]
1d9c2  mov r8, r12
1d9c5  mov r9, r13
1d9c8  call PPSTUB_TQGETR
1d9cd  movsd xmm0, [rip+rva_44080]
1d9d5  mulsd xmm0, xmm7
1d9d9  mov rax, [rip+rva_3fe90]
1d9e0  divsd xmm0, [rsi+rax*8-8]
1d9e6  movsd [rip+rva_44080], xmm0
1d9ee  mov rcx, [rip+rva_401d8]
1d9f5  add rcx, rax
1d9f8  movsd xmm1, [rip+rva_3fe20]
1da00  addsd xmm1, xmm0
1da04  movsd [rip+rva_3fe20], xmm1
1da0c  add rax, [rip+rva_401a8]
1da13  mov rdx, [rip+iat_DMS_PLEX]
1da1a  movsd xmm1, [rdx+rax*8-8]
1da20  mulsd xmm1, xmm0
1da24  addsd xmm1, [rip+rva_3fe08]
1da2c  mov rax, [rsp+0x88]
1da34  movsd [rax+rcx*8-8], xmm0
1da3a  movsd [rip+rva_3fe08], xmm1
1da42  movsd xmm1, [rip+rva_3fda0]
1da4a  mulsd xmm1, xmm0
1da4e  addsd xmm1, [rip+rva_3fdf0]
1da56  movsd [rip+rva_3fdf0], xmm1
1da5e  movsd xmm1, [rip+rva_3fd98]
1da66  mulsd xmm1, xmm0
1da6a  addsd xmm1, [rip+rva_3fdd8]
1da72  movsd [rip+rva_3fdd8], xmm1
1da7a  mulsd xmm0, [rip+rva_3fd90]
1da82  addsd xmm0, [rip+rva_3fdc0]
1da8a  movsd [rip+rva_3fdc0], xmm0
1da92  mov rax, [rip+rva_401b0]
1da99  lea rax, [rax+rax*4]
1da9d  mov rax, [rsi+rax*8+0x101D0]
1daa5  cmp rax, 2
1daa9  je rva_1dac0
1daab  cmp rax, 3
1daaf  jne rva_1d938
1dab5  jmp rva_1dbe0
1daba  cmp rax, 2
1dabe  jne rva_1daab
1dac0  mov rax, [rsp+0x90]
1dac8  mov [rip+rva_401d8], rax
1dacf  mov rax, [rip+rva_3fea0]
1dad6  lea rdx, [rbx+rax*8]
1dada  add rdx, 0xFFFFFFFFFFFFFFF8
1dade  mov [rsp+0x20], rdi
1dae3  mov qword ptr [rsp+0x28], 2
1daec  lea rcx, [rip+rva_2f44b]
1daf3  mov r8, r12
1daf6  mov r9, r13
1daf9  call PPSTUB_TQGETR
1dafe  movsd xmm0, [rip+rva_44080]
1db06  mulsd xmm0, xmm7
1db0a  mov rax, [rip+rva_3fe90]
1db11  divsd xmm0, [rsi+rax*8-8]
1db17  movsd [rip+rva_44080], xmm0
1db1f  mov rcx, [rip+rva_401d8]
1db26  add rcx, rax
1db29  movsd xmm1, [rip+rva_3fe18]
1db31  addsd xmm1, xmm0
1db35  movsd [rip+rva_3fe18], xmm1
1db3d  add rax, [rip+rva_401a8]
1db44  mov rdx, [rip+iat_DMS_PLEX]
1db4b  movsd xmm1, [rdx+rax*8-8]
1db51  mulsd xmm1, xmm0
1db55  addsd xmm1, [rip+rva_3fe00]
1db5d  mov rax, [rsp+0x88]
1db65  movsd [rax+rcx*8-8], xmm0
1db6b  movsd [rip+rva_3fe00], xmm1
1db73  movsd xmm1, [rip+rva_3fda0]
1db7b  mulsd xmm1, xmm0
1db7f  addsd xmm1, [rip+rva_3fde8]
1db87  movsd [rip+rva_3fde8], xmm1
1db8f  movsd xmm1, [rip+rva_3fd98]
1db97  mulsd xmm1, xmm0
1db9b  addsd xmm1, [rip+rva_3fdd0]
1dba3  movsd [rip+rva_3fdd0], xmm1
1dbab  mulsd xmm0, [rip+rva_3fd90]
1dbb3  addsd xmm0, [rip+rva_3fdb8]
1dbbb  movsd [rip+rva_3fdb8], xmm0
1dbc3  mov rax, [rip+rva_401b0]
1dbca  lea rax, [rax+rax*4]
1dbce  mov rax, [rsi+rax*8+0x101D0]
1dbd6  cmp rax, 3
1dbda  jne rva_1d938
1dbe0  mov rax, [rsp+0xFF0]
1dbe8  mov rax, [rax+8]
1dbec  dec rax
1dbef  mov [rip+rva_401d8], rax
1dbf6  mov rax, [rip+rva_3fea0]
1dbfd  lea rdx, [rbx+rax*8]
1dc01  add rdx, 0xFFFFFFFFFFFFFFF8
1dc05  mov [rsp+0x20], rdi
1dc0a  mov qword ptr [rsp+0x28], 2
1dc13  lea rcx, [rip+rva_2f44b]
1dc1a  mov r8, r12
1dc1d  mov r9, r13
1dc20  call PPSTUB_TQGETR
1dc25  movsd xmm0, [rip+rva_44080]
1dc2d  mulsd xmm0, xmm7
1dc31  mov rax, [rip+rva_3fe90]
1dc38  divsd xmm0, [rsi+rax*8-8]
1dc3e  movsd [rip+rva_44080], xmm0
1dc46  mov rcx, [rip+rva_401d8]
1dc4d  add rcx, rax
1dc50  movsd xmm1, [rip+rva_3fe10]
1dc58  addsd xmm1, xmm0
1dc5c  movsd [rip+rva_3fe10], xmm1
1dc64  add rax, [rip+rva_401a8]
1dc6b  mov rdx, [rip+iat_DMS_PLEX]
1dc72  movsd xmm1, [rdx+rax*8-8]
1dc78  mulsd xmm1, xmm0
1dc7c  addsd xmm1, [rip+rva_3fdf8]
1dc84  movsd [rip+rva_3fdf8], xmm1
1dc8c  movsd xmm1, [rip+rva_3fda0]
1dc94  mulsd xmm1, xmm0
1dc98  addsd xmm1, [rip+rva_3fde0]
1dca0  mov rax, [rsp+0x88]
1dca8  movsd [rax+rcx*8-8], xmm0
1dcae  movsd [rip+rva_3fde0], xmm1
1dcb6  movsd xmm1, [rip+rva_3fd98]
1dcbe  mulsd xmm1, xmm0
1dcc2  addsd xmm1, [rip+rva_3fdc8]
1dcca  mulsd xmm0, [rip+rva_3fd90]
1dcd2  movsd [rip+rva_3fdc8], xmm1
1dcda  addsd xmm0, [rip+rva_3fdb0]
1dce2  movsd [rip+rva_3fdb0], xmm0
1dcea  jmp rva_1d938
1dcef  movsd xmm4, [rip+rva_3fe20]
1dcf7  movsd xmm5, [rip+rva_3fe18]
1dcff  movapd xmm1, xmm4
1dd03  addsd xmm1, xmm5
1dd07  xorpd xmm0, xmm0
1dd0b  ucomisd xmm1, xmm0
1dd0f  jbe rva_1e062
1dd15  ucomisd xmm4, xmm0
1dd19  jbe rva_1dd27
1dd1b  movsd xmm1, [rip+rva_3fe08]
1dd23  divsd xmm1, xmm4
1dd27  xorpd xmm6, xmm6
1dd2b  ucomisd xmm5, xmm6
1dd2f  movsd xmm3, [rip+rva_3fe00]
1dd37  jbe rva_1dd41
1dd39  movapd xmm1, xmm3
1dd3d  divsd xmm1, xmm5
1dd41  movsd xmm2, [rip+rva_3fe08]
1dd49  movapd xmm1, xmm2
1dd4d  addsd xmm1, xmm3
1dd51  movapd xmm7, xmm4
1dd55  addsd xmm7, xmm5
1dd59  divsd xmm1, xmm7
1dd5d  movsd [rip+rva_3fd80], xmm1
1dd65  movapd xmm7, xmm4
1dd69  addsd xmm7, xmm5
1dd6d  mov rax, [rip+iat_DMS_NCOMP]
1dd74  mov rax, [rax]
1dd77  mov rcx, [rsp+0x88]
1dd7f  movsd [rcx+rax*8], xmm7
1dd84  movsd xmm7, [rip+rva_3fe30]
1dd8c  movsd [rcx+rax*8+8], xmm7
1dd92  movsd xmm7, [rip+rva_3fe48]
1dd9a  movsd [rcx+rax*8+0x10], xmm7
1dda0  movsd xmm7, [rip+rva_3fdf0]
1dda8  addsd xmm7, [rip+rva_3fde8]
1ddb0  movapd xmm8, xmm2
1ddb5  addsd xmm8, xmm3
1ddba  divsd xmm7, xmm8
1ddbf  movsd [rcx+rax*8+0x18], xmm7
1ddc5  movapd xmm7, xmm4
1ddc9  addsd xmm7, xmm5
1ddcd  movapd xmm8, xmm4
1ddd2  divsd xmm8, xmm7
1ddd7  movsd [rcx+rax*8+0x20], xmm8
1ddde  addsd xmm4, xmm5
1dde2  divsd xmm5, xmm4
1dde6  movsd [rcx+rax*8+0x28], xmm5
1ddec  movsd xmm7, [rip+rva_3fdd8]
1ddf4  addsd xmm7, [rip+rva_3fdd0]
1ddfc  movapd xmm4, xmm2
1de00  addsd xmm4, xmm3
1de04  divsd xmm7, xmm4
1de08  movsd xmm4, [rip+rva_3fdc0]
1de10  movsd xmm5, [rip+rva_3fdb8]
1de18  movapd xmm8, xmm4
1de1d  addsd xmm8, xmm5
1de22  ucomisd xmm8, xmm6
1de27  movsd [rcx+rax*8+0x30], xmm7
1de2d  setnp cl
1de30  sete dl
1de33  test dl, cl
1de35  jne rva_1e043
1de3b  addsd xmm2, xmm3
1de3f  addsd xmm4, xmm5
1de43  divsd xmm2, xmm4
1de47  jmp rva_1e04e
1de4c  mov qword ptr [rsp+0x48], 0
1de55  mov dword ptr [rsp+0x29C], 0x4380638
1de60  mov word ptr [rsp+0x2A0], 1
1de6a  mov qword ptr [rsp+0xE20], 0x320
1de76  mov rax, [rip+iat_DMS_ERROUT]
1de7d  mov [rsp+0xE28], rax
1de85  mov qword ptr [rsp+0xE30], 0x50
1de91  mov qword ptr [rsp+0xE38], 0x18
1de9d  lea rax, [rip+rva_40100]
1dea4  mov [rsp+0xE40], rax
1deac  lea rax, [rip+rva_3a60c]
1deb3  mov [rsp+0x20], rax
1deb8  lea rcx, [rsp+0x48]
1debd  lea r8, [rsp+0x29C]
1dec5  lea r9, [rsp+0xE20]
1decd  mov rdx, rbx
1ded0  jmp rva_190d3
1ded5  mov rax, [rip+rva_3fea0]
1dedc  mov rax, [rbx+rax*8-8]
1dee1  mov qword ptr [rsp+0x48], 0
1deea  mov dword ptr [rsp+0x15C], 0x10B0638
1def5  mov word ptr [rsp+0x160], 1
1deff  mov qword ptr [rsp+0x9C0], 0x320
1df0b  mov rcx, [rip+iat_DMS_ERROUT]
1df12  mov [rsp+0x9C8], rcx
1df1a  mov qword ptr [rsp+0x9D0], 0x50
1df26  mov [rsp+0x9D8], rax
1df2e  lea rax, [rip+rva_39890]
1df35  mov [rsp+0x20], rax
1df3a  lea rcx, [rsp+0x48]
1df3f  lea r8, [rsp+0x15C]
1df47  lea r9, [rsp+0x9C0]
1df4f  movabs rdx, 0x801208384FF00
1df59  jmp rva_1857e
1df5e  lea rax, [rip+rva_2f508]
1df65  mov [rsp+0x38], rax
1df6a  lea rax, [rip+rva_2f500]
1df71  mov [rsp+0x30], rax
1df76  mov [rsp+0x28], rax
1df7b  mov rax, [rsp+0x80]
1df83  mov [rsp+0x20], rax
1df88  lea rcx, [rip+rva_39680]
1df8f  lea rdx, [rip+rva_2f518]
1df96  lea r8, [rip+rva_2f4a0]
1df9d  mov r9, [rsp+0xA0]
1dfa5  call DMS_IRRCHK
1dfaa  test rax, rax
1dfad  movabs rdx, 0x801208384FF00
1dfb7  je rva_18433
1dfbd  mov qword ptr [rsp+0x48], 0
1dfc6  mov dword ptr [rsp+0x2A6], 0x4380638
1dfd1  mov word ptr [rsp+0x2AA], 1
1dfdb  mov qword ptr [rsp+0xE48], 0x320
1dfe7  mov rax, [rip+iat_DMS_ERROUT]
1dfee  mov [rsp+0xE50], rax
1dff6  mov qword ptr [rsp+0xE58], 0x50
1e002  mov qword ptr [rsp+0xE60], 8
1e00e  lea rax, [rip+rva_40020]
1e015  mov [rsp+0xE68], rax
1e01d  lea rax, [rip+rva_3a6f4]
1e024  mov [rsp+0x20], rax
1e029  lea rcx, [rsp+0x48]
1e02e  lea r8, [rsp+0x2A6]
1e036  lea r9, [rsp+0xE48]
1e03e  jmp rva_190d3
1e043  mov rcx, [rip+iat_DMS_RGLOB]
1e04a  movsd xmm2, [rcx]
1e04e  mov rcx, [rsp+0x88]
1e056  movsd [rcx+rax*8+0x38], xmm2
1e05c  movsd [rcx+rax*8+0x40], xmm1
1e062  movsd xmm1, [rip+rva_3fe10]
1e06a  ucomisd xmm1, xmm0
1e06e  jbe rva_1e341
1e074  ucomisd xmm1, xmm0
1e078  jbe rva_1e08e
1e07a  movsd xmm0, [rip+rva_3fdf8]
1e082  divsd xmm0, xmm1
1e086  movsd [rip+rva_3fda8], xmm0
1e08e  mov rax, [rsp+0xFE8]
1e096  cmp qword ptr [rax], 2
1e09a  jl rva_1e165
1e0a0  mov rax, [rsp+0xFF8]
1e0a8  cmp qword ptr [rax+8], 2
1e0ad  jne rva_1e165
1e0b3  mov rax, [rsp+0xFF0]
1e0bb  mov rcx, [rax+8]
1e0bf  mov rax, [rip+iat_DMS_NCOMP]
1e0c6  mov rdx, [rax]
1e0c9  lea rax, [rdx+rcx]
1e0cd  lea rcx, [rdx+rcx-1]
1e0d2  mov [rip+rva_401d8], rcx
1e0d9  mov rcx, [rsp+0x88]
1e0e1  movsd [rcx+rax*8-8], xmm1
1e0e7  movsd xmm0, [rip+rva_3fe30]
1e0ef  movsd [rcx+rax*8], xmm0
1e0f4  movsd xmm0, [rip+rva_3fe48]
1e0fc  movsd [rcx+rax*8+8], xmm0
1e102  movsd xmm1, [rip+rva_3fde0]
1e10a  movsd xmm0, [rip+rva_3fdf8]
1e112  divsd xmm1, xmm0
1e116  movsd [rcx+rax*8+0x10], xmm1
1e11c  xorpd xmm1, xmm1
1e120  movupd [rcx+rax*8+0x18], xmm1
1e126  movsd xmm1, [rip+rva_3fdc8]
1e12e  divsd xmm1, xmm0
1e132  movsd [rcx+rax*8+0x28], xmm1
1e138  movsd xmm1, [rip+rva_3fdb0]
1e140  xorpd xmm2, xmm2
1e144  ucomisd xmm1, xmm2
1e148  jbe rva_1e24a
1e14e  divsd xmm0, xmm1
1e152  mov rcx, [rsp+0x88]
1e15a  movsd [rcx+rax*8+0x30], xmm0
1e160  jmp rva_1e324
1e165  lea rax, [rip+rva_2f508]
1e16c  mov [rsp+0x38], rax
1e171  lea rax, [rip+rva_2f500]
1e178  mov [rsp+0x30], rax
1e17d  mov [rsp+0x28], rax
1e182  mov rax, [rsp+0x98]
1e18a  mov [rsp+0x20], rax
1e18f  lea rcx, [rip+rva_39680]
1e196  lea rdx, [rip+rva_2f518]
1e19d  lea r8, [rip+rva_3fec0]
1e1a4  mov r9, [rsp+0x80]
1e1ac  call DMS_IRRCHK
1e1b1  test rax, rax
1e1b4  je rva_1e341
1e1ba  mov qword ptr [rsp+0x48], 0
1e1c3  mov dword ptr [rsp+0x154], 0x10638
1e1ce  mov qword ptr [rsp+0x640], 0x320
1e1da  mov rax, [rip+iat_DMS_ERROUT]
1e1e1  mov [rsp+0x648], rax
1e1e9  mov qword ptr [rsp+0x650], 0x50
1e1f5  lea rax, [rip+rva_396c4]
1e1fc  mov [rsp+0x20], rax
1e201  lea rcx, [rsp+0x48]
1e206  lea r8, [rsp+0x154]
1e20e  lea r9, [rsp+0x640]
1e216  movabs rdx, 0x801208384FF00
1e220  call for_write_int_fmt
1e225  lea rcx, [rip+rva_2f510]
1e22c  call DMS_ERRPRT
1e231  jmp rva_1e341
1e236  mov eax, 0x16
1e23b  movabs rbx, 0x801208384FF00
1e245  jmp rva_1af9f
1e24a  mov rcx, [rip+iat_DMS_RGLOB]
1e251  movsd xmm0, [rcx]
1e255  mov rcx, [rsp+0x88]
1e25d  movsd [rcx+rax*8+0x30], xmm0
1e263  lea rdx, [rip+rva_2f508]
1e26a  mov [rsp+0x38], rdx
1e26f  lea rax, [rip+rva_2f500]
1e276  mov [rsp+0x30], rax
1e27b  mov [rsp+0x28], rax
1e280  mov rax, [rsp+0x98]
1e288  mov [rsp+0x20], rax
1e28d  lea rcx, [rip+rva_39680]
1e294  lea r8, [rip+rva_2f4f8]
1e29b  mov r9, [rsp+0x80]
1e2a3  call DMS_IRRCHK
1e2a8  test rax, rax
1e2ab  je rva_1e324
1e2ad  mov qword ptr [rsp+0x48], 0
1e2b6  mov dword ptr [rsp+0x158], 0x10638
1e2c1  mov qword ptr [rsp+0x658], 0x320
1e2cd  mov rax, [rip+iat_DMS_ERROUT]
1e2d4  mov [rsp+0x660], rax
1e2dc  mov qword ptr [rsp+0x668], 0x50
1e2e8  lea rax, [rip+rva_39790]
1e2ef  mov [rsp+0x20], rax
1e2f4  lea rcx, [rsp+0x48]
1e2f9  lea r8, [rsp+0x158]
1e301  lea r9, [rsp+0x658]
1e309  movabs rdx, 0x801208384FF00
1e313  call for_write_int_fmt
1e318  lea rcx, [rip+rva_2f510]
1e31f  call DMS_ERRPRT
1e324  movsd xmm0, [rip+rva_3fda8]
1e32c  mov rax, [rip+rva_401d8]
1e333  mov rcx, [rsp+0x88]
1e33b  movsd [rcx+rax*8+0x40], xmm0
1e341  mov rax, [rip+iat_PPEXEC_USER]
1e348  cmp qword ptr [rax+0x30], 7
1e34d  movabs r15, 0x801208384FF00
1e357  mov r14, [rsp+0xFF0]
1e35f  jle rva_1ede2
1e365  mov qword ptr [rsp+0x48], 0
1e36e  mov rax, [rip+iat_DMS_GLOBAL]
1e375  mov edx, [rax+0x20]
1e378  mov dword ptr [rsp+0x150], 0x10438
1e383  mov qword ptr [rsp+0x580], 0x15
1e38f  lea rax, [rip+rva_2f3a0]
1e396  mov [rsp+0x588], rax
1e39e  lea rax, [rsp+0x580]
1e3a6  mov [rsp+0x20], rax
1e3ab  lea rcx, [rsp+0x48]
1e3b0  lea r9, [rsp+0x150]
1e3b8  mov r8, r15
1e3bb  call for_write_seq_lis
1e3c0  mov qword ptr [rip+rva_3fea0], 1
1e3cb  cmp qword ptr [rsp+0xA0], 0
1e3d4  mov rdi, [rsp+0xB0]
1e3dc  jle rva_1e8cd
1e3e2  mov rax, [rsp+0xFE8]
1e3ea  mov rax, [rax]
1e3ed  mov [rsp+0x90], rax
1e3f5  lea rax, [rdi-8]
1e3f9  mov [rsp+0x80], rax
1e401  mov eax, 1
1e406  mov r12, [rip+iat_DMS_NCOMP]
1e40d  xorpd xmm6, xmm6
1e411  lea rsi, [rsp+0x48]
1e416  lea rbx, [rip+rva_3edc0]
1e41d  lea r13, [rip+rva_401f0]
1e424  jmp rva_1e442
1e426  lea rcx, [rax+1]
1e42a  mov [rip+rva_3fea0], rcx
1e431  cmp rax, [rsp+0xA0]
1e439  mov rax, rcx
1e43c  jge rva_1e8cd
1e442  mov qword ptr [rip+rva_3fe60], 1
1e44d  cmp qword ptr [rsp+0x90], 0
1e456  jle rva_1e426
1e458  mov rcx, [r12]
1e45c  mov r9d, 1
1e462  jmp rva_1e5b0
1e467  mov qword ptr [rsp+0x48], 0
1e470  mov rbp, [rip+iat_DMS_GLOBAL]
1e477  mov edx, [rbp+0x20]
1e47a  mov dword ptr [rsp+0x134], 0x20438
1e485  mov qword ptr [rsp+0x550], 9
1e491  lea rax, [rip+rva_2f37e]
1e498  mov [rsp+0x558], rax
1e4a0  lea rax, [rsp+0x550]
1e4a8  mov [rsp+0x20], rax
1e4ad  mov rcx, rsi
1e4b0  mov r8, r15
1e4b3  lea r9, [rsp+0x134]
1e4bb  call for_write_seq_lis
1e4c0  movsd xmm0, [rip+rva_3edc0]
1e4c8  mov dword ptr [rsp+0x130], 0x10130
1e4d3  movsd [rsp+0x3A0], xmm0
1e4dc  mov rcx, rsi
1e4df  lea rdx, [rsp+0x130]
1e4e7  lea r8, [rsp+0x3A0]
1e4ef  call for_write_seq_lis_xmit
1e4f4  mov qword ptr [rsp+0x48], 0
1e4fd  mov edx, [rbp+0x20]
1e500  mov dword ptr [rsp+0x12C], 0x20438
1e50b  mov qword ptr [rsp+0x540], 8
1e517  lea rax, [rip+rva_2f376]
1e51e  mov [rsp+0x548], rax
1e526  lea rax, [rsp+0x540]
1e52e  mov [rsp+0x20], rax
1e533  mov rcx, rsi
1e536  mov r8, r15
1e539  lea r9, [rsp+0x12C]
1e541  call for_write_seq_lis
1e546  movsd xmm0, [rip+rva_3edc0]
1e54e  mulsd xmm0, [rip+rva_3edc8]
1e556  mov dword ptr [rsp+0x128], 0x10130
1e561  movsd [rsp+0x398], xmm0
1e56a  mov rcx, rsi
1e56d  lea rdx, [rsp+0x128]
1e575  lea r8, [rsp+0x398]
1e57d  call for_write_seq_lis_xmit
1e582  mov rcx, [r12]
1e586  mov rax, [rip+rva_3fea0]
1e58d  mov r9, [rip+rva_3fe60]
1e594  lea rdx, [r9+1]
1e598  mov [rip+rva_3fe60], rdx
1e59f  cmp r9, [rsp+0x90]
1e5a7  mov r9, rdx
1e5aa  jge rva_1e426
1e5b0  mov rdx, [rsp+0xFF0]
1e5b8  mov r8, [rdx+r9*8-8]
1e5bd  lea r10, [rcx+r8]
1e5c1  lea rdx, [rax-1]
1e5c5  imul rdx, [rsp+0x78]
1e5cb  lea r11, [rdi+rdx]
1e5cf  movsd xmm0, [r11+r10*8-8]
1e5d6  ucomisd xmm6, xmm0
1e5da  setnp r10b
1e5de  sete r11b
1e5e2  test r11b, r10b
1e5e5  jne rva_1e594
1e5e7  mov qword ptr [rip+rva_3edc8], 0
1e5f2  mov qword ptr [rip+rva_3fe90], 1
1e5fd  test rcx, rcx
1e600  jle rva_1e637
1e602  lea rax, [rdx+r8*8]
1e606  add rax, [rsp+0x80]
1e60e  xorpd xmm1, xmm1
1e612  xor r9d, r9d
1e615  addsd xmm1, [rax+r9*8]
1e61b  inc r9
1e61e  cmp r9, rcx
1e621  jl rva_1e615
1e623  inc rcx
1e626  movsd [rip+rva_3edc8], xmm1
1e62e  mov [rip+rva_3fe90], rcx
1e635  jmp rva_1e63b
1e637  xorpd xmm1, xmm1
1e63b  ucomisd xmm1, xmm0
1e63f  setnp al
1e642  sete cl
1e645  test cl, al
1e647  jne rva_1e75d
1e64d  mov qword ptr [rsp+0x48], 0
1e656  mov rax, [rip+iat_DMS_GLOBAL]
1e65d  mov edx, [rax+0x20]
1e660  mov dword ptr [rsp+0x14C], 0x20438
1e66b  mov qword ptr [rsp+0x570], 9
1e677  lea rax, [rip+rva_2f38f]
1e67e  mov [rsp+0x578], rax
1e686  lea rax, [rsp+0x570]
1e68e  mov [rsp+0x20], rax
1e693  mov rcx, rsi
1e696  mov r8, r15
1e699  lea r9, [rsp+0x14C]
1e6a1  call for_write_seq_lis
1e6a6  movsd xmm0, [rip+rva_3edc8]
1e6ae  mov dword ptr [rsp+0x148], 0x20130
1e6b9  movsd [rsp+0x3C0], xmm0
1e6c2  mov rcx, rsi
1e6c5  lea rdx, [rsp+0x148]
1e6cd  lea r8, [rsp+0x3C0]
1e6d5  call for_write_seq_lis_xmit
1e6da  mov rax, [rip+rva_3fe60]
1e6e1  mov rcx, [r12]
1e6e5  mov rdx, [rsp+0xFF0]
1e6ed  mov r14, r13
1e6f0  mov r13, rdx
1e6f3  add rcx, [rdx+rax*8-8]
1e6f8  mov rax, [rip+rva_3fea0]
1e6ff  dec rax
1e702  mov rbp, [rsp+0x78]
1e707  imul rax, rbp
1e70b  add rax, rdi
1e70e  movsd xmm0, [rax+rcx*8-8]
1e714  mov dword ptr [rsp+0x144], 0x10130
1e71f  movsd [rsp+0x3B8], xmm0
1e728  mov rcx, rsi
1e72b  lea rdx, [rsp+0x144]
1e733  lea r8, [rsp+0x3B8]
1e73b  call for_write_seq_lis_xmit
1e740  mov rax, [rip+rva_3fe60]
1e747  mov rdx, [rip+rva_3fea0]
1e74e  dec rdx
1e751  imul rdx, rbp
1e755  mov r8, [r13+rax*8-8]
1e75a  mov r13, r14
1e75d  add rdx, rdi
1e760  lea rcx, [rdx+r8*8]
1e764  add rcx, 0xFFFFFFFFFFFFFFF8
1e768  mov [rsp+0x20], rbx
1e76d  mov rdx, r13
1e770  lea rbp, [rip+rva_3de20]
1e777  mov r8, rbp
1e77a  lea r14, [rip+rva_3ede0]
1e781  mov r9, r14
1e784  call SHS_CPACK
1e789  mov rcx, r13
1e78c  mov rdx, rbp
1e78f  mov r8, r14
1e792  call PPUTL_AVEMW
1e797  mov rax, [rip+rva_3fe60]
1e79e  mov rcx, [rsp+0xFF0]
1e7a6  mov rax, [rcx+rax*8-8]
1e7ab  add rax, [r12]
1e7af  mov rcx, [rip+rva_3fea0]
1e7b6  dec rcx
1e7b9  imul rcx, [rsp+0x78]
1e7bf  add rcx, rdi
1e7c2  ucomisd xmm0, [rcx+rax*8+0x38]
1e7c8  movsd [rip+rva_3edc8], xmm0
1e7d0  setnp al
1e7d3  sete cl
1e7d6  test cl, al
1e7d8  jne rva_1e467
1e7de  mov qword ptr [rsp+0x48], 0
1e7e7  mov rax, [rip+iat_DMS_GLOBAL]
1e7ee  mov edx, [rax+0x20]
1e7f1  mov dword ptr [rsp+0x140], 0x20438
1e7fc  mov qword ptr [rsp+0x560], 8
1e808  lea rax, [rip+rva_2f387]
1e80f  mov [rsp+0x568], rax
1e817  lea rax, [rsp+0x560]
1e81f  mov [rsp+0x20], rax
1e824  mov rcx, rsi
1e827  mov r8, r15
1e82a  lea r9, [rsp+0x140]
1e832  call for_write_seq_lis
1e837  movsd xmm0, [rip+rva_3edc8]
1e83f  mov dword ptr [rsp+0x13C], 0x20130
1e84a  movsd [rsp+0x3B0], xmm0
1e853  mov rcx, rsi
1e856  lea rdx, [rsp+0x13C]
1e85e  lea r8, [rsp+0x3B0]
1e866  call for_write_seq_lis_xmit
1e86b  mov rax, [rip+rva_3fe60]
1e872  mov rcx, [rsp+0xFF0]
1e87a  mov rax, [rcx+rax*8-8]
1e87f  add rax, [r12]
1e883  mov rcx, [rip+rva_3fea0]
1e88a  dec rcx
1e88d  imul rcx, [rsp+0x78]
1e893  add rcx, rdi
1e896  movsd xmm0, [rcx+rax*8+0x38]
1e89c  mov dword ptr [rsp+0x138], 0x10130
1e8a7  movsd [rsp+0x3A8], xmm0
1e8b0  mov rcx, rsi
1e8b3  lea rdx, [rsp+0x138]
1e8bb  lea r8, [rsp+0x3A8]
1e8c3  call for_write_seq_lis_xmit
1e8c8  jmp rva_1e467
1e8cd  mov qword ptr [rip+rva_3fea0], 1
1e8d8  cmp qword ptr [rsp+0xA8], 0
1e8e1  mov r14, [rsp+0xFF0]
1e8e9  jle rva_1ede2
1e8ef  mov rax, [rsp+0xFE8]
1e8f7  mov rbx, [rax]
1e8fa  mov rax, [rsp+0xFA8]
1e902  add rax, 0xFFFFFFFFFFFFFFF8
1e906  mov [rsp+0x90], rax
1e90e  mov eax, 1
1e913  mov rdi, [rip+iat_DMS_NCOMP]
1e91a  xorpd xmm6, xmm6
1e91e  lea rsi, [rsp+0x48]
1e923  mov [rsp+0xB0], rbx
1e92b  jmp rva_1e949
1e92d  lea rcx, [rax+1]
1e931  mov [rip+rva_3fea0], rcx
1e938  cmp rax, [rsp+0xA8]
1e940  mov rax, rcx
1e943  jge rva_1ede2
1e949  mov qword ptr [rip+rva_3fe60], 1
1e954  test rbx, rbx
1e957  jle rva_1e92d
1e959  mov rcx, [rdi]
1e95c  mov r9d, 1
1e962  jmp rva_1eabc
1e967  mov qword ptr [rsp+0x48], 0
1e970  mov r14, [rip+iat_DMS_GLOBAL]
1e977  mov edx, [r14+0x20]
1e97b  mov dword ptr [rsp+0x10C], 0x20438
1e986  mov qword ptr [rsp+0x510], 0xA
1e992  lea rax, [rip+rva_2f359]
1e999  mov [rsp+0x518], rax
1e9a1  lea rax, [rsp+0x510]
1e9a9  mov [rsp+0x20], rax
1e9ae  mov rcx, rsi
1e9b1  mov r8, r15
1e9b4  lea r9, [rsp+0x10C]
1e9bc  call for_write_seq_lis
1e9c1  movsd xmm0, [rip+rva_3edc0]
1e9c9  mov dword ptr [rsp+0x108], 0x10130
1e9d4  movsd [rsp+0x370], xmm0
1e9dd  mov rcx, rsi
1e9e0  lea rdx, [rsp+0x108]
1e9e8  lea r8, [rsp+0x370]
1e9f0  call for_write_seq_lis_xmit
1e9f5  mov qword ptr [rsp+0x48], 0
1e9fe  mov edx, [r14+0x20]
1ea02  mov r14, [rsp+0xFF0]
1ea0a  mov dword ptr [rsp+0x104], 0x20438
1ea15  mov qword ptr [rsp+0x500], 9
1ea21  lea rax, [rip+rva_2f350]
1ea28  mov [rsp+0x508], rax
1ea30  lea rax, [rsp+0x500]
1ea38  mov [rsp+0x20], rax
1ea3d  mov rcx, rsi
1ea40  mov r8, r15
1ea43  lea r9, [rsp+0x104]
1ea4b  call for_write_seq_lis
1ea50  movsd xmm0, [rip+rva_3edc0]
1ea58  mulsd xmm0, [rip+rva_3edc8]
1ea60  mov dword ptr [rsp+0x100], 0x10130
1ea6b  movsd [rsp+0x368], xmm0
1ea74  mov rcx, rsi
1ea77  lea rdx, [rsp+0x100]
1ea7f  lea r8, [rsp+0x368]
1ea87  call for_write_seq_lis_xmit
1ea8c  mov rcx, [rdi]
1ea8f  mov rax, [rip+rva_3fea0]
1ea96  mov r9, [rip+rva_3fe60]
1ea9d  mov rbx, [rsp+0xB0]
1eaa5  lea rdx, [r9+1]
1eaa9  mov [rip+rva_3fe60], rdx
1eab0  cmp r9, rbx
1eab3  mov r9, rdx
1eab6  jge rva_1e92d
1eabc  mov r8, [r14+r9*8-8]
1eac1  lea r10, [rcx+r8]
1eac5  lea rdx, [rax-1]
1eac9  imul rdx, [rsp+0x78]
1eacf  mov r11, [rsp+0xFA8]
1ead7  add r11, rdx
1eada  movsd xmm0, [r11+r10*8-8]
1eae1  ucomisd xmm6, xmm0
1eae5  setnp r10b
1eae9  sete r11b
1eaed  test r11b, r10b
1eaf0  jne rva_1eaa5
1eaf2  mov qword ptr [rip+rva_3edc8], 0
1eafd  mov qword ptr [rip+rva_3fe90], 1
1eb08  test rcx, rcx
1eb0b  jle rva_1eb42
1eb0d  lea rax, [rdx+r8*8]
1eb11  add rax, [rsp+0x90]
1eb19  xorpd xmm1, xmm1
1eb1d  xor r9d, r9d
1eb20  addsd xmm1, [rax+r9*8]
1eb26  inc r9
1eb29  cmp r9, rcx
1eb2c  jl rva_1eb20
1eb2e  inc rcx
1eb31  movsd [rip+rva_3edc8], xmm1
1eb39  mov [rip+rva_3fe90], rcx
1eb40  jmp rva_1eb46
1eb42  xorpd xmm1, xmm1
1eb46  ucomisd xmm1, xmm0
1eb4a  setnp al
1eb4d  sete cl
1eb50  test cl, al
1eb52  jne rva_1ec63
1eb58  mov qword ptr [rsp+0x48], 0
1eb61  mov rax, [rip+iat_DMS_GLOBAL]
1eb68  mov edx, [rax+0x20]
1eb6b  mov dword ptr [rsp+0x124], 0x20438
1eb76  mov qword ptr [rsp+0x530], 0xA
1eb82  lea rax, [rip+rva_2f36c]
1eb89  mov [rsp+0x538], rax
1eb91  lea rax, [rsp+0x530]
1eb99  mov [rsp+0x20], rax
1eb9e  mov rcx, rsi
1eba1  mov r8, r15
1eba4  lea r9, [rsp+0x124]
1ebac  call for_write_seq_lis
1ebb1  movsd xmm0, [rip+rva_3edc8]
1ebb9  mov dword ptr [rsp+0x120], 0x20130
1ebc4  movsd [rsp+0x390], xmm0
1ebcd  mov rcx, rsi
1ebd0  lea rdx, [rsp+0x120]
1ebd8  lea r8, [rsp+0x390]
1ebe0  call for_write_seq_lis_xmit
1ebe5  mov rax, [rip+rva_3fe60]
1ebec  mov rcx, [rdi]
1ebef  add rcx, [r14+rax*8-8]
1ebf4  mov rax, [rip+rva_3fea0]
1ebfb  dec rax
1ebfe  mov r14, [rsp+0x78]
1ec03  imul rax, r14
1ec07  add rax, [rsp+0xFA8]
1ec0f  movsd xmm0, [rax+rcx*8-8]
1ec15  mov dword ptr [rsp+0x11C], 0x10130
1ec20  movsd [rsp+0x388], xmm0
1ec29  mov rcx, rsi
1ec2c  lea rdx, [rsp+0x11C]
1ec34  lea r8, [rsp+0x388]
1ec3c  call for_write_seq_lis_xmit
1ec41  mov rax, [rip+rva_3fe60]
1ec48  mov rdx, [rip+rva_3fea0]
1ec4f  dec rdx
1ec52  imul rdx, r14
1ec56  mov r14, [rsp+0xFF0]
1ec5e  mov r8, [r14+rax*8-8]
1ec63  mov r13, [rsp+0xFA8]
1ec6b  add rdx, r13
1ec6e  lea rcx, [rdx+r8*8]
1ec72  add rcx, 0xFFFFFFFFFFFFFFF8
1ec76  lea rax, [rip+rva_3edc0]
1ec7d  mov [rsp+0x20], rax
1ec82  lea rbp, [rip+rva_401f0]
1ec89  mov rdx, rbp
1ec8c  mov rbx, rdi
1ec8f  lea rdi, [rip+rva_3de20]
1ec96  mov r8, rdi
1ec99  lea r12, [rip+rva_3ede0]
1eca0  mov r9, r12
1eca3  call SHS_CPACK
1eca8  mov rcx, rbp
1ecab  mov rdx, rdi
1ecae  mov rdi, rbx
1ecb1  mov r8, r12
1ecb4  call PPUTL_AVEMW
1ecb9  mov rax, [rip+rva_3fe60]
1ecc0  mov rax, [r14+rax*8-8]
1ecc5  add rax, [rbx]
1ecc8  mov rcx, [rip+rva_3fea0]
1eccf  dec rcx
1ecd2  imul rcx, [rsp+0x78]
1ecd8  add rcx, r13
1ecdb  ucomisd xmm0, [rcx+rax*8+0x38]
1ece1  movsd [rip+rva_3edc8], xmm0
1ece9  setnp al
1ecec  sete cl
1ecef  test cl, al
1ecf1  jne rva_1e967
1ecf7  mov qword ptr [rsp+0x48], 0
1ed00  mov rax, [rip+iat_DMS_GLOBAL]
1ed07  mov edx, [rax+0x20]
1ed0a  mov dword ptr [rsp+0x118], 0x20438
1ed15  mov qword ptr [rsp+0x520], 9
1ed21  lea rax, [rip+rva_2f363]
1ed28  mov [rsp+0x528], rax
1ed30  lea rax, [rsp+0x520]
1ed38  mov [rsp+0x20], rax
1ed3d  mov rcx, rsi
1ed40  mov r8, r15
1ed43  lea r9, [rsp+0x118]
1ed4b  call for_write_seq_lis
1ed50  movsd xmm0, [rip+rva_3edc8]
1ed58  mov dword ptr [rsp+0x114], 0x20130
1ed63  movsd [rsp+0x380], xmm0
1ed6c  mov rcx, rsi
1ed6f  lea rdx, [rsp+0x114]
1ed77  lea r8, [rsp+0x380]
1ed7f  call for_write_seq_lis_xmit
1ed84  mov rax, [rip+rva_3fe60]
1ed8b  mov rax, [r14+rax*8-8]
1ed90  add rax, [rdi]
1ed93  mov rcx, [rip+rva_3fea0]
1ed9a  dec rcx
1ed9d  imul rcx, [rsp+0x78]
1eda3  add rcx, [rsp+0xFA8]
1edab  movsd xmm0, [rcx+rax*8+0x38]
1edb1  mov dword ptr [rsp+0x110], 0x10130
1edbc  movsd [rsp+0x378], xmm0
1edc5  mov rcx, rsi
1edc8  lea rdx, [rsp+0x110]
1edd0  lea r8, [rsp+0x378]
1edd8  call for_write_seq_lis_xmit
1eddd  jmp rva_1e967
1ede2  test byte ptr [rip+rva_45920], 1
1ede9  mov rbx, [rsp+0x88]
1edf1  je rva_1b80e
1edf7  mov rax, [rsp+0xFE8]
1edff  mov r15, [rax]
1ee02  mov qword ptr [rip+rva_3fe60], 1
1ee0d  test r15, r15
1ee10  jle rva_1b80e
1ee16  mov rbp, r14
1ee19  mov eax, 1
1ee1e  lea rsi, [rsp+0x48]
1ee23  mov rcx, [rip+iat_DMS_NCOMP]
1ee2a  lea r12, [rcx+8]
1ee2e  lea r14, [rip+rva_2f518]
1ee35  movabs r13, 0x801208384FF00
1ee3f  mov qword ptr [rsp+0x48], 0
1ee48  mov dword ptr [rsp+0xFA], 0x10B0638
1ee53  mov word ptr [rsp+0xFE], 1
1ee5d  mov qword ptr [rsp+0x9A0], 0x640
1ee69  mov rdi, [rip+iat_DMS_MAXWRT]
1ee70  mov [rsp+0x9A8], rdi
1ee78  mov qword ptr [rsp+0x9B0], 0x50
1ee84  mov [rsp+0x9B8], rax
1ee8c  lea rax, [rip+rva_39694]
1ee93  mov [rsp+0x20], rax
1ee98  mov rcx, rsi
1ee9b  mov rdx, r13
1ee9e  lea r8, [rsp+0xFA]
1eea6  lea r9, [rsp+0x9A0]
1eeae  call for_write_int_fmt
1eeb3  mov rax, [rip+rva_3fe60]
1eeba  mov rcx, [rsp+0xFF8]
1eec2  cmp qword ptr [rcx+rax*8-8], 3
1eec8  mov rcx, r12
1eecb  cmovl rcx, [rip+iat_DMS_NCOMP]
1eed3  mov rax, [rbp+rax*8-8]
1eed8  mov rcx, [rcx]
1eedb  add rax, rcx
1eede  dec rax
1eee1  mov [rip+rva_401d8], rax
1eee8  mov rcx, r14
1eeeb  call DMS_WRTTRM
1eef0  mov rax, [rip+rva_401d8]
1eef7  movsd xmm0, [rbx+rax*8]
1eefc  mov qword ptr [rsp+0x48], 0
1ef05  mov dword ptr [rsp+0xF4], 0x1300638
1ef10  mov word ptr [rsp+0xF8], 1
1ef1a  mov qword ptr [rsp+0x980], 0x640
1ef26  mov [rsp+0x988], rdi
1ef2e  mov qword ptr [rsp+0x990], 0x50
1ef3a  movsd [rsp+0x998], xmm0
1ef43  lea rax, [rip+rva_39d04]
1ef4a  mov [rsp+0x20], rax
1ef4f  mov rcx, rsi
1ef52  mov rdx, r13
1ef55  lea r8, [rsp+0xF4]
1ef5d  lea r9, [rsp+0x980]
1ef65  call for_write_int_fmt
1ef6a  mov rcx, r14
1ef6d  call DMS_WRTTRM
1ef72  mov rax, [rip+rva_401d8]
1ef79  movsd xmm0, [rbx+rax*8+8]
1ef7f  mov qword ptr [rsp+0x48], 0
1ef88  mov dword ptr [rsp+0xEE], 0x1300638
1ef93  mov word ptr [rsp+0xF2], 1
1ef9d  mov qword ptr [rsp+0x960], 0x640
1efa9  mov [rsp+0x968], rdi
1efb1  mov qword ptr [rsp+0x970], 0x50
1efbd  movsd [rsp+0x978], xmm0
1efc6  lea rax, [rip+rva_39ccc]
1efcd  mov [rsp+0x20], rax
1efd2  mov rcx, rsi
1efd5  mov rdx, r13
1efd8  lea r8, [rsp+0xEE]
1efe0  lea r9, [rsp+0x960]
1efe8  call for_write_int_fmt
1efed  mov rcx, r14
1eff0  call DMS_WRTTRM
1eff5  mov rax, [rip+rva_401d8]
1effc  movsd xmm0, [rbx+rax*8+0x10]
1f002  mov qword ptr [rsp+0x48], 0
1f00b  mov dword ptr [rsp+0xE8], 0x1300638
1f016  mov word ptr [rsp+0xEC], 1
1f020  mov qword ptr [rsp+0x940], 0x640
1f02c  mov [rsp+0x948], rdi
1f034  mov qword ptr [rsp+0x950], 0x50
1f040  movsd [rsp+0x958], xmm0
1f049  lea rax, [rip+rva_39c94]
1f050  mov [rsp+0x20], rax
1f055  mov rcx, rsi
1f058  mov rdx, r13
1f05b  lea r8, [rsp+0xE8]
1f063  lea r9, [rsp+0x940]
1f06b  call for_write_int_fmt
1f070  mov rcx, r14
1f073  call DMS_WRTTRM
1f078  mov rax, [rip+rva_401d8]
1f07f  movsd xmm0, [rbx+rax*8+0x18]
1f085  mov qword ptr [rsp+0x48], 0
1f08e  mov dword ptr [rsp+0xE2], 0x1300638
1f099  mov word ptr [rsp+0xE6], 1
1f0a3  mov qword ptr [rsp+0x920], 0x640
1f0af  mov [rsp+0x928], rdi
1f0b7  mov qword ptr [rsp+0x930], 0x50
1f0c3  movsd [rsp+0x938], xmm0
1f0cc  lea rax, [rip+rva_39c5c]
1f0d3  mov [rsp+0x20], rax
1f0d8  mov rcx, rsi
1f0db  mov rdx, r13
1f0de  lea r8, [rsp+0xE2]
1f0e6  lea r9, [rsp+0x920]
1f0ee  call for_write_int_fmt
1f0f3  mov rcx, r14
1f0f6  call DMS_WRTTRM
1f0fb  mov rax, [rip+rva_401d8]
1f102  movsd xmm0, [rbx+rax*8+0x20]
1f108  mov qword ptr [rsp+0x48], 0
1f111  mov dword ptr [rsp+0xDC], 0x1300638
1f11c  mov word ptr [rsp+0xE0], 1
1f126  mov qword ptr [rsp+0x900], 0x640
1f132  mov [rsp+0x908], rdi
1f13a  mov qword ptr [rsp+0x910], 0x50
1f146  movsd [rsp+0x918], xmm0
1f14f  lea rax, [rip+rva_39c24]
1f156  mov [rsp+0x20], rax
1f15b  mov rcx, rsi
1f15e  mov rdx, r13
1f161  lea r8, [rsp+0xDC]
1f169  lea r9, [rsp+0x900]
1f171  call for_write_int_fmt
1f176  mov rcx, r14
1f179  call DMS_WRTTRM
1f17e  mov rax, [rip+rva_401d8]
1f185  movsd xmm0, [rbx+rax*8+0x28]
1f18b  mov qword ptr [rsp+0x48], 0
1f194  mov dword ptr [rsp+0xD6], 0x1300638
1f19f  mov word ptr [rsp+0xDA], 1
1f1a9  mov qword ptr [rsp+0x8E0], 0x640
1f1b5  mov [rsp+0x8E8], rdi
1f1bd  mov qword ptr [rsp+0x8F0], 0x50
1f1c9  movsd [rsp+0x8F8], xmm0
1f1d2  lea rax, [rip+rva_39bec]
1f1d9  mov [rsp+0x20], rax
1f1de  mov rcx, rsi
1f1e1  mov rdx, r13
1f1e4  lea r8, [rsp+0xD6]
1f1ec  lea r9, [rsp+0x8E0]
1f1f4  call for_write_int_fmt
1f1f9  mov rcx, r14
1f1fc  call DMS_WRTTRM
1f201  mov rax, [rip+rva_401d8]
1f208  movsd xmm0, [rbx+rax*8+0x30]
1f20e  mov qword ptr [rsp+0x48], 0
1f217  mov dword ptr [rsp+0xD0], 0x1300638
1f222  mov word ptr [rsp+0xD4], 1
1f22c  mov qword ptr [rsp+0x8C0], 0x640
1f238  mov [rsp+0x8C8], rdi
1f240  mov qword ptr [rsp+0x8D0], 0x50
1f24c  movsd [rsp+0x8D8], xmm0
1f255  lea rax, [rip+rva_39bb4]
1f25c  mov [rsp+0x20], rax
1f261  mov rcx, rsi
1f264  mov rdx, r13
1f267  lea r8, [rsp+0xD0]
1f26f  lea r9, [rsp+0x8C0]
1f277  call for_write_int_fmt
1f27c  mov rcx, r14
1f27f  call DMS_WRTTRM
1f284  mov rax, [rip+rva_401d8]
1f28b  movsd xmm0, [rbx+rax*8+0x38]
1f291  mov qword ptr [rsp+0x48], 0
1f29a  mov dword ptr [rsp+0xCA], 0x1300638
1f2a5  mov word ptr [rsp+0xCE], 1
1f2af  mov qword ptr [rsp+0x8A0], 0x640
1f2bb  mov [rsp+0x8A8], rdi
1f2c3  mov qword ptr [rsp+0x8B0], 0x50
1f2cf  movsd [rsp+0x8B8], xmm0
1f2d8  lea rax, [rip+rva_39b7c]
1f2df  mov [rsp+0x20], rax
1f2e4  mov rcx, rsi
1f2e7  mov rdx, r13
1f2ea  lea r8, [rsp+0xCA]
1f2f2  lea r9, [rsp+0x8A0]
1f2fa  call for_write_int_fmt
1f2ff  mov rcx, r14
1f302  call DMS_WRTTRM
1f307  mov rax, [rip+rva_401d8]
1f30e  movsd xmm0, [rbx+rax*8+0x40]
1f314  mov qword ptr [rsp+0x48], 0
1f31d  mov dword ptr [rsp+0xC4], 0x1300638
1f328  mov word ptr [rsp+0xC8], 1
1f332  mov qword ptr [rsp+0x880], 0x640
1f33e  mov [rsp+0x888], rdi
1f346  mov qword ptr [rsp+0x890], 0x50
1f352  movsd [rsp+0x898], xmm0
1f35b  lea rax, [rip+rva_39b44]
1f362  mov [rsp+0x20], rax
1f367  mov rcx, rsi
1f36a  mov rdx, r13
1f36d  lea r8, [rsp+0xC4]
1f375  lea r9, [rsp+0x880]
1f37d  call for_write_int_fmt
1f382  mov rcx, r14
1f385  call DMS_WRTTRM
1f38a  mov rcx, [rip+rva_3fe60]
1f391  lea rax, [rcx+1]
1f395  mov [rip+rva_3fe60], rax
1f39c  cmp rcx, r15
1f39f  jl rva_1ee3f
1f3a5  jmp rva_1b80e
1f3b0  push r15
1f3b2  push r14
1f3b4  push r13
1f3b6  push r12
1f3b8  push rsi
1f3b9  push rdi
1f3ba  push rbx
1f3bb  sub rsp, 0x20
1f3bf  mov qword ptr [rdx], 0
1f3c6  cmp qword ptr [rcx], 0
1f3ca  je rva_1f518
1f3d0  mov rsi, rdx
1f3d3  movabs rbx, 0x2020202020202020
1f3dd  call DMS_LOCATI
1f3e2  mov [rip+rva_440a8], rax
1f3e9  mov r14, [rip+iat_DMS_PLEX]
1f3f0  lea r15, [rbx+0x34232126]
1f3f7  cmp [r14+rax*8-8], r15
1f3fc  jne rva_1f410
1f3fe  cmp [r14+rax*8], rbx
1f402  jne rva_1f410
1f404  mov qword ptr [rsi], 1
1f40b  jmp rva_1f518
1f410  lea rcx, [rip+rva_2f520]
1f417  call DMS_LOCATI
1f41c  mov rax, [r14+rax*8+0x3D8]
1f424  mov [rip+rva_440a0], rax
1f42b  test rax, rax
1f42e  je rva_1f518
1f434  lea rcx, [rip+rva_440a0]
1f43b  call DMS_LOCATI
1f440  mov [rip+rva_44098], rax
1f447  mov r12, [r14+rax*8-8]
1f44c  test r12, r12
1f44f  je rva_1f518
1f455  mov qword ptr [rip+rva_44088], 1
1f460  jle rva_1f518
1f466  mov ecx, 1
1f46b  lea rdi, [rip+rva_44090]
1f472  mov r13, [rip+iat_DMS_GLOBAL]
1f479  jmp rva_1f49b
1f47b  nop
1f480  mov rdx, [rip+rva_44088]
1f487  lea rcx, [rdx+1]
1f48b  mov [rip+rva_44088], rcx
1f492  cmp rdx, r12
1f495  jge rva_1f518
1f49b  add rcx, rax
1f49e  mov rcx, [r14+rcx*8-8]
1f4a3  mov [rip+rva_44090], rcx
1f4aa  test rcx, rcx
1f4ad  je rva_1f480
1f4af  mov rcx, rdi
1f4b2  call DMS_LOCATI
1f4b7  mov rcx, rax
1f4ba  mov rdx, [r14+rax*8-8]
1f4bf  mov rax, [rip+rva_44098]
1f4c6  test rdx, rdx
1f4c9  jle rva_1f480
1f4cb  cmp rdx, [r13+0x38]
1f4cf  jge rva_1f480
1f4d1  mov r9, [rip+rva_440a8]
1f4d8  mov r8, [r14+r9*8-8]
1f4dd  mov r9, [r14+r9*8]
1f4e1  lea rcx, [r14+rcx*8]
1f4e5  add rcx, 0x30
1f4e9  xor r10d, r10d
1f4ec  jmp rva_1f4fc
1f4ee  nop
1f4f0  add rcx, 0x28
1f4f4  inc r10
1f4f7  cmp r10, rdx
1f4fa  jge rva_1f480
1f4fc  cmp r8, [rcx-0x18]
1f500  jne rva_1f4f0
1f502  cmp r9, [rcx-0x10]
1f506  jne rva_1f4f0
1f508  cmp [rcx-8], r15
1f50c  jne rva_1f4f0
1f50e  cmp [rcx], rbx
1f511  jne rva_1f4f0
1f513  jmp rva_1f404
1f518  add rsp, 0x20
1f51c  pop rbx
1f51d  pop rdi
1f51e  pop rsi
1f51f  pop r12
1f521  pop r13
1f523  pop r14
1f525  pop r15
1f527  ret
1f530  mov qword ptr [r8], 0
1f537  mov r9, [rip+rva_55b18]
1f53e  test r9, r9
1f541  jle rva_1f583
1f543  mov rcx, [rcx]
1f546  mov rdx, [rdx]
1f549  mov eax, 1
1f54e  lea r10, [rip+rva_55b30]
1f555  jmp rva_1f570
1f557  nop
1f560  lea r11, [rax+1]
1f564  add r10, 0x28
1f568  cmp rax, r9
1f56b  mov rax, r11
1f56e  jge rva_1f583
1f570  cmp [r10], rcx
1f573  jne rva_1f560
1f575  cmp [r10-8], rdx
1f579  jne rva_1f560
1f57b  mov rcx, [r10-0x10]
1f57f  mov [r8], rcx
1f582  ret
1f583  xor eax, eax
1f585  ret
1f590  mov rax, [rcx]
1f593  lea rcx, [rax+rax*4]
1f597  lea r9, [rip+rva_45940]
1f59e  cmp rax, [r9+rcx*8+0x101B8]
1f5a6  jne rva_1f5b5
1f5a8  lea rcx, [r9+rcx*8]
1f5ac  add rcx, 0x101B8
1f5b3  jmp rva_1f5fb
1f5b5  mov qword ptr [rdx], 0
1f5bc  mov qword ptr [r8], 0
1f5c3  mov r9, [rip+rva_55b18]
1f5ca  test r9, r9
1f5cd  jle rva_1f5f5
1f5cf  mov r10d, 1
1f5d5  lea rcx, [rip+rva_55b20]
1f5dc  nop
1f5e0  cmp [rcx], rax
1f5e3  je rva_1f5f8
1f5e5  lea r11, [r10+1]
1f5e9  add rcx, 0x28
1f5ed  cmp r10, r9
1f5f0  mov r10, r11
1f5f3  jl rva_1f5e0
1f5f5  xor eax, eax
1f5f7  ret
1f5f8  mov rax, r10
1f5fb  mov r9, [rcx+0x10]
1f5ff  mov [rdx], r9
1f602  mov rcx, [rcx+8]
1f606  mov [r8], rcx
1f609  ret
1f610  push r15
1f612  push r14
1f614  push r12
1f616  push rsi
1f617  push rdi
1f618  push rbx
1f619  sub rsp, 0x28
1f61d  mov rsi, r8
1f620  mov rbx, rdx
1f623  mov rdi, rcx
1f626  mov ecx, 1
1f62b  mov r14, [rsp+0x80]
1f633  xor eax, eax
1f635  nop
1f640  cmp byte ptr [rdi+rcx-1], 0x3A
1f645  cmove rax, rcx
1f649  inc rcx
1f64c  cmp rcx, 0x1C
1f650  jne rva_1f640
1f652  mov qword ptr [rip+rva_440b0], 0x1C
1f65d  test rax, rax
1f660  je rva_1f695
1f662  lea r15, [rax+1]
1f666  xor r9d, r9d
1f669  test r14, r14
1f66c  cmovg r9, r14
1f670  add rdi, rax
1f673  mov qword ptr [rsp+0x20], 2
1f67c  mov rcx, rbx
1f67f  mov rdx, r14
1f682  mov r8, rdi
1f685  call for_cpstr
1f68a  and eax, 1
1f68d  neg rax
1f690  jmp rva_1f712
1f695  mov r15d, 0x1C
1f69b  sub r15, r14
1f69e  mov qword ptr [rip+rva_440b0], 1
1f6a9  test r15, r15
1f6ac  jle rva_1f70d
1f6ae  xor r12d, r12d
1f6b1  test r14, r14
1f6b4  cmovle r14, r12
1f6b8  xor ecx, ecx
1f6ba  nop
1f6c0  add rcx, rdi
1f6c3  mov qword ptr [rsp+0x20], 2
1f6cc  mov rdx, r14
1f6cf  mov r8, rbx
1f6d2  mov r9, r14
1f6d5  call for_cpstr
1f6da  test al, 1
1f6dc  mov rcx, [rip+rva_440b0]
1f6e3  cmovne r12, rcx
1f6e7  lea rax, [rcx+1]
1f6eb  mov [rip+rva_440b0], rax
1f6f2  cmp rcx, r15
1f6f5  jl rva_1f6c0
1f6f7  lea r15, [r12+1]
1f6fc  xor eax, eax
1f6fe  test r12, r12
1f701  setne al
1f704  cmove r15, r12
1f708  neg rax
1f70b  jmp rva_1f712
1f70d  xor r15d, r15d
1f710  xor eax, eax
1f712  add r15, 0xFFFFFFFFFFFFFFFE
1f716  mov [rsi], r15
1f719  add rsp, 0x28
1f71d  pop rbx
1f71e  pop rdi
1f71f  pop rsi
1f720  pop r12
1f722  pop r14
1f724  pop r15
1f726  ret
1f730  push rsi
1f731  push rdi
1f732  push rbx
1f733  sub rsp, 0xF0
1f73a  mov rsi, [rcx]
1f73d  test rsi, rsi
1f740  jle rva_1f821
1f746  mov rdi, [r8]
1f749  lea rax, [rdi-4]
1f74d  cmp rax, 0xFFFFFFFFFFFFFFFD
1f751  jae rva_1f907
1f757  lea r8, [rip+rva_2f548]
1f75e  mov [rsp+0x38], r8
1f763  lea rax, [rip+rva_2f540]
1f76a  mov [rsp+0x30], rax
1f76f  mov [rsp+0x28], rax
1f774  mov rax, [rip+iat_DMS_GLOBAL]
1f77b  add rax, 0x38
1f77f  mov [rsp+0x20], rax
1f784  lea rcx, [rip+rva_3ade0]
1f78b  lea rdx, [rip+rva_2f528]
1f792  lea r9, [rip+rva_2f538]
1f799  call DMS_IRRCHK
1f79e  test rax, rax
1f7a1  je rva_1f8fa
1f7a7  mov qword ptr [rsp+0xC0], 0
1f7b3  mov dword ptr [rsp+0x4C], 0x10B0638
1f7bb  mov word ptr [rsp+0x50], 1
1f7c2  mov qword ptr [rsp+0x80], 0x320
1f7ce  mov rax, [rip+iat_DMS_ERROUT]
1f7d5  mov [rsp+0x88], rax
1f7dd  mov qword ptr [rsp+0x90], 0x50
1f7e9  mov [rsp+0x98], rdi
1f7f1  lea rax, [rip+rva_3ae90]
1f7f8  mov [rsp+0x20], rax
1f7fd  lea rcx, [rsp+0xC0]
1f805  movabs rdx, 0x801208384FF00
1f80f  lea r8, [rsp+0x4C]
1f814  lea r9, [rsp+0x80]
1f81c  jmp rva_1f8e9
1f821  lea rax, [rip+rva_2f548]
1f828  mov [rsp+0x38], rax
1f82d  lea rax, [rip+rva_2f540]
1f834  mov [rsp+0x30], rax
1f839  mov [rsp+0x28], rax
1f83e  mov rax, [rip+iat_DMS_GLOBAL]
1f845  add rax, 0x38
1f849  mov [rsp+0x20], rax
1f84e  lea rcx, [rip+rva_3ade0]
1f855  lea rdx, [rip+rva_2f528]
1f85c  lea r9, [rip+rva_2f538]
1f863  mov r8, rdx
1f866  call DMS_IRRCHK
1f86b  test rax, rax
1f86e  je rva_1f8fa
1f874  mov qword ptr [rsp+0xC0], 0
1f880  mov dword ptr [rsp+0x52], 0x10B0638
1f888  mov word ptr [rsp+0x56], 1
1f88f  mov qword ptr [rsp+0xA0], 0x320
1f89b  mov rax, [rip+iat_DMS_ERROUT]
1f8a2  mov [rsp+0xA8], rax
1f8aa  mov qword ptr [rsp+0xB0], 0x50
1f8b6  mov [rsp+0xB8], rsi
1f8be  lea rax, [rip+rva_3af14]
1f8c5  mov [rsp+0x20], rax
1f8ca  lea rcx, [rsp+0xC0]
1f8d2  movabs rdx, 0x801208384FF00
1f8dc  lea r8, [rsp+0x52]
1f8e1  lea r9, [rsp+0xA0]
1f8e9  call for_write_int_fmt
1f8ee  lea rcx, [rip+rva_2f548]
1f8f5  call DMS_ERRPRT
1f8fa  xor eax, eax
1f8fc  add rsp, 0xF0
1f903  pop rbx
1f904  pop rdi
1f905  pop rsi
1f906  ret
1f907  mov qword ptr [rip+rva_440b8], 1
1f912  neg rsi
1f915  mov ecx, 1
1f91a  xor r8d, r8d
1f91d  mov r9, 0xFFFFFFFFFFFFFFFF
1f924  xor eax, eax
1f926  xor r10d, r10d
1f929  nop
1f930  mov r11, [rdx+rcx*8-8]
1f935  lea rbx, [r11-4]
1f939  cmp rbx, 0xFFFFFFFFFFFFFFFC
1f93d  jbe rva_1f966
1f93f  cmp r11, rdi
1f942  cmove rax, r9
1f946  lea r8, [r10+2]
1f94a  inc r10
1f94d  lea r11, [rsi+rcx]
1f951  inc r11
1f954  inc rcx
1f957  cmp r11, 1
1f95b  jne rva_1f930
1f95d  mov [rip+rva_440b8], rcx
1f964  jmp rva_1f8fc
1f966  mov rsi, rdx
1f969  mov rdi, rax
1f96c  cmp rcx, 1
1f970  je rva_1f979
1f972  mov [rip+rva_440b8], r8
1f979  lea rax, [rip+rva_2f548]
1f980  mov [rsp+0x38], rax
1f985  lea rax, [rip+rva_2f540]
1f98c  mov [rsp+0x30], rax
1f991  mov [rsp+0x28], rax
1f996  mov rax, [rip+iat_DMS_GLOBAL]
1f99d  add rax, 0x38
1f9a1  mov [rsp+0x20], rax
1f9a6  lea rcx, [rip+rva_3ade0]
1f9ad  lea rdx, [rip+rva_2f528]
1f9b4  lea r8, [rip+rva_2f530]
1f9bb  lea r9, [rip+rva_2f538]
1f9c2  call DMS_IRRCHK
1f9c7  test rax, rax
1f9ca  je rva_1fa7c
1f9d0  mov rax, [rip+rva_440b8]
1f9d7  mov rax, [rsi+rax*8-8]
1f9dc  mov qword ptr [rsp+0xC0], 0
1f9e8  mov dword ptr [rsp+0x46], 0x10B0638
1f9f0  mov word ptr [rsp+0x4A], 2
1f9f7  mov qword ptr [rsp+0x60], 0x320
1fa00  mov rcx, [rip+iat_DMS_ERROUT]
1fa07  mov [rsp+0x68], rcx
1fa0c  mov qword ptr [rsp+0x70], 0x50
1fa15  mov [rsp+0x78], rax
1fa1a  lea rax, [rip+rva_3adf0]
1fa21  mov [rsp+0x20], rax
1fa26  lea rsi, [rsp+0xC0]
1fa2e  movabs rdx, 0x801208384FF00
1fa38  lea r8, [rsp+0x46]
1fa3d  lea r9, [rsp+0x60]
1fa42  mov rcx, rsi
1fa45  call for_write_int_fmt
1fa4a  mov rax, [rip+rva_440b8]
1fa51  mov dword ptr [rsp+0x42], 0x1010B
1fa59  mov [rsp+0x58], rax
1fa5e  lea rdx, [rsp+0x42]
1fa63  lea r8, [rsp+0x58]
1fa68  mov rcx, rsi
1fa6b  call for_write_int_fmt_xmit
1fa70  lea rcx, [rip+rva_2f548]
1fa77  call DMS_ERRPRT
1fa7c  mov rax, rdi
1fa7f  jmp rva_1f8fc
1fa90  push r15
1fa92  push r14
1fa94  push r13
1fa96  push r12
1fa98  push rsi
1fa99  push rdi
1fa9a  push rbp
1fa9b  push rbx
1fa9c  sub rsp, 0xE98
1faa3  movaps [rsp+0xE80], xmm7
1faab  movaps [rsp+0xE70], xmm6
1fab3  mov r12, r9
1fab6  mov rsi, rcx
1fab9  movabs r15, 0x801208384FF00
1fac3  mov qword ptr [rsp+0x48], 0
1facc  mov dword ptr [rsp+0x2D4], 0x10638
1fad7  mov qword ptr [rsp+0x878], 0x640
1fae3  mov rax, [rip+iat_DMS_MAXWRT]
1faea  mov [rsp+0x880], rax
1faf2  mov qword ptr [rsp+0x888], 0x50
1fafe  lea rax, [rip+rva_3bc74]
1fb05  mov [rsp+0x20], rax
1fb0a  lea rcx, [rsp+0x48]
1fb0f  lea r8, [rsp+0x2D4]
1fb17  lea r9, [rsp+0x878]
1fb1f  mov rdx, r15
1fb22  call for_write_int_fmt
1fb27  test byte ptr [rip+rva_45920], 1
1fb2e  je rva_1fb3c
1fb30  lea rcx, [rip+rva_2f858]
1fb37  call DMS_WRTTRM
1fb3c  mov rax, [rip+iat_DMS_NCOMP]
1fb43  mov rax, [rax]
1fb46  cmp rax, [rsi]
1fb49  jle rva_1fc09
1fb4f  mov qword ptr [r12], 2
1fb57  lea r8, [rip+rva_2f858]
1fb5e  mov [rsp+0x38], r8
1fb63  lea rdx, [rip+rva_2f850]
1fb6a  mov [rsp+0x30], rdx
1fb6f  mov [rsp+0x28], rdx
1fb74  mov r9, [rip+iat_DMS_GLOBAL]
1fb7b  lea rax, [r9+0x38]
1fb7f  mov [rsp+0x20], rax
1fb84  add r9, 0x88
1fb8b  lea rcx, [rip+rva_3afc0]
1fb92  call DMS_IRRCHK
1fb97  test rax, rax
1fb9a  je rva_204c2
1fba0  mov qword ptr [rsp+0x48], 0
1fba9  mov dword ptr [rsp+0x2D0], 0x10638
1fbb4  mov qword ptr [rsp+0x860], 0x320
1fbc0  mov rax, [rip+iat_DMS_ERROUT]
1fbc7  mov [rsp+0x868], rax
1fbcf  mov qword ptr [rsp+0x870], 0x50
1fbdb  lea rax, [rip+rva_3bbe0]
1fbe2  mov [rsp+0x20], rax
1fbe7  lea rcx, [rsp+0x48]
1fbec  lea r8, [rsp+0x2D0]
1fbf4  lea r9, [rsp+0x860]
1fbfc  mov rdx, r15
1fbff  call for_write_int_fmt
1fc04  jmp rva_204b6
1fc09  movabs rax, 0x4E4C4F5354434146
1fc13  mov [rip+rva_440f8], rax
1fc1a  mov dword ptr [rip+rva_44100], 0x5458542E
1fc24  lea rsi, [rip+rva_440f8]
1fc2b  movaps xmm6, [rip+rva_2f170]
1fc32  movups [rip+rva_44104], xmm6
1fc39  movups [rip+rva_44114], xmm6
1fc40  movups [rip+rva_44124], xmm6
1fc47  movups [rip+rva_44134], xmm6
1fc4e  movups [rip+rva_44144], xmm6
1fc55  movups [rip+rva_44154], xmm6
1fc5c  movups [rip+rva_44164], xmm6
1fc63  movups [rip+rva_44174], xmm6
1fc6a  movabs rax, 0x2020202020202020
1fc74  mov [rip+rva_44184], rax
1fc7b  mov qword ptr [rsp+0x48], 0
1fc84  movaps xmm7, [rip+rva_2f550]
1fc8b  movups [rsp+0xE60], xmm7
1fc93  mov qword ptr [rsp+0xCC8], 4
1fc9f  lea rbx, [rip+rva_2f7fa]
1fca6  mov [rsp+0xCD0], rbx
1fcae  mov qword ptr [rsp+0xCD8], 0x94
1fcba  mov [rsp+0xCE0], rsi
1fcc2  mov qword ptr [rsp+0xCE8], 4
1fcce  lea rdi, [r15+1]
1fcd2  lea rax, [rsp+0xCC8]
1fcda  mov [rsp+0x20], rax
1fcdf  lea rcx, [rsp+0x48]
1fce4  lea r9, [rsp+0xE60]
1fcec  mov edx, 0x46
1fcf1  mov r8, rdi
1fcf4  call for_open
1fcf9  test eax, eax
1fcfb  jle rva_1ff59
1fd01  movups [rip+rva_44178], xmm6
1fd08  movups [rip+rva_44168], xmm6
1fd0f  movups [rip+rva_44158], xmm6
1fd16  movups [rip+rva_44148], xmm6
1fd1d  movups [rip+rva_44138], xmm6
1fd24  movups [rip+rva_44128], xmm6
1fd2b  movups [rip+rva_44118], xmm6
1fd32  movups [rip+rva_44108], xmm6
1fd39  movups [rip+rva_440f8], xmm6
1fd40  mov dword ptr [rip+rva_44188], 0x20202020
1fd4a  mov r14d, 0x94
1fd50  mov edx, 0x94
1fd55  mov rcx, rsi
1fd58  call DMS_GETAPRSYSTOP
1fd5d  nop
1fd60  cmp byte ptr [r14+rsi-1], 0x20
1fd66  jne rva_1fd70
1fd68  dec r14
1fd6b  jne rva_1fd60
1fd6d  xor r14d, r14d
1fd70  xor eax, eax
1fd72  test r14, r14
1fd75  cmovg rax, r14
1fd79  mov [rsp+0xA50], rsi
1fd81  mov [rsp+0xA58], rax
1fd89  lea rax, [rip+rva_2f7a0]
1fd90  mov [rsp+0xA60], rax
1fd98  mov qword ptr [rsp+0xA68], 0x11
1fda4  lea rcx, [rsp+0xA50]
1fdac  mov edx, 2
1fdb1  mov r9d, 0x94
1fdb7  mov r8, rsi
1fdba  call for_concat
1fdbf  mov qword ptr [rsp+0x48], 0
1fdc8  movups [rsp+0xE50], xmm7
1fdd0  mov qword ptr [rsp+0xC78], 4
1fddc  mov [rsp+0xC80], rbx
1fde4  mov qword ptr [rsp+0xC88], 0x94
1fdf0  mov [rsp+0xC90], rsi
1fdf8  mov qword ptr [rsp+0xC98], 4
1fe04  lea rax, [rsp+0xC78]
1fe0c  mov [rsp+0x20], rax
1fe11  lea rcx, [rsp+0x48]
1fe16  lea r9, [rsp+0xE50]
1fe1e  mov edx, 0x46
1fe23  mov r8, rdi
1fe26  call for_open
1fe2b  test eax, eax
1fe2d  jle rva_20045
1fe33  lea rax, [rip+rva_2f858]
1fe3a  mov [rsp+0x38], rax
1fe3f  lea rax, [rip+rva_2f850]
1fe46  mov [rsp+0x30], rax
1fe4b  mov [rsp+0x28], rax
1fe50  mov r9, [rip+iat_DMS_GLOBAL]
1fe57  lea rax, [r9+0x38]
1fe5b  mov [rsp+0x20], rax
1fe60  add r9, 0x88
1fe67  lea rcx, [rip+rva_3afc0]
1fe6e  lea rdx, [rip+rva_2f870]
1fe75  lea r8, [rip+rva_2f818]
1fe7c  call DMS_IRRCHK
1fe81  test rax, rax
1fe84  je rva_204c2
1fe8a  mov qword ptr [rsp+0x48], 0
1fe93  mov dword ptr [rsp+0x2C4], 0x4380638
1fe9e  mov word ptr [rsp+0x2C8], 2
1fea8  mov qword ptr [rsp+0xC50], 0x320
1feb4  mov rax, [rip+iat_DMS_ERROUT]
1febb  mov [rsp+0xC58], rax
1fec3  mov qword ptr [rsp+0xC60], 0x50
1fecf  mov qword ptr [rsp+0xC68], 0x4A
1fedb  mov [rsp+0xC70], rsi
1fee3  lea rax, [rip+rva_3bb1c]
1feea  mov [rsp+0x20], rax
1feef  lea rsi, [rsp+0x48]
1fef4  lea r8, [rsp+0x2C4]
1fefc  lea r9, [rsp+0xC50]
1ff04  mov rcx, rsi
1ff07  mov rdx, r15
1ff0a  call for_write_int_fmt
1ff0f  mov dword ptr [rsp+0x2C0], 0x10438
1ff1a  mov qword ptr [rsp+0x688], 0x4A
1ff26  lea rax, [rip+rva_44142]
1ff2d  mov [rsp+0x690], rax
1ff35  lea rdx, [rsp+0x2C0]
1ff3d  lea r8, [rsp+0x688]
1ff45  mov rcx, rsi
1ff48  call for_write_int_fmt_xmit
1ff4d  lea rcx, [rip+rva_2f868]
1ff54  jmp rva_204bd
1ff59  lea rax, [rip+rva_2f858]
1ff60  mov [rsp+0x38], rax
1ff65  lea rax, [rip+rva_2f850]
1ff6c  mov [rsp+0x30], rax
1ff71  mov [rsp+0x28], rax
1ff76  mov r9, [rip+iat_DMS_GLOBAL]
1ff7d  lea rax, [r9+0x38]
1ff81  mov [rsp+0x20], rax
1ff86  add r9, 0x88
1ff8d  lea rcx, [rip+rva_3afc0]
1ff94  lea rdx, [rip+rva_2f868]
1ff9b  lea r8, [rip+rva_2f810]
1ffa2  call DMS_IRRCHK
1ffa7  test rax, rax
1ffaa  je rva_20045
1ffb0  mov qword ptr [rsp+0x48], 0
1ffb9  mov dword ptr [rsp+0x2CA], 0x4380638
1ffc4  mov word ptr [rsp+0x2CE], 1
1ffce  mov qword ptr [rsp+0xCA0], 0x320
1ffda  mov rax, [rip+iat_DMS_ERROUT]
1ffe1  mov [rsp+0xCA8], rax
1ffe9  mov qword ptr [rsp+0xCB0], 0x50
1fff5  mov qword ptr [rsp+0xCB8], 0x3A
20001  lea rax, [rip+rva_2f7c0]
20008  mov [rsp+0xCC0], rax
20010  lea rax, [rip+rva_3bc94]
20017  mov [rsp+0x20], rax
2001c  lea rcx, [rsp+0x48]
20021  lea r8, [rsp+0x2CA]
20029  lea r9, [rsp+0xCA0]
20031  mov rdx, r15
20034  call for_write_int_fmt
20039  lea rcx, [rip+rva_2f870]
20040  call DMS_ERRPRT
20045  mov [rsp+0xA8], r12
2004d  mov qword ptr [rsp+0x48], 0
20056  mov word ptr [rsp+0x9E], 1
20060  mov qword ptr [rsp+0x20], 0
20069  lea rsi, [rsp+0x48]
2006e  lea r9, [rsp+0x9E]
20076  mov rcx, rsi
20079  mov edx, 0x46
2007e  mov r8, r15
20081  call for_read_seq_lis
20086  mov qword ptr [rsp+0x48], 0
2008f  mov dword ptr [rsp+0x2BC], 0x1030B
2009a  lea rax, [rip+rva_67468]
200a1  mov [rsp+0x410], rax
200a9  lea rax, [rsp+0x410]
200b1  mov [rsp+0x20], rax
200b6  lea r9, [rsp+0x2BC]
200be  mov rcx, rsi
200c1  mov edx, 0x46
200c6  mov r8, r15
200c9  call for_read_seq_lis
200ce  mov rdi, r15
200d1  mov r13, [rip+rva_67468]
200d8  mov qword ptr [rip+rva_44290], 1
200e3  test r13, r13
200e6  jle rva_20239
200ec  xor eax, eax
200ee  lea rbp, [rip+rva_45940]
200f5  lea rsi, [rsp+0x48]
200fa  lea rbx, [rsp+0x2B4]
20102  lea r14, [rsp+0x848]
2010a  lea r15, [rsp+0x2B0]
20112  lea r12, [rsp+0x830]
2011a  nop
20120  lea rax, [rax*8+0x21B30]
20128  add rax, rbp
2012b  mov qword ptr [rsp+0x48], 0
20134  mov dword ptr [rsp+0x2B8], 0x2050B
2013f  mov qword ptr [rsp+0x678], 8
2014b  mov [rsp+0x680], rax
20153  lea rax, [rip+rva_3bad8]
2015a  mov [rsp+0x28], rax
2015f  lea rax, [rsp+0x678]
20167  mov [rsp+0x20], rax
2016c  mov rcx, rsi
2016f  mov edx, 0x46
20174  mov r8, rdi
20177  lea r9, [rsp+0x2B8]
2017f  call for_read_seq_fmt
20184  mov rax, [rip+rva_44290]
2018b  lea rax, [rax*4+0x2216C]
20193  add rax, rbp
20196  mov dword ptr [rsp+0x2B4], 0x20638
201a1  mov qword ptr [rsp+0x848], 4
201ad  mov [rsp+0x850], rax
201b5  mov qword ptr [rsp+0x858], 4
201c1  mov rcx, rsi
201c4  mov rdx, rbx
201c7  mov r8, r14
201ca  call for_read_seq_fmt_xmit
201cf  mov rax, [rip+rva_44290]
201d6  lea rax, [rax+rax*2]
201da  lea rax, [rax*8+0x22478]
201e2  add rax, rbp
201e5  mov dword ptr [rsp+0x2B0], 0x10638
201f0  mov qword ptr [rsp+0x830], 0x18
201fc  mov [rsp+0x838], rax
20204  mov qword ptr [rsp+0x840], 0x18
20210  mov rcx, rsi
20213  mov rdx, r15
20216  mov r8, r12
20219  call for_read_seq_fmt_xmit
2021e  mov rax, [rip+rva_44290]
20225  lea rcx, [rax+1]
20229  mov [rip+rva_44290], rcx
20230  cmp rax, r13
20233  jl rva_20120
20239  mov qword ptr [rsp+0x48], 0
20242  mov dword ptr [rsp+0x2AC], 1
2024d  mov qword ptr [rsp+0x20], 0
20256  lea rcx, [rsp+0x48]
2025b  lea r9, [rsp+0x2AC]
20263  mov edx, 0x46
20268  mov rbx, rdi
2026b  mov r8, rdi
2026e  call for_close
20273  lea rcx, [rip+rva_55b20]
2027a  mov r8d, 0xEA60
20280  xor edx, edx
20282  call rva_25d30
20287  mov qword ptr [rip+rva_44288], 6
20292  mov qword ptr [rip+rva_44290], 0x5DD
2029d  lea rcx, [rip+rva_2f790]
202a4  mov edx, 6
202a9  call DMS_IFCMNC
202ae  lea rcx, [rip+rva_2f78b]
202b5  mov edx, 5
202ba  call DMS_IFCMNC
202bf  mov [rip+rva_44270], rax
202c6  lea rdi, [rip+rva_2f858]
202cd  mov rcx, rdi
202d0  call DMS_LOCATI
202d5  mov [rip+rva_44228], rax
202dc  mov rsi, [rip+iat_DMS_PLEX]
202e3  mov rax, [rsi+rax*8+0x630]
202eb  mov [rip+rva_44220], rax
202f2  lea rcx, [rip+rva_44220]
202f9  call DMS_LOCATI
202fe  mov rax, [rsi+rax*8+0xD8]
20306  mov [rip+rva_44218], rax
2030d  lea rcx, [rip+rva_44218]
20314  call DMS_LOCATI
20319  mov [rip+rva_44210], rax
20320  mov rax, [rip+rva_44228]
20327  mov rax, [rsi+rax*8+0x98]
2032f  mov [rip+rva_44250], rax
20336  lea rcx, [rip+rva_44250]
2033d  call DMS_LOCATI
20342  mov [rip+rva_44248], rax
20349  lea rcx, [rip+rva_55b10]
20350  lea rdx, [rip+rva_44278]
20357  call PPSTUB_TQNOP
2035c  cmp qword ptr [rip+rva_44278], 0
20364  je rva_204e6
2036a  mov rax, [rsp+0xA8]
20372  mov qword ptr [rax], 8
20379  mov [rsp+0x38], rdi
2037e  lea rax, [rip+rva_2f850]
20385  mov [rsp+0x30], rax
2038a  mov [rsp+0x28], rax
2038f  mov r9, [rip+iat_DMS_GLOBAL]
20396  lea rax, [r9+0x38]
2039a  mov [rsp+0x20], rax
2039f  add r9, 0x88
203a6  lea rcx, [rip+rva_3afc0]
203ad  lea rdx, [rip+rva_2f870]
203b4  lea r8, [rip+rva_44278]
203bb  call DMS_IRRCHK
203c0  test rax, rax
203c3  je rva_204c2
203c9  mov qword ptr [rsp+0x48], 0
203d2  mov dword ptr [rsp+0x2A6], 0x4380638
203dd  mov word ptr [rsp+0x2AA], 2
203e7  mov qword ptr [rsp+0xC28], 0x320
203f3  mov rax, [rip+iat_DMS_ERROUT]
203fa  mov [rsp+0xC30], rax
20402  mov qword ptr [rsp+0xC38], 0x50
2040e  mov qword ptr [rsp+0xC40], 0xD
2041a  lea rax, [rip+rva_2f77e]
20421  mov [rsp+0xC48], rax
20429  lea rax, [rip+rva_3b868]
20430  mov [rsp+0x20], rax
20435  lea rsi, [rsp+0x48]
2043a  lea r8, [rsp+0x2A6]
20442  lea r9, [rsp+0xC28]
2044a  mov rcx, rsi
2044d  mov rdx, rbx
20450  call for_write_int_fmt
20455  mov dword ptr [rsp+0x2A2], 0x2010B
20460  mov qword ptr [rsp+0x408], 8
2046c  lea rdx, [rsp+0x2A2]
20474  lea r8, [rsp+0x408]
2047c  mov rcx, rsi
2047f  call for_write_int_fmt_xmit
20484  mov rax, [rip+rva_44278]
2048b  mov dword ptr [rsp+0x29E], 0x1010B
20496  mov [rsp+0x400], rax
2049e  lea rdx, [rsp+0x29E]
204a6  lea r8, [rsp+0x400]
204ae  mov rcx, rsi
204b1  call for_write_int_fmt_xmit
204b6  lea rcx, [rip+rva_2f858]
204bd  call DMS_ERRPRT
204c2  movaps xmm6, [rsp+0xE70]
204ca  movaps xmm7, [rsp+0xE80]
204d2  add rsp, 0xE98
204d9  pop rbx
204da  pop rbp
204db  pop rdi
204dc  pop rsi
204dd  pop r12
204df  pop r13
204e1  pop r14
204e3  pop r15
204e5  ret
204e6  mov [rsp+0x38], rdi
204eb  lea rax, [rip+rva_2f850]
204f2  mov [rsp+0x30], rax
204f7  mov [rsp+0x28], rax
204fc  mov rcx, [rip+iat_DMS_GLOBAL]
20503  lea rax, [rcx+0x38]
20507  mov [rsp+0x78], rax
2050c  mov [rsp+0x20], rax
20511  lea r9, [rcx+0x88]
20518  lea rcx, [rip+rva_3afc0]
2051f  lea rdx, [rip+rva_2f868]
20526  lea r8, [rip+rva_2f820]
2052d  mov [rsp+0x80], r9
20535  call DMS_IRRCHK
2053a  test rax, rax
2053d  je rva_205cc
20543  mov rax, [rip+rva_55b10]
2054a  mov qword ptr [rsp+0x48], 0
20553  mov dword ptr [rsp+0x298], 0x10B0638
2055e  mov word ptr [rsp+0x29C], 1
20568  mov qword ptr [rsp+0xA30], 0x320
20574  mov rcx, [rip+iat_DMS_ERROUT]
2057b  mov [rsp+0xA38], rcx
20583  mov qword ptr [rsp+0xA40], 0x50
2058f  mov [rsp+0xA48], rax
20597  lea rax, [rip+rva_3ba94]
2059e  mov [rsp+0x20], rax
205a3  lea rcx, [rsp+0x48]
205a8  lea r8, [rsp+0x298]
205b0  lea r9, [rsp+0xA30]
205b8  mov rdx, rbx
205bb  call for_write_int_fmt
205c0  lea rcx, [rip+rva_2f870]
205c7  call DMS_ERRPRT
205cc  mov rax, [rip+rva_55b10]
205d3  mov qword ptr [rsp+0x48], 0
205dc  mov dword ptr [rsp+0x292], 0x10B0638
205e7  mov word ptr [rsp+0x296], 1
205f1  mov qword ptr [rsp+0xA10], 0x640
205fd  mov rcx, [rip+iat_DMS_MAXWRT]
20604  mov [rsp+0xA18], rcx
2060c  mov qword ptr [rsp+0xA20], 0x50
20618  mov [rsp+0xA28], rax
20620  lea rax, [rip+rva_3ba94]
20627  mov [rsp+0x20], rax
2062c  lea rcx, [rsp+0x48]
20631  lea r8, [rsp+0x292]
20639  lea r9, [rsp+0xA10]
20641  mov rdx, rbx
20644  call for_write_int_fmt
20649  lea rcx, [rip+rva_2f870]
20650  call DMS_WRTTRM
20655  mov r13, [rip+rva_55b10]
2065c  mov qword ptr [rip+rva_44290], 1
20667  test r13, r13
2066a  jle rva_20ca3
20670  xor eax, eax
20672  lea rdi, [rip+rva_45940]
20679  lea rbx, [rip+rva_44290]
20680  lea r14, [rip+rva_44278]
20687  lea r15, [rsp+0x48]
2068c  lea rsi, [rip+rva_2f870]
20693  mov [rsp+0xA0], r13
2069b  jmp rva_20779
206a0  mov qword ptr [rsp+0x48], 0
206a9  mov rax, [rip+iat_DMS_GLOBAL]
206b0  mov edx, [rax+0x20]
206b3  mov word ptr [rsp+0x9A], 1
206bd  mov qword ptr [rsp+0x20], 0
206c6  mov rcx, r12
206c9  mov r8, r13
206cc  lea r9, [rsp+0x9A]
206d4  call for_write_seq_lis
206d9  mov qword ptr [rsp+0x48], 0
206e2  mov dword ptr [rsp+0x242], 0x10638
206ed  mov qword ptr [rsp+0x7D0], 0x640
206f9  mov rax, [rip+iat_DMS_MAXWRT]
20700  mov [rsp+0x7D8], rax
20708  mov qword ptr [rsp+0x7E0], 0x50
20714  mov rcx, r12
20717  mov rdx, r13
2071a  lea r8, [rsp+0x242]
20722  lea r9, [rsp+0x7D0]
2072a  call for_write_int_lis
2072f  lea rsi, [rip+rva_2f870]
20736  mov rcx, rsi
20739  call DMS_WRTTRM
2073e  mov r13, [rsp+0xA0]
20746  lea rdi, [rip+rva_45940]
2074d  mov r15, r12
20750  mov rax, [rip+rva_44290]
20757  lea rcx, [rax+1]
2075b  mov [rip+rva_44290], rcx
20762  cmp rax, r13
20765  lea rbx, [rip+rva_44290]
2076c  lea r14, [rip+rva_44278]
20773  jge rva_20ca3
20779  lea rax, [rax+rax*2]
2077d  lea rdx, [rdi+rax*8]
20781  add rdx, 0x2EE0
20788  mov r9d, 0x18
2078e  mov rcx, rbx
20791  mov r8, r14
20794  call PPSTUB_TQGNP
20799  cmp qword ptr [rip+rva_44278], 0
207a1  jne rva_22954
207a7  mov r9d, 4
207ad  mov rcx, rbx
207b0  lea r12, [rip+rva_44198]
207b7  mov rdx, r12
207ba  mov r8, r14
207bd  call PPSTUB_TQMODL
207c2  mov rax, [rip+rva_44290]
207c9  mov qword ptr [rsp+0x48], 0
207d2  mov rcx, [rip+iat_DMS_GLOBAL]
207d9  mov edx, [rcx+0x20]
207dc  mov dword ptr [rsp+0x280], 0x2010B
207e7  mov [rsp+0x3E8], rax
207ef  mov r13, rsi
207f2  lea rsi, [rip+rva_3ba2c]
207f9  mov [rsp+0x28], rsi
207fe  lea rax, [rsp+0x3E8]
20806  mov [rsp+0x20], rax
2080b  mov rcx, r15
2080e  mov rbp, rdi
20811  movabs rdi, 0x801208384FF00
2081b  mov r8, rdi
2081e  lea r9, [rsp+0x280]
20826  call for_write_seq_fmt
2082b  mov rax, [rip+rva_44290]
20832  lea rax, [rax+rax*2]
20836  lea rax, [rax*8+0x2EC8]
2083e  add rax, rbp
20841  mov dword ptr [rsp+0x27C], 0x20638
2084c  mov qword ptr [rsp+0x818], 0x18
20858  mov [rsp+0x820], rax
20860  mov qword ptr [rsp+0x828], 0x18
2086c  mov rcx, r15
2086f  lea rdx, [rsp+0x27C]
20877  lea r8, [rsp+0x818]
2087f  call for_write_seq_fmt_xmit
20884  mov dword ptr [rsp+0x278], 0x10438
2088f  mov qword ptr [rsp+0x668], 4
2089b  mov [rsp+0x670], r12
208a3  mov rcx, r15
208a6  lea rdx, [rsp+0x278]
208ae  lea r8, [rsp+0x668]
208b6  call for_write_seq_fmt_xmit
208bb  mov rax, [rip+rva_44290]
208c2  mov qword ptr [rsp+0x48], 0
208cb  mov dword ptr [rsp+0x272], 0x10B0638
208d6  mov word ptr [rsp+0x276], 2
208e0  mov qword ptr [rsp+0x9F0], 0x640
208ec  mov rcx, [rip+iat_DMS_MAXWRT]
208f3  mov [rsp+0x9F8], rcx
208fb  mov qword ptr [rsp+0xA00], 0x50
20907  mov [rsp+0xA08], rax
2090f  mov [rsp+0x20], rsi
20914  mov rsi, r13
20917  mov rcx, r15
2091a  mov rdx, rdi
2091d  mov rdi, rbp
20920  lea r8, [rsp+0x272]
20928  lea r9, [rsp+0x9F0]
20930  call for_write_int_fmt
20935  mov rax, [rip+rva_44290]
2093c  lea rax, [rax+rax*2]
20940  lea rax, [rax*8+0x2EC8]
20948  add rax, rbp
2094b  mov dword ptr [rsp+0x26E], 0x20638
20956  mov qword ptr [rsp+0x800], 0x18
20962  mov [rsp+0x808], rax
2096a  mov qword ptr [rsp+0x810], 0x18
20976  mov rcx, r15
20979  lea rdx, [rsp+0x26E]
20981  lea r8, [rsp+0x800]
20989  call for_write_int_fmt_xmit
2098e  mov dword ptr [rsp+0x26A], 0x10438
20999  mov qword ptr [rsp+0x658], 4
209a5  mov [rsp+0x660], r12
209ad  mov rcx, r15
209b0  lea rdx, [rsp+0x26A]
209b8  lea r8, [rsp+0x658]
209c0  call for_write_int_fmt_xmit
209c5  mov rcx, r13
209c8  call DMS_WRTTRM
209cd  mov rcx, rbx
209d0  lea rdx, [rip+rva_44268]
209d7  mov r8, r14
209da  call PPSTUB_TQNOPC
209df  cmp qword ptr [rip+rva_44278], 0
209e7  jne rva_22aa6
209ed  mov qword ptr [rsp+0x20], 2
209f6  mov edx, 4
209fb  mov r9d, 4
20a01  mov rcx, r12
20a04  lea r8, [rip+rva_2f762]
20a0b  call for_cpstr
20a10  test al, 1
20a12  mov r13, [rsp+0xA0]
20a1a  je rva_20a2a
20a1c  cmp qword ptr [rip+rva_44268], 1
20a24  je rva_20750
20a2a  mov qword ptr [rsp+0x48], 0
20a33  mov rdi, rsi
20a36  mov rax, [rip+iat_DMS_GLOBAL]
20a3d  mov edx, [rax+0x20]
20a40  mov word ptr [rsp+0x9C], 1
20a4a  lea rbx, [rip+rva_3ba08]
20a51  mov [rsp+0x28], rbx
20a56  mov qword ptr [rsp+0x20], 0
20a5f  mov rcx, r15
20a62  movabs r13, 0x801208384FF00
20a6c  mov r8, r13
20a6f  lea r9, [rsp+0x9C]
20a77  call for_write_seq_fmt
20a7c  mov qword ptr [rsp+0x48], 0
20a85  mov dword ptr [rsp+0x258], 0x10638
20a90  mov qword ptr [rsp+0x7E8], 0x640
20a9c  mov rbp, [rip+iat_DMS_MAXWRT]
20aa3  mov [rsp+0x7F0], rbp
20aab  mov qword ptr [rsp+0x7F8], 0x50
20ab7  mov [rsp+0x20], rbx
20abc  mov rcx, r15
20abf  mov rdx, r13
20ac2  lea r8, [rsp+0x258]
20aca  lea r9, [rsp+0x7E8]
20ad2  call for_write_int_fmt
20ad7  mov rcx, rsi
20ada  call DMS_WRTTRM
20adf  mov rax, [rip+rva_44268]
20ae6  mov qword ptr [rip+rva_44288], 1
20af1  test rax, rax
20af4  lea rcx, [rip+rva_44290]
20afb  lea rsi, [rip+rva_44278]
20b02  lea rbp, [rip+rva_44288]
20b09  mov r12, r15
20b0c  lea r15, [rip+rva_4419c]
20b13  lea rdi, [rip+rva_3b9d0]
20b1a  jle rva_206a0
20b20  mov qword ptr [rsp+0x20], 0x20
20b29  mov r14, rcx
20b2c  mov rdx, rbp
20b2f  mov r8, r15
20b32  mov r9, rsi
20b35  mov rbx, rax
20b38  call PPSTUB_TQGNPC
20b3d  mov rax, [rip+rva_44288]
20b44  mov qword ptr [rsp+0x48], 0
20b4d  mov rcx, [rip+iat_DMS_GLOBAL]
20b54  mov edx, [rcx+0x20]
20b57  mov dword ptr [rsp+0x254], 0x2010B
20b62  mov [rsp+0x3D0], rax
20b6a  mov [rsp+0x28], rdi
20b6f  lea rax, [rsp+0x3D0]
20b77  mov [rsp+0x20], rax
20b7c  mov rcx, r12
20b7f  mov r8, r13
20b82  lea r9, [rsp+0x254]
20b8a  call for_write_seq_fmt
20b8f  mov dword ptr [rsp+0x250], 0x10438
20b9a  mov qword ptr [rsp+0x648], 0x20
20ba6  mov [rsp+0x650], r15
20bae  mov rcx, r12
20bb1  lea rdx, [rsp+0x250]
20bb9  lea r8, [rsp+0x648]
20bc1  call for_write_seq_fmt_xmit
20bc6  mov rax, [rip+rva_44288]
20bcd  mov qword ptr [rsp+0x48], 0
20bd6  mov dword ptr [rsp+0x24A], 0x10B0638
20be1  mov word ptr [rsp+0x24E], 2
20beb  mov qword ptr [rsp+0x9D0], 0x640
20bf7  mov rcx, [rip+iat_DMS_MAXWRT]
20bfe  mov [rsp+0x9D8], rcx
20c06  mov qword ptr [rsp+0x9E0], 0x50
20c12  mov [rsp+0x9E8], rax
20c1a  mov [rsp+0x20], rdi
20c1f  mov rcx, r12
20c22  mov rdx, r13
20c25  lea r8, [rsp+0x24A]
20c2d  lea r9, [rsp+0x9D0]
20c35  call for_write_int_fmt
20c3a  mov dword ptr [rsp+0x246], 0x10438
20c45  mov qword ptr [rsp+0x638], 0x20
20c51  mov [rsp+0x640], r15
20c59  mov rcx, r12
20c5c  lea rdx, [rsp+0x246]
20c64  lea r8, [rsp+0x638]
20c6c  call for_write_int_fmt_xmit
20c71  lea rcx, [rip+rva_2f870]
20c78  call DMS_WRTTRM
20c7d  mov rax, [rip+rva_44288]
20c84  lea rcx, [rax+1]
20c88  mov [rip+rva_44288], rcx
20c8f  mov rcx, r14
20c92  cmp rax, rbx
20c95  mov rax, rbx
20c98  jl rva_20b20
20c9e  jmp rva_206a0
20ca3  mov qword ptr [rsp+0x48], 0
20cac  mov rax, [rip+iat_DMS_GLOBAL]
20cb3  mov edx, [rax+0x20]
20cb6  mov word ptr [rsp+0x98], 1
20cc0  mov qword ptr [rsp+0x20], 0
20cc9  lea rsi, [rsp+0x48]
20cce  lea r9, [rsp+0x98]
20cd6  mov rcx, rsi
20cd9  movabs r13, 0x801208384FF00
20ce3  mov r8, r13
20ce6  call for_write_seq_lis
20ceb  mov qword ptr [rsp+0x48], 0
20cf4  mov dword ptr [rsp+0x23E], 0x10638
20cff  mov qword ptr [rsp+0x7B8], 0x640
20d0b  mov rax, [rip+iat_DMS_MAXWRT]
20d12  mov [rsp+0x7C0], rax
20d1a  mov qword ptr [rsp+0x7C8], 0x50
20d26  lea r8, [rsp+0x23E]
20d2e  lea r9, [rsp+0x7B8]
20d36  mov rcx, rsi
20d39  mov rdx, r13
20d3c  call for_write_int_lis
20d41  lea rdi, [rip+rva_2f870]
20d48  mov rcx, rdi
20d4b  call DMS_WRTTRM
20d50  lea rdx, [rip+rva_44268]
20d57  lea rbx, [rip+rva_44278]
20d5e  mov rcx, rdi
20d61  mov r8, rbx
20d64  call PPSTUB_TQNOPC
20d69  lea rsi, [rip+rva_44198]
20d70  mov r9d, 4
20d76  mov rcx, rdi
20d79  mov rdx, rsi
20d7c  mov r8, rbx
20d7f  call PPSTUB_TQMODL
20d84  mov qword ptr [rsp+0x20], 3
20d8d  lea r8, [rip+rva_2f75e]
20d94  mov edx, 4
20d99  mov r9d, 4
20d9f  mov rcx, rsi
20da2  call for_cpstr
20da7  mov rdi, rax
20daa  mov qword ptr [rsp+0x20], 3
20db3  lea r8, [rip+rva_2f75a]
20dba  mov edx, 4
20dbf  mov r9d, 4
20dc5  mov rcx, rsi
20dc8  call for_cpstr
20dcd  mov rbx, rax
20dd0  mov qword ptr [rsp+0x20], 3
20dd9  lea r8, [rip+rva_2f756]
20de0  mov edx, 4
20de5  mov r9d, 4
20deb  mov rcx, rsi
20dee  call for_cpstr
20df3  mov r14, rax
20df6  mov qword ptr [rsp+0x20], 3
20dff  lea r8, [rip+rva_2f752]
20e06  mov edx, 4
20e0b  mov r9d, 4
20e11  mov rcx, rsi
20e14  call for_cpstr
20e19  mov r15, rax
20e1c  mov qword ptr [rsp+0x20], 3
20e25  lea r8, [rip+rva_2f74e]
20e2c  mov edx, 4
20e31  mov r9d, 4
20e37  mov rcx, rsi
20e3a  call for_cpstr
20e3f  and ebx, edi
20e41  and r15d, r14d
20e44  and r15d, ebx
20e47  and eax, r15d
20e4a  test al, 1
20e4c  je rva_20f10
20e52  lea rax, [rip+rva_2f858]
20e59  mov [rsp+0x38], rax
20e5e  lea rax, [rip+rva_2f850]
20e65  mov [rsp+0x30], rax
20e6a  mov [rsp+0x28], rax
20e6f  mov rax, [rsp+0x78]
20e74  mov [rsp+0x20], rax
20e79  lea rcx, [rip+rva_3afc0]
20e80  lea rdx, [rip+rva_2f870]
20e87  lea r8, [rip+rva_2f828]
20e8e  mov r9, [rsp+0x80]
20e96  call DMS_IRRCHK
20e9b  test rax, rax
20e9e  je rva_20f10
20ea0  mov qword ptr [rsp+0x48], 0
20ea9  mov dword ptr [rsp+0x23A], 0x10638
20eb4  mov qword ptr [rsp+0x7A0], 0x320
20ec0  mov rax, [rip+iat_DMS_ERROUT]
20ec7  mov [rsp+0x7A8], rax
20ecf  mov qword ptr [rsp+0x7B0], 0x50
20edb  lea rax, [rip+rva_3b918]
20ee2  mov [rsp+0x20], rax
20ee7  lea rcx, [rsp+0x48]
20eec  lea r8, [rsp+0x23A]
20ef4  lea r9, [rsp+0x7A0]
20efc  mov rdx, r13
20eff  call for_write_int_fmt
20f04  lea rcx, [rip+rva_2f858]
20f0b  call DMS_ERRPRT
20f10  mov qword ptr [rip+rva_55b18], 0
20f1b  mov qword ptr [rip+rva_44290], 1
20f26  test byte ptr [rip+rva_45920], 1
20f2d  mov rsi, [rip+iat_DMS_PLEX]
20f34  je rva_20f9d
20f36  mov qword ptr [rsp+0x48], 0
20f3f  mov rax, [rip+iat_DMS_GLOBAL]
20f46  mov edx, [rax+0x20]
20f49  mov dword ptr [rsp+0x236], 0x10438
20f54  mov qword ptr [rsp+0x628], 0xD
20f60  lea rax, [rip+rva_2f741]
20f67  mov [rsp+0x630], rax
20f6f  lea rax, [rip+rva_3bcac]
20f76  mov [rsp+0x28], rax
20f7b  lea rax, [rsp+0x628]
20f83  mov [rsp+0x20], rax
20f88  lea rcx, [rsp+0x48]
20f8d  lea r9, [rsp+0x236]
20f95  mov r8, r13
20f98  call for_write_seq_fmt
20f9d  mov rax, [rip+iat_DMS_NCOMP]
20fa4  mov rax, [rax]
20fa7  mov qword ptr [rip+rva_44258], 1
20fb2  mov [rsp+0x2E0], rax
20fba  test rax, rax
20fbd  jle rva_22197
20fc3  mov eax, 1
20fc8  lea rdx, [rip+rva_441e0]
20fcf  lea rbx, [rsp+0x48]
20fd4  xor r14d, r14d
20fd7  lea rdi, [rsp+0xBA]
20fdf  lea r15, [rsp+0x2D8]
20fe7  lea r12, [rip+rva_441c0]
20fee  xorps xmm7, xmm7
20ff1  lea rbp, [rip+rva_4419c]
20ff8  jmp rva_21046
20ffa  mov qword ptr [rcx], 0
21001  movups [rcx+0x10], xmm7
21005  dec rax
21008  mov [rip+rva_55b18], rax
2100f  nop
21010  mov rcx, [rip+rva_44258]
21017  lea rax, [rcx+1]
2101b  mov [rip+rva_44258], rax
21022  cmp rcx, [rsp+0x2E0]
2102a  mov rsi, [rip+iat_DMS_PLEX]
21031  lea rdx, [rip+rva_441e0]
21038  lea rdi, [rsp+0xBA]
21040  jge rva_22197
21046  lea rax, [rax+rax*2]
2104a  add rax, rax
2104d  add rax, [rip+rva_44248]
21054  mov rax, [rsi+rax*8-8]
21059  mov rcx, [rip+rva_44210]
21060  lea rax, [rcx+rax*8]
21064  add rax, 0xFFFFFFFFFFFFFFF8
21068  mov [rip+rva_44298], rax
2106f  mov qword ptr [rsp+0x48], 0
21078  mov dword ptr [rsp+0x232], 0x20438
21083  mov qword ptr [rsp+0x618], 0x20
2108f  mov [rsp+0x620], rdx
21097  lea rax, [rip+rva_3b760]
2109e  mov [rsp+0x20], rax
210a3  mov rcx, rbx
210a6  mov rdx, r13
210a9  lea r8, [rsp+0x232]
210b1  lea r9, [rsp+0x618]
210b9  call for_write_int_fmt
210be  mov qword ptr [rip+rva_44288], 0
210c9  xor eax, eax
210cb  nop
210d0  add rax, [rip+rva_44298]
210d7  mov rax, [rsi+rax*8-8]
210dc  mov dword ptr [rsp+0xBA], 0x2010B
210e7  mov [rsp+0x2D8], rax
210ef  mov rcx, rbx
210f2  mov rdx, rdi
210f5  mov r8, r15
210f8  call for_write_int_fmt_xmit
210fd  mov rcx, [rip+rva_44288]
21104  lea rax, [rcx+1]
21108  mov [rip+rva_44288], rax
2110f  cmp rcx, 7
21113  jl rva_210d0
21115  mov word ptr [rsp+0x96], 1
2111f  mov rcx, rbx
21122  lea rdx, [rsp+0x96]
2112a  xor r8d, r8d
2112d  call for_write_int_fmt_xmit
21132  mov qword ptr [rsp+0x20], 1
2113b  mov r9d, 0x20
21141  lea rdi, [rip+rva_441e0]
21148  mov rcx, rdi
2114b  lea rdx, [rip+rva_2f740]
21152  lea r8, [rip+rva_44240]
21159  call rva_1f610
2115e  mov rsi, rax
21161  mov rcx, [rip+rva_44240]
21168  add rcx, rdi
2116b  mov qword ptr [rsp+0x20], 2
21174  mov edx, 1
21179  mov r9d, 1
2117f  lea r8, [rip+rva_2f73f]
21186  call for_cpstr
2118b  and eax, esi
2118d  test al, 1
2118f  je rva_21010
21195  test byte ptr [rip+rva_45920], 1
2119c  je rva_21245
211a2  mov qword ptr [rsp+0x48], 0
211ab  mov rax, [rip+iat_DMS_GLOBAL]
211b2  mov edx, [rax+0x20]
211b5  mov dword ptr [rsp+0x22E], 0x20438
211c0  mov qword ptr [rsp+0x608], 0xA
211cc  lea rax, [rip+rva_2f735]
211d3  mov [rsp+0x610], rax
211db  lea rax, [rip+rva_3bcc4]
211e2  mov [rsp+0x28], rax
211e7  lea rax, [rsp+0x608]
211ef  mov [rsp+0x20], rax
211f4  mov rcx, rbx
211f7  mov r8, r13
211fa  lea r9, [rsp+0x22E]
21202  call for_write_seq_fmt
21207  mov dword ptr [rsp+0x22A], 0x10438
21212  mov qword ptr [rsp+0x5F8], 0x20
2121e  lea rax, [rip+rva_441e0]
21225  mov [rsp+0x600], rax
2122d  mov rcx, rbx
21230  lea rdx, [rsp+0x22A]
21238  lea r8, [rsp+0x5F8]
21240  call for_write_seq_fmt_xmit
21245  mov rax, [rip+rva_44240]
2124c  lea rdx, [rip+rva_441e0]
21253  cmp byte ptr [rax+rdx-1], 0x24
21258  jne rva_215f0
2125e  cmp rax, 2
21262  mov ecx, 1
21267  cmovge rcx, rax
2126b  dec rcx
2126e  mov [rsp+0x9B0], rdx
21276  mov [rsp+0x9B8], rcx
2127e  mov ecx, 0x20
21283  sub rcx, rax
21286  test rcx, rcx
21289  cmovle rcx, r14
2128d  mov byte ptr [rip+rva_44190], 0
21294  add rax, rdx
21297  mov [rsp+0x9C0], rax
2129f  mov [rsp+0x9C8], rcx
212a7  mov edx, 2
212ac  mov r9d, 0x20
212b2  lea rcx, [rsp+0x9B0]
212ba  mov r8, r12
212bd  call for_concat
212c2  movups xmm0, [rip+rva_441d0]
212c9  movups [rip+rva_441ac], xmm0
212d0  movups xmm0, [rip+rva_441c0]
212d7  movups [rip+rva_4419c], xmm0
212de  mov qword ptr [rsp+0x20], 2
212e7  mov edx, 0x20
212ec  mov r9d, 5
212f2  mov rcx, r12
212f5  lea r8, [rip+rva_2f730]
212fc  call for_cpstr
21301  test al, 1
21303  je rva_21324
21305  mov byte ptr [rip+rva_441c4], 0x31
2130c  mov dword ptr [rip+rva_441c0], 0x473A6942
21316  movups [rip+rva_441c5], xmm6
2131d  movups [rip+rva_441d0], xmm6
21324  mov qword ptr [rsp+0x20], 2
2132d  mov edx, 0x20
21332  mov r9d, 6
21338  mov rcx, r12
2133b  lea r8, [rip+rva_2f725]
21342  call for_cpstr
21347  test al, 1
21349  je rva_2136c
2134b  mov word ptr [rip+rva_441c4], 0x3147
21354  mov dword ptr [rip+rva_441c0], 0x3A326942
2135e  movups [rip+rva_441c6], xmm6
21365  movups [rip+rva_441d0], xmm6
2136c  mov qword ptr [rsp+0x20], 2
21375  mov edx, 0x20
2137a  mov r9d, 5
21380  mov rcx, r12
21383  lea r8, [rip+rva_2f71a]
2138a  call for_cpstr
2138f  test al, 1
21391  je rva_213b2
21393  mov byte ptr [rip+rva_441c4], 0x31
2139a  mov dword ptr [rip+rva_441c0], 0x473A6F43
213a4  movups [rip+rva_441c5], xmm6
213ab  movups [rip+rva_441d0], xmm6
213b2  mov qword ptr [rsp+0x20], 2
213bb  mov edx, 0x20
213c0  mov r9d, 7
213c6  mov rcx, r12
213c9  lea r8, [rip+rva_2f70e]
213d0  call for_cpstr
213d5  test al, 1
213d7  je rva_213fb
213d9  mov dword ptr [rip+rva_441c3], 0x31473A6C
213e3  mov dword ptr [rip+rva_441c0], 0x6C436F43
213ed  movups [rip+rva_441c7], xmm6
213f4  movups [rip+rva_441d0], xmm6
213fb  mov qword ptr [rsp+0x20], 2
21404  mov edx, 0x20
21409  mov r9d, 8
2140f  mov rcx, r12
21412  lea r8, [rip+rva_2f6ff]
21419  call for_cpstr
2141e  test al, 1
21420  je rva_2144b
21422  movabs rax, 0x31473A326C436F43
2142c  mov [rip+rva_441c0], rax
21433  movups [rip+rva_441c8], xmm6
2143a  movabs rax, 0x2020202020202020
21444  mov [rip+rva_441d8], rax
2144b  mov qword ptr [rsp+0x20], 2
21454  mov edx, 0x20
21459  mov r9d, 7
2145f  mov rcx, r12
21462  lea r8, [rip+rva_2f6f8]
21469  call for_cpstr
2146e  test al, 1
21470  je rva_21494
21472  mov dword ptr [rip+rva_441c3], 0x31473A32
2147c  mov dword ptr [rip+rva_441c0], 0x32466F43
21486  movups [rip+rva_441c7], xmm6
2148d  movups [rip+rva_441d0], xmm6
21494  mov qword ptr [rsp+0x20], 2
2149d  mov edx, 0x20
214a2  mov r9d, 5
214a8  mov rcx, r12
214ab  lea r8, [rip+rva_2f6ec]
214b2  call for_cpstr
214b7  test al, 1
214b9  je rva_214da
214bb  mov byte ptr [rip+rva_441c4], 0x31
214c2  mov dword ptr [rip+rva_441c0], 0x473A7343
214cc  movups [rip+rva_441c5], xmm6
214d3  movups [rip+rva_441d0], xmm6
214da  mov qword ptr [rsp+0x20], 2
214e3  mov edx, 0x20
214e8  mov r9d, 6
214ee  mov rcx, r12
214f1  lea r8, [rip+rva_2f6e1]
214f8  call for_cpstr
214fd  test al, 1
214ff  je rva_21522
21501  mov word ptr [rip+rva_441c4], 0x3147
2150a  mov dword ptr [rip+rva_441c0], 0x3A327343
21514  movups [rip+rva_441c6], xmm6
2151b  movups [rip+rva_441d0], xmm6
21522  mov qword ptr [rsp+0x20], 2
2152b  mov edx, 0x20
21530  mov r9d, 5
21536  mov rcx, r12
21539  lea r8, [rip+rva_2f6d6]
21540  call for_cpstr
21545  test al, 1
21547  je rva_21568
21549  mov byte ptr [rip+rva_441c4], 0x31
21550  mov dword ptr [rip+rva_441c0], 0x473A6648
2155a  movups [rip+rva_441c5], xmm6
21561  movups [rip+rva_441d0], xmm6
21568  mov qword ptr [rsp+0x20], 2
21571  mov edx, 0x20
21576  mov r9d, 5
2157c  mov rcx, r12
2157f  lea r8, [rip+rva_2f6cc]
21586  call for_cpstr
2158b  test al, 1
2158d  je rva_215ae
2158f  mov byte ptr [rip+rva_441c4], 0x31
21596  mov dword ptr [rip+rva_441c0], 0x473A644E
215a0  movups [rip+rva_441c5], xmm6
215a7  movups [rip+rva_441d0], xmm6
215ae  mov qword ptr [rsp+0x20], 2
215b7  mov edx, 0x20
215bc  mov r9d, 0x20
215c2  mov rcx, r12
215c5  mov r8, rbp
215c8  call for_cpstr
215cd  test al, 1
215cf  jne rva_24ec6
215d5  mov rax, [rip+rva_44240]
215dc  dec rax
215df  mov [rip+rva_44240], rax
215e6  jmp rva_21613
215e8  nop
215f0  movups xmm0, [rip+rva_441f0]
215f7  movups [rip+rva_441d0], xmm0
215fe  movups xmm0, [rip+rva_441e0]
21605  movups [rip+rva_441c0], xmm0
2160c  mov byte ptr [rip+rva_44190], 1
21613  test rax, rax
21616  cmovle rax, r14
2161a  mov qword ptr [rsp+0x48], 0
21623  mov dword ptr [rsp+0x21E], 0x4380638
2162e  mov word ptr [rsp+0x222], 2
21638  mov qword ptr [rsp+0xB88], 0x640
21644  mov rcx, [rip+iat_DMS_MAXWRT]
2164b  mov [rsp+0xB90], rcx
21653  mov qword ptr [rsp+0xB98], 0x50
2165f  mov [rsp+0xBA0], rax
21667  mov [rsp+0xBA8], r12
2166f  lea rax, [rip+rva_3b61c]
21676  mov [rsp+0x20], rax
2167b  mov rcx, rbx
2167e  mov rdx, r13
21681  lea r8, [rsp+0x21E]
21689  lea r9, [rsp+0xB88]
21691  call for_write_int_fmt
21696  mov rax, [rip+rva_44258]
2169d  mov dword ptr [rsp+0x21A], 0x1010B
216a8  mov [rsp+0x3C8], rax
216b0  mov rcx, rbx
216b3  lea rdx, [rsp+0x21A]
216bb  lea r8, [rsp+0x3C8]
216c3  call for_write_int_fmt_xmit
216c8  test byte ptr [rip+rva_45920], 1
216cf  mov eax, 0
216d4  je rva_216ec
216d6  lea rcx, [rip+rva_2f870]
216dd  call DMS_WRTTRM
216e2  mov rax, [rip+rva_45920]
216e9  and eax, 1
216ec  mov rcx, [rip+rva_55b18]
216f3  lea rdx, [rcx+1]
216f7  mov [rip+rva_55b18], rdx
216fe  mov rdx, [rip+rva_44258]
21705  lea rcx, [rcx+rcx*4]
21709  lea r8, [rip+rva_45940]
21710  mov [r8+rcx*8+0x101E0], rdx
21718  mov qword ptr [r8+rcx*8+0x101E8], 0
21724  mov qword ptr [r8+rcx*8+0x101F0], 1
21730  mov qword ptr [r8+rcx*8+0x101F8], 1
2173c  movabs rcx, 0x3FF0000000000000
21746  mov [r8+rdx*8-8], rcx
2174b  test rax, rax
2174e  je rva_217b5
21750  mov qword ptr [rsp+0x48], 0
21759  mov rax, [rip+iat_DMS_GLOBAL]
21760  mov edx, [rax+0x20]
21763  mov dword ptr [rsp+0x216], 0x10438
2176e  mov qword ptr [rsp+0x5E8], 0x17
2177a  lea rax, [rip+rva_2f6b0]
21781  mov [rsp+0x5F0], rax
21789  lea rax, [rip+rva_3bcdc]
21790  mov [rsp+0x28], rax
21795  lea rax, [rsp+0x5E8]
2179d  mov [rsp+0x20], rax
217a2  mov rcx, rbx
217a5  mov r8, r13
217a8  lea r9, [rsp+0x216]
217b0  call for_write_seq_fmt
217b5  mov rax, [rip+rva_44268]
217bc  mov qword ptr [rip+rva_44288], 1
217c7  mov [rsp+0x2E8], rax
217cf  test rax, rax
217d2  jle rva_220c0
217d8  nop
217e0  mov qword ptr [rsp+0x20], 0x20
217e9  lea rcx, [rip+rva_2f870]
217f0  lea rdx, [rip+rva_44288]
217f7  mov r8, rbp
217fa  lea r9, [rip+rva_44278]
21801  call PPSTUB_TQGNPC
21806  test byte ptr [rip+rva_45920], 1
2180d  je rva_218af
21813  mov qword ptr [rsp+0x48], 0
2181c  mov rax, [rip+iat_DMS_GLOBAL]
21823  mov edx, [rax+0x20]
21826  mov dword ptr [rsp+0x212], 0x20438
21831  mov qword ptr [rsp+0x5D8], 0xA
2183d  lea rax, [rip+rva_2f69c]
21844  mov [rsp+0x5E0], rax
2184c  lea rax, [rip+rva_3bd00]
21853  mov [rsp+0x28], rax
21858  lea rax, [rsp+0x5D8]
21860  mov [rsp+0x20], rax
21865  mov rcx, rbx
21868  mov r8, r13
2186b  lea r9, [rsp+0x212]
21873  call for_write_seq_fmt
21878  mov dword ptr [rsp+0x20E], 0x10438
21883  mov qword ptr [rsp+0x5C8], 0x20
2188f  mov [rsp+0x5D0], rbp
21897  mov rcx, rbx
2189a  lea rdx, [rsp+0x20E]
218a2  lea r8, [rsp+0x5C8]
218aa  call for_write_seq_fmt_xmit
218af  mov eax, 0x18
218b4  nop
218c0  cmp byte ptr [rax+rbp-1], 0x20
218c5  jne rva_218ce
218c7  dec rax
218ca  jne rva_218c0
218cc  xor eax, eax
218ce  mov [rip+rva_440e0], rax
218d5  mov qword ptr [rip+rva_440e8], 0
218e0  mov ecx, 1
218e5  xor esi, esi
218e7  jmp rva_218f9
218e9  nop
218f0  inc rcx
218f3  cmp rcx, 0x19
218f7  je rva_21920
218f9  cmp byte ptr [rcx+rbp-1], 0x5F
218fe  jne rva_218f0
21900  test rsi, rsi
21903  jne rva_218f0
21905  mov [rip+rva_440e8], rcx
2190c  mov rsi, rcx
2190f  jmp rva_218f0
21911  nop
21920  mov qword ptr [rip+rva_44280], 0x19
2192b  test rsi, rsi
2192e  jle rva_21959
21930  dec rsi
21933  mov qword ptr [rsp+0x20], 0
2193c  mov edx, 0x20
21941  mov rcx, rbp
21944  mov r8, rbp
21947  mov r9, rsi
2194a  call for_cpystr
2194f  mov [rip+rva_440e0], rsi
21956  mov rax, rsi
21959  test byte ptr [rip+rva_45920], 1
21960  je rva_21a09
21966  mov qword ptr [rsp+0x48], 0
2196f  mov rax, [rip+iat_DMS_GLOBAL]
21976  mov edx, [rax+0x20]
21979  mov dword ptr [rsp+0x20A], 0x20438
21984  mov qword ptr [rsp+0x5B8], 0xA
21990  lea rax, [rip+rva_2f69c]
21997  mov [rsp+0x5C0], rax
2199f  lea rax, [rip+rva_3bd18]
219a6  mov [rsp+0x28], rax
219ab  lea rax, [rsp+0x5B8]
219b3  mov [rsp+0x20], rax
219b8  mov rcx, rbx
219bb  mov r8, r13
219be  lea r9, [rsp+0x20A]
219c6  call for_write_seq_fmt
219cb  mov dword ptr [rsp+0x206], 0x10438
219d6  mov qword ptr [rsp+0x5A8], 0x20
219e2  mov [rsp+0x5B0], rbp
219ea  mov rcx, rbx
219ed  lea rdx, [rsp+0x206]
219f5  lea r8, [rsp+0x5A8]
219fd  call for_write_seq_fmt_xmit
21a02  mov rax, [rip+rva_440e0]
21a09  mov qword ptr [rip+rva_44208], 0
21a14  lea rcx, [rax+rbp]
21a18  add rcx, 0xFFFFFFFFFFFFFFFD
21a1c  mov qword ptr [rsp+0x20], 2
21a25  mov edx, 3
21a2a  mov r9d, 3
21a30  lea r8, [rip+rva_2f699]
21a37  call for_cpstr
21a3c  test al, 1
21a3e  je rva_21a4b
21a40  mov qword ptr [rip+rva_44208], 1
21a4b  mov rax, [rip+rva_440e0]
21a52  lea rcx, [rax+rbp]
21a56  add rcx, 0xFFFFFFFFFFFFFFFC
21a5a  mov qword ptr [rsp+0x20], 2
21a63  mov edx, 4
21a68  mov r9d, 4
21a6e  lea r8, [rip+rva_2f695]
21a75  call for_cpstr
21a7a  test al, 1
21a7c  je rva_21a89
21a7e  mov qword ptr [rip+rva_44208], 2
21a89  mov rax, [rip+rva_440e0]
21a90  lea rcx, [rax+rbp]
21a94  add rcx, 0xFFFFFFFFFFFFFFFC
21a98  mov qword ptr [rsp+0x20], 2
21aa1  mov edx, 4
21aa6  mov r9d, 4
21aac  lea r8, [rip+rva_2f691]
21ab3  call for_cpstr
21ab8  test al, 1
21aba  je rva_21ac7
21abc  mov qword ptr [rip+rva_44208], 3
21ac7  mov rax, [rip+rva_440e0]
21ace  lea rcx, [rax+rbp]
21ad2  add rcx, 0xFFFFFFFFFFFFFFFC
21ad6  mov qword ptr [rsp+0x20], 2
21adf  mov edx, 4
21ae4  mov r9d, 4
21aea  lea r8, [rip+rva_2f68d]
21af1  call for_cpstr
21af6  test al, 1
21af8  je rva_21b05
21afa  mov qword ptr [rip+rva_44208], 4
21b05  mov rax, [rip+rva_440e0]
21b0c  lea rcx, [rax+rbp]
21b10  add rcx, 0xFFFFFFFFFFFFFFFC
21b14  mov qword ptr [rsp+0x20], 2
21b1d  mov edx, 4
21b22  mov r9d, 4
21b28  lea r8, [rip+rva_2f689]
21b2f  call for_cpstr
21b34  test al, 1
21b36  je rva_21b43
21b38  mov qword ptr [rip+rva_44208], 5
21b43  mov rax, [rip+rva_440e0]
21b4a  lea rcx, [rax+rbp]
21b4e  add rcx, 0xFFFFFFFFFFFFFFFC
21b52  mov qword ptr [rsp+0x20], 2
21b5b  mov edx, 4
21b60  mov r9d, 4
21b66  lea r8, [rip+rva_2f685]
21b6d  call for_cpstr
21b72  test al, 1
21b74  je rva_21b81
21b76  mov qword ptr [rip+rva_44208], 6
21b81  mov rax, [rip+rva_440e0]
21b88  lea rcx, [rax+rbp]
21b8c  add rcx, 0xFFFFFFFFFFFFFFFC
21b90  mov qword ptr [rsp+0x20], 2
21b99  mov edx, 4
21b9e  mov r9d, 4
21ba4  lea r8, [rip+rva_2f681]
21bab  call for_cpstr
21bb0  test al, 1
21bb2  je rva_21bbf
21bb4  mov qword ptr [rip+rva_44208], 7
21bbf  mov rax, [rip+rva_440e0]
21bc6  lea rcx, [rax+rbp]
21bca  add rcx, 0xFFFFFFFFFFFFFFFC
21bce  mov qword ptr [rsp+0x20], 2
21bd7  mov edx, 4
21bdc  mov r9d, 4
21be2  lea r8, [rip+rva_2f67d]
21be9  call for_cpstr
21bee  test al, 1
21bf0  je rva_21bfd
21bf2  mov qword ptr [rip+rva_44208], 8
21bfd  mov rax, [rip+rva_440e0]
21c04  lea rcx, [rax+rbp]
21c08  add rcx, 0xFFFFFFFFFFFFFFFC
21c0c  mov qword ptr [rsp+0x20], 2
21c15  mov edx, 4
21c1a  mov r9d, 4
21c20  lea r8, [rip+rva_2f679]
21c27  call for_cpstr
21c2c  test al, 1
21c2e  je rva_21c3b
21c30  mov qword ptr [rip+rva_44208], 9
21c3b  movzx eax, byte ptr [rip+rva_44190]
21c42  mov [rsp+0xA0], al
21c49  mov qword ptr [rsp+0x20], 3
21c52  mov edx, 0x20
21c57  mov r9d, 2
21c5d  mov rcx, rbp
21c60  lea r8, [rip+rva_2f677]
21c67  call for_cpstr
21c6c  mov [rsp+0xB0], rax
21c74  mov qword ptr [rsp+0x20], 3
21c7d  mov edx, 0x20
21c82  mov r9d, 3
21c88  mov rcx, rbp
21c8b  lea r8, [rip+rva_2f674]
21c92  call for_cpstr
21c97  mov rdi, rax
21c9a  mov qword ptr [rsp+0x20], 3
21ca3  mov edx, 0x20
21ca8  mov r9d, 2
21cae  mov rcx, rbp
21cb1  lea r8, [rip+rva_2f672]
21cb8  call for_cpstr
21cbd  mov [rsp+0x2F0], rax
21cc5  mov qword ptr [rsp+0x20], 3
21cce  mov edx, 0x20
21cd3  mov r9d, 4
21cd9  mov rcx, rbp
21cdc  lea r8, [rip+rva_2f66e]
21ce3  call for_cpstr
21ce8  mov r12, rax
21ceb  mov qword ptr [rsp+0x20], 3
21cf4  mov edx, 0x20
21cf9  mov r9d, 5
21cff  mov rcx, rbp
21d02  lea r8, [rip+rva_2f669]
21d09  call for_cpstr
21d0e  mov r13, rax
21d11  mov qword ptr [rsp+0x20], 3
21d1a  mov edx, 0x20
21d1f  mov r9d, 4
21d25  mov rcx, rbp
21d28  lea r8, [rip+rva_2f665]
21d2f  call for_cpstr
21d34  mov r15, rax
21d37  mov qword ptr [rsp+0x20], 3
21d40  mov edx, 0x20
21d45  mov r9d, 2
21d4b  mov rcx, rbp
21d4e  lea r8, [rip+rva_2f663]
21d55  call for_cpstr
21d5a  mov rbx, rax
21d5d  mov qword ptr [rsp+0x20], 3
21d66  mov edx, 0x20
21d6b  mov r9d, 3
21d71  mov rcx, rbp
21d74  lea r8, [rip+rva_2f660]
21d7b  call for_cpstr
21d80  mov rsi, rax
21d83  mov qword ptr [rsp+0x20], 3
21d8c  mov edx, 0x20
21d91  mov r9d, 2
21d97  mov rcx, rbp
21d9a  lea r8, [rip+rva_2f65e]
21da1  call for_cpstr
21da6  mov r14, rax
21da9  mov qword ptr [rsp+0x20], 3
21db2  mov edx, 0x20
21db7  mov r9d, 2
21dbd  mov rcx, rbp
21dc0  lea r8, [rip+rva_2f65c]
21dc7  call for_cpstr
21dcc  cmp byte ptr [rsp+0xA0], 1
21dd4  jne rva_21e0b
21dd6  and edi, [rsp+0xB0]
21ddd  and r12d, [rsp+0x2F0]
21de5  and r12d, edi
21de8  and r15d, r13d
21deb  and ebx, r15d
21dee  and ebx, r12d
21df1  and r14d, esi
21df4  and eax, r14d
21df7  and eax, ebx
21df9  and eax, 1
21dfc  je rva_21e0b
21dfe  mov edx, 0x20
21e03  mov rcx, rbp
21e06  call DMS_STRUPR
21e0b  mov rsi, [rip+rva_44208]
21e12  mov r9, [rip+rva_44240]
21e19  test r9, r9
21e1c  mov r14d, 0
21e22  cmovle r9, r14
21e26  mov qword ptr [rsp+0x20], 2
21e2f  mov edx, 0x20
21e34  mov rcx, rbp
21e37  lea r12, [rip+rva_441c0]
21e3e  mov r8, r12
21e41  call for_cpstr
21e46  test rsi, rsi
21e49  jne rva_21e71
21e4b  and eax, 1
21e4e  je rva_21e71
21e50  mov rax, [rip+rva_44288]
21e57  mov rcx, [rip+rva_55b18]
21e5e  lea rcx, [rcx+rcx*4]
21e62  lea rdx, [rip+rva_45940]
21e69  mov [rdx+rcx*8+0x101C0], rax
21e71  mov rdi, [rip+rva_44208]
21e78  mov rdx, [rip+rva_440e0]
21e7f  cmp rdx, 4
21e83  mov eax, 3
21e88  cmovl rdx, rax
21e8c  add rdx, 0xFFFFFFFFFFFFFFFD
21e90  mov r9, [rip+rva_44240]
21e97  test r9, r9
21e9a  cmovle r9, r14
21e9e  mov qword ptr [rsp+0x20], 2
21ea7  mov rcx, rbp
21eaa  mov r8, r12
21ead  call for_cpstr
21eb2  mov rsi, rax
21eb5  mov rax, [rip+rva_44240]
21ebc  lea rcx, [rax+r12]
21ec0  inc rcx
21ec3  mov qword ptr [rsp+0x20], 2
21ecc  mov edx, 2
21ed1  mov r9d, 2
21ed7  lea r8, [rip+rva_2f65a]
21ede  call for_cpstr
21ee3  cmp rdi, 1
21ee7  movabs r13, 0x801208384FF00
21ef1  lea rbx, [rsp+0x48]
21ef6  lea r15, [rsp+0x2D8]
21efe  jne rva_21f28
21f00  and eax, esi
21f02  and eax, 1
21f05  je rva_21f28
21f07  mov rax, [rip+rva_44288]
21f0e  mov rcx, [rip+rva_55b18]
21f15  lea rcx, [rcx+rcx*4]
21f19  lea rdx, [rip+rva_45940]
21f20  mov [rdx+rcx*8+0x101C0], rax
21f28  mov rdi, [rip+rva_44208]
21f2f  mov rdx, [rip+rva_440e0]
21f36  cmp rdx, 5
21f3a  mov eax, 4
21f3f  cmovl rdx, rax
21f43  add rdx, 0xFFFFFFFFFFFFFFFC
21f47  mov r9, [rip+rva_44240]
21f4e  test r9, r9
21f51  cmovle r9, r14
21f55  mov qword ptr [rsp+0x20], 2
21f5e  mov rcx, rbp
21f61  mov r8, r12
21f64  call for_cpstr
21f69  mov rsi, rax
21f6c  mov rax, [rip+rva_44240]
21f73  lea rcx, [rax+r12]
21f77  inc rcx
21f7a  mov qword ptr [rsp+0x20], 2
21f83  mov edx, 1
21f88  mov r9d, 1
21f8e  lea r8, [rip+rva_2f740]
21f95  call for_cpstr
21f9a  cmp rdi, 2
21f9e  jl rva_22060
21fa4  and eax, esi
21fa6  and eax, 1
21fa9  je rva_22060
21faf  mov rax, [rip+rva_44240]
21fb6  add rax, r12
21fb9  add rax, 2
21fbd  mov qword ptr [rsp+0x48], 0
21fc6  mov dword ptr [rsp+0x200], 0x30B0438
21fd1  mov word ptr [rsp+0x204], 1
21fdb  mov qword ptr [rsp+0x788], 1
21fe7  mov [rsp+0x790], rax
21fef  lea rax, [rip+rva_44200]
21ff6  mov [rsp+0x798], rax
21ffe  lea rax, [rip+rva_3bd30]
22005  mov [rsp+0x20], rax
2200a  mov rcx, rbx
2200d  mov rdx, r13
22010  lea r8, [rsp+0x200]
22018  lea r9, [rsp+0x788]
22020  call for_read_int_fmt
22025  mov rcx, [rip+rva_44208]
2202c  mov rax, [rip+rva_55b18]
22033  cmp rcx, [rip+rva_44200]
2203a  jne rva_22067
2203c  mov rcx, [rip+rva_44288]
22043  lea rdx, [rax+rax*4]
22047  lea r8, [rip+rva_45940]
2204e  mov [r8+rdx*8+0x101C0], rcx
22056  jmp rva_22067
22058  nop
22060  mov rax, [rip+rva_55b18]
22067  lea rcx, [rax+rax*4]
2206b  lea rdx, [rip+rva_45940]
22072  cmp qword ptr [rdx+rcx*8+0x101C0], 0
2207b  jne rva_220ee
2207d  mov rdx, [rip+rva_44288]
22084  lea r8, [rdx+1]
22088  mov [rip+rva_44288], r8
2208f  cmp rdx, [rsp+0x2E8]
22097  jl rva_217e0
2209d  lea rdx, [rip+rva_45940]
220a4  lea rcx, [rdx+rcx*8]
220a8  add rcx, 0x101B8
220af  xor edx, edx
220b1  test rdx, rdx
220b4  jne rva_220ee
220b6  jmp rva_20ffa
220bb  nop
220c0  mov rax, [rip+rva_55b18]
220c7  lea rdx, [rax+rax*4]
220cb  lea r8, [rip+rva_45940]
220d2  lea rcx, [r8+rdx*8]
220d6  add rcx, 0x101B8
220dd  mov rdx, [r8+rdx*8+0x101C0]
220e5  test rdx, rdx
220e8  je rva_20ffa
220ee  test byte ptr [rip+rva_45920], 1
220f5  je rva_21010
220fb  mov qword ptr [rsp+0x48], 0
22104  mov rax, [rip+iat_DMS_GLOBAL]
2210b  mov edx, [rax+0x20]
2210e  mov dword ptr [rsp+0x1FC], 0x20438
22119  mov qword ptr [rsp+0x598], 0x2A
22125  lea rax, [rip+rva_2f630]
2212c  mov [rsp+0x5A0], rax
22134  lea rax, [rip+rva_3bd44]
2213b  mov [rsp+0x28], rax
22140  lea rax, [rsp+0x598]
22148  mov [rsp+0x20], rax
2214d  mov rcx, rbx
22150  mov r8, r13
22153  lea r9, [rsp+0x1FC]
2215b  call for_write_seq_fmt
22160  mov rax, [rip+rva_44288]
22167  mov dword ptr [rsp+0x1F8], 0x1010B
22172  mov [rsp+0x3C0], rax
2217a  mov rcx, rbx
2217d  lea rdx, [rsp+0x1F8]
22185  lea r8, [rsp+0x3C0]
2218d  call for_write_seq_fmt_xmit
22192  jmp rva_21010
22197  mov rax, [rip+rva_55b10]
2219e  mov [rsp+0xB0], rax
221a6  cmp rax, 1
221aa  je rva_22249
221b0  test byte ptr [rip+rva_45920], 1
221b7  je rva_2222f
221b9  mov qword ptr [rsp+0x48], 0
221c2  mov rax, [rip+iat_DMS_GLOBAL]
221c9  mov edx, [rax+0x20]
221cc  mov dword ptr [rsp+0x1F4], 0x10438
221d7  mov qword ptr [rsp+0x588], 0x18
221e3  lea rax, [rip+rva_2f610]
221ea  mov [rsp+0x590], rax
221f2  lea rax, [rip+rva_3bd68]
221f9  mov [rsp+0x28], rax
221fe  lea rax, [rsp+0x588]
22206  mov [rsp+0x20], rax
2220b  lea rcx, [rsp+0x48]
22210  lea r9, [rsp+0x1F4]
22218  mov r8, r13
2221b  call for_write_seq_fmt
22220  mov rax, [rip+rva_55b10]
22227  mov [rsp+0xB0], rax
2222f  mov qword ptr [rip+rva_44290], 2
2223a  cmp qword ptr [rsp+0xB0], 2
22243  jge rva_22bf8
22249  lea r8, [rip+rva_2f858]
22250  mov [rsp+0x38], r8
22255  lea rax, [rip+rva_2f850]
2225c  mov [rsp+0x30], rax
22261  mov [rsp+0x28], rax
22266  mov rax, [rsp+0x78]
2226b  mov [rsp+0x20], rax
22270  lea rcx, [rip+rva_3afc0]
22277  lea rdx, [rip+rva_2f868]
2227e  mov r9, [rsp+0x80]
22286  call DMS_IRRCHK
2228b  test rax, rax
2228e  je rva_22300
22290  mov qword ptr [rsp+0x48], 0
22299  mov dword ptr [rsp+0x10C], 0x10638
222a4  mov qword ptr [rsp+0x6B0], 0x320
222b0  mov rax, [rip+iat_DMS_ERROUT]
222b7  mov [rsp+0x6B8], rax
222bf  mov qword ptr [rsp+0x6C0], 0x50
222cb  lea rax, [rip+rva_3b198]
222d2  mov [rsp+0x20], rax
222d7  lea rcx, [rsp+0x48]
222dc  lea r8, [rsp+0x10C]
222e4  lea r9, [rsp+0x6B0]
222ec  mov rdx, r13
222ef  call for_write_int_fmt
222f4  lea rcx, [rip+rva_2f860]
222fb  call DMS_ERRPRT
22300  mov qword ptr [rsp+0x48], 0
22309  mov dword ptr [rsp+0x108], 0x10638
22314  mov qword ptr [rsp+0x698], 0x640
22320  mov rax, [rip+iat_DMS_MAXWRT]
22327  mov [rsp+0x6A0], rax
2232f  mov qword ptr [rsp+0x6A8], 0x50
2233b  lea rax, [rip+rva_3b0ac]
22342  mov [rsp+0x20], rax
22347  lea rcx, [rsp+0x48]
2234c  lea r8, [rsp+0x108]
22354  lea r9, [rsp+0x698]
2235c  mov rdx, r13
2235f  call for_write_int_fmt
22364  lea rcx, [rip+rva_2f868]
2236b  call DMS_WRTTRM
22370  mov rsi, [rip+rva_55b18]
22377  mov qword ptr [rip+rva_44290], 1
22382  test rsi, rsi
22385  mov r14, [rip+iat_DMS_PLEX]
2238c  jle rva_204c2
22392  xor eax, eax
22394  lea rbp, [rip+rva_45940]
2239b  lea rbx, [rip+rva_441e0]
223a2  lea rdi, [rsp+0x48]
223a7  lea r15, [rsp+0x100]
223af  lea r12, [rsp+0x360]
223b7  nop
223c0  lea rax, [rax+rax*4]
223c4  mov rax, [rbp+rax*8+0x101E0]
223cc  mov [rip+rva_44260], rax
223d3  lea rax, [rax+rax*2]
223d7  add rax, rax
223da  add rax, [rip+rva_44248]
223e1  mov rax, [r14+rax*8-8]
223e6  mov rcx, [rip+rva_44210]
223ed  lea rax, [rcx+rax*8]
223f1  add rax, 0xFFFFFFFFFFFFFFF8
223f5  mov [rip+rva_44298], rax
223fc  mov qword ptr [rsp+0x48], 0
22405  mov dword ptr [rsp+0x104], 0x20438
22410  mov qword ptr [rsp+0x438], 0x20
2241c  mov [rsp+0x440], rbx
22424  lea rax, [rip+rva_3b760]
2242b  mov [rsp+0x20], rax
22430  mov rcx, rdi
22433  mov rdx, r13
22436  lea r8, [rsp+0x104]
2243e  lea r9, [rsp+0x438]
22446  call for_write_int_fmt
2244b  mov qword ptr [rip+rva_44288], 0
22456  xor eax, eax
22458  nop
22460  add rax, [rip+rva_44298]
22467  mov rax, [r14+rax*8-8]
2246c  mov dword ptr [rsp+0x100], 0x2010B
22477  mov [rsp+0x360], rax
2247f  mov rcx, rdi
22482  mov rdx, r15
22485  mov r8, r12
22488  call for_write_int_fmt_xmit
2248d  mov rcx, [rip+rva_44288]
22494  lea rax, [rcx+1]
22498  mov [rip+rva_44288], rax
2249f  cmp rcx, 7
224a3  jl rva_22460
224a5  mov word ptr [rsp+0x92], 1
224af  mov rcx, rdi
224b2  lea rdx, [rsp+0x92]
224ba  xor r8d, r8d
224bd  call for_write_int_fmt_xmit
224c2  mov rax, [rip+rva_44260]
224c9  add rax, rax
224cc  add rax, [rip+rva_44270]
224d3  mov rax, [r14+rax*8-0x10]
224d8  mov qword ptr [rsp+0x48], 0
224e1  mov rcx, [rip+iat_DMS_GLOBAL]
224e8  mov edx, [rcx+0x20]
224eb  mov dword ptr [rsp+0xFC], 0x2010B
224f6  mov [rsp+0x358], rax
224fe  lea rax, [rip+rva_3b038]
22505  mov [rsp+0x28], rax
2250a  lea rax, [rsp+0x358]
22512  mov [rsp+0x20], rax
22517  mov rcx, rdi
2251a  movabs r13, 0x801208384FF00
22524  mov r8, r13
22527  lea r9, [rsp+0xFC]
2252f  call for_write_seq_fmt
22534  mov rax, [rip+rva_44260]
2253b  add rax, rax
2253e  add rax, [rip+rva_44270]
22545  mov rax, [r14+rax*8-8]
2254a  mov dword ptr [rsp+0xF8], 0x2010B
22555  mov [rsp+0x350], rax
2255d  mov rcx, rdi
22560  lea rdx, [rsp+0xF8]
22568  lea r8, [rsp+0x350]
22570  call for_write_seq_fmt_xmit
22575  mov dword ptr [rsp+0xF4], 0x20438
22580  mov qword ptr [rsp+0x428], 0x20
2258c  mov [rsp+0x430], rbx
22594  mov rcx, rdi
22597  lea rdx, [rsp+0xF4]
2259f  lea r8, [rsp+0x428]
225a7  call for_write_seq_fmt_xmit
225ac  mov rax, [rip+rva_44290]
225b3  lea rax, [rax+rax*4]
225b7  mov rax, [rbp+rax*8+0x101B8]
225bf  mov dword ptr [rsp+0xF0], 0x2010B
225ca  mov [rsp+0x348], rax
225d2  mov rcx, rdi
225d5  lea rdx, [rsp+0xF0]
225dd  lea r8, [rsp+0x348]
225e5  call for_write_seq_fmt_xmit
225ea  mov rax, [rip+rva_44290]
225f1  lea rax, [rax+rax*4]
225f5  mov rax, [rbp+rax*8+0x101C0]
225fd  mov dword ptr [rsp+0xEC], 0x2010B
22608  mov [rsp+0x340], rax
22610  mov rcx, rdi
22613  lea rdx, [rsp+0xEC]
2261b  lea r8, [rsp+0x340]
22623  call for_write_seq_fmt_xmit
22628  mov rax, [rip+rva_44290]
2262f  lea rax, [rax+rax*4]
22633  mov rax, [rbp+rax*8+0x101C8]
2263b  mov dword ptr [rsp+0xE8], 0x2010B
22646  mov [rsp+0x338], rax
2264e  mov rcx, rdi
22651  lea rdx, [rsp+0xE8]
22659  lea r8, [rsp+0x338]
22661  call for_write_seq_fmt_xmit
22666  mov rax, [rip+rva_44290]
2266d  lea rax, [rax+rax*4]
22671  mov rax, [rbp+rax*8+0x101D0]
22679  mov dword ptr [rsp+0xE4], 0x2010B
22684  mov [rsp+0x330], rax
2268c  mov rcx, rdi
2268f  lea rdx, [rsp+0xE4]
22697  lea r8, [rsp+0x330]
2269f  call for_write_seq_fmt_xmit
226a4  mov rax, [rip+rva_44290]
226ab  lea rax, [rax+rax*4]
226af  mov rax, [rbp+rax*8+0x101B8]
226b7  movsd xmm0, [rbp+rax*8-8]
226bd  mov dword ptr [rsp+0xE0], 0x10130
226c8  movsd [rsp+0x328], xmm0
226d1  mov rcx, rdi
226d4  lea rdx, [rsp+0xE0]
226dc  lea r8, [rsp+0x328]
226e4  call for_write_seq_fmt_xmit
226e9  mov rax, [rip+rva_44260]
226f0  add rax, rax
226f3  add rax, [rip+rva_44270]
226fa  mov rax, [r14+rax*8-0x10]
226ff  mov qword ptr [rsp+0x48], 0
22708  mov dword ptr [rsp+0xDA], 0x10B0638
22713  mov word ptr [rsp+0xDE], 2
2271d  mov qword ptr [rsp+0x890], 0x640
22729  mov rcx, [rip+iat_DMS_MAXWRT]
22730  mov [rsp+0x898], rcx
22738  mov qword ptr [rsp+0x8A0], 0x50
22744  mov [rsp+0x8A8], rax
2274c  lea rax, [rip+rva_3afd0]
22753  mov [rsp+0x20], rax
22758  mov rcx, rdi
2275b  mov rdx, r13
2275e  lea r8, [rsp+0xDA]
22766  lea r9, [rsp+0x890]
2276e  call for_write_int_fmt
22773  mov rax, [rip+rva_44260]
2277a  add rax, rax
2277d  add rax, [rip+rva_44270]
22784  mov rax, [r14+rax*8-8]
22789  mov dword ptr [rsp+0xD6], 0x2010B
22794  mov [rsp+0x320], rax
2279c  mov rcx, rdi
2279f  lea rdx, [rsp+0xD6]
227a7  lea r8, [rsp+0x320]
227af  call for_write_int_fmt_xmit
227b4  mov dword ptr [rsp+0xD2], 0x20438
227bf  mov qword ptr [rsp+0x418], 0x20
227cb  mov [rsp+0x420], rbx
227d3  mov rcx, rdi
227d6  lea rdx, [rsp+0xD2]
227de  lea r8, [rsp+0x418]
227e6  call for_write_int_fmt_xmit
227eb  mov rax, [rip+rva_44290]
227f2  lea rax, [rax+rax*4]
227f6  mov rax, [rbp+rax*8+0x101B8]
227fe  mov dword ptr [rsp+0xCE], 0x2010B
22809  mov [rsp+0x318], rax
22811  mov rcx, rdi
22814  lea rdx, [rsp+0xCE]
2281c  lea r8, [rsp+0x318]
22824  call for_write_int_fmt_xmit
22829  mov rax, [rip+rva_44290]
22830  lea rax, [rax+rax*4]
22834  mov rax, [rbp+rax*8+0x101C0]
2283c  mov dword ptr [rsp+0xCA], 0x2010B
22847  mov [rsp+0x310], rax
2284f  mov rcx, rdi
22852  lea rdx, [rsp+0xCA]
2285a  lea r8, [rsp+0x310]
22862  call for_write_int_fmt_xmit
22867  mov rax, [rip+rva_44290]
2286e  lea rax, [rax+rax*4]
22872  mov rax, [rbp+rax*8+0x101C8]
2287a  mov dword ptr [rsp+0xC6], 0x2010B
22885  mov [rsp+0x308], rax
2288d  mov rcx, rdi
22890  lea rdx, [rsp+0xC6]
22898  lea r8, [rsp+0x308]
228a0  call for_write_int_fmt_xmit
228a5  mov rax, [rip+rva_44290]
228ac  lea rax, [rax+rax*4]
228b0  mov rax, [rbp+rax*8+0x101D0]
228b8  mov dword ptr [rsp+0xC2], 0x2010B
228c3  mov [rsp+0x300], rax
228cb  mov rcx, rdi
228ce  lea rdx, [rsp+0xC2]
228d6  lea r8, [rsp+0x300]
228de  call for_write_int_fmt_xmit
228e3  mov rax, [rip+rva_44290]
228ea  lea rax, [rax+rax*4]
228ee  mov rax, [rbp+rax*8+0x101B8]
228f6  movsd xmm0, [rbp+rax*8-8]
228fc  mov dword ptr [rsp+0xBE], 0x10130
22907  movsd [rsp+0x2F8], xmm0
22910  mov rcx, rdi
22913  lea rdx, [rsp+0xBE]
2291b  lea r8, [rsp+0x2F8]
22923  call for_write_int_fmt_xmit
22928  lea rcx, [rip+rva_2f870]
2292f  call DMS_WRTTRM
22934  mov rax, [rip+rva_44290]
2293b  lea rcx, [rax+1]
2293f  mov [rip+rva_44290], rcx
22946  cmp rax, rsi
22949  jl rva_223c0
2294f  jmp rva_204c2
22954  mov rax, [rsp+0xA8]
2295c  mov qword ptr [rax], 8
22963  lea rax, [rip+rva_2f858]
2296a  mov [rsp+0x38], rax
2296f  lea rax, [rip+rva_2f850]
22976  mov [rsp+0x30], rax
2297b  mov [rsp+0x28], rax
22980  mov rax, [rsp+0x78]
22985  mov [rsp+0x20], rax
2298a  lea rcx, [rip+rva_3afc0]
22991  lea rdx, [rip+rva_2f870]
22998  lea r8, [rip+rva_44278]
2299f  mov r9, [rsp+0x80]
229a7  call DMS_IRRCHK
229ac  test rax, rax
229af  movabs rdx, 0x801208384FF00
229b9  je rva_204c2
229bf  mov qword ptr [rsp+0x48], 0
229c8  mov dword ptr [rsp+0x28C], 0x4380638
229d3  mov word ptr [rsp+0x290], 2
229dd  mov qword ptr [rsp+0xC00], 0x320
229e9  mov rax, [rip+iat_DMS_ERROUT]
229f0  mov [rsp+0xC08], rax
229f8  mov qword ptr [rsp+0xC10], 0x50
22a04  mov qword ptr [rsp+0xC18], 0xD
22a10  lea rax, [rip+rva_2f771]
22a17  mov [rsp+0xC20], rax
22a1f  lea rax, [rip+rva_3b868]
22a26  mov [rsp+0x20], rax
22a2b  lea rsi, [rsp+0x48]
22a30  lea r8, [rsp+0x28C]
22a38  lea r9, [rsp+0xC00]
22a40  mov rcx, rsi
22a43  call for_write_int_fmt
22a48  mov dword ptr [rsp+0x288], 0x2010B
22a53  mov qword ptr [rsp+0x3F8], 8
22a5f  lea rdx, [rsp+0x288]
22a67  lea r8, [rsp+0x3F8]
22a6f  mov rcx, rsi
22a72  call for_write_int_fmt_xmit
22a77  mov rax, [rip+rva_44278]
22a7e  mov dword ptr [rsp+0x284], 0x1010B
22a89  mov [rsp+0x3F0], rax
22a91  lea rdx, [rsp+0x284]
22a99  lea r8, [rsp+0x3F0]
22aa1  jmp rva_204ae
22aa6  mov rax, [rsp+0xA8]
22aae  mov qword ptr [rax], 8
22ab5  lea rax, [rip+rva_2f858]
22abc  mov [rsp+0x38], rax
22ac1  lea rax, [rip+rva_2f850]
22ac8  mov [rsp+0x30], rax
22acd  mov [rsp+0x28], rax
22ad2  mov rax, [rsp+0x78]
22ad7  mov [rsp+0x20], rax
22adc  lea rcx, [rip+rva_3afc0]
22ae3  lea rdx, [rip+rva_2f870]
22aea  lea r8, [rip+rva_44278]
22af1  mov r9, [rsp+0x80]
22af9  call DMS_IRRCHK
22afe  test rax, rax
22b01  movabs rdx, 0x801208384FF00
22b0b  je rva_204c2
22b11  mov qword ptr [rsp+0x48], 0
22b1a  mov dword ptr [rsp+0x264], 0x4380638
22b25  mov word ptr [rsp+0x268], 2
22b2f  mov qword ptr [rsp+0xBD8], 0x320
22b3b  mov rax, [rip+iat_DMS_ERROUT]
22b42  mov [rsp+0xBE0], rax
22b4a  mov qword ptr [rsp+0xBE8], 0x50
22b56  mov qword ptr [rsp+0xBF0], 0xB
22b62  lea rax, [rip+rva_2f766]
22b69  mov [rsp+0xBF8], rax
22b71  lea rax, [rip+rva_3b868]
22b78  mov [rsp+0x20], rax
22b7d  lea rsi, [rsp+0x48]
22b82  lea r8, [rsp+0x264]
22b8a  lea r9, [rsp+0xBD8]
22b92  mov rcx, rsi
22b95  call for_write_int_fmt
22b9a  mov dword ptr [rsp+0x260], 0x2010B
22ba5  mov qword ptr [rsp+0x3E0], 8
22bb1  lea rdx, [rsp+0x260]
22bb9  lea r8, [rsp+0x3E0]
22bc1  mov rcx, rsi
22bc4  call for_write_int_fmt_xmit
22bc9  mov rax, [rip+rva_44278]
22bd0  mov dword ptr [rsp+0x25C], 0x1010B
22bdb  mov [rsp+0x3D8], rax
22be3  lea rdx, [rsp+0x25C]
22beb  lea r8, [rsp+0x3D8]
22bf3  jmp rva_204ae
22bf8  lea rbx, [rsp+0x48]
22bfd  lea r12, [rip+rva_441e0]
22c04  lea rdi, [rip+rva_4419c]
22c0b  jmp rva_22c47
22c0d  mov rax, [rip+rva_55b18]
22c14  lea rax, [rax+rax*4]
22c18  cmp qword ptr [r14+rax*8+0x101C0], 0
22c21  je rva_25193
22c27  mov rax, [rip+rva_44290]
22c2e  lea rcx, [rax+1]
22c32  mov [rip+rva_44290], rcx
22c39  cmp rax, [rsp+0xB0]
22c41  jge rva_22249
22c47  test byte ptr [rip+rva_45920], 1
22c4e  je rva_22ceb
22c54  mov qword ptr [rsp+0x48], 0
22c5d  mov rax, [rip+iat_DMS_GLOBAL]
22c64  mov edx, [rax+0x20]
22c67  mov dword ptr [rsp+0x1F0], 0x20438
22c72  mov qword ptr [rsp+0x578], 0x12
22c7e  lea rax, [rip+rva_2f5f0]
22c85  mov [rsp+0x580], rax
22c8d  lea rax, [rip+rva_3bd80]
22c94  mov [rsp+0x28], rax
22c99  lea rax, [rsp+0x578]
22ca1  mov [rsp+0x20], rax
22ca6  mov rcx, rbx
22ca9  mov r8, r13
22cac  lea r9, [rsp+0x1F0]
22cb4  call for_write_seq_fmt
22cb9  mov rax, [rip+rva_44290]
22cc0  mov dword ptr [rsp+0x1EC], 0x1010B
22ccb  mov [rsp+0x3B8], rax
22cd3  mov rcx, rbx
22cd6  lea rdx, [rsp+0x1EC]
22cde  lea r8, [rsp+0x3B8]
22ce6  call for_write_seq_fmt_xmit
22ceb  mov r9d, 4
22cf1  lea rbp, [rip+rva_44290]
22cf8  mov rcx, rbp
22cfb  lea r15, [rip+rva_44198]
22d02  mov rdx, r15
22d05  lea r14, [rip+rva_44278]
22d0c  mov r8, r14
22d0f  call PPSTUB_TQMODL
22d14  mov edx, 4
22d19  mov rcx, r15
22d1c  call DMS_STRUPR
22d21  mov rcx, rbp
22d24  lea rdx, [rip+rva_44268]
22d2b  mov r8, r14
22d2e  call PPSTUB_TQNOPC
22d33  mov rax, [rip+rva_44290]
22d3a  lea rcx, [rip+rva_45940]
22d41  mov qword ptr [rcx+rax*8+0x1EC38], 0
22d4d  mov dword ptr [rip+rva_44194], 0x20202020
22d57  mov qword ptr [rsp+0x20], 3
22d60  mov edx, 4
22d65  mov r9d, 4
22d6b  mov rcx, r15
22d6e  lea r8, [rip+rva_2f762]
22d75  call for_cpstr
22d7a  test al, 1
22d7c  jne rva_22e5d
22d82  test byte ptr [rip+rva_45920], 1
22d89  mov ebp, 0
22d8e  lea r14, [rip+rva_45940]
22d95  je rva_2316a
22d9b  mov qword ptr [rsp+0x48], 0
22da4  mov rax, [rip+iat_DMS_GLOBAL]
22dab  mov edx, [rax+0x20]
22dae  mov dword ptr [rsp+0x1D2], 0x20438
22db9  mov qword ptr [rsp+0x548], 0xB
22dc5  lea rax, [rip+rva_2f5b8]
22dcc  mov [rsp+0x550], rax
22dd4  lea rax, [rip+rva_3bddc]
22ddb  mov [rsp+0x28], rax
22de0  lea rax, [rsp+0x548]
22de8  mov [rsp+0x20], rax
22ded  mov rcx, rbx
22df0  mov r8, r13
22df3  lea r9, [rsp+0x1D2]
22dfb  call for_write_seq_fmt
22e00  mov rax, [rip+rva_44290]
22e07  lea rax, [rax+rax*2]
22e0b  lea rax, [r14+rax*8]
22e0f  add rax, 0x2EC8
22e15  mov dword ptr [rsp+0x1CE], 0x10638
22e20  mov qword ptr [rsp+0x740], 0x18
22e2c  mov [rsp+0x748], rax
22e34  mov qword ptr [rsp+0x750], 0x18
22e40  mov rcx, rbx
22e43  lea rdx, [rsp+0x1CE]
22e4b  lea r8, [rsp+0x740]
22e53  call for_write_seq_fmt_xmit
22e58  jmp rva_2316a
22e5d  mov r15, [rip+rva_67468]
22e64  mov qword ptr [rip+rva_44280], 1
22e6f  test r15, r15
22e72  mov ebp, 0
22e77  jle rva_22f28
22e7d  xor edx, edx
22e7f  nop
22e80  mov rax, [rip+rva_44290]
22e87  lea rax, [rax+rax*2]
22e8b  lea r12, [rip+rva_45940]
22e92  lea rcx, [r12+rax*8]
22e96  add rcx, 0x2EC8
22e9d  lea rax, [rdx+rdx*2]
22ea1  lea r8, [r12+rax*8+0x22490]
22ea9  mov qword ptr [rsp+0x20], 2
22eb2  mov edx, 0x18
22eb7  mov r9d, 0x18
22ebd  call for_cpstr
22ec2  mov rsi, rax
22ec5  mov rax, [rip+rva_44290]
22ecc  lea rax, [rax+rax*2]
22ed0  lea rcx, [r12+rax*8]
22ed4  add rcx, 0x2EC8
22edb  mov rax, [rip+rva_44280]
22ee2  lea r8, [r12+rax*4+0x2216C]
22eea  mov qword ptr [rsp+0x20], 2
22ef3  mov edx, 0x18
22ef8  mov r9d, 4
22efe  call for_cpstr
22f03  or eax, esi
22f05  mov rdx, [rip+rva_44280]
22f0c  test al, 1
22f0e  jne rva_23065
22f14  lea rax, [rdx+1]
22f18  mov [rip+rva_44280], rax
22f1f  cmp rdx, r15
22f22  jl rva_22e80
22f28  mov rax, [rip+rva_44290]
22f2f  lea rax, [rax+rax*2]
22f33  lea r15, [rip+rva_45940]
22f3a  mov eax, [r15+rax*8+0x2EC8]
22f42  mov [rip+rva_44194], eax
22f48  lea rax, [rip+rva_2f858]
22f4f  mov [rsp+0x38], rax
22f54  lea rax, [rip+rva_2f850]
22f5b  mov [rsp+0x30], rax
22f60  mov [rsp+0x28], rax
22f65  mov rax, [rsp+0x78]
22f6a  mov [rsp+0x20], rax
22f6f  lea rcx, [rip+rva_3afc0]
22f76  lea rdx, [rip+rva_2f868]
22f7d  lea r8, [rip+rva_2f848]
22f84  mov r9, [rsp+0x80]
22f8c  call DMS_IRRCHK
22f91  test rax, rax
22f94  mov rsi, [rip+iat_DMS_PLEX]
22f9b  lea r12, [rip+rva_441e0]
22fa2  je rva_2316a
22fa8  mov rax, [rip+rva_44290]
22faf  lea rax, [rax+rax*2]
22fb3  lea rax, [r15+rax*8]
22fb7  add rax, 0x2EC8
22fbd  mov qword ptr [rsp+0x48], 0
22fc6  mov dword ptr [rsp+0x1D6], 0x6380638
22fd1  mov word ptr [rsp+0x1DA], 1
22fdb  mov qword ptr [rsp+0xD20], 0x320
22fe7  mov rcx, [rip+iat_DMS_ERROUT]
22fee  mov [rsp+0xD28], rcx
22ff6  mov qword ptr [rsp+0xD30], 0x50
23002  mov qword ptr [rsp+0xD38], 0x18
2300e  mov [rsp+0xD40], rax
23016  mov qword ptr [rsp+0xD48], 0x18
23022  lea rax, [rip+rva_3b408]
23029  mov [rsp+0x20], rax
2302e  mov rcx, rbx
23031  mov rdx, r13
23034  lea r8, [rsp+0x1D6]
2303c  lea r9, [rsp+0xD20]
23044  call for_write_int_fmt
23049  lea rcx, [rip+rva_2f868]
23050  call DMS_ERRPRT
23055  mov qword ptr [rip+rva_440c8], 2
23060  jmp rva_2316a
23065  lea r15, [rip+rva_45940]
2306c  mov eax, [r15+rdx*4+0x2216C]
23074  mov [rip+rva_44194], eax
2307a  mov rax, [r15+rdx*8+0x21B28]
23082  mov [rip+rva_440c8], rax
23089  test byte ptr [rip+rva_45920], 1
23090  mov rsi, [rip+iat_DMS_PLEX]
23097  lea r12, [rip+rva_441e0]
2309e  je rva_2316a
230a4  mov qword ptr [rsp+0x48], 0
230ad  mov rax, [rip+iat_DMS_GLOBAL]
230b4  mov edx, [rax+0x20]
230b7  mov dword ptr [rsp+0x1E8], 0x20438
230c2  mov qword ptr [rsp+0x568], 0xF
230ce  lea rax, [rip+rva_2f5d2]
230d5  mov [rsp+0x570], rax
230dd  lea rax, [rip+rva_3bda4]
230e4  mov [rsp+0x28], rax
230e9  lea rax, [rsp+0x568]
230f1  mov [rsp+0x20], rax
230f6  mov rcx, rbx
230f9  mov r8, r13
230fc  lea r9, [rsp+0x1E8]
23104  call for_write_seq_fmt
23109  mov rax, [rip+rva_44280]
23110  lea rax, [r15+rax*4]
23114  add rax, 0x2216C
2311a  mov dword ptr [rsp+0x1E4], 0x10638
23125  mov qword ptr [rsp+0x770], 4
23131  mov [rsp+0x778], rax
23139  mov qword ptr [rsp+0x780], 4
23145  mov rcx, rbx
23148  lea rdx, [rsp+0x1E4]
23150  lea r8, [rsp+0x770]
23158  call for_write_seq_fmt_xmit
2315d  test byte ptr [rip+rva_45920], 1
23164  jne rva_24e09
2316a  mov rax, [rip+iat_DMS_NCOMP]
23171  mov rax, [rax]
23174  mov qword ptr [rip+rva_44258], 1
2317f  mov [rsp+0xA0], rax
23187  test rax, rax
2318a  lea r15, [rsp+0x8E]
23192  jle rva_22c27
23198  mov eax, 1
2319d  jmp rva_231e8
2319f  mov rax, [rip+rva_55b18]
231a6  lea rax, [rax+rax*4]
231aa  cmp qword ptr [r15+rax*8+0x101C0], 0
231b3  lea r12, [rip+rva_441e0]
231ba  lea r15, [rsp+0x8E]
231c2  je rva_24f9f
231c8  mov rcx, [rip+rva_44258]
231cf  lea rax, [rcx+1]
231d3  mov [rip+rva_44258], rax
231da  cmp rcx, [rsp+0xA0]
231e2  jge rva_22c27
231e8  lea rax, [rax+rax*2]
231ec  add rax, rax
231ef  add rax, [rip+rva_44248]
231f6  mov rax, [rsi+rax*8-8]
231fb  mov rcx, [rip+rva_44210]
23202  lea rax, [rcx+rax*8]
23206  add rax, 0xFFFFFFFFFFFFFFF8
2320a  mov [rip+rva_44298], rax
23211  mov qword ptr [rsp+0x48], 0
2321a  mov dword ptr [rsp+0x1CA], 0x20438
23225  mov qword ptr [rsp+0x538], 0x20
23231  mov [rsp+0x540], r12
23239  lea rax, [rip+rva_3b760]
23240  mov [rsp+0x20], rax
23245  mov rcx, rbx
23248  mov rdx, r13
2324b  lea r8, [rsp+0x1CA]
23253  lea r9, [rsp+0x538]
2325b  call for_write_int_fmt
23260  mov qword ptr [rip+rva_44288], 0
2326b  xor eax, eax
2326d  lea r14, [rsp+0x3B0]
23275  nop
23280  add rax, [rip+rva_44298]
23287  mov rax, [rsi+rax*8-8]
2328c  mov dword ptr [rsp+0x8E], 0x2010B
23297  mov [rsp+0x3B0], rax
2329f  mov rcx, rbx
232a2  mov rdx, r15
232a5  mov r8, r14
232a8  call for_write_int_fmt_xmit
232ad  mov rcx, [rip+rva_44288]
232b4  lea rax, [rcx+1]
232b8  mov [rip+rva_44288], rax
232bf  cmp rcx, 7
232c3  jl rva_23280
232c5  mov word ptr [rsp+0x94], 1
232cf  mov rcx, rbx
232d2  lea rdx, [rsp+0x94]
232da  xor r8d, r8d
232dd  call for_write_int_fmt_xmit
232e2  test byte ptr [rip+rva_45920], 1
232e9  je rva_2338b
232ef  mov qword ptr [rsp+0x48], 0
232f8  mov rax, [rip+iat_DMS_GLOBAL]
232ff  mov edx, [rax+0x20]
23302  mov dword ptr [rsp+0x1C6], 0x20438
2330d  mov qword ptr [rsp+0x528], 0xA
23319  lea rax, [rip+rva_2f735]
23320  mov [rsp+0x530], rax
23328  lea rax, [rip+rva_3bdf8]
2332f  mov [rsp+0x28], rax
23334  lea rax, [rsp+0x528]
2333c  mov [rsp+0x20], rax
23341  mov rcx, rbx
23344  mov r8, r13
23347  lea r9, [rsp+0x1C6]
2334f  call for_write_seq_fmt
23354  mov dword ptr [rsp+0x1C2], 0x10438
2335f  mov qword ptr [rsp+0x518], 0x20
2336b  mov [rsp+0x520], r12
23373  mov rcx, rbx
23376  lea rdx, [rsp+0x1C2]
2337e  lea r8, [rsp+0x518]
23386  call for_write_seq_fmt_xmit
2338b  mov qword ptr [rsp+0x20], 3
23394  mov edx, 4
23399  mov r9d, 4
2339f  lea rcx, [rip+rva_44198]
233a6  lea r8, [rip+rva_2f762]
233ad  call for_cpstr
233b2  test al, 1
233b4  lea r14, [rip+rva_2f594]
233bb  jne rva_23620
233c1  cmp qword ptr [rip+rva_44268], 1
233c9  jle rva_23500
233cf  lea rax, [rip+rva_2f858]
233d6  mov [rsp+0x38], rax
233db  lea rdx, [rip+rva_2f850]
233e2  mov [rsp+0x30], rdx
233e7  mov [rsp+0x28], rdx
233ec  mov rax, [rsp+0x78]
233f1  mov [rsp+0x20], rax
233f6  lea rcx, [rip+rva_3afc0]
233fd  lea r8, [rip+rva_2f838]
23404  mov r9, [rsp+0x80]
2340c  call DMS_IRRCHK
23411  test rax, rax
23414  je rva_23500
2341a  mov rax, [rip+rva_44290]
23421  lea rax, [rax+rax*2]
23425  lea rcx, [rip+rva_45940]
2342c  lea rax, [rcx+rax*8]
23430  add rax, 0x2EC8
23436  mov qword ptr [rsp+0x48], 0
2343f  mov dword ptr [rsp+0x16E], 0x6380638
2344a  mov word ptr [rsp+0x172], 2
23454  mov qword ptr [rsp+0xCF0], 0x320
23460  mov rcx, [rip+iat_DMS_ERROUT]
23467  mov [rsp+0xCF8], rcx
2346f  mov qword ptr [rsp+0xD00], 0x50
2347b  mov qword ptr [rsp+0xD08], 0x18
23487  mov [rsp+0xD10], rax
2348f  mov qword ptr [rsp+0xD18], 0x18
2349b  lea rax, [rip+rva_3b370]
234a2  mov [rsp+0x20], rax
234a7  mov rcx, rbx
234aa  mov rdx, r13
234ad  lea r8, [rsp+0x16E]
234b5  lea r9, [rsp+0xCF0]
234bd  call for_write_int_fmt
234c2  mov rax, [rip+rva_44268]
234c9  mov dword ptr [rsp+0x16A], 0x1010B
234d4  mov [rsp+0x398], rax
234dc  mov rcx, rbx
234df  lea rdx, [rsp+0x16A]
234e7  lea r8, [rsp+0x398]
234ef  call for_write_int_fmt_xmit
234f4  lea rcx, [rip+rva_2f868]
234fb  call DMS_ERRPRT
23500  mov qword ptr [rsp+0x20], 0x20
23509  lea rcx, [rip+rva_44290]
23510  lea rdx, [rip+rva_2f870]
23517  mov r8, rdi
2351a  lea r9, [rip+rva_44278]
23521  call PPSTUB_TQGNPC
23526  lea rsi, [rip+rva_3afa0]
2352d  lea r15, [rsp+0x950]
23535  jmp rva_2358a
23537  nop
23540  movups xmm0, [rip+rva_4419d]
23547  movups [rip+rva_4419c], xmm0
2354e  mov rax, [rip+rva_441ad]
23555  mov [rip+rva_441ac], rax
2355c  mov eax, [rip+rva_441b5]
23562  mov [rip+rva_441b4], eax
23568  movzx eax, word ptr [rip+rva_441b9]
2356f  mov [rip+rva_441b8], ax
23576  movzx eax, byte ptr [rip+rva_441bb]
2357d  mov [rip+rva_441ba], al
23583  mov byte ptr [rip+rva_441bb], 0x20
2358a  mov dword ptr [rsp+0x20], 0
23592  mov rcx, rdi
23595  mov edx, 0x20
2359a  mov r8, rsi
2359d  mov r9d, 1
235a3  call for_f90_index
235a8  movsxd rcx, eax
235ab  mov [rip+rva_44280], rcx
235b2  cmp ecx, 1
235b5  je rva_23540
235b7  test eax, eax
235b9  je rva_23d00
235bf  cmp eax, 2
235c2  jl rva_2358a
235c4  lea rax, [rcx-1]
235c8  mov [rsp+0x950], rdi
235d0  mov edx, 0x20
235d5  sub rdx, rcx
235d8  test rdx, rdx
235db  cmovle rdx, rbp
235df  mov [rsp+0x958], rax
235e7  add rcx, rdi
235ea  mov [rsp+0x960], rcx
235f2  mov [rsp+0x968], rdx
235fa  mov edx, 2
235ff  mov r9d, 0x20
23605  mov rcx, r15
23608  mov r8, rdi
2360b  call for_concat
23610  jmp rva_2358a
23615  nop
23620  mov qword ptr [rsp+0x20], 4
23629  mov r9d, 0x20
2362f  mov rcx, r12
23632  lea rdx, [rip+rva_44194]
23639  lea r8, [rip+rva_44240]
23640  call rva_1f610
23645  test al, 1
23647  je rva_231c8
2364d  test byte ptr [rip+rva_45920], 1
23654  je rva_236bb
23656  mov qword ptr [rsp+0x48], 0
2365f  mov rax, [rip+iat_DMS_GLOBAL]
23666  mov edx, [rax+0x20]
23669  mov dword ptr [rsp+0x1BE], 0x10438
23674  mov qword ptr [rsp+0x508], 0x18
23680  lea rax, [rip+rva_2f5a0]
23687  mov [rsp+0x510], rax
2368f  lea rax, [rip+rva_3be10]
23696  mov [rsp+0x28], rax
2369b  lea rax, [rsp+0x508]
236a3  mov [rsp+0x20], rax
236a8  mov rcx, rbx
236ab  mov r8, r13
236ae  lea r9, [rsp+0x1BE]
236b6  call for_write_seq_fmt
236bb  mov qword ptr [rsp+0x48], 0
236c4  mov dword ptr [rsp+0x1B8], 0x4380638
236cf  mov word ptr [rsp+0x1BC], 2
236d9  mov qword ptr [rsp+0xB60], 0x640
236e5  mov rax, [rip+iat_DMS_MAXWRT]
236ec  mov [rsp+0xB68], rax
236f4  mov qword ptr [rsp+0xB70], 0x50
23700  mov qword ptr [rsp+0xB78], 0x20
2370c  mov [rsp+0xB80], r12
23714  lea rax, [rip+rva_3b314]
2371b  mov [rsp+0x20], rax
23720  mov rcx, rbx
23723  mov rdx, r13
23726  lea r8, [rsp+0x1B8]
2372e  lea r9, [rsp+0xB60]
23736  call for_write_int_fmt
2373b  mov dword ptr [rsp+0x1B4], 0x20438
23746  mov qword ptr [rsp+0x4F8], 4
23752  lea rax, [rip+rva_44194]
23759  mov [rsp+0x500], rax
23761  mov rcx, rbx
23764  lea rdx, [rsp+0x1B4]
2376c  lea r8, [rsp+0x4F8]
23774  call for_write_int_fmt_xmit
23779  mov rax, [rip+rva_44290]
23780  lea rax, [rax+rax*2]
23784  lea r15, [rip+rva_45940]
2378b  lea rax, [r15+rax*8]
2378f  add rax, 0x2EC8
23795  mov dword ptr [rsp+0x1B0], 0x10638
237a0  mov qword ptr [rsp+0x728], 0x18
237ac  mov [rsp+0x730], rax
237b4  mov qword ptr [rsp+0x738], 0x18
237c0  mov rcx, rbx
237c3  lea rdx, [rsp+0x1B0]
237cb  lea r8, [rsp+0x728]
237d3  call for_write_int_fmt_xmit
237d8  test byte ptr [rip+rva_45920], 1
237df  je rva_237ed
237e1  lea rcx, [rip+rva_2f870]
237e8  call DMS_WRTTRM
237ed  mov rcx, [rip+rva_44290]
237f4  inc qword ptr [r15+rcx*8+0x1EC38]
237fc  mov rdx, [rip+rva_55b18]
23803  lea rax, [rdx+1]
23807  mov [rip+rva_55b18], rax
2380e  mov r8, [rip+rva_44258]
23815  lea rdx, [rdx+rdx*4]
23819  mov [r15+rdx*8+0x101E0], r8
23821  mov qword ptr [r15+rdx*8+0x101E8], 0
2382d  mov [r15+rdx*8+0x101F0], rcx
23835  mov rcx, [rip+rva_440c8]
2383c  mov [r15+rdx*8+0x101F8], rcx
23844  movabs rcx, 0x3FF0000000000000
2384e  mov [r15+r8*8-8], rcx
23853  mov r12, [rip+rva_44268]
2385a  mov qword ptr [rip+rva_44288], 1
23865  test r12, r12
23868  jle rva_23ffa
2386e  lea r15, [rip+rva_44290]
23875  nop
23880  mov qword ptr [rsp+0x20], 0x20
23889  mov rcx, r15
2388c  lea rdx, [rip+rva_44288]
23893  mov r8, rdi
23896  lea r9, [rip+rva_44278]
2389d  call PPSTUB_TQGNPC
238a2  mov edx, 0x20
238a7  mov rcx, rdi
238aa  call DMS_STRUPR
238af  test byte ptr [rip+rva_45920], 1
238b6  je rva_23958
238bc  mov qword ptr [rsp+0x48], 0
238c5  mov rax, [rip+iat_DMS_GLOBAL]
238cc  mov edx, [rax+0x20]
238cf  mov dword ptr [rsp+0x1AC], 0x20438
238da  mov qword ptr [rsp+0x4E8], 0xA
238e6  lea rax, [rip+rva_2f69c]
238ed  mov [rsp+0x4F0], rax
238f5  lea rax, [rip+rva_3be34]
238fc  mov [rsp+0x28], rax
23901  lea rax, [rsp+0x4E8]
23909  mov [rsp+0x20], rax
2390e  mov rcx, rbx
23911  mov r8, r13
23914  lea r9, [rsp+0x1AC]
2391c  call for_write_seq_fmt
23921  mov dword ptr [rsp+0x1A8], 0x10438
2392c  mov qword ptr [rsp+0x4D8], 0x20
23938  mov [rsp+0x4E0], rdi
23940  mov rcx, rbx
23943  lea rdx, [rsp+0x1A8]
2394b  lea r8, [rsp+0x4D8]
23953  call for_write_seq_fmt_xmit
23958  movabs rax, 0x3FF0000000000000
23962  mov [rip+rva_440c0], rax
23969  mov qword ptr [rip+rva_440f0], 0
23974  mov esi, 0x18
23979  nop
23980  cmp byte ptr [rsi+rdi-1], 0x3A
23985  je rva_23990
23987  dec rsi
2398a  jne rva_23980
2398c  xor esi, esi
2398e  jmp rva_23997
23990  mov [rip+rva_440f0], rsi
23997  movzx ebp, byte ptr [rip+rva_4419c]
2399e  lea rcx, [rsi+rdi]
239a2  add rcx, 0xFFFFFFFFFFFFFFFE
239a6  mov qword ptr [rsp+0x20], 2
239af  mov edx, 1
239b4  mov r9d, 1
239ba  mov r8, r14
239bd  call for_cpstr
239c2  test rsi, rsi
239c5  jle rva_23a85
239cb  cmp bpl, 0x28
239cf  jne rva_23a85
239d5  and eax, 1
239d8  je rva_23a85
239de  mov rax, [rip+rva_440f0]
239e5  add rax, rdi
239e8  mov qword ptr [rsp+0x48], 0
239f1  mov dword ptr [rsp+0x1A2], 0x3300438
239fc  mov word ptr [rsp+0x1A6], 1
23a06  mov qword ptr [rsp+0x710], 5
23a12  mov [rsp+0x718], rax
23a1a  lea rax, [rip+rva_440c0]
23a21  mov [rsp+0x720], rax
23a29  lea rax, [rip+rva_3be4c]
23a30  mov [rsp+0x20], rax
23a35  mov rcx, rbx
23a38  mov rdx, r13
23a3b  lea r8, [rsp+0x1A2]
23a43  lea r9, [rsp+0x710]
23a4b  call for_read_int_fmt
23a50  mov r9, [rip+rva_440f0]
23a57  cmp r9, 4
23a5b  mov eax, 3
23a60  cmovl r9, rax
23a64  add r9, 0xFFFFFFFFFFFFFFFD
23a68  mov qword ptr [rsp+0x20], 0
23a71  mov edx, 0x20
23a76  mov rcx, rdi
23a79  lea r8, [rip+rva_4419d]
23a80  call for_cpystr
23a85  mov qword ptr [rip+rva_440e8], 0
23a90  mov eax, 1
23a95  xor esi, esi
23a97  xor ebp, ebp
23a99  lea r8, [rip+rva_440d0]
23aa0  jmp rva_23ab9
23aa2  nop
23ab0  inc rax
23ab3  cmp rax, 0x19
23ab7  je rva_23ae0
23ab9  cmp byte ptr [rax+rdi-1], 0x5F
23abe  jne rva_23ab0
23ac0  test rsi, rsi
23ac3  jne rva_23ab0
23ac5  mov [rip+rva_440e8], rax
23acc  mov rsi, rax
23acf  jmp rva_23ab0
23ad1  nop
23ae0  test rsi, rsi
23ae3  jle rva_23b12
23ae5  dec rsi
23ae8  mov qword ptr [rsp+0x20], 0
23af1  mov edx, 0x20
23af6  mov rcx, rdi
23af9  mov r8, rdi
23afc  mov r9, rsi
23aff  call for_cpystr
23b04  lea r8, [rip+rva_440d0]
23b0b  mov [rip+rva_440e0], rsi
23b12  mov qword ptr [rip+rva_440d0], 0
23b1d  mov qword ptr [rip+rva_440d8], 0
23b28  mov eax, 1
23b2d  xor esi, esi
23b2f  xor r13d, r13d
23b32  lea rdx, [rip+rva_440d8]
23b39  jmp rva_23b4f
23b3b  nop
23b40  mov [rdx], rax
23b43  mov rsi, rax
23b46  inc rax
23b49  cmp rax, 0x19
23b4d  je rva_23b70
23b4f  movzx ecx, byte ptr [rax+rdi-1]
23b54  cmp ecx, 0x29
23b57  je rva_23b40
23b59  cmp ecx, 0x28
23b5c  jne rva_23b46
23b5e  mov [r8], rax
23b61  mov r13, rax
23b64  jmp rva_23b46
23b66  nop
23b70  mov qword ptr [rip+rva_44280], 0x19
23b7b  lea rcx, [rdi+rsi]
23b7f  mov qword ptr [rsp+0x20], 2
23b88  mov edx, 1
23b8d  mov r9d, 1
23b93  lea r8, [rip+rva_2f593]
23b9a  call for_cpstr
23b9f  test r13, r13
23ba2  jle rva_23be3
23ba4  test rsi, rsi
23ba7  jle rva_23be3
23ba9  cmp rsi, r13
23bac  jle rva_23be3
23bae  and eax, 1
23bb1  je rva_23be3
23bb3  mov r9, [rip+rva_440d0]
23bba  cmp r9, 2
23bbe  mov eax, 1
23bc3  cmovl r9, rax
23bc7  dec r9
23bca  mov qword ptr [rsp+0x20], 0
23bd3  mov edx, 0x20
23bd8  mov rcx, rdi
23bdb  mov r8, rdi
23bde  call for_cpystr
23be3  test byte ptr [rip+rva_45920], 1
23bea  movabs r13, 0x801208384FF00
23bf4  je rva_23c96
23bfa  mov qword ptr [rsp+0x48], 0
23c03  mov rax, [rip+iat_DMS_GLOBAL]
23c0a  mov edx, [rax+0x20]
23c0d  mov dword ptr [rsp+0x19E], 0x20438
23c18  mov qword ptr [rsp+0x4C8], 0xA
23c24  lea rax, [rip+rva_2f69c]
23c2b  mov [rsp+0x4D0], rax
23c33  lea rax, [rip+rva_3be60]
23c3a  mov [rsp+0x28], rax
23c3f  lea rax, [rsp+0x4C8]
23c47  mov [rsp+0x20], rax
23c4c  mov rcx, rbx
23c4f  mov r8, r13
23c52  lea r9, [rsp+0x19E]
23c5a  call for_write_seq_fmt
23c5f  mov dword ptr [rsp+0x19A], 0x10438
23c6a  mov qword ptr [rsp+0x4B8], 0x20
23c76  mov [rsp+0x4C0], rdi
23c7e  mov rcx, rbx
23c81  lea rdx, [rsp+0x19A]
23c89  lea r8, [rsp+0x4B8]
23c91  call for_write_seq_fmt_xmit
23c96  mov r9, [rip+rva_44240]
23c9d  test r9, r9
23ca0  cmovle r9, rbp
23ca4  mov qword ptr [rsp+0x20], 2
23cad  mov edx, 0x20
23cb2  mov rcx, rdi
23cb5  lea r8, [rip+rva_441e0]
23cbc  call for_cpstr
23cc1  test al, 1
23cc3  mov rsi, [rip+iat_DMS_PLEX]
23cca  jne rva_23f55
23cd0  mov rax, [rip+rva_44288]
23cd7  lea rcx, [rax+1]
23cdb  mov [rip+rva_44288], rcx
23ce2  cmp rax, r12
23ce5  jl rva_23880
23ceb  mov rax, [rip+rva_55b18]
23cf2  lea r15, [rip+rva_45940]
23cf9  jmp rva_23ffa
23cfe  nop
23d00  mov r15d, 0x18
23d06  nop
23d10  cmp byte ptr [r15+rdi-1], 0x20
23d16  jne rva_23d20
23d18  dec r15
23d1b  jne rva_23d10
23d1d  xor r15d, r15d
23d20  mov [rip+rva_440e0], r15
23d27  test r15, r15
23d2a  mov r9d, 0
23d30  cmovg r9, r15
23d34  mov qword ptr [rsp+0x20], 0
23d3d  mov edx, 0x20
23d42  mov rcx, rdi
23d45  mov r8, rdi
23d48  call for_cpystr
23d4d  mov qword ptr [rip+rva_440e8], 0
23d58  mov qword ptr [rip+rva_440d8], 0
23d63  mov qword ptr [rip+rva_44280], 1
23d6e  test r15, r15
23d71  jle rva_24220
23d77  xor eax, eax
23d79  xor ebp, ebp
23d7b  xor r13d, r13d
23d7e  xor esi, esi
23d80  lea r9, [rip+rva_440e8]
23d87  lea r10, [rip+rva_440d8]
23d8e  jmp rva_23d98
23d90  mov r13, rax
23d93  cmp rax, r15
23d96  jge rva_23dd3
23d98  movzx ecx, byte ptr [rax+rdi]
23d9c  inc rax
23d9f  cmp cl, 0x5F
23da2  jne rva_23da9
23da4  test rsi, rsi
23da7  jg rva_23d90
23da9  cmp cl, 0x5F
23dac  jne rva_23dc0
23dae  test rsi, rsi
23db1  jne rva_23dc0
23db3  mov rdx, r9
23db6  mov r8, rbp
23db9  mov rsi, rax
23dbc  jmp rva_23dcb
23dbe  nop
23dc0  mov rdx, r10
23dc3  mov r8, rax
23dc6  cmp cl, 0x29
23dc9  jne rva_23d93
23dcb  mov [rdx], rax
23dce  mov rbp, r8
23dd1  jmp rva_23d93
23dd3  lea rax, [r15+1]
23dd7  mov [rip+rva_44280], rax
23dde  test r13, r13
23de1  jle rva_23e11
23de3  cmp r13, rbp
23de6  jle rva_23e11
23de8  dec r13
23deb  mov qword ptr [rsp+0x20], 0
23df4  mov edx, 0x20
23df9  mov rcx, rdi
23dfc  mov r8, rdi
23dff  mov r9, r13
23e02  call for_cpystr
23e07  mov [rip+rva_440e0], r13
23e0e  mov r15, r13
23e11  cmp rsi, rbp
23e14  jle rva_23e62
23e16  test rbp, rbp
23e19  jle rva_23e62
23e1b  test rsi, rsi
23e1e  jle rva_23e62
23e20  dec rsi
23e23  mov qword ptr [rsp+0x20], 0
23e2c  mov edx, 0x20
23e31  mov rcx, rdi
23e34  mov r8, rdi
23e37  mov r9, rsi
23e3a  call for_cpystr
23e3f  mov [rip+rva_440e0], rsi
23e46  mov qword ptr [rip+rva_440e8], 0
23e51  movabs r13, 0x801208384FF00
23e5b  xor ebp, ebp
23e5d  jmp rva_24220
23e62  test rsi, rsi
23e65  movabs r13, 0x801208384FF00
23e6f  mov ebp, 0
23e74  jle rva_24220
23e7a  lea rcx, [r15+rdi]
23e7e  add rcx, 0xFFFFFFFFFFFFFFFD
23e82  mov qword ptr [rsp+0x20], 2
23e8b  mov edx, 3
23e90  mov r9d, 3
23e96  lea r8, [rip+rva_2f58a]
23e9d  call for_cpstr
23ea2  test al, 1
23ea4  jne rva_2414d
23eaa  mov rax, [rip+rva_440e0]
23eb1  lea rcx, [rax+rdi]
23eb5  add rcx, 0xFFFFFFFFFFFFFFFB
23eb9  mov qword ptr [rsp+0x20], 2
23ec2  mov edx, 5
23ec7  mov r9d, 5
23ecd  lea r8, [rip+rva_2f585]
23ed4  call for_cpstr
23ed9  mov rcx, [rip+rva_440e8]
23ee0  cmp rcx, 2
23ee4  mov edx, 1
23ee9  cmovl rcx, rdx
23eed  dec rcx
23ef0  test al, 1
23ef2  jne rva_241be
23ef8  mov [rsp+0x8F0], rdi
23f00  mov [rsp+0x8F8], rcx
23f08  mov rax, [rip+rva_440e0]
23f0f  add rax, rdi
23f12  add rax, 0xFFFFFFFFFFFFFFFC
23f16  mov [rsp+0x900], rax
23f1e  mov qword ptr [rsp+0x908], 4
23f2a  mov edx, 2
23f2f  mov r9d, 0x20
23f35  lea rcx, [rsp+0x8F0]
23f3d  mov r8, rdi
23f40  call for_concat
23f45  mov rax, [rip+rva_440e8]
23f4c  add rax, 3
23f50  jmp rva_24216
23f55  test byte ptr [rip+rva_45920], 1
23f5c  je rva_23fc3
23f5e  mov qword ptr [rsp+0x48], 0
23f67  mov rax, [rip+iat_DMS_GLOBAL]
23f6e  mov edx, [rax+0x20]
23f71  mov dword ptr [rsp+0x196], 0x10438
23f7c  mov qword ptr [rsp+0x4A8], 6
23f88  lea rax, [rip+rva_2f58d]
23f8f  mov [rsp+0x4B0], rax
23f97  lea rax, [rip+rva_3be78]
23f9e  mov [rsp+0x28], rax
23fa3  lea rax, [rsp+0x4A8]
23fab  mov [rsp+0x20], rax
23fb0  mov rcx, rbx
23fb3  mov r8, r13
23fb6  lea r9, [rsp+0x196]
23fbe  call for_write_seq_fmt
23fc3  mov rcx, [rip+rva_44288]
23fca  mov rax, [rip+rva_55b18]
23fd1  lea rdx, [rax+rax*4]
23fd5  lea r15, [rip+rva_45940]
23fdc  mov [r15+rdx*8+0x101C0], rcx
23fe4  movsd xmm0, [rip+rva_440c0]
23fec  mov rcx, [rip+rva_44258]
23ff3  movsd [r15+rcx*8-8], xmm0
23ffa  mov qword ptr [rsp+0x48], 0
24003  mov dword ptr [rsp+0x190], 0x10B0638
2400e  mov word ptr [rsp+0x194], 2
24018  mov qword ptr [rsp+0x990], 0x640
24024  mov rcx, [rip+iat_DMS_MAXWRT]
2402b  mov [rsp+0x998], rcx
24033  mov qword ptr [rsp+0x9A0], 0x50
2403f  mov [rsp+0x9A8], rax
24047  lea rax, [rip+rva_3b4f8]
2404e  mov [rsp+0x20], rax
24053  mov rcx, rbx
24056  mov rdx, r13
24059  lea r8, [rsp+0x190]
24061  lea r9, [rsp+0x990]
24069  call for_write_int_fmt
2406e  mov rax, [rip+rva_55b18]
24075  lea rax, [rax+rax*4]
24079  mov rax, [r15+rax*8+0x101B8]
24081  movsd xmm0, [r15+rax*8-8]
24088  mov dword ptr [rsp+0x18C], 0x20130
24093  movsd [rsp+0x3A8], xmm0
2409c  mov rcx, rbx
2409f  lea rdx, [rsp+0x18C]
240a7  lea r8, [rsp+0x3A8]
240af  call for_write_int_fmt_xmit
240b4  mov rax, [rip+rva_55b18]
240bb  lea rax, [rax+rax*4]
240bf  lea rax, [r15+rax*8]
240c3  add rax, 0x101B8
240c9  mov qword ptr [rip+rva_44288], 5
240d4  mov dword ptr [rsp+0x188], 0x1070B
240df  mov qword ptr [rsp+0xB38], 1
240eb  mov [rsp+0xB40], rax
240f3  mov qword ptr [rsp+0xB48], 1
240ff  mov qword ptr [rsp+0xB50], 4
2410b  mov qword ptr [rsp+0xB58], 8
24117  mov rcx, rbx
2411a  lea rdx, [rsp+0x188]
24122  lea r8, [rsp+0xB38]
2412a  call for_write_int_fmt_xmit
2412f  test byte ptr [rip+rva_45920], 1
24136  je rva_2319f
2413c  lea rcx, [rip+rva_2f858]
24143  call DMS_WRTTRM
24148  jmp rva_2319f
2414d  mov rax, [rip+rva_440e8]
24154  cmp rax, 2
24158  mov ecx, 1
2415d  cmovl rax, rcx
24161  dec rax
24164  mov [rsp+0x930], rdi
2416c  mov [rsp+0x938], rax
24174  mov rax, [rip+rva_440e0]
2417b  add rax, rdi
2417e  add rax, 0xFFFFFFFFFFFFFFFD
24182  mov [rsp+0x940], rax
2418a  mov qword ptr [rsp+0x948], 3
24196  mov edx, 2
2419b  mov r9d, 0x20
241a1  lea rcx, [rsp+0x930]
241a9  mov r8, rdi
241ac  call for_concat
241b1  mov rax, [rip+rva_440e8]
241b8  add rax, 2
241bc  jmp rva_24216
241be  mov [rsp+0x910], rdi
241c6  mov [rsp+0x918], rcx
241ce  mov rax, [rip+rva_440e0]
241d5  add rax, rdi
241d8  add rax, 0xFFFFFFFFFFFFFFFB
241dc  mov [rsp+0x920], rax
241e4  mov qword ptr [rsp+0x928], 5
241f0  mov edx, 2
241f5  mov r9d, 0x20
241fb  lea rcx, [rsp+0x910]
24203  mov r8, rdi
24206  call for_concat
2420b  mov rax, [rip+rva_440e8]
24212  add rax, 4
24216  mov [rip+rva_440e0], rax
2421d  nop
24220  mov edx, 0x20
24225  mov rcx, rdi
24228  call DMS_STRUPR
2422d  mov qword ptr [rip+rva_440f0], 0
24238  xor eax, eax
2423a  xor esi, esi
2423c  lea r15, [rsp+0x8E]
24244  jmp rva_24256
24246  nop
24250  cmp rax, 0x20
24254  je rva_24270
24256  cmp byte ptr [rax+r12], 0x3A
2425b  lea rax, [rax+1]
2425f  jne rva_24250
24261  mov [rip+rva_440f0], rax
24268  mov rsi, rax
2426b  jmp rva_24250
2426d  nop
24270  test rsi, rsi
24273  jle rva_243a9
24279  add rsi, r12
2427c  mov qword ptr [rsp+0x20], 2
24285  mov edx, 2
2428a  mov r9d, 2
24290  mov rcx, rsi
24293  lea r8, [rip+rva_2f583]
2429a  call for_cpstr
2429f  mov rcx, [rip+rva_440f0]
242a6  test al, 1
242a8  jne rva_24401
242ae  add rcx, r12
242b1  mov qword ptr [rsp+0x20], 2
242ba  mov edx, 2
242bf  mov r9d, 2
242c5  lea r8, [rip+rva_2f57f]
242cc  call for_cpstr
242d1  mov rcx, [rip+rva_440f0]
242d8  test al, 1
242da  jne rva_244e7
242e0  add rcx, r12
242e3  mov qword ptr [rsp+0x20], 2
242ec  mov edx, 2
242f1  mov r9d, 2
242f7  lea r8, [rip+rva_2f65a]
242fe  call for_cpstr
24303  mov rcx, [rip+rva_440f0]
2430a  cmp rcx, 2
2430e  mov edx, 1
24313  cmovge rdx, rcx
24317  dec rdx
2431a  test al, 1
2431c  jne rva_249d3
24322  mov [rsp+0xD50], r12
2432a  mov [rsp+0xD58], rdx
24332  lea rax, [rip+rva_2f582]
24339  mov [rsp+0xD60], rax
24341  mov qword ptr [rsp+0xD68], 1
2434d  add rcx, r12
24350  mov [rsp+0xD70], rcx
24358  mov qword ptr [rsp+0xD78], 2
24364  mov [rsp+0xD80], r14
2436c  mov qword ptr [rsp+0xD88], 1
24378  mov edx, 4
2437d  mov r9d, 0x20
24383  lea rcx, [rsp+0xD50]
2438b  lea r14, [rip+rva_441c0]
24392  mov r8, r14
24395  call for_concat
2439a  mov rdx, [rip+rva_440f0]
243a1  mov rsi, rdx
243a4  jmp rva_24580
243a9  mov qword ptr [rip+rva_44280], 0x20
243b4  mov eax, 0x20
243b9  xor ecx, ecx
243bb  xor edx, edx
243bd  lea r14, [rip+rva_441c0]
243c4  nop
243d0  cmp byte ptr [rax+r12-1], 0x20
243d6  jne rva_2449d
243dc  mov ecx, 0x1F
243e1  sub rcx, rdx
243e4  inc rdx
243e7  dec rax
243ea  jne rva_243d0
243ec  mov qword ptr [rip+rva_44280], 1
243f7  mov eax, 1
243fc  jmp rva_244aa
24401  cmp rcx, 2
24405  mov eax, 1
2440a  cmovl rcx, rax
2440e  dec rcx
24411  mov [rsp+0xE10], r12
24419  mov [rsp+0xE18], rcx
24421  lea rax, [rip+rva_2f582]
24428  mov [rsp+0xE20], rax
24430  mov qword ptr [rsp+0xE28], 1
2443c  lea rax, [rip+rva_2f581]
24443  mov [rsp+0xE30], rax
2444b  mov qword ptr [rsp+0xE38], 1
24457  mov [rsp+0xE40], r14
2445f  mov qword ptr [rsp+0xE48], 1
2446b  mov edx, 4
24470  mov r9d, 0x20
24476  lea rcx, [rsp+0xE10]
2447e  lea r14, [rip+rva_441c0]
24485  mov r8, r14
24488  call for_concat
2448d  mov rsi, [rip+rva_440f0]
24494  lea rdx, [rsi-1]
24498  jmp rva_24580
2449d  cmp rax, 0x20
244a1  je rva_244aa
244a3  mov [rip+rva_44280], rcx
244aa  test rax, rax
244ad  mov r9d, 0
244b3  cmovg r9, rax
244b7  mov qword ptr [rsp+0x20], 0
244c0  mov r15, rax
244c3  mov edx, 0x20
244c8  mov rcx, r14
244cb  mov r8, r12
244ce  call for_cpystr
244d3  mov rdx, r15
244d6  add rdx, 0xFFFFFFFFFFFFFFFD
244da  lea r15, [rsp+0x8E]
244e2  jmp rva_24580
244e7  cmp rcx, 2
244eb  mov eax, 1
244f0  cmovl rcx, rax
244f4  dec rcx
244f7  mov [rsp+0xDD0], r12
244ff  mov [rsp+0xDD8], rcx
24507  lea rax, [rip+rva_2f582]
2450e  mov [rsp+0xDE0], rax
24516  mov qword ptr [rsp+0xDE8], 1
24522  lea rax, [rip+rva_2f57c]
24529  mov [rsp+0xDF0], rax
24531  mov qword ptr [rsp+0xDF8], 3
2453d  mov [rsp+0xE00], r14
24545  mov qword ptr [rsp+0xE08], 1
24551  mov edx, 4
24556  mov r9d, 0x20
2455c  lea rcx, [rsp+0xDD0]
24564  lea r14, [rip+rva_441c0]
2456b  mov r8, r14
2456e  call for_concat
24573  mov rsi, [rip+rva_440f0]
2457a  lea rdx, [rsi+1]
2457e  nop
24580  mov r9, [rip+rva_440e0]
24587  mov [rip+rva_44230], r9
2458e  mov rax, [rip+rva_440d0]
24595  or rax, [rip+rva_440d8]
2459c  je rva_245bb
2459e  test rsi, rsi
245a1  jne rva_245ae
245a3  add r9, 0xFFFFFFFFFFFFFFFD
245a7  mov [rip+rva_44230], r9
245ae  mov rsi, [rip+iat_DMS_PLEX]
245b5  add rdx, 3
245b9  jmp rva_245c2
245bb  mov rsi, [rip+iat_DMS_PLEX]
245c2  mov [rip+rva_44238], rdx
245c9  test byte ptr [rip+rva_45920], 1
245d0  je rva_24783
245d6  mov qword ptr [rsp+0x48], 0
245df  mov rbp, r14
245e2  mov r14, [rip+iat_DMS_GLOBAL]
245e9  mov edx, [r14+0x20]
245ed  mov dword ptr [rsp+0x166], 0x20438
245f8  mov qword ptr [rsp+0x498], 0xA
24604  lea rax, [rip+rva_2f735]
2460b  mov [rsp+0x4A0], rax
24613  lea rax, [rip+rva_3be90]
2461a  mov [rsp+0x28], rax
2461f  lea rax, [rsp+0x498]
24627  mov [rsp+0x20], rax
2462c  mov rcx, rbx
2462f  mov r8, r13
24632  lea r9, [rsp+0x166]
2463a  call for_write_seq_fmt
2463f  mov dword ptr [rsp+0x162], 0x20438
2464a  mov qword ptr [rsp+0x488], 0x20
24656  mov [rsp+0x490], rbp
2465e  mov rcx, rbx
24661  lea rdx, [rsp+0x162]
24669  lea r8, [rsp+0x488]
24671  call for_write_seq_fmt_xmit
24676  mov rax, [rip+rva_44238]
2467d  mov dword ptr [rsp+0x15E], 0x1010B
24688  mov [rsp+0x390], rax
24690  mov rcx, rbx
24693  lea rdx, [rsp+0x15E]
2469b  lea r8, [rsp+0x390]
246a3  call for_write_seq_fmt_xmit
246a8  mov qword ptr [rsp+0x48], 0
246b1  mov edx, [r14+0x20]
246b5  mov r14, rbp
246b8  xor ebp, ebp
246ba  mov dword ptr [rsp+0x15A], 0x20438
246c5  mov qword ptr [rsp+0x478], 0xA
246d1  lea rax, [rip+rva_2f69c]
246d8  mov [rsp+0x480], rax
246e0  lea rax, [rip+rva_3bec0]
246e7  mov [rsp+0x28], rax
246ec  lea rax, [rsp+0x478]
246f4  mov [rsp+0x20], rax
246f9  mov rcx, rbx
246fc  mov r8, r13
246ff  lea r9, [rsp+0x15A]
24707  call for_write_seq_fmt
2470c  mov dword ptr [rsp+0x156], 0x20438
24717  mov qword ptr [rsp+0x468], 0x20
24723  mov [rsp+0x470], rdi
2472b  mov rcx, rbx
2472e  lea rdx, [rsp+0x156]
24736  lea r8, [rsp+0x468]
2473e  call for_write_seq_fmt_xmit
24743  mov rax, [rip+rva_44230]
2474a  mov dword ptr [rsp+0x152], 0x1010B
24755  mov [rsp+0x388], rax
2475d  mov rcx, rbx
24760  lea rdx, [rsp+0x152]
24768  lea r8, [rsp+0x388]
24770  call for_write_seq_fmt_xmit
24775  mov rdx, [rip+rva_44238]
2477c  mov r9, [rip+rva_44230]
24783  test rdx, rdx
24786  cmovle rdx, rbp
2478a  test r9, r9
2478d  cmovle r9, rbp
24791  mov qword ptr [rsp+0x20], 2
2479a  mov rcx, r14
2479d  mov r8, rdi
247a0  call for_cpstr
247a5  test eax, eax
247a7  je rva_231c8
247ad  mov rax, [rip+rva_55b18]
247b4  mov qword ptr [rip+rva_44280], 1
247bf  test rax, rax
247c2  jle rva_24a4c
247c8  mov rcx, [rip+rva_44258]
247cf  mov r8, rax
247d2  neg r8
247d5  mov edx, 1
247da  lea r10, [rip+rva_55b20]
247e1  xor r9d, r9d
247e4  xor r11d, r11d
247e7  nop
247f0  cmp [r10], rcx
247f3  je rva_2481c
247f5  lea r9, [r11+2]
247f9  inc r11
247fc  lea rsi, [r8+rdx]
24800  inc rsi
24803  inc rdx
24806  add r10, 0x28
2480a  cmp rsi, 1
2480e  mov rsi, [rip+iat_DMS_PLEX]
24815  jne rva_247f0
24817  jmp rva_24a45
2481c  cmp rdx, 1
24820  je rva_24829
24822  mov [rip+rva_44280], r9
24829  lea rax, [rip+rva_2f858]
24830  mov [rsp+0x38], rax
24835  lea rax, [rip+rva_2f850]
2483c  mov [rsp+0x30], rax
24841  mov [rsp+0x28], rax
24846  mov rax, [rsp+0x78]
2484b  mov [rsp+0x20], rax
24850  lea rcx, [rip+rva_3afc0]
24857  lea rdx, [rip+rva_2f860]
2485e  lea r8, [rip+rva_2f840]
24865  mov r9, [rsp+0x80]
2486d  call DMS_IRRCHK
24872  test rax, rax
24875  je rva_231c8
2487b  mov qword ptr [rsp+0x48], 0
24884  mov dword ptr [rsp+0x14C], 0x4380638
2488f  mov word ptr [rsp+0x150], 2
24899  mov qword ptr [rsp+0xAE8], 0x320
248a5  mov rax, [rip+iat_DMS_ERROUT]
248ac  mov [rsp+0xAF0], rax
248b4  mov qword ptr [rsp+0xAF8], 0x50
248c0  mov qword ptr [rsp+0xB00], 0xB
248cc  lea rax, [rip+rva_2f571]
248d3  mov [rsp+0xB08], rax
248db  lea rax, [rip+rva_3bef0]
248e2  mov [rsp+0x20], rax
248e7  mov rcx, rbx
248ea  mov rdx, r13
248ed  lea r8, [rsp+0x14C]
248f5  lea r9, [rsp+0xAE8]
248fd  call for_write_int_fmt
24902  mov rax, [rip+rva_44258]
24909  add rax, rax
2490c  add rax, [rip+rva_44270]
24913  mov rax, [rsi+rax*8-0x10]
24918  mov dword ptr [rsp+0x148], 0x2010B
24923  mov [rsp+0x380], rax
2492b  mov rcx, rbx
2492e  lea rdx, [rsp+0x148]
24936  lea r8, [rsp+0x380]
2493e  call for_write_int_fmt_xmit
24943  mov rax, [rip+rva_44258]
2494a  add rax, rax
2494d  add rax, [rip+rva_44270]
24954  mov rax, [rsi+rax*8-8]
24959  mov dword ptr [rsp+0x144], 0x2010B
24964  mov [rsp+0x378], rax
2496c  mov rcx, rbx
2496f  lea rdx, [rsp+0x144]
24977  lea r8, [rsp+0x378]
2497f  call for_write_int_fmt_xmit
24984  mov dword ptr [rsp+0x140], 0x10438
2498f  mov qword ptr [rsp+0x458], 0x10
2499b  lea rax, [rip+rva_2f561]
249a2  mov [rsp+0x460], rax
249aa  mov rcx, rbx
249ad  lea rdx, [rsp+0x140]
249b5  lea r8, [rsp+0x458]
249bd  call for_write_int_fmt_xmit
249c2  lea rcx, [rip+rva_2f870]
249c9  call DMS_ERRPRT
249ce  jmp rva_231c8
249d3  mov [rsp+0xD90], r12
249db  mov [rsp+0xD98], rdx
249e3  lea rax, [rip+rva_2f582]
249ea  mov [rsp+0xDA0], rax
249f2  mov qword ptr [rsp+0xDA8], 1
249fe  lea rax, [rip+rva_2f740]
24a05  mov [rsp+0xDB0], rax
24a0d  mov qword ptr [rsp+0xDB8], 1
24a19  mov [rsp+0xDC0], r14
24a21  mov qword ptr [rsp+0xDC8], 1
24a2d  mov edx, 4
24a32  mov r9d, 0x20
24a38  lea rcx, [rsp+0xD90]
24a40  jmp rva_2447e
24a45  mov [rip+rva_44280], rdx
24a4c  test byte ptr [rip+rva_45920], 1
24a53  je rva_24ac1
24a55  mov qword ptr [rsp+0x48], 0
24a5e  mov rax, [rip+iat_DMS_GLOBAL]
24a65  mov edx, [rax+0x20]
24a68  mov dword ptr [rsp+0x13C], 0x10438
24a73  mov qword ptr [rsp+0x448], 6
24a7f  lea rax, [rip+rva_2f58d]
24a86  mov [rsp+0x450], rax
24a8e  lea rax, [rip+rva_3bf18]
24a95  mov [rsp+0x28], rax
24a9a  lea rax, [rsp+0x448]
24aa2  mov [rsp+0x20], rax
24aa7  mov rcx, rbx
24aaa  mov r8, r13
24aad  lea r9, [rsp+0x13C]
24ab5  call for_write_seq_fmt
24aba  mov rax, [rip+rva_55b18]
24ac1  mov rcx, [rip+rva_44290]
24ac8  lea r14, [rip+rva_45940]
24acf  inc qword ptr [r14+rcx*8+0x1EC38]
24ad7  lea rdx, [rax+1]
24adb  mov [rip+rva_55b18], rdx
24ae2  mov rdx, [rip+rva_44258]
24ae9  lea rax, [rax+rax*4]
24aed  mov [r14+rax*8+0x101E0], rdx
24af5  mov qword ptr [r14+rax*8+0x101E8], 1
24b01  mov [r14+rax*8+0x101F0], rcx
24b09  mov rcx, [rip+rva_440f0]
24b10  test rcx, rcx
24b13  jle rva_24b9d
24b19  add rcx, r12
24b1c  mov qword ptr [rsp+0x20], 2
24b25  mov edx, 1
24b2a  mov r9d, 1
24b30  lea r8, [rip+rva_2f560]
24b37  call for_cpstr
24b3c  test al, 1
24b3e  je rva_24b57
24b40  mov rax, [rip+rva_55b18]
24b47  lea rax, [rax+rax*4]
24b4b  mov qword ptr [r14+rax*8+0x101D0], 2
24b57  mov rcx, [rip+rva_440f0]
24b5e  add rcx, r12
24b61  mov qword ptr [rsp+0x20], 2
24b6a  mov edx, 1
24b6f  mov r9d, 1
24b75  lea r8, [rip+rva_2f581]
24b7c  call for_cpstr
24b81  mov rcx, [rip+rva_55b18]
24b88  lea rcx, [rcx+rcx*4]
24b8c  lea rcx, [r14+rcx*8]
24b90  add rcx, 0x101B8
24b97  test al, 1
24b99  jne rva_24ba8
24b9b  jmp rva_24bb0
24b9d  lea rcx, [r14+rax*8]
24ba1  add rcx, 0x101E0
24ba8  mov qword ptr [rcx+0x18], 3
24bb0  mov rax, [rcx]
24bb3  movabs rcx, 0x3FF0000000000000
24bbd  mov [r14+rax*8-8], rcx
24bc2  mov qword ptr [rsp+0x48], 0
24bcb  mov dword ptr [rsp+0x136], 0x4380638
24bd6  mov word ptr [rsp+0x13A], 2
24be0  mov qword ptr [rsp+0xAC0], 0x640
24bec  mov rax, [rip+iat_DMS_MAXWRT]
24bf3  mov [rsp+0xAC8], rax
24bfb  mov qword ptr [rsp+0xAD0], 0x50
24c07  mov qword ptr [rsp+0xAD8], 0x20
24c13  mov [rsp+0xAE0], r12
24c1b  lea rax, [rip+rva_3b2c8]
24c22  mov [rsp+0x20], rax
24c27  mov rcx, rbx
24c2a  mov rdx, r13
24c2d  lea r8, [rsp+0x136]
24c35  lea r9, [rsp+0xAC0]
24c3d  call for_write_int_fmt
24c42  mov rax, [rip+rva_44290]
24c49  lea rax, [rax+rax*2]
24c4d  lea rax, [r14+rax*8]
24c51  add rax, 0x2EC8
24c57  mov dword ptr [rsp+0x132], 0x10638
24c62  mov qword ptr [rsp+0x6E0], 0x18
24c6e  mov [rsp+0x6E8], rax
24c76  mov qword ptr [rsp+0x6F0], 0x18
24c82  mov rcx, rbx
24c85  lea rdx, [rsp+0x132]
24c8d  lea r8, [rsp+0x6E0]
24c95  call for_write_int_fmt_xmit
24c9a  test byte ptr [rip+rva_45920], 1
24ca1  je rva_24caf
24ca3  lea rcx, [rip+rva_2f870]
24caa  call DMS_WRTTRM
24caf  mov rax, [rip+rva_55b18]
24cb6  mov qword ptr [rsp+0x48], 0
24cbf  mov dword ptr [rsp+0x12C], 0x10B0638
24cca  mov word ptr [rsp+0x130], 2
24cd4  mov qword ptr [rsp+0x8D0], 0x640
24ce0  mov rcx, [rip+iat_DMS_MAXWRT]
24ce7  mov [rsp+0x8D8], rcx
24cef  mov qword ptr [rsp+0x8E0], 0x50
24cfb  mov [rsp+0x8E8], rax
24d03  lea rax, [rip+rva_3b4f8]
24d0a  mov [rsp+0x20], rax
24d0f  mov rcx, rbx
24d12  mov rdx, r13
24d15  lea r8, [rsp+0x12C]
24d1d  lea r9, [rsp+0x8D0]
24d25  call for_write_int_fmt
24d2a  mov rax, [rip+rva_55b18]
24d31  lea rax, [rax+rax*4]
24d35  mov rax, [r14+rax*8+0x101B8]
24d3d  movsd xmm0, [r14+rax*8-8]
24d44  mov dword ptr [rsp+0x128], 0x20130
24d4f  movsd [rsp+0x370], xmm0
24d58  mov rcx, rbx
24d5b  lea rdx, [rsp+0x128]
24d63  lea r8, [rsp+0x370]
24d6b  call for_write_int_fmt_xmit
24d70  mov rax, [rip+rva_55b18]
24d77  lea rax, [rax+rax*4]
24d7b  lea rax, [r14+rax*8]
24d7f  add rax, 0x101B8
24d85  mov qword ptr [rip+rva_44288], 5
24d90  mov dword ptr [rsp+0x124], 0x1070B
24d9b  mov qword ptr [rsp+0xA98], 1
24da7  mov [rsp+0xAA0], rax
24daf  mov qword ptr [rsp+0xAA8], 1
24dbb  mov qword ptr [rsp+0xAB0], 4
24dc7  mov qword ptr [rsp+0xAB8], 8
24dd3  mov rcx, rbx
24dd6  lea rdx, [rsp+0x124]
24dde  lea r8, [rsp+0xA98]
24de6  call for_write_int_fmt_xmit
24deb  test byte ptr [rip+rva_45920], 1
24df2  je rva_22c0d
24df8  lea rcx, [rip+rva_2f858]
24dff  call DMS_WRTTRM
24e04  jmp rva_22c0d
24e09  mov qword ptr [rsp+0x48], 0
24e12  mov rax, [rip+iat_DMS_GLOBAL]
24e19  mov edx, [rax+0x20]
24e1c  mov dword ptr [rsp+0x1E0], 0x20438
24e27  mov qword ptr [rsp+0x558], 0xF
24e33  lea rax, [rip+rva_2f5c3]
24e3a  mov [rsp+0x560], rax
24e42  lea rax, [rip+rva_3bdc0]
24e49  mov [rsp+0x28], rax
24e4e  lea rax, [rsp+0x558]
24e56  mov [rsp+0x20], rax
24e5b  mov rcx, rbx
24e5e  mov r8, r13
24e61  lea r9, [rsp+0x1E0]
24e69  call for_write_seq_fmt
24e6e  mov rax, [rip+rva_44280]
24e75  lea rax, [rax+rax*2]
24e79  lea rax, [r15+rax*8]
24e7d  add rax, 0x22478
24e83  mov dword ptr [rsp+0x1DC], 0x10638
24e8e  mov qword ptr [rsp+0x758], 0x18
24e9a  mov [rsp+0x760], rax
24ea2  mov qword ptr [rsp+0x768], 0x18
24eae  mov rcx, rbx
24eb1  lea rdx, [rsp+0x1DC]
24eb9  lea r8, [rsp+0x758]
24ec1  jmp rva_22e53
24ec6  lea rdx, [rip+rva_2f858]
24ecd  mov [rsp+0x38], rdx
24ed2  lea rax, [rip+rva_2f850]
24ed9  mov [rsp+0x30], rax
24ede  mov [rsp+0x28], rax
24ee3  mov rax, [rsp+0x78]
24ee8  mov [rsp+0x20], rax
24eed  lea rcx, [rip+rva_3afc0]
24ef4  lea r8, [rip+rva_2f830]
24efb  mov r9, [rsp+0x80]
24f03  call DMS_IRRCHK
24f08  test rax, rax
24f0b  je rva_204c2
24f11  mov qword ptr [rsp+0x48], 0
24f1a  mov dword ptr [rsp+0x224], 0x4380638
24f25  mov word ptr [rsp+0x228], 1
24f2f  mov qword ptr [rsp+0xBB0], 0x320
24f3b  mov rax, [rip+iat_DMS_ERROUT]
24f42  mov [rsp+0xBB8], rax
24f4a  mov qword ptr [rsp+0xBC0], 0x50
24f56  mov qword ptr [rsp+0xBC8], 0x20
24f62  lea rax, [rip+rva_441e0]
24f69  mov [rsp+0xBD0], rax
24f71  lea rax, [rip+rva_3b774]
24f78  mov [rsp+0x20], rax
24f7d  lea rcx, [rsp+0x48]
24f82  lea r8, [rsp+0x224]
24f8a  lea r9, [rsp+0xBB0]
24f92  mov rdx, r13
24f95  call for_write_int_fmt
24f9a  jmp rva_1ff4d
24f9f  mov rax, [rsp+0xA8]
24fa7  mov qword ptr [rax], 7
24fae  mov qword ptr [rip+rva_44278], 0x130
24fb9  lea rax, [rip+rva_2f858]
24fc0  mov [rsp+0x38], rax
24fc5  lea rax, [rip+rva_2f850]
24fcc  mov [rsp+0x30], rax
24fd1  mov [rsp+0x28], rax
24fd6  mov rax, [rsp+0x78]
24fdb  mov [rsp+0x20], rax
24fe0  lea rcx, [rip+rva_3afc0]
24fe7  lea rdx, [rip+rva_2f870]
24fee  lea r8, [rip+rva_2f848]
24ff5  mov r9, [rsp+0x80]
24ffd  call DMS_IRRCHK
25002  test rax, rax
25005  je rva_204c2
2500b  mov qword ptr [rsp+0x48], 0
25014  mov dword ptr [rsp+0x182], 0x4380638
2501f  mov word ptr [rsp+0x186], 2
25029  mov qword ptr [rsp+0xB10], 0x320
25035  mov rdi, [rip+iat_DMS_ERROUT]
2503c  mov [rsp+0xB18], rdi
25044  mov qword ptr [rsp+0xB20], 0x50
25050  mov qword ptr [rsp+0xB28], 0x20
2505c  mov [rsp+0xB30], r12
25064  lea rax, [rip+rva_3b6d8]
2506b  mov [rsp+0x20], rax
25070  lea rsi, [rsp+0x48]
25075  lea r8, [rsp+0x182]
2507d  lea r9, [rsp+0xB10]
25085  mov rcx, rsi
25088  mov rdx, r13
2508b  call for_write_int_fmt
25090  mov rax, [rip+rva_55b18]
25097  lea rax, [rax+rax*2]
2509b  lea rcx, [rip+rva_45940]
250a2  lea rax, [rcx+rax*4]
250a6  add rax, 0xBB74
250ac  mov dword ptr [rsp+0x17E], 0x10638
250b7  mov qword ptr [rsp+0x6F8], 0xC
250c3  mov [rsp+0x700], rax
250cb  mov qword ptr [rsp+0x708], 0xC
250d7  lea rdx, [rsp+0x17E]
250df  lea r8, [rsp+0x6F8]
250e7  mov rcx, rsi
250ea  call for_write_int_fmt_xmit
250ef  mov qword ptr [rsp+0x48], 0
250f8  mov dword ptr [rsp+0x178], 0x10B0638
25103  mov word ptr [rsp+0x17C], 2
2510d  mov qword ptr [rsp+0x970], 0x2D0
25119  add rdi, 0x50
2511d  mov [rsp+0x978], rdi
25125  mov qword ptr [rsp+0x980], 0x50
25131  mov qword ptr [rsp+0x988], 7
2513d  lea rax, [rip+rva_3b66c]
25144  mov [rsp+0x20], rax
25149  lea r8, [rsp+0x178]
25151  lea r9, [rsp+0x970]
25159  mov rcx, rsi
2515c  mov rdx, r13
2515f  call for_write_int_fmt
25164  mov rax, [rip+rva_44278]
2516b  mov dword ptr [rsp+0x174], 0x1010B
25176  mov [rsp+0x3A0], rax
2517e  lea rdx, [rsp+0x174]
25186  lea r8, [rsp+0x3A0]
2518e  jmp rva_204ae
25193  mov rax, [rsp+0xA8]
2519b  mov qword ptr [rax], 7
251a2  mov qword ptr [rip+rva_44278], 0x130
251ad  lea rax, [rip+rva_2f858]
251b4  mov [rsp+0x38], rax
251b9  lea rax, [rip+rva_2f850]
251c0  mov [rsp+0x30], rax
251c5  mov [rsp+0x28], rax
251ca  mov rax, [rsp+0x78]
251cf  mov [rsp+0x20], rax
251d4  lea rcx, [rip+rva_3afc0]
251db  lea rdx, [rip+rva_2f870]
251e2  lea r8, [rip+rva_2f848]
251e9  mov r9, [rsp+0x80]
251f1  call DMS_IRRCHK
251f6  test rax, rax
251f9  je rva_204c2
251ff  mov qword ptr [rsp+0x48], 0
25208  mov dword ptr [rsp+0x11E], 0x4380638
25213  mov word ptr [rsp+0x122], 2
2521d  mov qword ptr [rsp+0xA70], 0x320
25229  mov rdi, [rip+iat_DMS_ERROUT]
25230  mov [rsp+0xA78], rdi
25238  mov qword ptr [rsp+0xA80], 0x50
25244  mov qword ptr [rsp+0xA88], 0x20
25250  mov [rsp+0xA90], r12
25258  lea rax, [rip+rva_3b6d8]
2525f  mov [rsp+0x20], rax
25264  lea rsi, [rsp+0x48]
25269  lea r8, [rsp+0x11E]
25271  lea r9, [rsp+0xA70]
25279  mov rcx, rsi
2527c  mov rdx, r13
2527f  call for_write_int_fmt
25284  mov rax, [rip+rva_55b18]
2528b  lea rax, [rax+rax*2]
2528f  lea rcx, [rip+rva_45940]
25296  lea rax, [rcx+rax*4]
2529a  add rax, 0xBB74
252a0  mov dword ptr [rsp+0x11A], 0x10638
252ab  mov qword ptr [rsp+0x6C8], 0xC
252b7  mov [rsp+0x6D0], rax
252bf  mov qword ptr [rsp+0x6D8], 0xC
252cb  lea rdx, [rsp+0x11A]
252d3  lea r8, [rsp+0x6C8]
252db  mov rcx, rsi
252de  call for_write_int_fmt_xmit
252e3  mov qword ptr [rsp+0x48], 0
252ec  mov dword ptr [rsp+0x114], 0x10B0638
252f7  mov word ptr [rsp+0x118], 2
25301  mov qword ptr [rsp+0x8B0], 0x2D0
2530d  add rdi, 0x50
25311  mov [rsp+0x8B8], rdi
25319  mov qword ptr [rsp+0x8C0], 0x50
25325  mov qword ptr [rsp+0x8C8], 7
25331  lea rax, [rip+rva_3b66c]
25338  mov [rsp+0x20], rax
2533d  lea r8, [rsp+0x114]
25345  lea r9, [rsp+0x8B0]
2534d  mov rcx, rsi
25350  mov rdx, r13
25353  call for_write_int_fmt
25358  mov rax, [rip+rva_44278]
2535f  mov dword ptr [rsp+0x110], 0x1010B
2536a  mov [rsp+0x368], rax
25372  lea rdx, [rsp+0x110]
2537a  lea r8, [rsp+0x368]
25382  jmp rva_204ae
25390  push r14
25392  push rsi
25393  push rdi
25394  push rbx
25395  sub rsp, 0x58
25399  mov rsi, r9
2539c  mov rdi, r8
2539f  mov rbx, rdx
253a2  mov r14, rcx
253a5  mov rax, [rip+iat_DMS_NCOMP]
253ac  mov rax, [rax]
253af  lea rcx, [rax+rax*2]
253b3  mov [rip+rva_442b0], rcx
253ba  shl rax, 2
253be  mov [rip+rva_442a8], rax
253c5  test byte ptr [rip+rva_45920], 1
253cc  je rva_253da
253ce  lea rcx, [rip+rva_2f8f0]
253d5  call DMS_WRTTRM
253da  mov rcx, [rsp+0xD8]
253e2  mov rax, [rsp+0xB8]
253ea  mov r8, [rsp+0xA8]
253f2  mov edx, 0xFFFFFE6E
253f7  add edx, [r14]
253fa  cmp edx, 0x1C
253fd  ja rva_25c47
25403  lea r9, [rip+rva_2f878]
2540a  movsxd rdx, [r9+rdx*4]
2540e  add rdx, r9
25411  jmp rdx
25413  lea rdx, [rip+rva_442b8]
2541a  mov [rsp+0x40], rdx
2541f  mov [rsp+0x38], rcx
25424  mov [rsp+0x30], rax
25429  mov r9, [rip+iat_ZMTH_PPSCLR]
25430  lea rax, [r9+0x20]
25434  mov [rsp+0x28], rax
25439  mov [rsp+0x20], rbx
2543e  add r9, 0x10
25442  mov rcx, rdi
25445  mov rdx, rsi
25448  call rva_3dc0
2544d  jmp rva_25cd5
25452  lea rdx, [rip+rva_442b8]
25459  mov [rsp+0x50], rdx
2545e  mov [rsp+0x48], rcx
25463  lea rcx, [rip+rva_442a8]
2546a  mov [rsp+0x40], rcx
2546f  lea rcx, [rip+rva_442b0]
25476  mov [rsp+0x38], rcx
2547b  mov [rsp+0x30], rax
25480  mov r9, [rip+iat_ZMTH_PPSCLR]
25487  lea rax, [r9+0x20]
2548b  mov [rsp+0x28], rax
25490  mov [rsp+0x20], rbx
25495  add r9, 0x10
25499  mov rcx, rdi
2549c  mov rdx, rsi
2549f  call rva_cca0
254a4  jmp rva_25cd5
254a9  lea rdx, [rip+rva_442b8]
254b0  mov [rsp+0x50], rdx
254b5  mov [rsp+0x48], rcx
254ba  lea rcx, [rip+rva_442a8]
254c1  mov [rsp+0x40], rcx
254c6  lea rcx, [rip+rva_442b0]
254cd  mov [rsp+0x38], rcx
254d2  mov [rsp+0x30], rax
254d7  mov r9, [rip+iat_ZMTH_PPSCLR]
254de  lea rax, [r9+0x20]
254e2  mov [rsp+0x28], rax
254e7  mov [rsp+0x20], rbx
254ec  add r9, 0x10
254f0  mov rcx, rdi
254f3  mov rdx, rsi
254f6  call rva_9050
254fb  jmp rva_25cd5
25500  lea rdx, [rip+rva_442b8]
25507  mov [rsp+0x50], rdx
2550c  mov [rsp+0x48], rcx
25511  lea rcx, [rip+rva_442a8]
25518  mov [rsp+0x40], rcx
2551d  lea rcx, [rip+rva_442b0]
25524  mov [rsp+0x38], rcx
25529  mov [rsp+0x30], rax
2552e  mov r9, [rip+iat_ZMTH_PPSCLR]
25535  lea rax, [r9+0x20]
25539  mov [rsp+0x28], rax
2553e  mov [rsp+0x20], rbx
25543  add r9, 0x10
25547  mov rcx, rdi
2554a  mov rdx, rsi
2554d  call rva_97a0
25552  jmp rva_25cd5
25557  lea rdx, [rip+rva_442b8]
2555e  mov [rsp+0x40], rdx
25563  mov [rsp+0x38], rcx
25568  mov [rsp+0x30], rax
2556d  mov r9, [rip+iat_ZMTH_PPSCLR]
25574  lea rax, [r9+0x20]
25578  mov [rsp+0x28], rax
2557d  mov [rsp+0x20], rbx
25582  add r9, 0x10
25586  mov rcx, rdi
25589  mov rdx, rsi
2558c  call rva_5050
25591  jmp rva_25cd5
25596  lea rdx, [rip+rva_442b8]
2559d  mov [rsp+0x40], rdx
255a2  mov [rsp+0x38], rcx
255a7  mov [rsp+0x30], rax
255ac  mov r9, [rip+iat_ZMTH_PPSCLR]
255b3  lea rax, [r9+0x20]
255b7  mov [rsp+0x28], rax
255bc  mov [rsp+0x20], rbx
255c1  add r9, 0x10
255c5  mov rcx, rdi
255c8  mov rdx, rsi
255cb  call rva_1e20
255d0  jmp rva_25cd5
255d5  lea rdx, [rip+rva_442b8]
255dc  mov [rsp+0x40], rdx
255e1  mov [rsp+0x38], rcx
255e6  mov [rsp+0x30], rax
255eb  mov r9, [rip+iat_ZMTH_PPSCLR]
255f2  lea rax, [r9+0x20]
255f6  mov [rsp+0x28], rax
255fb  mov [rsp+0x20], rbx
25600  add r9, 0x10
25604  mov rcx, rdi
25607  mov rdx, rsi
2560a  call rva_5f50
2560f  jmp rva_25cd5
25614  lea rdx, [rip+rva_442b8]
2561b  mov [rsp+0x40], rdx
25620  mov [rsp+0x38], rcx
25625  mov [rsp+0x30], rax
2562a  mov r9, [rip+iat_ZMTH_PPSCLR]
25631  lea rax, [r9+0x20]
25635  mov [rsp+0x28], rax
2563a  mov [rsp+0x20], rbx
2563f  add r9, 0x10
25643  mov rcx, rdi
25646  mov rdx, rsi
25649  call rva_5560
2564e  jmp rva_25cd5
25653  lea rdx, [rip+rva_442b8]
2565a  mov [rsp+0x50], rdx
2565f  mov [rsp+0x48], rcx
25664  lea rcx, [rip+rva_442a8]
2566b  mov [rsp+0x40], rcx
25670  lea rcx, [rip+rva_442b0]
25677  mov [rsp+0x38], rcx
2567c  mov [rsp+0x30], rax
25681  mov r9, [rip+iat_ZMTH_PPSCLR]
25688  lea rax, [r9+0x20]
2568c  mov [rsp+0x28], rax
25691  mov [rsp+0x20], rbx
25696  add r9, 0x10
2569a  mov rcx, rdi
2569d  mov rdx, rsi
256a0  call rva_c560
256a5  jmp rva_25cd5
256aa  lea rdx, [rip+rva_442b8]
256b1  mov [rsp+0x50], rdx
256b6  mov [rsp+0x48], rcx
256bb  lea rcx, [rip+rva_442a8]
256c2  mov [rsp+0x40], rcx
256c7  lea rcx, [rip+rva_442b0]
256ce  mov [rsp+0x38], rcx
256d3  mov [rsp+0x30], rax
256d8  mov r9, [rip+iat_ZMTH_PPSCLR]
256df  lea rax, [r9+0x20]
256e3  mov [rsp+0x28], rax
256e8  mov [rsp+0x20], rbx
256ed  add r9, 0x10
256f1  mov rcx, rdi
256f4  mov rdx, rsi
256f7  call rva_be90
256fc  jmp rva_25cd5
25701  lea rdx, [rip+rva_442b8]
25708  mov [rsp+0x40], rdx
2570d  mov [rsp+0x38], rcx
25712  mov [rsp+0x30], rax
25717  mov r9, [rip+iat_ZMTH_PPSCLR]
2571e  lea rax, [r9+0x20]
25722  mov [rsp+0x28], rax
25727  mov [rsp+0x20], rbx
2572c  add r9, 0x10
25730  mov rcx, rdi
25733  mov rdx, rsi
25736  call rva_4280
2573b  jmp rva_25cd5
25740  lea rdx, [rip+rva_442b8]
25747  mov [rsp+0x50], rdx
2574c  mov [rsp+0x48], rcx
25751  lea rcx, [rip+rva_442a8]
25758  mov [rsp+0x40], rcx
2575d  lea rcx, [rip+rva_442b0]
25764  mov [rsp+0x38], rcx
25769  mov [rsp+0x30], rax
2576e  mov r9, [rip+iat_ZMTH_PPSCLR]
25775  lea rax, [r9+0x20]
25779  mov [rsp+0x28], rax
2577e  mov [rsp+0x20], rbx
25783  add r9, 0x10
25787  mov rcx, rdi
2578a  mov rdx, rsi
2578d  call rva_a060
25792  jmp rva_25cd5
25797  lea rdx, [rip+rva_442b8]
2579e  mov [rsp+0x40], rdx
257a3  mov [rsp+0x38], rcx
257a8  mov [rsp+0x30], rax
257ad  mov r9, [rip+iat_ZMTH_PPSCLR]
257b4  lea rax, [r9+0x20]
257b8  mov [rsp+0x28], rax
257bd  mov [rsp+0x20], rbx
257c2  add r9, 0x10
257c6  mov rcx, rdi
257c9  mov rdx, rsi
257cc  call rva_2c40
257d1  jmp rva_25cd5
257d6  lea rdx, [rip+rva_442b8]
257dd  mov [rsp+0x40], rdx
257e2  mov [rsp+0x38], rcx
257e7  mov [rsp+0x30], rax
257ec  mov r9, [rip+iat_ZMTH_PPSCLR]
257f3  lea rax, [r9+0x20]
257f7  mov [rsp+0x28], rax
257fc  mov [rsp+0x20], rbx
25801  add r9, 0x10
25805  mov rcx, rdi
25808  mov rdx, rsi
2580b  call rva_27a0
25810  jmp rva_25cd5
25815  lea rdx, [rip+rva_442b8]
2581c  mov [rsp+0x40], rdx
25821  mov [rsp+0x38], rcx
25826  mov [rsp+0x30], rax
2582b  mov r9, [rip+iat_ZMTH_PPSCLR]
25832  lea rax, [r9+0x20]
25836  mov [rsp+0x28], rax
2583b  mov [rsp+0x20], rbx
25840  add r9, 0x10
25844  mov rcx, rdi
25847  mov rdx, rsi
2584a  call rva_3420
2584f  jmp rva_25cd5
25854  lea rdx, [rip+rva_442b8]
2585b  mov [rsp+0x50], rdx
25860  mov [rsp+0x48], rcx
25865  lea rcx, [rip+rva_442a8]
2586c  mov [rsp+0x40], rcx
25871  lea rcx, [rip+rva_442b0]
25878  mov [rsp+0x38], rcx
2587d  mov [rsp+0x30], rax
25882  mov r9, [rip+iat_ZMTH_PPSCLR]
25889  lea rax, [r9+0x20]
2588d  mov [rsp+0x28], rax
25892  mov [rsp+0x20], rbx
25897  add r9, 0x10
2589b  mov rcx, rdi
2589e  mov rdx, rsi
258a1  call rva_a760
258a6  jmp rva_25cd5
258ab  lea rdx, [rip+rva_442b8]
258b2  mov [rsp+0x50], rdx
258b7  mov [rsp+0x48], rcx
258bc  lea rcx, [rip+rva_442a8]
258c3  mov [rsp+0x40], rcx
258c8  lea rcx, [rip+rva_442b0]
258cf  mov [rsp+0x38], rcx
258d4  mov [rsp+0x30], rax
258d9  mov r9, [rip+iat_ZMTH_PPSCLR]
258e0  lea rax, [r9+0x20]
258e4  mov [rsp+0x28], rax
258e9  mov [rsp+0x20], rbx
258ee  add r9, 0x10
258f2  mov rcx, rdi
258f5  mov rdx, rsi
258f8  call rva_7ae0
258fd  jmp rva_25cd5
25902  lea rdx, [rip+rva_442b8]
25909  mov [rsp+0x40], rdx
2590e  mov [rsp+0x38], rcx
25913  mov [rsp+0x30], rax
25918  mov r9, [rip+iat_ZMTH_PPSCLR]
2591f  lea rax, [r9+0x20]
25923  mov [rsp+0x28], rax
25928  mov [rsp+0x20], rbx
2592d  add r9, 0x10
25931  mov rcx, rdi
25934  mov rdx, rsi
25937  call rva_22e0
2593c  jmp rva_25cd5
25941  lea rdx, [rip+rva_442b8]
25948  mov [rsp+0x50], rdx
2594d  mov [rsp+0x48], rcx
25952  lea rcx, [rip+rva_442a8]
25959  mov [rsp+0x40], rcx
2595e  lea rcx, [rip+rva_442b0]
25965  mov [rsp+0x38], rcx
2596a  mov [rsp+0x30], rax
2596f  mov r9, [rip+iat_ZMTH_PPSCLR]
25976  lea rax, [r9+0x20]
2597a  mov [rsp+0x28], rax
2597f  mov [rsp+0x20], rbx
25984  add r9, 0x10
25988  mov rcx, rdi
2598b  mov rdx, rsi
2598e  call rva_6c00
25993  jmp rva_25cd5
25998  lea rdx, [rip+rva_442b8]
2599f  mov [rsp+0x40], rdx
259a4  mov [rsp+0x38], rcx
259a9  mov [rsp+0x30], rax
259ae  mov r9, [rip+iat_ZMTH_PPSCLR]
259b5  lea rax, [r9+0x20]
259b9  mov [rsp+0x28], rax
259be  mov [rsp+0x20], rbx
259c3  add r9, 0x10
259c7  mov rcx, rdi
259ca  mov rdx, rsi
259cd  call rva_4730
259d2  jmp rva_25cd5
259d7  lea rdx, [rip+rva_442b8]
259de  mov [rsp+0x40], rdx
259e3  mov [rsp+0x38], rcx
259e8  mov [rsp+0x30], rax
259ed  mov r9, [rip+iat_ZMTH_PPSCLR]
259f4  lea rax, [r9+0x20]
259f8  mov [rsp+0x28], rax
259fd  mov [rsp+0x20], rbx
25a02  add r9, 0x10
25a06  mov rcx, rdi
25a09  mov rdx, rsi
25a0c  call rva_1920
25a11  jmp rva_25cd5
25a16  lea rdx, [rip+rva_442b8]
25a1d  mov [rsp+0x50], rdx
25a22  mov [rsp+0x48], rcx
25a27  lea rcx, [rip+rva_442a8]
25a2e  mov [rsp+0x40], rcx
25a33  lea rcx, [rip+rva_442b0]
25a3a  mov [rsp+0x38], rcx
25a3f  mov [rsp+0x30], rax
25a44  mov r9, [rip+iat_ZMTH_PPSCLR]
25a4b  lea rax, [r9+0x20]
25a4f  mov [rsp+0x28], rax
25a54  mov [rsp+0x20], rbx
25a59  add r9, 0x10
25a5d  mov rcx, rdi
25a60  mov rdx, rsi
25a63  call rva_8940
25a68  jmp rva_25cd5
25a6d  lea rdx, [rip+rva_442b8]
25a74  mov [rsp+0x40], rdx
25a79  mov [rsp+0x38], rcx
25a7e  mov [rsp+0x30], rax
25a83  mov r9, [rip+iat_ZMTH_PPSCLR]
25a8a  lea rax, [r9+0x20]
25a8e  mov [rsp+0x28], rax
25a93  mov [rsp+0x20], rbx
25a98  add r9, 0x10
25a9c  mov rcx, rdi
25a9f  mov rdx, rsi
25aa2  call rva_5a90
25aa7  jmp rva_25cd5
25aac  lea rdx, [rip+rva_442b8]
25ab3  mov [rsp+0x40], rdx
25ab8  mov [rsp+0x38], rcx
25abd  mov [rsp+0x30], rax
25ac2  mov r9, [rip+iat_ZMTH_PPSCLR]
25ac9  lea rax, [r9+0x20]
25acd  mov [rsp+0x28], rax
25ad2  mov [rsp+0x20], rbx
25ad7  add r9, 0x10
25adb  mov rcx, rdi
25ade  mov rdx, rsi
25ae1  call rva_1000
25ae6  jmp rva_25cd5
25aeb  lea rdx, [rip+rva_442b8]
25af2  mov [rsp+0x50], rdx
25af7  mov [rsp+0x48], rcx
25afc  lea rcx, [rip+rva_442a8]
25b03  mov [rsp+0x40], rcx
25b08  lea rcx, [rip+rva_442b0]
25b0f  mov [rsp+0x38], rcx
25b14  mov [rsp+0x30], rax
25b19  mov r9, [rip+iat_ZMTH_PPSCLR]
25b20  lea rax, [r9+0x20]
25b24  mov [rsp+0x28], rax
25b29  mov [rsp+0x20], rbx
25b2e  add r9, 0x10
25b32  mov rcx, rdi
25b35  mov rdx, rsi
25b38  call rva_8220
25b3d  jmp rva_25cd5
25b42  lea rdx, [rip+rva_442b8]
25b49  mov [rsp+0x50], rdx
25b4e  mov [rsp+0x48], rcx
25b53  lea rcx, [rip+rva_442a8]
25b5a  mov [rsp+0x40], rcx
25b5f  lea rcx, [rip+rva_442b0]
25b66  mov [rsp+0x38], rcx
25b6b  mov [rsp+0x30], rax
25b70  mov r9, [rip+iat_ZMTH_PPSCLR]
25b77  lea rax, [r9+0x20]
25b7b  mov [rsp+0x28], rax
25b80  mov [rsp+0x20], rbx
25b85  add r9, 0x10
25b89  mov rcx, rdi
25b8c  mov rdx, rsi
25b8f  call rva_73b0
25b94  jmp rva_25cd5
25b99  lea rdx, [rip+rva_442b8]
25ba0  mov [rsp+0x50], rdx
25ba5  mov [rsp+0x48], rcx
25baa  lea rcx, [rip+rva_442a8]
25bb1  mov [rsp+0x40], rcx
25bb6  lea rcx, [rip+rva_442b0]
25bbd  mov [rsp+0x38], rcx
25bc2  mov [rsp+0x30], rax
25bc7  mov r9, [rip+iat_ZMTH_PPSCLR]
25bce  lea rax, [r9+0x20]
25bd2  mov [rsp+0x28], rax
25bd7  mov [rsp+0x20], rbx
25bdc  add r9, 0x10
25be0  mov rcx, rdi
25be3  mov rdx, rsi
25be6  call rva_63f0
25beb  jmp rva_25cd5
25bf0  lea rdx, [rip+rva_442b8]
25bf7  mov [rsp+0x50], rdx
25bfc  mov [rsp+0x48], rcx
25c01  lea rcx, [rip+rva_442a8]
25c08  mov [rsp+0x40], rcx
25c0d  lea rcx, [rip+rva_442b0]
25c14  mov [rsp+0x38], rcx
25c19  mov [rsp+0x30], rax
25c1e  mov r9, [rip+iat_ZMTH_PPSCLR]
25c25  lea rax, [r9+0x20]
25c29  mov [rsp+0x28], rax
25c2e  mov [rsp+0x20], rbx
25c33  add r9, 0x10
25c37  mov rcx, rdi
25c3a  mov rdx, rsi
25c3d  call rva_aee0
25c42  jmp rva_25cd5
25c47  lea rdx, [rip+rva_442b8]
25c4e  mov [rsp+0x40], rdx
25c53  mov [rsp+0x38], rcx
25c58  mov [rsp+0x30], rax
25c5d  mov r9, [rip+iat_ZMTH_PPSCLR]
25c64  lea rax, [r9+0x20]
25c68  mov [rsp+0x28], rax
25c6d  mov [rsp+0x20], rbx
25c72  add r9, 0x10
25c76  mov rcx, rdi
25c79  mov rdx, rsi
25c7c  call rva_3940
25c81  jmp rva_25cd5
25c83  lea rdx, [rip+rva_442b8]
25c8a  mov [rsp+0x50], rdx
25c8f  mov [rsp+0x48], rcx
25c94  lea rcx, [rip+rva_442a8]
25c9b  mov [rsp+0x40], rcx
25ca0  lea rcx, [rip+rva_442b0]
25ca7  mov [rsp+0x38], rcx
25cac  mov [rsp+0x30], rax
25cb1  mov r9, [rip+iat_ZMTH_PPSCLR]
25cb8  lea rax, [r9+0x20]
25cbc  mov [rsp+0x28], rax
25cc1  mov [rsp+0x20], rbx
25cc6  add r9, 0x10
25cca  mov rcx, rdi
25ccd  mov rdx, rsi
25cd0  call rva_b6e0
25cd5  lea rcx, [rip+rva_2f8ec]
25cdc  lea rdx, [rip+rva_442a0]
25ce3  mov r8d, 1
25ce9  call PPSTUB_TQSTRM
25cee  nop
25cef  add rsp, 0x58
25cf3  pop rbx
25cf4  pop rdi
25cf5  pop rsi
25cf6  pop r14
25cf8  ret
