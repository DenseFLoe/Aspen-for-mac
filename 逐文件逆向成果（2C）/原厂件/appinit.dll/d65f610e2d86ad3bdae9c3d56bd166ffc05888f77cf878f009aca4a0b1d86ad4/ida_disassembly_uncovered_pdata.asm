; ============================================================================
; appinit.dll x64: supplemental IDA annotated lines for raw RUNTIME_FUNCTION records
; not covered by an IDA function or tail-chunk range. All listed records have UnwindData=0.
; These ranges are outside ida_disassembly.asm function bodies; this file fills that gap.
; ============================================================================

; ---- pdata[7559] RVA 0x28e770..0x28e7a3 (51 bytes), UnwindData=0 ----
000000018028E770  test    rcx, rcx
000000018028E773  jz      short locret_18028E7A2
000000018028E775  push    rbx
000000018028E776  sub     rsp, 20h
000000018028E77A  mov     rbx, rcx
000000018028E77D  mov     r8, 0FFFFFFFFFFFFFFFFh
000000018028E784  inc     r8
000000018028E787  cmp     byte ptr [rcx+r8], 0
000000018028E78C  jnz     short loc_18028E784
000000018028E78E  xor     edx, edx
000000018028E790  call    memset
000000018028E795  mov     rcx, rbx
000000018028E798  call    free
000000018028E79D  add     rsp, 20h
000000018028E7A1  pop     rbx
000000018028E7A2  retn

; ---- pdata[7560] RVA 0x28e7b0..0x28e7c3 (19 bytes), UnwindData=0 ----
000000018028E7B0  test    rcx, rcx
000000018028E7B3  jz      locret_18028E849
000000018028E7B9  mov     [rsp+20h], rbp
000000018028E7BE  push    rsi
000000018028E7BF  sub     rsp, 20h
; [iterator stopped with 3 bytes remaining]

; ---- pdata[7561] RVA 0x28e7c3..0x28e7de (27 bytes), UnwindData=0 ----
000000018028E7C3  mov     [rsp+30h], rbx
000000018028E7C8  mov     rbp, rdx
000000018028E7CB  mov     [rsp+40h], r14
000000018028E7D0  mov     rsi, rcx
000000018028E7D3  xor     r14d, r14d
000000018028E7D6  mov     ebx, r14d
000000018028E7D9  test    rdx, rdx
000000018028E7DC  jz      short loc_18028E82D
; [iterator stopped with 1 bytes remaining]

; ---- pdata[7562] RVA 0x28e7de..0x28e82d (79 bytes), UnwindData=0 ----
000000018028E7DE  mov     [rsp+38h], rdi
000000018028E7E3  mov     eax, r14d
000000018028E7E6  nop     word ptr [rax+rax+00000000h]
000000018028E7F0  mov     rcx, [rsi+rax*8]
000000018028E7F4  lea     rdi, [rsi+rax*8]
000000018028E7F8  test    rcx, rcx
000000018028E7FB  jz      short loc_18028E81F
000000018028E7FD  mov     r8, 0FFFFFFFFFFFFFFFFh
000000018028E804  inc     r8
000000018028E807  cmp     [rcx+r8], r14b
000000018028E80B  jnz     short loc_18028E804
000000018028E80D  xor     edx, edx
000000018028E80F  call    memset
000000018028E814  mov     rcx, [rdi]
000000018028E817  call    free
000000018028E81C  mov     [rdi], r14
000000018028E81F  inc     ebx
000000018028E821  mov     eax, ebx
000000018028E823  cmp     rax, rbp
000000018028E826  jb      short loc_18028E7F0
000000018028E828  mov     rdi, [rsp+38h]
; [iterator stopped with 4 bytes remaining]

; ---- pdata[7563] RVA 0x28e82d..0x28e849 (28 bytes), UnwindData=0 ----
000000018028E82D  mov     rcx, rsi
000000018028E830  call    free
000000018028E835  mov     r14, [rsp+40h]
000000018028E83A  mov     rbx, [rsp+30h]
000000018028E83F  mov     rbp, [rsp+48h]
000000018028E844  add     rsp, 20h
000000018028E848  pop     rsi

; ---- pdata[7564] RVA 0x28e849..0x28e84a (1 bytes), UnwindData=0 ----
000000018028E849  retn

; ---- pdata[7565] RVA 0x28e850..0x28e887 (55 bytes), UnwindData=0 ----
000000018028E850  test    rcx, rcx
000000018028E853  jz      short locret_18028E886
000000018028E855  push    rbx
000000018028E856  sub     rsp, 20h
000000018028E85A  mov     rbx, rcx
000000018028E85D  mov     r8, 0FFFFFFFFFFFFFFFFh
000000018028E864  inc     r8
000000018028E867  cmp     word ptr [rcx+r8*2], 0
000000018028E86D  jnz     short loc_18028E864
000000018028E86F  add     r8, r8
000000018028E872  xor     edx, edx
000000018028E874  call    memset
000000018028E879  mov     rcx, rbx
000000018028E87C  call    free
000000018028E881  add     rsp, 20h
000000018028E885  pop     rbx
000000018028E886  retn

; ---- pdata[7618] RVA 0x2900a0..0x2900ea (74 bytes), UnwindData=0 ----
00000001802900A0  dq 4856411824748948h, 8B48F28B4C20EC83h, 0C7480774C98548F1h
; [iterator stopped with 73 bytes remaining]

; ---- pdata[7619] RVA 0x2900ea..0x290110 (38 bytes), UnwindData=0 ----
00000001802900EA  dq 4856411824748948h, 8B48F28B4C20EC83h, 0C7480774C98548F1h
; [iterator stopped with 37 bytes remaining]

; ---- pdata[7620] RVA 0x290110..0x290148 (56 bytes), UnwindData=0 ----
0000000180290110  dq 4856411824748948h, 8B48F28B4C20EC83h, 0C7480774C98548F1h
; [iterator stopped with 55 bytes remaining]

; ---- pdata[7621] RVA 0x290148..0x290189 (65 bytes), UnwindData=0 ----
0000000180290148  dq 4856411824748948h, 8B48F28B4C20EC83h, 0C7480774C98548F1h
; [iterator stopped with 64 bytes remaining]

; ---- pdata[7622] RVA 0x290189..0x2901b5 (44 bytes), UnwindData=0 ----
0000000180290189  dq 4856411824748948h, 8B48F28B4C20EC83h, 0C7480774C98548F1h
; [iterator stopped with 43 bytes remaining]

; ---- pdata[7703] RVA 0x293420..0x293433 (19 bytes), UnwindData=0 ----
0000000180293420  test    rcx, rcx
0000000180293423  jz      locret_1802934A9
0000000180293429  mov     [rsp+18h], rbx
000000018029342E  push    rsi
000000018029342F  sub     rsp, 20h
; [iterator stopped with 3 bytes remaining]

; ---- pdata[7704] RVA 0x293433..0x29343d (10 bytes), UnwindData=0 ----
0000000180293433  mov     [rsp+30h], rbp
0000000180293438  mov     rsi, rdx
000000018029343B  xor     ebp, ebp
; [iterator stopped with 1 bytes remaining]

; ---- pdata[7705] RVA 0x29343d..0x293487 (74 bytes), UnwindData=0 ----
000000018029343D  mov     [rsp+38h], rdi
0000000180293442  mov     rbx, rcx
0000000180293445  mov     edi, ebp
0000000180293447  cmp     [rcx+8], rbp
000000018029344B  jbe     short loc_18029347A
000000018029344D  nop     dword ptr [rax]
0000000180293450  mov     rcx, [rbx]
0000000180293453  mov     rcx, [rcx+rdi*8]
0000000180293457  call    rsi
0000000180293459  mov     rax, [rbx]
000000018029345C  mov     rcx, [rax+rdi*8]
0000000180293460  test    rcx, rcx
0000000180293463  jz      short loc_180293471
0000000180293465  call    free
000000018029346A  mov     rax, [rbx]
000000018029346D  mov     [rax+rdi*8], rbp
0000000180293471  inc     rdi
0000000180293474  cmp     rdi, [rbx+8]
0000000180293478  jb      short loc_180293450
000000018029347A  mov     rcx, [rbx]
000000018029347D  mov     rdi, [rsp+38h]
0000000180293482  test    rcx, rcx
0000000180293485  jz      short loc_18029348F
; [iterator stopped with 1 bytes remaining]

; ---- pdata[7706] RVA 0x293487..0x2934a9 (34 bytes), UnwindData=0 ----
0000000180293487  call    free
000000018029348C  mov     [rbx], rbp
000000018029348F  mov     [rbx+8], rbp
0000000180293493  mov     [rbx+10h], rbp
0000000180293497  mov     [rbx+18h], ebp
000000018029349A  mov     rbp, [rsp+30h]
000000018029349F  mov     rbx, [rsp+40h]
00000001802934A4  add     rsp, 20h
00000001802934A8  pop     rsi

; ---- pdata[7707] RVA 0x2934a9..0x2934aa (1 bytes), UnwindData=0 ----
00000001802934A9  retn

; ---- pdata[7712] RVA 0x2936e0..0x2936f7 (23 bytes), UnwindData=0 ----
00000001802936E0  test    rcx, rcx
00000001802936E3  jz      locret_1802937C9
00000001802936E9  mov     [rsp+18h], rbx
00000001802936EE  push    rbp
00000001802936EF  push    r14
00000001802936F1  push    r15
00000001802936F3  sub     rsp, 20h
; [iterator stopped with 3 bytes remaining]

; ---- pdata[7713] RVA 0x2936f7..0x2937c9 (210 bytes), UnwindData=0 ----
00000001802936F7  mov     [rsp+40h], rsi
00000001802936FC  mov     r15, r9
00000001802936FF  mov     [rsp+48h], rdi
0000000180293704  xor     esi, esi
0000000180293706  mov     rdi, [rcx+8]
000000018029370A  mov     r14, r8
000000018029370D  mov     rbp, rdx
0000000180293710  mov     rbx, rcx
0000000180293713  mov     rax, rdi
0000000180293716  test    rdi, rdi
0000000180293719  jz      short loc_180293744
000000018029371B  nop     dword ptr [rax+rax+00h]
0000000180293720  mov     rcx, [rbx]
0000000180293723  mov     rdx, rbp
0000000180293726  mov     rcx, [rcx+rsi*8]
000000018029372A  call    r14
000000018029372D  test    eax, eax
000000018029372F  jz      loc_1802937CA
0000000180293735  mov     rdi, [rbx+8]
0000000180293739  inc     rsi
000000018029373C  mov     rax, rdi
000000018029373F  cmp     rsi, rdi
0000000180293742  jb      short loc_180293720
0000000180293744  test    rbp, rbp
0000000180293747  jz      short loc_1802937B1
0000000180293749  mov     rcx, [rbx+10h]
000000018029374D  cmp     rcx, rdi
0000000180293750  jnz     short loc_180293782
0000000180293752  mov     eax, 200h
0000000180293757  cmp     rcx, rax
000000018029375A  cmovb   rax, rcx
000000018029375E  lea     rsi, [rcx+rax]
0000000180293762  mov     rcx, [rbx]
0000000180293765  lea     rdx, ds:0[rsi*8]
000000018029376D  call    j__realloc_base
0000000180293772  test    rax, rax
0000000180293775  jz      short loc_1802937B1
0000000180293777  mov     [rbx], rax
000000018029377A  mov     rax, [rbx+8]
000000018029377E  mov     [rbx+10h], rsi
0000000180293782  cmp     rax, rdi
0000000180293785  jbe     short loc_1802937A6
0000000180293787  nop     word ptr [rax+rax+00000000h]
0000000180293790  mov     rcx, [rbx]
0000000180293793  lea     rdx, [rcx+rax*8]
0000000180293797  dec     rax
000000018029379A  mov     rcx, [rdx-8]
000000018029379E  mov     [rdx], rcx
00000001802937A1  cmp     rax, rdi
00000001802937A4  ja      short loc_180293790
00000001802937A6  mov     rax, [rbx]
00000001802937A9  mov     [rax+rdi*8], rbp
00000001802937AD  inc     qword ptr [rbx+8]
00000001802937B1  mov     rsi, [rsp+40h]
00000001802937B6  mov     rdi, [rsp+48h]
00000001802937BB  mov     rbx, [rsp+50h]
00000001802937C0  add     rsp, 20h
00000001802937C4  pop     r15
00000001802937C6  pop     r14
00000001802937C8  pop     rbp

; ---- pdata[7714] RVA 0x2937c9..0x2937ca (1 bytes), UnwindData=0 ----
00000001802937C9  retn

; ---- pdata[7715] RVA 0x2937ca..0x2937d9 (15 bytes), UnwindData=0 ----
00000001802937CA  mov     rcx, [rbx]
00000001802937CD  mov     rdx, rbp
00000001802937D0  mov     rcx, [rcx+rsi*8]
00000001802937D4  call    r15
00000001802937D7  jmp     short loc_1802937B1
; [iterator stopped with 1 bytes remaining]

; ---- pdata[7734] RVA 0x294070..0x29407d (13 bytes), UnwindData=0 ----
0000000180294070  mov     rax, rsp
0000000180294073  push    rbx
0000000180294074  push    rbp
0000000180294075  push    rsi
0000000180294076  sub     rsp, 260h
; [iterator stopped with 6 bytes remaining]

; ---- pdata[7735] RVA 0x29407d..0x294275 (504 bytes), UnwindData=0 ----
000000018029407D  mov     [rax+8], rdi
0000000180294081  xor     edi, edi
0000000180294083  mov     [rax+10h], r12
0000000180294087  mov     esi, edi
0000000180294089  mov     [rax+18h], r14
000000018029408D  mov     r12, rcx
0000000180294090  mov     [rax+20h], r15
0000000180294094  mov     r14d, edi
0000000180294097  call    sub_18029AC30
000000018029409C  lea     rbx, [rdi-1]
00000001802940A0  mov     r15, rax
00000001802940A3  test    rax, rax
00000001802940A6  jz      loc_18029423B
00000001802940AC  xor     edx, edx
00000001802940AE  lea     rcx, [rsp+140h]
00000001802940B6  call    sub_1802956E0
00000001802940BB  lea     rcx, [rsp+20h]
00000001802940C0  lea     edx, [rdi+2]
00000001802940C3  lea     rcx, [rcx+80h]
00000001802940CA  movups  xmm0, xmmword ptr [rax]
00000001802940CD  lea     rax, [rax+80h]
00000001802940D4  movups  xmmword ptr [rcx-80h], xmm0
00000001802940D8  movups  xmm1, xmmword ptr [rax-70h]
00000001802940DC  movups  xmmword ptr [rcx-70h], xmm1
00000001802940E0  movups  xmm0, xmmword ptr [rax-60h]
00000001802940E4  movups  xmmword ptr [rcx-60h], xmm0
00000001802940E8  movups  xmm1, xmmword ptr [rax-50h]
00000001802940EC  movups  xmmword ptr [rcx-50h], xmm1
00000001802940F0  movups  xmm0, xmmword ptr [rax-40h]
00000001802940F4  movups  xmmword ptr [rcx-40h], xmm0
00000001802940F8  movups  xmm1, xmmword ptr [rax-30h]
00000001802940FC  movups  xmmword ptr [rcx-30h], xmm1
0000000180294100  movups  xmm0, xmmword ptr [rax-20h]
0000000180294104  movups  xmmword ptr [rcx-20h], xmm0
0000000180294108  movups  xmm1, xmmword ptr [rax-10h]
000000018029410C  movups  xmmword ptr [rcx-10h], xmm1
0000000180294110  sub     rdx, 1
0000000180294114  jnz     short loc_1802940C3
0000000180294116  movups  xmm0, xmmword ptr [rax]
0000000180294119  mov     r8, r15
000000018029411C  lea     rdx, [rsp+20h]
0000000180294121  movups  xmmword ptr [rcx], xmm0
0000000180294124  movups  xmm1, xmmword ptr [rax+10h]
0000000180294128  movups  xmmword ptr [rcx+10h], xmm1
000000018029412C  mov     ecx, 1
0000000180294131  call    sub_1802A7D40
0000000180294136  lea     rcx, [rsp+20h]
000000018029413B  mov     rbp, rax
000000018029413E  call    sub_18029D500
0000000180294143  test    rbp, rbp
0000000180294146  jz      short loc_1802941A2
0000000180294148  mov     rcx, rbp
000000018029414B  call    _wcsdup
0000000180294150  mov     r14, rax
0000000180294153  movzx   eax, cs:byte_1804C1628
000000018029415A  test    al, al
000000018029415C  jz      short loc_180294173
000000018029415E  lea     r8, aNhkyIhHyRcnHmh; "Nhky|ih)hy{rcn;~hmhm;dg;o|}kli#"
0000000180294165  xor     ecx, ecx
0000000180294167  lea     rdx, asc_18035FD6C; "x"
000000018029416E  call    sub_18029C6D0
0000000180294173  mov     r8, rbx
0000000180294176  nop     word ptr [rax+rax+00000000h]
0000000180294180  inc     r8
0000000180294183  cmp     [rbp+r8*2+0], si
0000000180294189  jnz     short loc_180294180
000000018029418B  add     r8, r8
000000018029418E  xor     edx, edx
0000000180294190  mov     rcx, rbp
0000000180294193  call    memset
0000000180294198  mov     rcx, rbp
000000018029419B  call    free
00000001802941A0  jmp     short loc_1802941C5
00000001802941A2  movzx   eax, cs:byte_1804C1628
00000001802941A9  test    al, al
00000001802941AB  jz      short loc_1802941C5
00000001802941AD  lea     r8, unk_180360FE0
00000001802941B4  mov     ecx, 1
00000001802941B9  lea     rdx, asc_18035FD6C; "x"
00000001802941C0  call    sub_18029C6D0
00000001802941C5  mov     r8, rbx
00000001802941C8  nop     dword ptr [rax+rax+00000000h]
00000001802941D0  inc     r8
00000001802941D3  cmp     [r15+r8*2], si
00000001802941D8  jnz     short loc_1802941D0
00000001802941DA  add     r8, r8
00000001802941DD  xor     edx, edx
00000001802941DF  mov     rcx, r15
00000001802941E2  call    memset
00000001802941E7  mov     rcx, r15
00000001802941EA  call    free
00000001802941EF  test    r14, r14
00000001802941F2  jz      short loc_18029423B
00000001802941F4  xor     edx, edx
00000001802941F6  mov     rcx, r14
00000001802941F9  call    sub_1802A50F0
00000001802941FE  mov     rsi, rax
0000000180294201  mov     r8, rbx
0000000180294204  inc     r8
0000000180294207  cmp     [r14+r8*2], di
000000018029420C  jnz     short loc_180294204
000000018029420E  add     r8, r8
0000000180294211  xor     edx, edx
0000000180294213  mov     rcx, r14
0000000180294216  call    memset
000000018029421B  mov     rcx, r14
000000018029421E  call    free
0000000180294223  mov     ebp, edi
0000000180294225  test    rsi, rsi
0000000180294228  jz      short loc_180294240
000000018029422A  mov     rdi, rbx
000000018029422D  nop     dword ptr [rax]
0000000180294230  inc     rdi
0000000180294233  cmp     [rsi+rdi*2], bp
0000000180294237  jnz     short loc_180294230
0000000180294239  jmp     short loc_180294240
000000018029423B  mov     ebp, 1
0000000180294240  lea     rdx, [rdi+1]
0000000180294244  mov     rcx, rsi
0000000180294247  call    sub_180297AD0
000000018029424C  mov     r15, [rsp+298h]
0000000180294254  mov     r14, [rsp+290h]
000000018029425C  mov     rdi, [rsp+280h]
0000000180294264  mov     [r12], rax
0000000180294268  mov     r12, [rsp+288h]
0000000180294270  test    rax, rax
0000000180294273  jnz     short loc_180294285
; [iterator stopped with 1 bytes remaining]

; ---- pdata[7736] RVA 0x294275..0x2942bf (74 bytes), UnwindData=0 ----
0000000180294275  mov     eax, 1
000000018029427A  add     rsp, 260h
0000000180294281  pop     rsi
0000000180294282  pop     rbp
0000000180294283  pop     rbx
0000000180294284  retn
0000000180294285  test    rsi, rsi
0000000180294288  jz      short loc_1802942B2
000000018029428A  nop     word ptr [rax+rax+00h]
0000000180294290  cmp     word ptr [rsi+rbx*2+2], 0
0000000180294296  lea     rbx, [rbx+1]
000000018029429A  jnz     short loc_180294290
000000018029429C  lea     r8, [rbx+rbx]
00000001802942A0  xor     edx, edx
00000001802942A2  mov     rcx, rsi
00000001802942A5  call    memset
00000001802942AA  mov     rcx, rsi
00000001802942AD  call    free
00000001802942B2  mov     eax, ebp
00000001802942B4  add     rsp, 260h
00000001802942BB  pop     rsi
00000001802942BC  pop     rbp
00000001802942BD  pop     rbx
00000001802942BE  retn

; ---- pdata[7737] RVA 0x2942c0..0x2942f0 (48 bytes), UnwindData=0 ----
00000001802942C0  mov     [rsp+10h], rbx
00000001802942C5  mov     [rsp+18h], rbp
00000001802942CA  mov     [rsp+20h], rdi
00000001802942CF  push    r14
00000001802942D1  sub     rsp, 260h
00000001802942D8  mov     r14, rcx
00000001802942DB  xor     edi, edi
00000001802942DD  call    sub_18029AC30
00000001802942E2  mov     rbp, rax
00000001802942E5  test    rax, rax
00000001802942E8  jz      loc_180294479
00000001802942EE  xor     edx, edx
; [iterator stopped with 1 bytes remaining]

; ---- pdata[7738] RVA 0x2942f0..0x294420 (304 bytes), UnwindData=0 ----
00000001802942F0  mov     [rsp+270h], rsi
00000001802942F8  lea     rcx, [rsp+140h]
0000000180294300  call    sub_1802956E0
0000000180294305  lea     rdx, [rsp+20h]
000000018029430A  lea     ecx, [rdi+2]
000000018029430D  nop     dword ptr [rax]
0000000180294310  lea     rdx, [rdx+80h]
0000000180294317  movups  xmm0, xmmword ptr [rax]
000000018029431A  lea     rax, [rax+80h]
0000000180294321  movups  xmmword ptr [rdx-80h], xmm0
0000000180294325  movups  xmm1, xmmword ptr [rax-70h]
0000000180294329  movups  xmmword ptr [rdx-70h], xmm1
000000018029432D  movups  xmm0, xmmword ptr [rax-60h]
0000000180294331  movups  xmmword ptr [rdx-60h], xmm0
0000000180294335  movups  xmm1, xmmword ptr [rax-50h]
0000000180294339  movups  xmmword ptr [rdx-50h], xmm1
000000018029433D  movups  xmm0, xmmword ptr [rax-40h]
0000000180294341  movups  xmmword ptr [rdx-40h], xmm0
0000000180294345  movups  xmm1, xmmword ptr [rax-30h]
0000000180294349  movups  xmmword ptr [rdx-30h], xmm1
000000018029434D  movups  xmm0, xmmword ptr [rax-20h]
0000000180294351  movups  xmmword ptr [rdx-20h], xmm0
0000000180294355  movups  xmm1, xmmword ptr [rax-10h]
0000000180294359  movups  xmmword ptr [rdx-10h], xmm1
000000018029435D  sub     rcx, 1
0000000180294361  jnz     short loc_180294310
0000000180294363  movups  xmm0, xmmword ptr [rax]
0000000180294366  mov     r8, rbp
0000000180294369  mov     ecx, 1
000000018029436E  movups  xmmword ptr [rdx], xmm0
0000000180294371  movups  xmm1, xmmword ptr [rax+10h]
0000000180294375  movups  xmmword ptr [rdx+10h], xmm1
0000000180294379  lea     rdx, [rsp+20h]
000000018029437E  call    sub_1802A7D40
0000000180294383  lea     rcx, [rsp+20h]
0000000180294388  mov     rsi, rax
000000018029438B  call    sub_18029D500
0000000180294390  mov     rbx, 0FFFFFFFFFFFFFFFFh
0000000180294397  test    rsi, rsi
000000018029439A  jz      short loc_1802943F2
000000018029439C  mov     rcx, rsi
000000018029439F  call    _wcsdup
00000001802943A4  movzx   ecx, cs:byte_1804C1628
00000001802943AB  mov     rdi, rax
00000001802943AE  test    cl, cl
00000001802943B0  jz      short loc_1802943C7
00000001802943B2  lea     r8, aNhkyIhHyRcnHmh; "Nhky|ih)hy{rcn;~hmhm;dg;o|}kli#"
00000001802943B9  xor     ecx, ecx
00000001802943BB  lea     rdx, asc_18035FD6C; "x"
00000001802943C2  call    sub_18029C6D0
00000001802943C7  mov     r8, rbx
00000001802943CA  nop     word ptr [rax+rax+00h]
00000001802943D0  inc     r8
00000001802943D3  cmp     word ptr [rsi+r8*2], 0
00000001802943D9  jnz     short loc_1802943D0
00000001802943DB  add     r8, r8
00000001802943DE  xor     edx, edx
00000001802943E0  mov     rcx, rsi
00000001802943E3  call    memset
00000001802943E8  mov     rcx, rsi
00000001802943EB  call    free
00000001802943F0  jmp     short loc_180294415
00000001802943F2  movzx   eax, cs:byte_1804C1628
00000001802943F9  test    al, al
00000001802943FB  jz      short loc_180294415
00000001802943FD  lea     r8, unk_180360FE0
0000000180294404  mov     ecx, 1
0000000180294409  lea     rdx, asc_18035FD6C; "x"
0000000180294410  call    sub_18029C6D0
0000000180294415  mov     rsi, [rsp+270h]
000000018029441D  mov     r8, rbx
; [iterator stopped with 2 bytes remaining]

; ---- pdata[7739] RVA 0x294420..0x294498 (120 bytes), UnwindData=0 ----
0000000180294420  inc     r8
0000000180294423  cmp     word ptr [rbp+r8*2+0], 0
000000018029442A  jnz     short loc_180294420
000000018029442C  add     r8, r8
000000018029442F  xor     edx, edx
0000000180294431  mov     rcx, rbp
0000000180294434  call    memset
0000000180294439  mov     rcx, rbp
000000018029443C  call    free
0000000180294441  test    rdi, rdi
0000000180294444  jz      short loc_180294479
0000000180294446  xor     edx, edx
0000000180294448  mov     rcx, rdi
000000018029444B  call    sub_1802A50F0
0000000180294450  mov     [r14], rax
0000000180294453  cmp     word ptr [rdi+rbx*2+2], 0
0000000180294459  lea     rbx, [rbx+1]
000000018029445D  jnz     short loc_180294453
000000018029445F  lea     r8, [rbx+rbx]
0000000180294463  xor     edx, edx
0000000180294465  mov     rcx, rdi
0000000180294468  call    memset
000000018029446D  mov     rcx, rdi
0000000180294470  call    free
0000000180294475  xor     eax, eax
0000000180294477  jmp     short loc_18029447E
0000000180294479  mov     eax, 1
000000018029447E  lea     r11, [rsp+260h]
0000000180294486  mov     rbx, [r11+18h]
000000018029448A  mov     rbp, [r11+20h]
000000018029448E  mov     rdi, [r11+28h]
0000000180294492  mov     rsp, r11
0000000180294495  pop     r14
0000000180294497  retn

; ---- pdata[7784] RVA 0x295d80..0x295dce (78 bytes), UnwindData=0 ----
0000000180295D80  mov     [rsp+10h], rbx
0000000180295D85  mov     [rsp+18h], rsi
0000000180295D8A  push    rdi
0000000180295D8B  push    r14
0000000180295D8D  push    r15
0000000180295D8F  sub     rsp, 20h
0000000180295D93  xor     esi, esi
0000000180295D95  mov     r15, rcx
0000000180295D98  mov     r14d, esi
0000000180295D9B  call    sub_1802B1BF0
0000000180295DA0  mov     rbx, rax
0000000180295DA3  test    rax, rax
0000000180295DA6  jz      loc_180295F76
0000000180295DAC  mov     r11, [rax+8]
0000000180295DB0  lea     rdi, [rsi-1]
0000000180295DB4  test    r11, r11
0000000180295DB7  jz      loc_180295EDB
0000000180295DBD  mov     r9, [rax]
0000000180295DC0  mov     r10d, esi
0000000180295DC3  mov     r8d, esi
0000000180295DC6  mov     edx, esi
0000000180295DC8  cmp     r11, 2
0000000180295DCC  jb      short loc_180295E30
; [iterator stopped with 1 bytes remaining]

; ---- pdata[7785] RVA 0x295dce..0x295e30 (98 bytes), UnwindData=0 ----
0000000180295DCE  mov     [rsp+40h], rbp
0000000180295DD3  lea     rbp, [r11-1]
0000000180295DD7  nop     word ptr [rax+rax+00000000h]
0000000180295DE0  mov     rcx, [r9+rdx*8]
0000000180295DE4  mov     rax, rdi
0000000180295DE7  nop     word ptr [rax+rax+00000000h]
0000000180295DF0  inc     rax
0000000180295DF3  cmp     [rcx+rax*2], r8w
0000000180295DF8  jnz     short loc_180295DF0
0000000180295DFA  mov     rcx, [r9+rdx*8+8]
0000000180295DFF  add     rsi, rax
0000000180295E02  mov     rax, rdi
0000000180295E05  inc     rax
0000000180295E08  cmp     [rcx+rax*2], r8w
0000000180295E0D  jnz     short loc_180295E05
0000000180295E0F  add     r10, rax
0000000180295E12  add     rdx, 2
0000000180295E16  cmp     rdx, rbp
0000000180295E19  jb      short loc_180295DE0
0000000180295E1B  mov     rbp, [rsp+40h]
0000000180295E20  cmp     rdx, r11
0000000180295E23  jnb     short loc_180295E4A
0000000180295E25  nop     word ptr [rax+rax+00000000h]
; [iterator stopped with 10 bytes remaining]

; ---- pdata[7786] RVA 0x295e30..0x295f93 (355 bytes), UnwindData=0 ----
0000000180295E30  mov     rax, [r9+rdx*8]
0000000180295E34  mov     r8, rdi
0000000180295E37  nop     word ptr [rax+rax+00000000h]
0000000180295E40  inc     r8
0000000180295E43  cmp     [rax+r8*2], r14w
0000000180295E48  jnz     short loc_180295E40
0000000180295E4A  lea     rcx, [r10+rsi]
0000000180295E4E  add     rcx, r8
0000000180295E51  lea     rcx, ds:2[rcx*2]
0000000180295E59  call    j__malloc_base
0000000180295E5E  mov     rsi, rax
0000000180295E61  test    rax, rax
0000000180295E64  jz      short loc_180295EDB
0000000180295E66  mov     rax, [rbx]
0000000180295E69  mov     rdx, rsi
0000000180295E6C  mov     rcx, [rax]
0000000180295E6F  nop
0000000180295E70  movzx   eax, word ptr [rcx]
0000000180295E73  lea     rcx, [rcx+2]
0000000180295E77  mov     [rdx], ax
0000000180295E7A  lea     rdx, [rdx+2]
0000000180295E7E  test    ax, ax
0000000180295E81  jnz     short loc_180295E70
0000000180295E83  mov     r8d, 1
0000000180295E89  cmp     r8, [rbx+8]
0000000180295E8D  jnb     short loc_180295EDB
0000000180295E8F  nop
0000000180295E90  mov     r9, [rbx]
0000000180295E93  lea     rax, [rsi-2]
0000000180295E97  nop     word ptr [rax+rax+00000000h]
0000000180295EA0  cmp     [rax+2], r14w
0000000180295EA5  lea     rax, [rax+2]
0000000180295EA9  jnz     short loc_180295EA0
0000000180295EAB  mov     r9, [r9+r8*8]
0000000180295EAF  xor     edx, edx
0000000180295EB1  nop     dword ptr [rax+00h]
0000000180295EB5  nop     word ptr [rax+rax+00000000h]
0000000180295EC0  movzx   ecx, word ptr [r9+rdx*2]
0000000180295EC5  mov     [rax+rdx*2], cx
0000000180295EC9  lea     rdx, [rdx+1]
0000000180295ECD  test    cx, cx
0000000180295ED0  jnz     short loc_180295EC0
0000000180295ED2  inc     r8
0000000180295ED5  cmp     r8, [rbx+8]
0000000180295ED9  jb      short loc_180295E90
0000000180295EDB  mov     dl, 1
0000000180295EDD  mov     rcx, rbx
0000000180295EE0  call    sub_1802933A0
0000000180295EE5  mov     rcx, rbx
0000000180295EE8  call    free
0000000180295EED  test    rsi, rsi
0000000180295EF0  jz      loc_180295F7C
0000000180295EF6  xor     edx, edx
0000000180295EF8  mov     rcx, rsi
0000000180295EFB  call    sub_1802A50F0
0000000180295F00  mov     rbx, rax
0000000180295F03  mov     r8, rdi
0000000180295F06  inc     r8
0000000180295F09  cmp     [rsi+r8*2], r14w
0000000180295F0E  jnz     short loc_180295F06
0000000180295F10  add     r8, r8
0000000180295F13  xor     edx, edx
0000000180295F15  mov     rcx, rsi
0000000180295F18  call    memset
0000000180295F1D  mov     rcx, rsi
0000000180295F20  call    free
0000000180295F25  test    rbx, rbx
0000000180295F28  jz      short loc_180295F7C
0000000180295F2A  mov     rdx, rdi
0000000180295F2D  nop     dword ptr [rax]
0000000180295F30  inc     rdx
0000000180295F33  cmp     [rbx+rdx*2], r14w
0000000180295F38  jnz     short loc_180295F30
0000000180295F3A  inc     rdx
0000000180295F3D  mov     rcx, rbx
0000000180295F40  call    sub_180297AD0
0000000180295F45  mov     [r15], rax
0000000180295F48  nop     dword ptr [rax+rax+00000000h]
0000000180295F50  cmp     [rbx+rdi*2+2], r14w
0000000180295F56  lea     rdi, [rdi+1]
0000000180295F5A  jnz     short loc_180295F50
0000000180295F5C  lea     r8, [rdi+rdi]
0000000180295F60  xor     edx, edx
0000000180295F62  mov     rcx, rbx
0000000180295F65  call    memset
0000000180295F6A  mov     rcx, rbx
0000000180295F6D  call    free
0000000180295F72  xor     eax, eax
0000000180295F74  jmp     short loc_180295F7F
0000000180295F76  mov     r14d, 1
0000000180295F7C  mov     eax, r14d
0000000180295F7F  mov     rbx, [rsp+48h]
0000000180295F84  mov     rsi, [rsp+50h]
0000000180295F89  add     rsp, 20h
0000000180295F8D  pop     r15
0000000180295F8F  pop     r14
0000000180295F91  pop     rdi
0000000180295F92  retn

; ---- pdata[7787] RVA 0x295fa0..0x295ff1 (81 bytes), UnwindData=0 ----
0000000180295FA0  mov     [rsp+10h], rbx
0000000180295FA5  mov     [rsp+18h], rsi
0000000180295FAA  push    rdi
0000000180295FAB  push    r14
0000000180295FAD  push    r15
0000000180295FAF  sub     rsp, 20h
0000000180295FB3  xor     ebx, ebx
0000000180295FB5  mov     r15, rcx
0000000180295FB8  mov     [rcx], rbx
0000000180295FBB  mov     r14d, ebx
0000000180295FBE  call    sub_1802B1BF0
0000000180295FC3  mov     rsi, rax
0000000180295FC6  test    rax, rax
0000000180295FC9  jz      loc_180296146
0000000180295FCF  mov     r11, [rax+8]
0000000180295FD3  lea     rdi, [rbx-1]
0000000180295FD7  test    r11, r11
0000000180295FDA  jz      loc_1802960FB
0000000180295FE0  mov     r9, [rax]
0000000180295FE3  mov     r10d, ebx
0000000180295FE6  mov     r8d, ebx
0000000180295FE9  mov     edx, ebx
0000000180295FEB  cmp     r11, 2
0000000180295FEF  jb      short loc_180296050
; [iterator stopped with 1 bytes remaining]

; ---- pdata[7788] RVA 0x295ff1..0x296050 (95 bytes), UnwindData=0 ----
0000000180295FF1  mov     [rsp+40h], rbp
0000000180295FF6  lea     rbp, [r11-1]
0000000180295FFA  nop     word ptr [rax+rax+00h]
0000000180296000  mov     rcx, [r9+rdx*8]
0000000180296004  mov     rax, rdi
0000000180296007  nop     word ptr [rax+rax+00000000h]
0000000180296010  inc     rax
0000000180296013  cmp     [rcx+rax*2], r8w
0000000180296018  jnz     short loc_180296010
000000018029601A  mov     rcx, [r9+rdx*8+8]
000000018029601F  add     rbx, rax
0000000180296022  mov     rax, rdi
0000000180296025  inc     rax
0000000180296028  cmp     [rcx+rax*2], r8w
000000018029602D  jnz     short loc_180296025
000000018029602F  add     r10, rax
0000000180296032  add     rdx, 2
0000000180296036  cmp     rdx, rbp
0000000180296039  jb      short loc_180296000
000000018029603B  mov     rbp, [rsp+40h]
0000000180296040  cmp     rdx, r11
0000000180296043  jnb     short loc_18029606A
0000000180296045  nop     word ptr [rax+rax+00000000h]
; [iterator stopped with 10 bytes remaining]

; ---- pdata[7789] RVA 0x296050..0x296163 (275 bytes), UnwindData=0 ----
0000000180296050  mov     rax, [r9+rdx*8]
0000000180296054  mov     r8, rdi
0000000180296057  nop     word ptr [rax+rax+00000000h]
0000000180296060  inc     r8
0000000180296063  cmp     [rax+r8*2], r14w
0000000180296068  jnz     short loc_180296060
000000018029606A  lea     rcx, [r10+rbx]
000000018029606E  add     rcx, r8
0000000180296071  lea     rcx, ds:2[rcx*2]
0000000180296079  call    j__malloc_base
000000018029607E  mov     rbx, rax
0000000180296081  test    rax, rax
0000000180296084  jz      short loc_1802960FB
0000000180296086  mov     rax, [rsi]
0000000180296089  mov     rdx, rbx
000000018029608C  mov     rcx, [rax]
000000018029608F  nop
0000000180296090  movzx   eax, word ptr [rcx]
0000000180296093  lea     rcx, [rcx+2]
0000000180296097  mov     [rdx], ax
000000018029609A  lea     rdx, [rdx+2]
000000018029609E  test    ax, ax
00000001802960A1  jnz     short loc_180296090
00000001802960A3  mov     r8d, 1
00000001802960A9  cmp     r8, [rsi+8]
00000001802960AD  jnb     short loc_1802960FB
00000001802960AF  nop
00000001802960B0  mov     r9, [rsi]
00000001802960B3  lea     rax, [rbx-2]
00000001802960B7  nop     word ptr [rax+rax+00000000h]
00000001802960C0  cmp     [rax+2], r14w
00000001802960C5  lea     rax, [rax+2]
00000001802960C9  jnz     short loc_1802960C0
00000001802960CB  mov     r9, [r9+r8*8]
00000001802960CF  xor     edx, edx
00000001802960D1  nop     dword ptr [rax+00h]
00000001802960D5  nop     word ptr [rax+rax+00000000h]
00000001802960E0  movzx   ecx, word ptr [r9+rdx*2]
00000001802960E5  mov     [rax+rdx*2], cx
00000001802960E9  lea     rdx, [rdx+1]
00000001802960ED  test    cx, cx
00000001802960F0  jnz     short loc_1802960E0
00000001802960F2  inc     r8
00000001802960F5  cmp     r8, [rsi+8]
00000001802960F9  jb      short loc_1802960B0
00000001802960FB  mov     dl, 1
00000001802960FD  mov     rcx, rsi
0000000180296100  call    sub_1802933A0
0000000180296105  mov     rcx, rsi
0000000180296108  call    free
000000018029610D  test    rbx, rbx
0000000180296110  jz      short loc_18029614C
0000000180296112  xor     edx, edx
0000000180296114  mov     rcx, rbx
0000000180296117  call    sub_1802A50F0
000000018029611C  mov     [r15], rax
000000018029611F  nop
0000000180296120  cmp     [rbx+rdi*2+2], r14w
0000000180296126  lea     rdi, [rdi+1]
000000018029612A  jnz     short loc_180296120
000000018029612C  lea     r8, [rdi+rdi]
0000000180296130  xor     edx, edx
0000000180296132  mov     rcx, rbx
0000000180296135  call    memset
000000018029613A  mov     rcx, rbx
000000018029613D  call    free
0000000180296142  xor     eax, eax
0000000180296144  jmp     short loc_18029614F
0000000180296146  mov     r14d, 1
000000018029614C  mov     eax, r14d
000000018029614F  mov     rbx, [rsp+48h]
0000000180296154  mov     rsi, [rsp+50h]
0000000180296159  add     rsp, 20h
000000018029615D  pop     r15
000000018029615F  pop     r14
0000000180296161  pop     rdi
0000000180296162  retn

; ---- pdata[7875] RVA 0x298cc0..0x298cea (42 bytes), UnwindData=0 ----
0000000180298CC0  test    rcx, rcx
0000000180298CC3  jz      locret_180298E07
0000000180298CC9  mov     [rsp+18h], rdi
0000000180298CCE  push    r14
0000000180298CD0  sub     rsp, 20h
0000000180298CD4  mov     rdi, rdx
0000000180298CD7  mov     r14, rcx
0000000180298CDA  test    rdx, rdx
0000000180298CDD  jz      loc_180298DFC
0000000180298CE3  lea     rcx, aVorheRgtyvnLP; "VORHE_RGTYVN^L_P"
; [iterator stopped with 6 bytes remaining]

; ---- pdata[7876] RVA 0x298cea..0x298d03 (25 bytes), UnwindData=0 ----
0000000180298CEA  mov     [rsp+38h], rsi
0000000180298CEF  call    sub_1802998B0
0000000180298CF4  mov     rsi, rax
0000000180298CF7  test    rax, rax
0000000180298CFA  jz      loc_180298DF7
0000000180298D00  mov     r9, [r14]
; [iterator stopped with 2 bytes remaining]

; ---- pdata[7877] RVA 0x298d03..0x298df7 (244 bytes), UnwindData=0 ----
0000000180298D03  mov     [rsp+30h], rbx
0000000180298D08  mov     rbx, 0FFFFFFFFFFFFFFFFh
0000000180298D0F  test    r9, r9
0000000180298D12  jz      loc_180298DBF
0000000180298D18  mov     r8, rbx
0000000180298D1B  nop     dword ptr [rax+rax+00h]
0000000180298D20  inc     r8
0000000180298D23  cmp     word ptr [r9+r8*2], 0
0000000180298D29  jnz     short loc_180298D20
0000000180298D2B  mov     r10, rsi
0000000180298D2E  mov     rax, r9
0000000180298D31  sub     r10, r9
0000000180298D34  movzx   edx, word ptr [rax]
0000000180298D37  movzx   ecx, word ptr [rax+r10]
0000000180298D3C  sub     edx, ecx
0000000180298D3E  jnz     short loc_180298D48
0000000180298D40  add     rax, 2
0000000180298D44  test    ecx, ecx
0000000180298D46  jnz     short loc_180298D34
0000000180298D48  test    edx, edx
0000000180298D4A  jz      short loc_180298DA3
0000000180298D4C  mov     rdx, rbx
0000000180298D4F  nop
0000000180298D50  inc     rdx
0000000180298D53  cmp     word ptr [rdi+rdx*2], 0
0000000180298D58  jnz     short loc_180298D50
0000000180298D5A  add     rdx, r8
0000000180298D5D  mov     rcx, r9
0000000180298D60  lea     rdx, ds:2[rdx*2]
0000000180298D68  call    j__realloc_base
0000000180298D6D  mov     rcx, rax
0000000180298D70  test    rax, rax
0000000180298D73  jz      short loc_180298DD0
0000000180298D75  mov     [r14], rax
0000000180298D78  sub     rcx, 2
0000000180298D7C  nop     dword ptr [rax+00h]
0000000180298D80  cmp     word ptr [rcx+2], 0
0000000180298D85  lea     rcx, [rcx+2]
0000000180298D89  jnz     short loc_180298D80
0000000180298D8B  xor     edx, edx
0000000180298D8D  nop     dword ptr [rax]
0000000180298D90  movzx   eax, word ptr [rdi+rdx*2]
0000000180298D94  mov     [rcx+rdx*2], ax
0000000180298D98  lea     rdx, [rdx+1]
0000000180298D9C  test    ax, ax
0000000180298D9F  jnz     short loc_180298D90
0000000180298DA1  jmp     short loc_180298DD0
0000000180298DA3  add     r8, r8
0000000180298DA6  xor     edx, edx
0000000180298DA8  mov     rcx, r9
0000000180298DAB  call    memset
0000000180298DB0  mov     rcx, [r14]
0000000180298DB3  call    free
0000000180298DB8  mov     qword ptr [r14], 0
0000000180298DBF  mov     rcx, rdi
0000000180298DC2  call    _wcsdup
0000000180298DC7  mov     [r14], rax
0000000180298DCA  nop     word ptr [rax+rax+00h]
0000000180298DD0  cmp     word ptr [rsi+rbx*2+2], 0
0000000180298DD6  lea     rbx, [rbx+1]
0000000180298DDA  jnz     short loc_180298DD0
0000000180298DDC  lea     r8, [rbx+rbx]
0000000180298DE0  xor     edx, edx
0000000180298DE2  mov     rcx, rsi
0000000180298DE5  call    memset
0000000180298DEA  mov     rcx, rsi
0000000180298DED  call    free
0000000180298DF2  mov     rbx, [rsp+30h]
; [iterator stopped with 4 bytes remaining]

; ---- pdata[7878] RVA 0x298df7..0x298dfc (5 bytes), UnwindData=0 ----
0000000180298DF7  mov     rsi, [rsp+38h]
; [iterator stopped with 4 bytes remaining]

; ---- pdata[7879] RVA 0x298dfc..0x298e08 (12 bytes), UnwindData=0 ----
0000000180298DFC  mov     rdi, [rsp+40h]
0000000180298E01  add     rsp, 20h
0000000180298E05  pop     r14
0000000180298E07  retn

; ---- pdata[8010] RVA 0x29da10..0x29da1e (14 bytes), UnwindData=0 ----
000000018029DA10  test    rcx, rcx
000000018029DA13  jz      locret_18029DCE2
000000018029DA19  push    rbx
000000018029DA1A  sub     rsp, 20h
; [iterator stopped with 3 bytes remaining]

; ---- pdata[8011] RVA 0x29da1e..0x29dce2 (708 bytes), UnwindData=0 ----
000000018029DA1E  mov     [rsp+30h], rsi
000000018029DA23  mov     rbx, rcx
000000018029DA26  mov     rcx, [rcx]
000000018029DA29  xor     esi, esi
000000018029DA2B  mov     [rsp+38h], rdi
000000018029DA30  mov     rdi, 0FFFFFFFFFFFFFFFFh
000000018029DA37  test    rcx, rcx
000000018029DA3A  jz      short loc_18029DA5F
000000018029DA3C  mov     r8, rdi
000000018029DA3F  nop
000000018029DA40  inc     r8
000000018029DA43  cmp     [rcx+r8*2], si
000000018029DA48  jnz     short loc_18029DA40
000000018029DA4A  add     r8, r8
000000018029DA4D  xor     edx, edx
000000018029DA4F  call    memset
000000018029DA54  mov     rcx, [rbx]
000000018029DA57  call    free
000000018029DA5C  mov     [rbx], rsi
000000018029DA5F  mov     rcx, [rbx+8]
000000018029DA63  test    rcx, rcx
000000018029DA66  jz      short loc_18029DA91
000000018029DA68  mov     r8, rdi
000000018029DA6B  nop     dword ptr [rax+rax+00h]
000000018029DA70  inc     r8
000000018029DA73  cmp     [rcx+r8*2], si
000000018029DA78  jnz     short loc_18029DA70
000000018029DA7A  add     r8, r8
000000018029DA7D  xor     edx, edx
000000018029DA7F  call    memset
000000018029DA84  mov     rcx, [rbx+8]
000000018029DA88  call    free
000000018029DA8D  mov     [rbx+8], rsi
000000018029DA91  mov     rcx, [rbx+18h]
000000018029DA95  test    rcx, rcx
000000018029DA98  jz      short loc_18029DAC1
000000018029DA9A  mov     r8, rdi
000000018029DA9D  nop     dword ptr [rax]
000000018029DAA0  inc     r8
000000018029DAA3  cmp     [rcx+r8*2], si
000000018029DAA8  jnz     short loc_18029DAA0
000000018029DAAA  add     r8, r8
000000018029DAAD  xor     edx, edx
000000018029DAAF  call    memset
000000018029DAB4  mov     rcx, [rbx+18h]
000000018029DAB8  call    free
000000018029DABD  mov     [rbx+18h], rsi
000000018029DAC1  mov     rcx, [rbx+20h]
000000018029DAC5  test    rcx, rcx
000000018029DAC8  jz      short loc_18029DAF1
000000018029DACA  mov     r8, rdi
000000018029DACD  nop     dword ptr [rax]
000000018029DAD0  inc     r8
000000018029DAD3  cmp     [rcx+r8*2], si
000000018029DAD8  jnz     short loc_18029DAD0
000000018029DADA  add     r8, r8
000000018029DADD  xor     edx, edx
000000018029DADF  call    memset
000000018029DAE4  mov     rcx, [rbx+20h]
000000018029DAE8  call    free
000000018029DAED  mov     [rbx+20h], rsi
000000018029DAF1  mov     rcx, [rbx+28h]
000000018029DAF5  test    rcx, rcx
000000018029DAF8  jz      short loc_18029DB21
000000018029DAFA  mov     r8, rdi
000000018029DAFD  nop     dword ptr [rax]
000000018029DB00  inc     r8
000000018029DB03  cmp     [rcx+r8*2], si
000000018029DB08  jnz     short loc_18029DB00
000000018029DB0A  add     r8, r8
000000018029DB0D  xor     edx, edx
000000018029DB0F  call    memset
000000018029DB14  mov     rcx, [rbx+28h]
000000018029DB18  call    free
000000018029DB1D  mov     [rbx+28h], rsi
000000018029DB21  mov     rcx, [rbx+40h]
000000018029DB25  test    rcx, rcx
000000018029DB28  jz      short loc_18029DB51
000000018029DB2A  mov     r8, rdi
000000018029DB2D  nop     dword ptr [rax]
000000018029DB30  inc     r8
000000018029DB33  cmp     [rcx+r8*2], si
000000018029DB38  jnz     short loc_18029DB30
000000018029DB3A  add     r8, r8
000000018029DB3D  xor     edx, edx
000000018029DB3F  call    memset
000000018029DB44  mov     rcx, [rbx+40h]
000000018029DB48  call    free
000000018029DB4D  mov     [rbx+40h], rsi
000000018029DB51  mov     rcx, [rbx+48h]
000000018029DB55  test    rcx, rcx
000000018029DB58  jz      short loc_18029DB81
000000018029DB5A  mov     r8, rdi
000000018029DB5D  nop     dword ptr [rax]
000000018029DB60  inc     r8
000000018029DB63  cmp     [rcx+r8*2], si
000000018029DB68  jnz     short loc_18029DB60
000000018029DB6A  add     r8, r8
000000018029DB6D  xor     edx, edx
000000018029DB6F  call    memset
000000018029DB74  mov     rcx, [rbx+48h]
000000018029DB78  call    free
000000018029DB7D  mov     [rbx+48h], rsi
000000018029DB81  mov     rcx, [rbx+50h]
000000018029DB85  test    rcx, rcx
000000018029DB88  jz      short loc_18029DBB1
000000018029DB8A  mov     r8, rdi
000000018029DB8D  nop     dword ptr [rax]
000000018029DB90  inc     r8
000000018029DB93  cmp     [rcx+r8*2], si
000000018029DB98  jnz     short loc_18029DB90
000000018029DB9A  add     r8, r8
000000018029DB9D  xor     edx, edx
000000018029DB9F  call    memset
000000018029DBA4  mov     rcx, [rbx+50h]
000000018029DBA8  call    free
000000018029DBAD  mov     [rbx+50h], rsi
000000018029DBB1  mov     rcx, [rbx+68h]
000000018029DBB5  test    rcx, rcx
000000018029DBB8  jz      short loc_18029DBE1
000000018029DBBA  mov     r8, rdi
000000018029DBBD  nop     dword ptr [rax]
000000018029DBC0  inc     r8
000000018029DBC3  cmp     [rcx+r8*2], si
000000018029DBC8  jnz     short loc_18029DBC0
000000018029DBCA  add     r8, r8
000000018029DBCD  xor     edx, edx
000000018029DBCF  call    memset
000000018029DBD4  mov     rcx, [rbx+68h]
000000018029DBD8  call    free
000000018029DBDD  mov     [rbx+68h], rsi
000000018029DBE1  mov     rcx, [rbx+38h]
000000018029DBE5  test    rcx, rcx
000000018029DBE8  jz      short loc_18029DC11
000000018029DBEA  mov     r8, rdi
000000018029DBED  nop     dword ptr [rax]
000000018029DBF0  inc     r8
000000018029DBF3  cmp     [rcx+r8*2], si
000000018029DBF8  jnz     short loc_18029DBF0
000000018029DBFA  add     r8, r8
000000018029DBFD  xor     edx, edx
000000018029DBFF  call    memset
000000018029DC04  mov     rcx, [rbx+38h]
000000018029DC08  call    free
000000018029DC0D  mov     [rbx+38h], rsi
000000018029DC11  mov     rcx, [rbx+60h]
000000018029DC15  test    rcx, rcx
000000018029DC18  jz      short loc_18029DC41
000000018029DC1A  mov     r8, rdi
000000018029DC1D  nop     dword ptr [rax]
000000018029DC20  inc     r8
000000018029DC23  cmp     [rcx+r8*2], si
000000018029DC28  jnz     short loc_18029DC20
000000018029DC2A  add     r8, r8
000000018029DC2D  xor     edx, edx
000000018029DC2F  call    memset
000000018029DC34  mov     rcx, [rbx+60h]
000000018029DC38  call    free
000000018029DC3D  mov     [rbx+60h], rsi
000000018029DC41  mov     rcx, [rbx+10h]
000000018029DC45  test    rcx, rcx
000000018029DC48  jz      short loc_18029DC71
000000018029DC4A  mov     r8, rdi
000000018029DC4D  nop     dword ptr [rax]
000000018029DC50  inc     r8
000000018029DC53  cmp     [rcx+r8*2], si
000000018029DC58  jnz     short loc_18029DC50
000000018029DC5A  add     r8, r8
000000018029DC5D  xor     edx, edx
000000018029DC5F  call    memset
000000018029DC64  mov     rcx, [rbx+10h]
000000018029DC68  call    free
000000018029DC6D  mov     [rbx+10h], rsi
000000018029DC71  mov     rcx, [rbx+30h]
000000018029DC75  test    rcx, rcx
000000018029DC78  jz      short loc_18029DCA1
000000018029DC7A  mov     r8, rdi
000000018029DC7D  nop     dword ptr [rax]
000000018029DC80  inc     r8
000000018029DC83  cmp     [rcx+r8*2], si
000000018029DC88  jnz     short loc_18029DC80
000000018029DC8A  add     r8, r8
000000018029DC8D  xor     edx, edx
000000018029DC8F  call    memset
000000018029DC94  mov     rcx, [rbx+30h]
000000018029DC98  call    free
000000018029DC9D  mov     [rbx+30h], rsi
000000018029DCA1  mov     rcx, [rbx+58h]
000000018029DCA5  test    rcx, rcx
000000018029DCA8  jz      short loc_18029DCD3
000000018029DCAA  nop     word ptr [rax+rax+00h]
000000018029DCB0  cmp     [rcx+rdi*2+2], si
000000018029DCB5  lea     rdi, [rdi+1]
000000018029DCB9  jnz     short loc_18029DCB0
000000018029DCBB  lea     r8, [rdi+rdi]
000000018029DCBF  xor     edx, edx
000000018029DCC1  call    memset
000000018029DCC6  mov     rcx, [rbx+58h]
000000018029DCCA  call    free
000000018029DCCF  mov     [rbx+58h], rsi
000000018029DCD3  mov     rdi, [rsp+38h]
000000018029DCD8  mov     rsi, [rsp+30h]
000000018029DCDD  add     rsp, 20h
000000018029DCE1  pop     rbx

; ---- pdata[8012] RVA 0x29dce2..0x29dce3 (1 bytes), UnwindData=0 ----
000000018029DCE2  retn

; ---- pdata[8025] RVA 0x29e170..0x29e17e (14 bytes), UnwindData=0 ----
000000018029E170  test    rcx, rcx
000000018029E173  jz      locret_18029E21E
000000018029E179  push    rsi
000000018029E17A  sub     rsp, 20h
; [iterator stopped with 3 bytes remaining]

; ---- pdata[8026] RVA 0x29e17e..0x29e195 (23 bytes), UnwindData=0 ----
000000018029E17E  mov     [rsp+38h], rbp
000000018029E183  mov     rsi, rcx
000000018029E186  xor     ebp, ebp
000000018029E188  mov     [rsp+40h], rdi
000000018029E18D  mov     edi, ebp
000000018029E18F  cmp     [rcx+8], rbp
000000018029E193  jbe     short loc_18029E1FD
; [iterator stopped with 1 bytes remaining]

; ---- pdata[8027] RVA 0x29e195..0x29e1fd (104 bytes), UnwindData=0 ----
000000018029E195  mov     [rsp+30h], rbx
000000018029E19A  nop     word ptr [rax+rax+00h]
000000018029E1A0  mov     rax, [rsi]
000000018029E1A3  mov     rbx, [rax+rdi*8]
000000018029E1A7  mov     rcx, [rbx]
000000018029E1AA  test    rcx, rcx
000000018029E1AD  jz      short loc_18029E1D5
000000018029E1AF  mov     r8, 0FFFFFFFFFFFFFFFFh
000000018029E1B6  inc     r8
000000018029E1B9  cmp     [rcx+r8*2], bp
000000018029E1BE  jnz     short loc_18029E1B6
000000018029E1C0  add     r8, r8
000000018029E1C3  xor     edx, edx
000000018029E1C5  call    memset
000000018029E1CA  mov     rcx, [rbx]
000000018029E1CD  call    free
000000018029E1D2  mov     [rbx], rbp
000000018029E1D5  mov     rcx, [rbx+8]
000000018029E1D9  test    rcx, rcx
000000018029E1DC  jz      short loc_18029E1E7
000000018029E1DE  call    free
000000018029E1E3  mov     [rbx+8], rbp
000000018029E1E7  mov     rcx, rbx
000000018029E1EA  call    free
000000018029E1EF  inc     rdi
000000018029E1F2  cmp     rdi, [rsi+8]
000000018029E1F6  jb      short loc_18029E1A0
000000018029E1F8  mov     rbx, [rsp+30h]
; [iterator stopped with 4 bytes remaining]

; ---- pdata[8028] RVA 0x29e1fd..0x29e21e (33 bytes), UnwindData=0 ----
000000018029E1FD  xor     edx, edx
000000018029E1FF  mov     rcx, rsi
000000018029E202  call    sub_1802933A0
000000018029E207  mov     rcx, rsi
000000018029E20A  call    free
000000018029E20F  mov     rdi, [rsp+40h]
000000018029E214  mov     rbp, [rsp+38h]
000000018029E219  add     rsp, 20h
000000018029E21D  pop     rsi

; ---- pdata[8029] RVA 0x29e21e..0x29e21f (1 bytes), UnwindData=0 ----
000000018029E21E  retn

; ---- pdata[8037] RVA 0x29e360..0x29e36e (14 bytes), UnwindData=0 ----
000000018029E360  test    rcx, rcx
000000018029E363  jz      locret_18029E42D
000000018029E369  push    rsi
000000018029E36A  sub     rsp, 20h
; [iterator stopped with 3 bytes remaining]

; ---- pdata[8038] RVA 0x29e36e..0x29e389 (27 bytes), UnwindData=0 ----
000000018029E36E  mov     [rsp+38h], rbp
000000018029E373  mov     rsi, rcx
000000018029E376  xor     ebp, ebp
000000018029E378  mov     [rsp+40h], rdi
000000018029E37D  mov     edi, ebp
000000018029E37F  cmp     [rcx+8], rbp
000000018029E383  jbe     loc_18029E40C
; [iterator stopped with 5 bytes remaining]

; ---- pdata[8039] RVA 0x29e389..0x29e40c (131 bytes), UnwindData=0 ----
000000018029E389  mov     [rsp+30h], rbx
000000018029E38E  xchg    ax, ax
000000018029E390  mov     rax, [rsi]
000000018029E393  mov     rbx, [rax+rdi*8]
000000018029E397  mov     rcx, [rbx]
000000018029E39A  test    rcx, rcx
000000018029E39D  jz      short loc_18029E3C5
000000018029E39F  mov     r8, 0FFFFFFFFFFFFFFFFh
000000018029E3A6  inc     r8
000000018029E3A9  cmp     [rcx+r8*2], bp
000000018029E3AE  jnz     short loc_18029E3A6
000000018029E3B0  add     r8, r8
000000018029E3B3  xor     edx, edx
000000018029E3B5  call    memset
000000018029E3BA  mov     rcx, [rbx]
000000018029E3BD  call    free
000000018029E3C2  mov     [rbx], rbp
000000018029E3C5  mov     rcx, [rbx+8]
000000018029E3C9  test    rcx, rcx
000000018029E3CC  jz      short loc_18029E3F6
000000018029E3CE  mov     r8, 0FFFFFFFFFFFFFFFFh
000000018029E3D5  inc     r8
000000018029E3D8  cmp     [rcx+r8*2], bp
000000018029E3DD  jnz     short loc_18029E3D5
000000018029E3DF  add     r8, r8
000000018029E3E2  xor     edx, edx
000000018029E3E4  call    memset
000000018029E3E9  mov     rcx, [rbx+8]
000000018029E3ED  call    free
000000018029E3F2  mov     [rbx+8], rbp
000000018029E3F6  mov     rcx, rbx
000000018029E3F9  call    free
000000018029E3FE  inc     rdi
000000018029E401  cmp     rdi, [rsi+8]
000000018029E405  jb      short loc_18029E390
000000018029E407  mov     rbx, [rsp+30h]
; [iterator stopped with 4 bytes remaining]

; ---- pdata[8040] RVA 0x29e40c..0x29e42d (33 bytes), UnwindData=0 ----
000000018029E40C  xor     edx, edx
000000018029E40E  mov     rcx, rsi
000000018029E411  call    sub_1802933A0
000000018029E416  mov     rcx, rsi
000000018029E419  call    free
000000018029E41E  mov     rdi, [rsp+40h]
000000018029E423  mov     rbp, [rsp+38h]
000000018029E428  add     rsp, 20h
000000018029E42C  pop     rsi

; ---- pdata[8041] RVA 0x29e42d..0x29e42e (1 bytes), UnwindData=0 ----
000000018029E42D  retn

; ---- pdata[8403] RVA 0x2b1510..0x2b153f (47 bytes), UnwindData=0 ----
00000001802B1510  dq 8D48552024748948h, 0E0EC8148A9246Ch, 0FE8F67E8C9330000h
; [iterator stopped with 46 bytes remaining]

; ---- pdata[8404] RVA 0x2b153f..0x2b1750 (529 bytes), UnwindData=0 ----
00000001802B153F  dq 8D48552024748948h, 0E0EC8148A9246Ch, 0FE8F67E8C9330000h
; [iterator stopped with 528 bytes remaining]

; ---- pdata[8405] RVA 0x2b1750..0x2b177a (42 bytes), UnwindData=0 ----
00000001802B1750  dq 8D48552024748948h, 0E0EC8148A9246Ch, 0FE8F67E8C9330000h
; [iterator stopped with 41 bytes remaining]

; ---- pdata[8406] RVA 0x2b177a..0x2b178b (17 bytes), UnwindData=0 ----
00000001802B177A  dq 8D48552024748948h, 0E0EC8148A9246Ch, 0FE8F67E8C9330000h
; [iterator stopped with 16 bytes remaining]

; ---- pdata[8407] RVA 0x2b1790..0x2b17bd (45 bytes), UnwindData=0 ----
00000001802B1790  dq 8D48552024748948h, 0E0EC8148A9246Ch, 0FE8F67E8C9330000h
; [iterator stopped with 44 bytes remaining]

; ---- pdata[8408] RVA 0x2b17bd..0x2b19e0 (547 bytes), UnwindData=0 ----
00000001802B17BD  dq 8D48552024748948h, 0E0EC8148A9246Ch, 0FE8F67E8C9330000h
; [iterator stopped with 546 bytes remaining]

; ---- pdata[8409] RVA 0x2b19e0..0x2b1a0b (43 bytes), UnwindData=0 ----
00000001802B19E0  dq 8D48552024748948h, 0E0EC8148A9246Ch, 0FE8F67E8C9330000h
; [iterator stopped with 42 bytes remaining]

; ---- pdata[8410] RVA 0x2b1a0b..0x2b1a16 (11 bytes), UnwindData=0 ----
00000001802B1A0B  dq 8D48552024748948h, 0E0EC8148A9246Ch, 0FE8F67E8C9330000h
; [iterator stopped with 10 bytes remaining]

; ---- pdata[8423] RVA 0x2b20e0..0x2b2111 (49 bytes), UnwindData=0 ----
00000001802B20E0  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 48 bytes remaining]

; ---- pdata[8424] RVA 0x2b2111..0x2b2284 (371 bytes), UnwindData=0 ----
00000001802B2111  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 370 bytes remaining]

; ---- pdata[8425] RVA 0x2b2284..0x2b22bc (56 bytes), UnwindData=0 ----
00000001802B2284  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 55 bytes remaining]

; ---- pdata[8426] RVA 0x2b22c0..0x2b22f8 (56 bytes), UnwindData=0 ----
00000001802B22C0  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 55 bytes remaining]

; ---- pdata[8427] RVA 0x2b22f8..0x2b23ab (179 bytes), UnwindData=0 ----
00000001802B22F8  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 178 bytes remaining]

; ---- pdata[8428] RVA 0x2b23ab..0x2b2487 (220 bytes), UnwindData=0 ----
00000001802B23AB  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 219 bytes remaining]

; ---- pdata[8429] RVA 0x2b2487..0x2b24b0 (41 bytes), UnwindData=0 ----
00000001802B2487  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 40 bytes remaining]

; ---- pdata[8430] RVA 0x2b24b0..0x2b2520 (112 bytes), UnwindData=0 ----
00000001802B24B0  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 111 bytes remaining]

; ---- pdata[8431] RVA 0x2b2520..0x2b2551 (49 bytes), UnwindData=0 ----
00000001802B2520  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 48 bytes remaining]

; ---- pdata[8432] RVA 0x2b2551..0x2b26c4 (371 bytes), UnwindData=0 ----
00000001802B2551  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 370 bytes remaining]

; ---- pdata[8433] RVA 0x2b26c4..0x2b26fc (56 bytes), UnwindData=0 ----
00000001802B26C4  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 55 bytes remaining]

; ---- pdata[8434] RVA 0x2b2700..0x2b273f (63 bytes), UnwindData=0 ----
00000001802B2700  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 62 bytes remaining]

; ---- pdata[8435] RVA 0x2b273f..0x2b28b0 (369 bytes), UnwindData=0 ----
00000001802B273F  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 368 bytes remaining]

; ---- pdata[8436] RVA 0x2b28b0..0x2b28eb (59 bytes), UnwindData=0 ----
00000001802B28B0  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 58 bytes remaining]

; ---- pdata[8437] RVA 0x2b28f0..0x2b2928 (56 bytes), UnwindData=0 ----
00000001802B28F0  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 55 bytes remaining]

; ---- pdata[8438] RVA 0x2b2928..0x2b29db (179 bytes), UnwindData=0 ----
00000001802B2928  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 178 bytes remaining]

; ---- pdata[8439] RVA 0x2b29db..0x2b2aaa (207 bytes), UnwindData=0 ----
00000001802B29DB  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 206 bytes remaining]

; ---- pdata[8440] RVA 0x2b2aaa..0x2b2ad0 (38 bytes), UnwindData=0 ----
00000001802B2AAA  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 37 bytes remaining]

; ---- pdata[8441] RVA 0x2b2ad0..0x2b2b40 (112 bytes), UnwindData=0 ----
00000001802B2AD0  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 111 bytes remaining]

; ---- pdata[8442] RVA 0x2b2b40..0x2b2b73 (51 bytes), UnwindData=0 ----
00000001802B2B40  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 50 bytes remaining]

; ---- pdata[8443] RVA 0x2b2b73..0x2b2d80 (525 bytes), UnwindData=0 ----
00000001802B2B73  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 524 bytes remaining]

; ---- pdata[8444] RVA 0x2b2d80..0x2b2dab (43 bytes), UnwindData=0 ----
00000001802B2D80  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 42 bytes remaining]

; ---- pdata[8445] RVA 0x2b2dab..0x2b2db8 (13 bytes), UnwindData=0 ----
00000001802B2DAB  dq 4157551824748948h, 8148B9246C8D4856h, 0F18B48000000E0ECh
; [iterator stopped with 12 bytes remaining]

; ---- pdata[8472] RVA 0x2b39d0..0x2b39f8 (40 bytes), UnwindData=0 ----
00000001802B39D0  test    rcx, rcx
00000001802B39D3  jz      locret_1802B3CAD
00000001802B39D9  push    rbp
00000001802B39DA  push    r14
00000001802B39DC  lea     rbp, [rsp-4Fh]
00000001802B39E1  sub     rsp, 0F8h
00000001802B39E8  cmp     qword ptr [rcx+8], 0
00000001802B39ED  mov     r14, rcx
00000001802B39F0  jz      loc_1802B3CA3
00000001802B39F6  xor     ecx, ecx
; [iterator stopped with 1 bytes remaining]

; ---- pdata[8473] RVA 0x2b39f8..0x2b3a1b (35 bytes), UnwindData=0 ----
00000001802B39F8  mov     [rsp+118h], rsi
00000001802B3A00  call    sub_18029A490
00000001802B3A05  mov     rsi, rax
00000001802B3A08  test    rax, rax
00000001802B3A0B  jz      loc_1802B3C9B
00000001802B3A11  mov     rcx, cs:OldFileName
00000001802B3A18  xorps   xmm1, xmm1
; [iterator stopped with 2 bytes remaining]

; ---- pdata[8474] RVA 0x2b3a1b..0x2b3a6c (81 bytes), UnwindData=0 ----
00000001802B3A1B  mov     [rsp+110h], rbx
00000001802B3A23  xorps   xmm0, xmm0
00000001802B3A26  mov     [rsp+120h], rdi
00000001802B3A2E  mov     [rsp+0F0h], r12
00000001802B3A36  xor     r12d, r12d
00000001802B3A39  mov     [rsp+0E0h], r15
00000001802B3A41  movups  xmmword ptr [rsp+20h], xmm0
00000001802B3A46  lea     r15, [r12-1]
00000001802B3A4B  movups  xmmword ptr [rbp-79h], xmm0
00000001802B3A4F  movups  xmmword ptr [rbp-69h], xmm1
00000001802B3A53  movups  xmmword ptr [rbp-59h], xmm1
00000001802B3A57  movups  xmmword ptr [rbp-49h], xmm1
00000001802B3A5B  movups  xmmword ptr [rbp-39h], xmm1
00000001802B3A5F  test    rcx, rcx
00000001802B3A62  jz      loc_1802B3BEB
00000001802B3A68  lea     rcx, [rbp-9]
; [iterator stopped with 3 bytes remaining]

; ---- pdata[8475] RVA 0x2b3a6c..0x2b3beb (383 bytes), UnwindData=0 ----
00000001802B3A6C  mov     [rsp+0E8h], r13
00000001802B3A74  call    sub_1802B0100
00000001802B3A79  lea     rcx, [rbp-29h]
00000001802B3A7D  movups  xmm0, xmmword ptr [rax+10h]
00000001802B3A81  movups  xmm2, xmmword ptr [rax]
00000001802B3A84  movups  xmm1, xmmword ptr [rax+20h]
00000001802B3A88  movaps  xmmword ptr [rbp-59h], xmm0
00000001802B3A8C  movq    r13, xmm2
00000001802B3A91  movups  xmm0, xmmword ptr [rax+30h]
00000001802B3A95  mov     rdx, r13
00000001802B3A98  movaps  xmmword ptr [rbp-69h], xmm2
00000001802B3A9C  movaps  xmmword ptr [rbp-39h], xmm0
00000001802B3AA0  movaps  xmmword ptr [rbp-49h], xmm1
00000001802B3AA4  call    sub_1802AFD30
00000001802B3AA9  mov     edi, r12d
00000001802B3AAC  movups  xmm0, xmmword ptr [rax]
00000001802B3AAF  movups  xmmword ptr [rsp+20h], xmm0
00000001802B3AB4  movups  xmm1, xmmword ptr [rax+10h]
00000001802B3AB8  movups  xmmword ptr [rbp-79h], xmm1
00000001802B3ABC  cmp     [r14+8], r12
00000001802B3AC0  jbe     loc_1802B3BA1
00000001802B3AC6  mov     rbx, [rsp+28h]
00000001802B3ACB  xor     r15d, r15d
00000001802B3ACE  mov     r12, [rsp+20h]
00000001802B3AD3  mov     r11b, 1
00000001802B3AD6  mov     r9, r15
00000001802B3AD9  test    rbx, rbx
00000001802B3ADC  jz      short loc_1802B3B4B
00000001802B3ADE  xchg    ax, ax
00000001802B3AE0  mov     r10, [r12+r9*8]
00000001802B3AE4  mov     r8, rsi
00000001802B3AE7  mov     rax, [r10]
00000001802B3AEA  sub     r8, rax
00000001802B3AED  nop     dword ptr [rax]
00000001802B3AF0  movzx   edx, word ptr [rax]
00000001802B3AF3  movzx   ecx, word ptr [rax+r8]
00000001802B3AF8  sub     edx, ecx
00000001802B3AFA  jnz     short loc_1802B3B04
00000001802B3AFC  add     rax, 2
00000001802B3B00  test    ecx, ecx
00000001802B3B02  jnz     short loc_1802B3AF0
00000001802B3B04  test    edx, edx
00000001802B3B06  jnz     short loc_1802B3B3E
00000001802B3B08  mov     rax, [r14]
00000001802B3B0B  mov     r8, [r10+8]
00000001802B3B0F  mov     rax, [rax+rdi*8]
00000001802B3B13  sub     r8, rax
00000001802B3B16  nop     word ptr [rax+rax+00000000h]
00000001802B3B20  movzx   edx, word ptr [rax]
00000001802B3B23  movzx   ecx, word ptr [rax+r8]
00000001802B3B28  sub     edx, ecx
00000001802B3B2A  jnz     short loc_1802B3B34
00000001802B3B2C  add     rax, 2
00000001802B3B30  test    ecx, ecx
00000001802B3B32  jnz     short loc_1802B3B20
00000001802B3B34  test    edx, edx
00000001802B3B36  movzx   r11d, r11b
00000001802B3B3A  cmovz   r11d, r15d
00000001802B3B3E  inc     r9
00000001802B3B41  cmp     r9, rbx
00000001802B3B44  jb      short loc_1802B3AE0
00000001802B3B46  test    r11b, r11b
00000001802B3B49  jz      short loc_1802B3B8A
00000001802B3B4B  mov     ecx, 10h
00000001802B3B50  call    j__malloc_base
00000001802B3B55  mov     rcx, rsi
00000001802B3B58  mov     rbx, rax
00000001802B3B5B  call    _wcsdup
00000001802B3B60  mov     [rbx], rax
00000001802B3B63  mov     rcx, [r14]
00000001802B3B66  mov     rcx, [rcx+rdi*8]
00000001802B3B6A  call    _wcsdup
00000001802B3B6F  mov     rdx, rbx
00000001802B3B72  mov     [rbx+8], rax
00000001802B3B76  lea     rcx, [rsp+20h]
00000001802B3B7B  call    sub_180292EF0
00000001802B3B80  mov     rbx, [rsp+28h]
00000001802B3B85  mov     r12, [rsp+20h]
00000001802B3B8A  inc     rdi
00000001802B3B8D  cmp     rdi, [r14+8]
00000001802B3B91  jb      loc_1802B3AD3
00000001802B3B97  mov     r15, 0FFFFFFFFFFFFFFFFh
00000001802B3B9E  xor     r12d, r12d
00000001802B3BA1  test    r13, r13
00000001802B3BA4  jz      short loc_1802B3BCC
00000001802B3BA6  mov     r8, r15
00000001802B3BA9  nop     dword ptr [rax+00000000h]
00000001802B3BB0  inc     r8
00000001802B3BB3  cmp     byte ptr [r8+r13], 0
00000001802B3BB8  jnz     short loc_1802B3BB0
00000001802B3BBA  xor     edx, edx
00000001802B3BBC  mov     rcx, r13
00000001802B3BBF  call    memset
00000001802B3BC4  mov     rcx, r13
00000001802B3BC7  call    free
00000001802B3BCC  lea     rcx, [rsp+20h]
00000001802B3BD1  call    sub_1802B0C70
00000001802B3BD6  lea     rcx, [rbp-69h]
00000001802B3BDA  mov     [rbp-69h], rax
00000001802B3BDE  call    sub_1802B4250
00000001802B3BE3  mov     r13, [rsp+0E8h]
; [iterator stopped with 7 bytes remaining]

; ---- pdata[8476] RVA 0x2b3beb..0x2b3c70 (133 bytes), UnwindData=0 ----
00000001802B3BEB  cmp     qword ptr [rsp+28h], 0
00000001802B3BF1  mov     rdi, r12
00000001802B3BF4  jbe     short loc_1802B3C3D
00000001802B3BF6  nop     word ptr [rax+rax+00000000h]
00000001802B3C00  mov     rax, [rsp+20h]
00000001802B3C05  mov     rbx, [rax+rdi*8]
00000001802B3C09  mov     rcx, [rbx]
00000001802B3C0C  test    rcx, rcx
00000001802B3C0F  jz      short loc_1802B3C19
00000001802B3C11  call    free
00000001802B3C16  mov     [rbx], r12
00000001802B3C19  mov     rcx, [rbx+8]
00000001802B3C1D  test    rcx, rcx
00000001802B3C20  jz      short loc_1802B3C2B
00000001802B3C22  call    free
00000001802B3C27  mov     [rbx+8], r12
00000001802B3C2B  mov     rcx, rbx
00000001802B3C2E  call    free
00000001802B3C33  inc     rdi
00000001802B3C36  cmp     rdi, [rsp+28h]
00000001802B3C3B  jb      short loc_1802B3C00
00000001802B3C3D  xor     edx, edx
00000001802B3C3F  lea     rcx, [rsp+20h]
00000001802B3C44  call    sub_1802933A0
00000001802B3C49  lea     rcx, [rbp-69h]
00000001802B3C4D  call    sub_1802AF390
00000001802B3C52  mov     r12, [rsp+0F0h]
00000001802B3C5A  mov     rdi, [rsp+120h]
00000001802B3C62  mov     rbx, [rsp+110h]
00000001802B3C6A  nop     word ptr [rax+rax+00h]
; [iterator stopped with 5 bytes remaining]

; ---- pdata[8477] RVA 0x2b3c70..0x2b3c9b (43 bytes), UnwindData=0 ----
00000001802B3C70  cmp     word ptr [rsi+r15*2+2], 0
00000001802B3C77  lea     r15, [r15+1]
00000001802B3C7B  jnz     short loc_1802B3C70
00000001802B3C7D  lea     r8, [r15+r15]
00000001802B3C81  xor     edx, edx
00000001802B3C83  mov     rcx, rsi
00000001802B3C86  call    memset
00000001802B3C8B  mov     rcx, rsi
00000001802B3C8E  call    free
00000001802B3C93  mov     r15, [rsp+0E0h]
; [iterator stopped with 7 bytes remaining]

; ---- pdata[8478] RVA 0x2b3c9b..0x2b3ca3 (8 bytes), UnwindData=0 ----
00000001802B3C9B  mov     rsi, [rsp+118h]
; [iterator stopped with 7 bytes remaining]

; ---- pdata[8479] RVA 0x2b3ca3..0x2b3cae (11 bytes), UnwindData=0 ----
00000001802B3CA3  add     rsp, 0F8h
00000001802B3CAA  pop     r14
00000001802B3CAC  pop     rbp
00000001802B3CAD  retn

; ---- pdata[8480] RVA 0x2b3cb0..0x2b3cd7 (39 bytes), UnwindData=0 ----
00000001802B3CB0  test    rcx, rcx
00000001802B3CB3  jz      locret_1802B3F4C
00000001802B3CB9  push    rbp
00000001802B3CBA  push    rsi
00000001802B3CBB  lea     rbp, [rsp-4Fh]
00000001802B3CC0  sub     rsp, 0E8h
00000001802B3CC7  cmp     qword ptr [rcx+8], 0
00000001802B3CCC  mov     rsi, rcx
00000001802B3CCF  jz      loc_1802B3F43
00000001802B3CD5  xor     ecx, ecx
; [iterator stopped with 1 bytes remaining]

; ---- pdata[8481] RVA 0x2b3cd7..0x2b3cfa (35 bytes), UnwindData=0 ----
00000001802B3CD7  mov     [rsp+118h], r14
00000001802B3CDF  call    sub_18029A490
00000001802B3CE4  mov     r14, rax
00000001802B3CE7  test    rax, rax
00000001802B3CEA  jz      loc_1802B3F3B
00000001802B3CF0  mov     rcx, cs:OldFileName
00000001802B3CF7  xorps   xmm1, xmm1
; [iterator stopped with 2 bytes remaining]

; ---- pdata[8482] RVA 0x2b3cfa..0x2b3d05 (11 bytes), UnwindData=0 ----
00000001802B3CFA  mov     [rsp+100h], rbx
00000001802B3D02  xorps   xmm0, xmm0
; [iterator stopped with 2 bytes remaining]

; ---- pdata[8483] RVA 0x2b3d05..0x2b3d42 (61 bytes), UnwindData=0 ----
00000001802B3D05  mov     [rsp+108h], rdi
00000001802B3D0D  mov     [rsp+110h], r12
00000001802B3D15  xor     r12d, r12d
00000001802B3D18  movups  xmmword ptr [rbp-79h], xmm0
00000001802B3D1C  movups  xmmword ptr [rbp-69h], xmm0
00000001802B3D20  lea     rbx, [r12-1]
00000001802B3D25  movups  xmmword ptr [rbp-59h], xmm1
00000001802B3D29  movups  xmmword ptr [rbp-49h], xmm1
00000001802B3D2D  movups  xmmword ptr [rbp-39h], xmm1
00000001802B3D31  movups  xmmword ptr [rbp-29h], xmm1
00000001802B3D35  test    rcx, rcx
00000001802B3D38  jz      loc_1802B3E09
00000001802B3D3E  lea     rcx, [rbp+7]
; [iterator stopped with 3 bytes remaining]

; ---- pdata[8484] RVA 0x2b3d42..0x2b3e09 (199 bytes), UnwindData=0 ----
00000001802B3D42  mov     [rsp+0E0h], r15
00000001802B3D4A  call    sub_1802B0100
00000001802B3D4F  lea     rcx, [rbp-19h]
00000001802B3D53  movups  xmm2, xmmword ptr [rax]
00000001802B3D56  movups  xmm0, xmmword ptr [rax+10h]
00000001802B3D5A  movups  xmm1, xmmword ptr [rax+20h]
00000001802B3D5E  movaps  xmmword ptr [rbp-59h], xmm2
00000001802B3D62  psrldq  xmm2, 8
00000001802B3D67  movaps  xmmword ptr [rbp-49h], xmm0
00000001802B3D6B  movq    r15, xmm2
00000001802B3D70  movups  xmm0, xmmword ptr [rax+30h]
00000001802B3D74  mov     rdx, r15
00000001802B3D77  movaps  xmmword ptr [rbp-39h], xmm1
00000001802B3D7B  movaps  xmmword ptr [rbp-29h], xmm0
00000001802B3D7F  call    sub_1802AF530
00000001802B3D84  mov     edi, r12d
00000001802B3D87  movups  xmm0, xmmword ptr [rax]
00000001802B3D8A  movups  xmmword ptr [rbp-79h], xmm0
00000001802B3D8E  movups  xmm1, xmmword ptr [rax+10h]
00000001802B3D92  movups  xmmword ptr [rbp-69h], xmm1
00000001802B3D96  cmp     [rsi+8], r12
00000001802B3D9A  jbe     short loc_1802B3DC6
00000001802B3D9C  nop     dword ptr [rax+00h]
00000001802B3DA0  mov     rax, [rsi]
00000001802B3DA3  mov     r8, [rax+rdi*8]
00000001802B3DA7  test    r8, r8
00000001802B3DAA  jz      short loc_1802B3DBD
00000001802B3DAC  cmp     [r8], r12
00000001802B3DAF  jz      short loc_1802B3DBD
00000001802B3DB1  mov     rdx, r14
00000001802B3DB4  lea     rcx, [rbp-79h]
00000001802B3DB8  call    sub_1802B1080
00000001802B3DBD  inc     rdi
00000001802B3DC0  cmp     rdi, [rsi+8]
00000001802B3DC4  jb      short loc_1802B3DA0
00000001802B3DC6  test    r15, r15
00000001802B3DC9  jz      short loc_1802B3DEB
00000001802B3DCB  mov     r8, rbx
00000001802B3DCE  xchg    ax, ax
00000001802B3DD0  inc     r8
00000001802B3DD3  cmp     [r15+r8], r12b
00000001802B3DD7  jnz     short loc_1802B3DD0
00000001802B3DD9  xor     edx, edx
00000001802B3DDB  mov     rcx, r15
00000001802B3DDE  call    memset
00000001802B3DE3  mov     rcx, r15
00000001802B3DE6  call    free
00000001802B3DEB  lea     rcx, [rbp-79h]
00000001802B3DEF  call    sub_1802B0700
00000001802B3DF4  lea     rcx, [rbp-59h]
00000001802B3DF8  mov     [rbp-51h], rax
00000001802B3DFC  call    sub_1802B4250
00000001802B3E01  mov     r15, [rsp+0E0h]
; [iterator stopped with 7 bytes remaining]

; ---- pdata[8485] RVA 0x2b3e09..0x2b3f10 (263 bytes), UnwindData=0 ----
00000001802B3E09  mov     rdi, r12
00000001802B3E0C  cmp     [rbp-71h], r12
00000001802B3E10  jbe     loc_1802B3EE0
00000001802B3E16  nop     word ptr [rax+rax+00000000h]
00000001802B3E20  mov     rax, [rbp-79h]
00000001802B3E24  mov     rax, [rax+rdi*8]
00000001802B3E28  test    rax, rax
00000001802B3E2B  jz      loc_1802B3ED3
00000001802B3E31  mov     rax, [rax+8]
00000001802B3E35  mov     rcx, [rax]
00000001802B3E38  test    rcx, rcx
00000001802B3E3B  jz      short loc_1802B3E77
00000001802B3E3D  mov     r8, rbx
00000001802B3E40  inc     r8
00000001802B3E43  cmp     [rcx+r8*2], r12w
00000001802B3E48  jnz     short loc_1802B3E40
00000001802B3E4A  add     r8, r8
00000001802B3E4D  xor     edx, edx
00000001802B3E4F  call    memset
00000001802B3E54  mov     rax, [rbp-79h]
00000001802B3E58  mov     rcx, [rax+rdi*8]
00000001802B3E5C  mov     rcx, [rcx+8]
00000001802B3E60  mov     rcx, [rcx]
00000001802B3E63  call    free
00000001802B3E68  mov     rax, [rbp-79h]
00000001802B3E6C  mov     rcx, [rax+rdi*8]
00000001802B3E70  mov     rax, [rcx+8]
00000001802B3E74  mov     [rax], r12
00000001802B3E77  mov     rax, [rbp-79h]
00000001802B3E7B  mov     rcx, [rax+rdi*8]
00000001802B3E7F  mov     rcx, [rcx]
00000001802B3E82  test    rcx, rcx
00000001802B3E85  jz      short loc_1802B3E97
00000001802B3E87  call    free
00000001802B3E8C  mov     rax, [rbp-79h]
00000001802B3E90  mov     rcx, [rax+rdi*8]
00000001802B3E94  mov     [rcx], r12
00000001802B3E97  mov     rax, [rbp-79h]
00000001802B3E9B  mov     rcx, [rax+rdi*8]
00000001802B3E9F  mov     rcx, [rcx+8]
00000001802B3EA3  test    rcx, rcx
00000001802B3EA6  jz      short loc_1802B3EB9
00000001802B3EA8  call    free
00000001802B3EAD  mov     rax, [rbp-79h]
00000001802B3EB1  mov     rcx, [rax+rdi*8]
00000001802B3EB5  mov     [rcx+8], r12
00000001802B3EB9  mov     rax, [rbp-79h]
00000001802B3EBD  mov     rcx, [rax+rdi*8]
00000001802B3EC1  test    rcx, rcx
00000001802B3EC4  jz      short loc_1802B3ED3
00000001802B3EC6  call    free
00000001802B3ECB  mov     rax, [rbp-79h]
00000001802B3ECF  mov     [rax+rdi*8], r12
00000001802B3ED3  inc     rdi
00000001802B3ED6  cmp     rdi, [rbp-71h]
00000001802B3EDA  jb      loc_1802B3E20
00000001802B3EE0  xor     edx, edx
00000001802B3EE2  lea     rcx, [rbp-79h]
00000001802B3EE6  call    sub_1802933A0
00000001802B3EEB  lea     rcx, [rbp-59h]
00000001802B3EEF  call    sub_1802AF390
00000001802B3EF4  mov     r12, [rsp+110h]
00000001802B3EFC  mov     rdi, [rsp+108h]
00000001802B3F04  nop     dword ptr [rax+00h]
00000001802B3F08  nop     dword ptr [rax+rax+00000000h]
; [iterator stopped with 7 bytes remaining]

; ---- pdata[8486] RVA 0x2b3f10..0x2b3f3b (43 bytes), UnwindData=0 ----
00000001802B3F10  cmp     word ptr [r14+rbx*2+2], 0
00000001802B3F17  lea     rbx, [rbx+1]
00000001802B3F1B  jnz     short loc_1802B3F10
00000001802B3F1D  lea     r8, [rbx+rbx]
00000001802B3F21  xor     edx, edx
00000001802B3F23  mov     rcx, r14
00000001802B3F26  call    memset
00000001802B3F2B  mov     rcx, r14
00000001802B3F2E  call    free
00000001802B3F33  mov     rbx, [rsp+100h]
; [iterator stopped with 7 bytes remaining]

; ---- pdata[8487] RVA 0x2b3f3b..0x2b3f43 (8 bytes), UnwindData=0 ----
00000001802B3F3B  mov     r14, [rsp+118h]
; [iterator stopped with 7 bytes remaining]

; ---- pdata[8488] RVA 0x2b3f43..0x2b3f4d (10 bytes), UnwindData=0 ----
00000001802B3F43  add     rsp, 0E8h
00000001802B3F4A  pop     rsi
00000001802B3F4B  pop     rbp
00000001802B3F4C  retn

; ---- pdata[8489] RVA 0x2b3f50..0x2b3f77 (39 bytes), UnwindData=0 ----
00000001802B3F50  test    rcx, rcx
00000001802B3F53  jz      locret_1802B424D
00000001802B3F59  push    rbp
00000001802B3F5A  push    r14
00000001802B3F5C  lea     rbp, [rsp-4Fh]
00000001802B3F61  sub     rsp, 0E8h
00000001802B3F68  mov     rdx, [rcx]
00000001802B3F6B  mov     r14, rcx
00000001802B3F6E  test    rdx, rdx
00000001802B3F71  jz      loc_1802B4243
; [iterator stopped with 5 bytes remaining]

; ---- pdata[8490] RVA 0x2b3f77..0x2b3fa5 (46 bytes), UnwindData=0 ----
00000001802B3F77  mov     [rsp+100h], rbx
00000001802B3F7F  mov     rbx, 0FFFFFFFFFFFFFFFFh
00000001802B3F86  mov     rax, rbx
00000001802B3F89  nop     dword ptr [rax+00000000h]
00000001802B3F90  inc     rax
00000001802B3F93  cmp     word ptr [rdx+rax*2], 0
00000001802B3F98  jnz     short loc_1802B3F90
00000001802B3F9A  test    rax, rax
00000001802B3F9D  jz      loc_1802B423B
00000001802B3FA3  xor     ecx, ecx
; [iterator stopped with 1 bytes remaining]

; ---- pdata[8491] RVA 0x2b3fa5..0x2b3fcb (38 bytes), UnwindData=0 ----
00000001802B3FA5  mov     [rsp+0E0h], r15
00000001802B3FAD  call    sub_18029A490
00000001802B3FB2  mov     r15, rax
00000001802B3FB5  test    rax, rax
00000001802B3FB8  jz      loc_1802B4233
00000001802B3FBE  mov     rcx, cs:OldFileName
00000001802B3FC5  xorps   xmm1, xmm1
00000001802B3FC8  xorps   xmm0, xmm0
; [iterator stopped with 2 bytes remaining]

; ---- pdata[8492] RVA 0x2b3fcb..0x2b4003 (56 bytes), UnwindData=0 ----
00000001802B3FCB  mov     [rsp+110h], rdi
00000001802B3FD3  mov     [rsp+118h], r12
00000001802B3FDB  xor     r12d, r12d
00000001802B3FDE  movups  xmmword ptr [rbp-79h], xmm0
00000001802B3FE2  movups  xmmword ptr [rbp-69h], xmm0
00000001802B3FE6  movups  xmmword ptr [rbp-59h], xmm1
00000001802B3FEA  movups  xmmword ptr [rbp-49h], xmm1
00000001802B3FEE  movups  xmmword ptr [rbp-39h], xmm1
00000001802B3FF2  movups  xmmword ptr [rbp-29h], xmm1
00000001802B3FF6  test    rcx, rcx
00000001802B3FF9  jz      loc_1802B4112
00000001802B3FFF  lea     rcx, [rbp+7]
; [iterator stopped with 3 bytes remaining]

; ---- pdata[8493] RVA 0x2b4003..0x2b40de (219 bytes), UnwindData=0 ----
00000001802B4003  mov     [rsp+108h], rsi
00000001802B400B  call    sub_1802B0100
00000001802B4010  lea     rcx, [rbp-19h]
00000001802B4014  movups  xmm2, xmmword ptr [rax]
00000001802B4017  movups  xmm0, xmmword ptr [rax+10h]
00000001802B401B  movups  xmm1, xmmword ptr [rax+20h]
00000001802B401F  movaps  xmmword ptr [rbp-59h], xmm2
00000001802B4023  psrldq  xmm2, 8
00000001802B4028  movaps  xmmword ptr [rbp-49h], xmm0
00000001802B402C  movq    rdi, xmm2
00000001802B4031  movups  xmm0, xmmword ptr [rax+30h]
00000001802B4035  mov     rdx, rdi
00000001802B4038  movaps  xmmword ptr [rbp-39h], xmm1
00000001802B403C  movaps  xmmword ptr [rbp-29h], xmm0
00000001802B4040  call    sub_1802AF530
00000001802B4045  lea     ecx, [r12+10h]
00000001802B404A  movups  xmm0, xmmword ptr [rax]
00000001802B404D  movups  xmmword ptr [rbp-79h], xmm0
00000001802B4051  movups  xmm1, xmmword ptr [rax+10h]
00000001802B4055  movups  xmmword ptr [rbp-69h], xmm1
00000001802B4059  call    j__malloc_base
00000001802B405E  mov     rsi, rax
00000001802B4061  test    rax, rax
00000001802B4064  jz      short loc_1802B40D1
00000001802B4066  mov     r8d, cs:dword_1804C14C0
00000001802B406D  mov     rdx, cs:qword_1804C14C8
00000001802B4074  mov     rcx, [r14]
00000001802B4077  call    sub_1802A4A30
00000001802B407C  mov     [rsi], rax
00000001802B407F  test    rax, rax
00000001802B4082  jz      short loc_1802B40C5
00000001802B4084  movzx   ecx, byte ptr [r14+8]
00000001802B4089  mov     r8, rsi
00000001802B408C  mov     [rsi+8], cl
00000001802B408F  mov     rdx, r15
00000001802B4092  lea     rcx, [rbp-79h]
00000001802B4096  call    sub_1802B1080
00000001802B409B  mov     rcx, [rsi]
00000001802B409E  test    rcx, rcx
00000001802B40A1  jz      short loc_1802B40C5
00000001802B40A3  mov     r8, rbx
00000001802B40A6  inc     r8
00000001802B40A9  cmp     [rcx+r8*2], r12w
00000001802B40AE  jnz     short loc_1802B40A6
00000001802B40B0  add     r8, r8
00000001802B40B3  xor     edx, edx
00000001802B40B5  call    memset
00000001802B40BA  mov     rcx, [rsi]
00000001802B40BD  call    free
00000001802B40C2  mov     [rsi], r12
00000001802B40C5  mov     rcx, rsi
00000001802B40C8  call    free
00000001802B40CD  mov     rdi, [rbp-51h]
00000001802B40D1  mov     rsi, [rsp+108h]
00000001802B40D9  test    rdi, rdi
00000001802B40DC  jz      short loc_1802B40FC
; [iterator stopped with 1 bytes remaining]

; ---- pdata[8494] RVA 0x2b40de..0x2b4210 (306 bytes), UnwindData=0 ----
00000001802B40DE  mov     r8, rbx
00000001802B40E1  inc     r8
00000001802B40E4  cmp     [rdi+r8], r12b
00000001802B40E8  jnz     short loc_1802B40E1
00000001802B40EA  xor     edx, edx
00000001802B40EC  mov     rcx, rdi
00000001802B40EF  call    memset
00000001802B40F4  mov     rcx, rdi
00000001802B40F7  call    free
00000001802B40FC  lea     rcx, [rbp-79h]
00000001802B4100  call    sub_1802B0700
00000001802B4105  lea     rcx, [rbp-59h]
00000001802B4109  mov     [rbp-51h], rax
00000001802B410D  call    sub_1802B4250
00000001802B4112  mov     rdi, r12
00000001802B4115  cmp     [rbp-71h], r12
00000001802B4119  jbe     loc_1802B41E0
00000001802B411F  nop
00000001802B4120  mov     rax, [rbp-79h]
00000001802B4124  mov     rax, [rax+rdi*8]
00000001802B4128  test    rax, rax
00000001802B412B  jz      loc_1802B41D3
00000001802B4131  mov     rax, [rax+8]
00000001802B4135  mov     rcx, [rax]
00000001802B4138  test    rcx, rcx
00000001802B413B  jz      short loc_1802B4177
00000001802B413D  mov     r8, rbx
00000001802B4140  inc     r8
00000001802B4143  cmp     [rcx+r8*2], r12w
00000001802B4148  jnz     short loc_1802B4140
00000001802B414A  add     r8, r8
00000001802B414D  xor     edx, edx
00000001802B414F  call    memset
00000001802B4154  mov     rax, [rbp-79h]
00000001802B4158  mov     rcx, [rax+rdi*8]
00000001802B415C  mov     rcx, [rcx+8]
00000001802B4160  mov     rcx, [rcx]
00000001802B4163  call    free
00000001802B4168  mov     rax, [rbp-79h]
00000001802B416C  mov     rcx, [rax+rdi*8]
00000001802B4170  mov     rax, [rcx+8]
00000001802B4174  mov     [rax], r12
00000001802B4177  mov     rax, [rbp-79h]
00000001802B417B  mov     rcx, [rax+rdi*8]
00000001802B417F  mov     rcx, [rcx]
00000001802B4182  test    rcx, rcx
00000001802B4185  jz      short loc_1802B4197
00000001802B4187  call    free
00000001802B418C  mov     rax, [rbp-79h]
00000001802B4190  mov     rcx, [rax+rdi*8]
00000001802B4194  mov     [rcx], r12
00000001802B4197  mov     rax, [rbp-79h]
00000001802B419B  mov     rcx, [rax+rdi*8]
00000001802B419F  mov     rcx, [rcx+8]
00000001802B41A3  test    rcx, rcx
00000001802B41A6  jz      short loc_1802B41B9
00000001802B41A8  call    free
00000001802B41AD  mov     rax, [rbp-79h]
00000001802B41B1  mov     rcx, [rax+rdi*8]
00000001802B41B5  mov     [rcx+8], r12
00000001802B41B9  mov     rax, [rbp-79h]
00000001802B41BD  mov     rcx, [rax+rdi*8]
00000001802B41C1  test    rcx, rcx
00000001802B41C4  jz      short loc_1802B41D3
00000001802B41C6  call    free
00000001802B41CB  mov     rax, [rbp-79h]
00000001802B41CF  mov     [rax+rdi*8], r12
00000001802B41D3  inc     rdi
00000001802B41D6  cmp     rdi, [rbp-71h]
00000001802B41DA  jb      loc_1802B4120
00000001802B41E0  xor     edx, edx
00000001802B41E2  lea     rcx, [rbp-79h]
00000001802B41E6  call    sub_1802933A0
00000001802B41EB  lea     rcx, [rbp-59h]
00000001802B41EF  call    sub_1802AF390
00000001802B41F4  mov     r12, [rsp+118h]
00000001802B41FC  mov     rdi, [rsp+110h]
00000001802B4204  nop     dword ptr [rax+00h]
00000001802B4208  nop     dword ptr [rax+rax+00000000h]
; [iterator stopped with 7 bytes remaining]

; ---- pdata[8495] RVA 0x2b4210..0x2b423b (43 bytes), UnwindData=0 ----
00000001802B4210  cmp     word ptr [r15+rbx*2+2], 0
00000001802B4217  lea     rbx, [rbx+1]
00000001802B421B  jnz     short loc_1802B4210
00000001802B421D  lea     r8, [rbx+rbx]
00000001802B4221  xor     edx, edx
00000001802B4223  mov     rcx, r15
00000001802B4226  call    memset
00000001802B422B  mov     rcx, r15
00000001802B422E  call    free
00000001802B4233  mov     r15, [rsp+0E0h]
; [iterator stopped with 7 bytes remaining]

; ---- pdata[8496] RVA 0x2b423b..0x2b4243 (8 bytes), UnwindData=0 ----
00000001802B423B  mov     rbx, [rsp+100h]
; [iterator stopped with 7 bytes remaining]

; ---- pdata[8497] RVA 0x2b4243..0x2b424e (11 bytes), UnwindData=0 ----
00000001802B4243  add     rsp, 0E8h
00000001802B424A  pop     r14
00000001802B424C  pop     rbp
00000001802B424D  retn

; ---- pdata[8504] RVA 0x2b4520..0x2b4544 (36 bytes), UnwindData=0 ----
00000001802B4520  test    rcx, rcx
00000001802B4523  jz      short locret_1802B459A
00000001802B4525  mov     [rsp+10h], rbp
00000001802B452A  mov     [rsp+18h], rsi
00000001802B452F  push    rdi
00000001802B4530  sub     rsp, 20h
00000001802B4534  mov     ebp, edx
00000001802B4536  mov     rsi, r8
00000001802B4539  mov     rdi, rcx
00000001802B453C  test    r8, r8
00000001802B453F  jz      short loc_1802B458B
00000001802B4541  mov     r8d, ebp
; [iterator stopped with 2 bytes remaining]

; ---- pdata[8505] RVA 0x2b4544..0x2b458b (71 bytes), UnwindData=0 ----
00000001802B4544  mov     [rsp+30h], rbx
00000001802B4549  add     r8, r8
00000001802B454C  xor     edx, edx
00000001802B454E  mov     rcx, rsi
00000001802B4551  call    memset
00000001802B4556  xor     ebx, ebx
00000001802B4558  test    ebp, ebp
00000001802B455A  jz      short loc_1802B4586
00000001802B455C  nop     dword ptr [rax+00h]
00000001802B4560  movzx   r9d, byte ptr [rdi]
00000001802B4564  lea     eax, [rbx+rbx]
00000001802B4567  lea     rcx, [rsi+rax*2]
00000001802B456B  mov     edx, 3
00000001802B4570  lea     r8, a02x_5; "%02x"
00000001802B4577  call    sub_1802A5B50
00000001802B457C  inc     ebx
00000001802B457E  lea     rdi, [rdi+1]
00000001802B4582  cmp     ebx, ebp
00000001802B4584  jb      short loc_1802B4560
00000001802B4586  mov     rbx, [rsp+30h]
; [iterator stopped with 4 bytes remaining]

; ---- pdata[8506] RVA 0x2b458b..0x2b459b (16 bytes), UnwindData=0 ----
00000001802B458B  mov     rbp, [rsp+38h]
00000001802B4590  mov     rsi, [rsp+40h]
00000001802B4595  add     rsp, 20h
00000001802B4599  pop     rdi
00000001802B459A  retn

; ---- pdata[8602] RVA 0x2b8d90..0x2b8df2 (98 bytes), UnwindData=0 ----
00000001802B8D90  test    rcx, rcx
00000001802B8D93  jz      short locret_1802B8DF1
00000001802B8D95  mov     [rsp+10h], rbx
00000001802B8D9A  push    rdi
00000001802B8D9B  sub     rsp, 20h
00000001802B8D9F  mov     rbx, r8
00000001802B8DA2  mov     rdi, rdx
00000001802B8DA5  test    rdx, rdx
00000001802B8DA8  jz      short loc_1802B8DE7
00000001802B8DAA  test    rbx, rbx
00000001802B8DAD  jz      short loc_1802B8DE7
00000001802B8DAF  mov     rdx, rcx
00000001802B8DB2  lea     r8, aWb_0; "wb"
00000001802B8DB9  lea     rcx, [rsp+30h]
00000001802B8DBE  call    _wfopen_s
00000001802B8DC3  mov     r9, [rsp+30h]
00000001802B8DC8  test    r9, r9
00000001802B8DCB  jz      short loc_1802B8DE7
00000001802B8DCD  mov     r8, rbx
00000001802B8DD0  mov     edx, 1
00000001802B8DD5  mov     rcx, rdi
00000001802B8DD8  call    fwrite
00000001802B8DDD  mov     rcx, [rsp+30h]
00000001802B8DE2  call    fclose
00000001802B8DE7  mov     rbx, [rsp+38h]
00000001802B8DEC  add     rsp, 20h
00000001802B8DF0  pop     rdi
00000001802B8DF1  retn

; ---- pdata[8693] RVA 0x2be350..0x2be37a (42 bytes), UnwindData=0 ----
00000001802BE350  dq 8348571024748948h, 0F18B48FA8B4820ECh, 0D285484974C98548h
; [iterator stopped with 41 bytes remaining]

; ---- pdata[8694] RVA 0x2be37a..0x2be39c (34 bytes), UnwindData=0 ----
00000001802BE37A  dq 8348571024748948h, 0F18B48FA8B4820ECh, 0D285484974C98548h
; [iterator stopped with 33 bytes remaining]

; ---- pdata[8695] RVA 0x2be39c..0x2be3be (34 bytes), UnwindData=0 ----
00000001802BE39C  dq 8348571024748948h, 0F18B48FA8B4820ECh, 0D285484974C98548h
; [iterator stopped with 33 bytes remaining]

; ---- pdata[8696] RVA 0x2be3c0..0x2be40b (75 bytes), UnwindData=0 ----
00000001802BE3C0  dq 8348571024748948h, 0F18B48FA8B4820ECh, 0D285485D74C98548h
; [iterator stopped with 74 bytes remaining]

; ---- pdata[8697] RVA 0x2be40b..0x2be42d (34 bytes), UnwindData=0 ----
00000001802BE40B  dq 8348571024748948h, 0F18B48FA8B4820ECh, 0D285485D74C98548h
; [iterator stopped with 33 bytes remaining]

; ---- pdata[8698] RVA 0x2be42d..0x2be442 (21 bytes), UnwindData=0 ----
00000001802BE42D  dq 8348571024748948h, 0F18B48FA8B4820ECh, 0D285485D74C98548h
; [iterator stopped with 20 bytes remaining]

