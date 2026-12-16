; mark_description "Intel(R) Fortran Intel(R) 64 Compiler Classic for applications running on Intel(R) 64, Version 2021.13.1 Bui";
; mark_description "ld 20240703_000000";
; mark_description "/nologo /S /MD /O2 /winapp ";
	OPTION DOTNAME
_TEXT	SEGMENT      'CODE'
TXTST0:
; -- Begin  MC21AD
_TEXT	ENDS
_TEXT	SEGMENT      'CODE'
; mark_begin;
       ALIGN     16
	PUBLIC MC21AD
; --- MC21AD
MC21AD	PROC 
; parameter 1: rcx
; parameter 2: rdx
; parameter 3: r8
; parameter 4: r9
; parameter 5: 208 + rsp
; parameter 6: 216 + rsp
; parameter 7: 224 + rsp
; parameter 8: 232 + rsp
.B1.1::                         ; Preds .B1.0
                                ; Execution count [1.00e+00]
L1::
                                                           ;5.12
        push      rbx                                           ;5.12
        push      rsi                                           ;5.12
        push      rdi                                           ;5.12
        push      r12                                           ;5.12
        push      r13                                           ;5.12
        push      r14                                           ;5.12
        push      r15                                           ;5.12
        push      rbp                                           ;5.12
        sub       rsp, 104                                      ;5.12
        mov       r10d, 1                                       ;10.8
        mov       rdi, QWORD PTR [rcx]                          ;5.12
        mov       rsi, rdi                                      ;10.57
        mov       rax, rdi                                      ;10.77
        mov       rbp, QWORD PTR [232+rsp]                      ;10.47
        shl       rsi, 4                                        ;10.57
        lea       r8, QWORD PTR [rdi*8]                         ;10.47
        shl       rax, 5                                        ;10.77
        sub       rbp, r8                                       ;10.47
        add       rsi, rbp                                      ;10.57
        lea       r11, QWORD PTR [r8+r8*2]                      ;10.67
        add       r11, rbp                                      ;10.67
        add       rbp, rax                                      ;10.77
        mov       r13, QWORD PTR [224+rsp]                      ;5.12
        test      rdi, rdi                                      ;10.8
        jle       .B1.54        ; Prob 50%                      ;10.8
                                ; LOE rdx rbp rsi rdi r8 r9 r10 r11 r13 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.2::                         ; Preds .B1.1
                                ; Execution count [9.79e-01]
        mov       rbx, QWORD PTR [216+rsp]                      ;5.12
        cmp       rdi, 4                                        ;10.8
        jl        .B1.98        ; Prob 10%                      ;10.8
                                ; LOE rdx rbx rbp rsi rdi r8 r9 r10 r11 r13 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.3::                         ; Preds .B1.2
                                ; Execution count [9.79e-01]
        mov       rax, rbx                                      ;10.8
        and       rax, 15                                       ;10.8
        je        .B1.6         ; Prob 50%                      ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r13 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.4::                         ; Preds .B1.3
                                ; Execution count [9.79e-01]
        test      rax, 7                                        ;10.8
        jne       .B1.98        ; Prob 10%                      ;10.8
                                ; LOE rdx rbx rbp rsi rdi r8 r9 r10 r11 r13 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.5::                         ; Preds .B1.4
                                ; Execution count [4.90e-01]
        mov       eax, 1                                        ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r13 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.6::                         ; Preds .B1.5 .B1.3
                                ; Execution count [9.79e-01]
        lea       r12, QWORD PTR [4+rax]                        ;10.8
        cmp       rdi, r12                                      ;10.8
        jl        .B1.98        ; Prob 10%                      ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r13 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.7::                         ; Preds .B1.6
                                ; Execution count [1.00e+00]
        mov       r12, rdi                                      ;10.8
        xor       r10d, r10d                                    ;10.8
        sub       r12, rax                                      ;10.8
        and       r12, 3                                        ;10.8
        neg       r12                                           ;10.8
        add       r12, rdi                                      ;10.8
        test      rax, rax                                      ;10.8
        jbe       .B1.11        ; Prob 2%                       ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.8::                         ; Preds .B1.7
                                ; Execution count [9.79e-01]
        mov       rcx, QWORD PTR [208+rsp]                      ;
        xor       r15d, r15d                                    ;
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.9::                         ; Preds .B1.9 .B1.8
                                ; Execution count [5.44e+00]
        mov       r14, QWORD PTR [rcx+r10*8]                    ;10.8
        dec       r14                                           ;10.8
        mov       QWORD PTR [rsi+r10*8], r14                    ;10.8
        mov       QWORD PTR [r11+r10*8], r15                    ;10.8
        mov       QWORD PTR [rbx+r10*8], r15                    ;10.8
        inc       r10                                           ;10.8
        cmp       r10, rax                                      ;10.8
        jb        .B1.9         ; Prob 82%                      ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.11::                        ; Preds .B1.9 .B1.7
                                ; Execution count [5.44e+00]
        lea       r10, QWORD PTR [r11+rax*8]                    ;10.8
        pcmpeqd   xmm1, xmm1                                    ;10.8
        pxor      xmm0, xmm0                                    ;10.8
        test      r10, 15                                       ;10.8
        je        .B1.15        ; Prob 60%                      ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r11 r12 r13 xmm0 xmm1 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.12::                        ; Preds .B1.11
                                ; Execution count [9.79e-01]
        mov       r10, QWORD PTR [208+rsp]                      ;
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 xmm0 xmm1 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.13::                        ; Preds .B1.12 .B1.13
                                ; Execution count [5.44e+00]
        movdqu    xmm2, XMMWORD PTR [r10+rax*8]                 ;10.8
        movdqu    XMMWORD PTR [r11+rax*8], xmm0                 ;10.8
        paddq     xmm2, xmm1                                    ;10.8
        movdqu    XMMWORD PTR [16+r11+rax*8], xmm0              ;10.8
        movdqu    XMMWORD PTR [rsi+rax*8], xmm2                 ;10.8
        movdqu    xmm3, XMMWORD PTR [16+r10+rax*8]              ;10.8
        paddq     xmm3, xmm1                                    ;10.8
        movdqu    XMMWORD PTR [rbx+rax*8], xmm0                 ;10.8
        movdqu    XMMWORD PTR [16+rsi+rax*8], xmm3              ;10.8
        movdqu    XMMWORD PTR [16+rbx+rax*8], xmm0              ;10.8
        add       rax, 4                                        ;10.8
        cmp       rax, r12                                      ;10.8
        jb        .B1.13        ; Prob 82%                      ;10.8
        jmp       .B1.17        ; Prob 100%                     ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 xmm0 xmm1 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.15::                        ; Preds .B1.11
                                ; Execution count [9.79e-01]
        mov       r10, QWORD PTR [208+rsp]                      ;
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 xmm0 xmm1 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.16::                        ; Preds .B1.15 .B1.16
                                ; Execution count [5.44e+00]
        movdqu    xmm2, XMMWORD PTR [r10+rax*8]                 ;10.8
        movdqu    xmm3, XMMWORD PTR [16+r10+rax*8]              ;10.8
        paddq     xmm2, xmm1                                    ;10.8
        paddq     xmm3, xmm1                                    ;10.8
        movdqu    XMMWORD PTR [rsi+rax*8], xmm2                 ;10.8
        movdqu    XMMWORD PTR [16+rsi+rax*8], xmm3              ;10.8
        movdqu    XMMWORD PTR [r11+rax*8], xmm0                 ;10.8
        movdqu    XMMWORD PTR [rbx+rax*8], xmm0                 ;10.8
        movdqu    XMMWORD PTR [16+r11+rax*8], xmm0              ;10.8
        movdqu    XMMWORD PTR [16+rbx+rax*8], xmm0              ;10.8
        add       rax, 4                                        ;10.8
        cmp       rax, r12                                      ;10.8
        jb        .B1.16        ; Prob 82%                      ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 xmm0 xmm1 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.17::                        ; Preds .B1.13 .B1.16
                                ; Execution count [9.79e-01]
        lea       r10, QWORD PTR [1+r12]                        ;10.8
                                ; LOE rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.18::                        ; Preds .B1.17 .B1.98
                                ; Execution count [1.00e+00]
        cmp       r12, rdi                                      ;10.8
        jae       .B1.22        ; Prob 2%                       ;10.8
                                ; LOE rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.19::                        ; Preds .B1.18
                                ; Execution count [9.79e-01]
        mov       r14, QWORD PTR [208+rsp]                      ;
        xor       r10d, r10d                                    ;
                                ; LOE rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.20::                        ; Preds .B1.20 .B1.19
                                ; Execution count [5.44e+00]
        mov       rax, QWORD PTR [r14+r12*8]                    ;10.8
        dec       rax                                           ;10.8
        mov       QWORD PTR [rsi+r12*8], rax                    ;10.8
        mov       QWORD PTR [r11+r12*8], r10                    ;10.8
        mov       QWORD PTR [rbx+r12*8], r10                    ;10.8
        inc       r12                                           ;10.8
        cmp       r12, rdi                                      ;10.8
        jb        .B1.20        ; Prob 82%                      ;10.8
                                ; LOE rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.21::                        ; Preds .B1.20
                                ; Execution count [9.79e-01]
        lea       r10, QWORD PTR [1+r12]                        ;10.8
                                ; LOE rdx rbx rbp rsi rdi r8 r9 r10 r11 r13 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.22::                        ; Preds .B1.21 .B1.18
                                ; Execution count [9.59e-01]
        mov       rax, QWORD PTR [232+rsp]                      ;10.8
        xor       ecx, ecx                                      ;10.8
        mov       r12d, 1                                       ;10.8
        mov       QWORD PTR [64+rsp], r11                       ;10.8[spill]
        mov       r15, QWORD PTR [MC21BD$IN2.0.2]               ;10.8
        mov       r14, QWORD PTR [MC21BD$II.0.2]                ;10.8
        mov       QWORD PTR [rax], -1                           ;10.8
        mov       rax, r12                                      ;10.8
        mov       QWORD PTR [48+rsp], rcx                       ;10.8[spill]
        mov       QWORD PTR [32+rsp], r8                        ;10.8[spill]
        mov       QWORD PTR [56+rsp], rdi                       ;10.8[spill]
        mov       QWORD PTR [72+rsp], rdx                       ;10.8[spill]
        mov       r13, QWORD PTR [208+rsp]                      ;10.8
        mov       r11, QWORD PTR [232+rsp]                      ;10.8
        jmp       .B1.23        ; Prob 100%                     ;10.8
                                ; LOE rax rbx rbp rsi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.53::                        ; Preds .B1.52
                                ; Execution count [4.37e+00]
        mov       QWORD PTR [48+rsp], rcx                       ;[spill]
        mov       QWORD PTR [56+rsp], rdi                       ;[spill]
        mov       r9, QWORD PTR [40+rsp]                        ;[spill]
                                ; LOE rax rbx rbp rsi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.23::                        ; Preds .B1.22 .B1.53
                                ; Execution count [5.33e+00]
        mov       QWORD PTR [88+rsp], r10                       ;10.8[spill]
        mov       ecx, 1                                        ;10.8
        lea       rdi, QWORD PTR [rax*8]                        ;10.8
                                ; LOE rax rcx rbx rbp rsi rdi r9 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.24::                        ; Preds .B1.44 .B1.23
                                ; Execution count [1.52e+01]
        mov       r10, QWORD PTR [-8+r13+rdi]                   ;10.8
        lea       rdx, QWORD PTR [rsi+rdi]                      ;10.8
        mov       r8, QWORD PTR [-8+rdx]                        ;10.8
        test      r8, r8                                        ;10.8
        jl        .B1.31        ; Prob 16%                      ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.25::                        ; Preds .B1.24
                                ; Execution count [1.27e+01]
        mov       r14, QWORD PTR [-8+r9+rdi]                    ;10.8
        lea       r15, QWORD PTR [-1+r14+r10]                   ;10.8
        mov       QWORD PTR [MC21BD$IN2.0.2], r15               ;10.8
        mov       r14, r15                                      ;10.8
        sub       r14, r8                                       ;10.8
        cmp       r15, r14                                      ;10.8
        jl        .B1.97        ; Prob 10%                      ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.26::                        ; Preds .B1.25
                                ; Execution count [1.15e+01]
        mov       r13, QWORD PTR [72+rsp]                       ;[spill]
                                ; LOE rax rdx rcx rbx rbp rsi rdi r9 r10 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.27::                        ; Preds .B1.28 .B1.26
                                ; Execution count [5.39e+01]
        mov       r11, QWORD PTR [-8+r13+r14*8]                 ;10.8
        lea       r8, QWORD PTR [rbx+r11*8]                     ;10.8
        cmp       QWORD PTR [-8+r8], 0                          ;10.8
        je        .B1.96        ; Prob 4%                       ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.28::                        ; Preds .B1.27
                                ; Execution count [5.17e+01]
        inc       r14                                           ;10.8
        cmp       r14, r15                                      ;10.8
        jle       .B1.27        ; Prob 82%                      ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.29::                        ; Preds .B1.28
                                ; Execution count [9.31e+00]
        mov       QWORD PTR [88+rsp], r11                       ;[spill]
        mov       r13, QWORD PTR [208+rsp]                      ;
        mov       r11, QWORD PTR [232+rsp]                      ;
        mov       QWORD PTR [MC21BD$II.0.2], r14                ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.30::                        ; Preds .B1.29 .B1.97
                                ; Execution count [1.06e+01]
        mov       QWORD PTR [-8+rdx], -1                        ;10.8
                                ; LOE rax rcx rbx rbp rsi rdi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.31::                        ; Preds .B1.30 .B1.24
                                ; Execution count [1.27e+01]
        dec       r10                                           ;10.8
        mov       QWORD PTR [-8+rbp+rdi], r10                   ;10.8
        mov       edi, 1                                        ;10.8
        mov       QWORD PTR [80+rsp], rsi                       ;10.8[spill]
        mov       r10, QWORD PTR [88+rsp]                       ;10.8[spill]
        mov       rsi, QWORD PTR [64+rsp]                       ;10.8[spill]
        mov       rbx, QWORD PTR [72+rsp]                       ;10.8[spill]
                                ; LOE rax rcx rbx rbp rsi rdi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.32::                        ; Preds .B1.36 .B1.31
                                ; Execution count [3.27e+01]
        mov       rdx, QWORD PTR [-8+rbp+rax*8]                 ;10.8
        test      rdx, rdx                                      ;10.8
        jl        .B1.35        ; Prob 16%                      ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.33::                        ; Preds .B1.32
                                ; Execution count [2.75e+01]
        mov       r8, QWORD PTR [-8+r9+rax*8]                   ;10.8
        mov       r14, QWORD PTR [-8+r13+rax*8]                 ;10.8
        lea       r15, QWORD PTR [-1+r8+r14]                    ;10.8
        mov       QWORD PTR [MC21BD$IN2.0.2], r15               ;10.8
        mov       r14, r15                                      ;10.8
        sub       r14, rdx                                      ;10.8
        cmp       r15, r14                                      ;10.8
        jge       .B1.38        ; Prob 50%                      ;10.8
                                ; LOE rax rcx rbx rbp rsi rdi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.34::                        ; Preds .B1.40 .B1.33
                                ; Execution count [1.37e+01]
        mov       QWORD PTR [MC21BD$II.0.2], r14                ;10.8
                                ; LOE rax rcx rbx rbp rsi rdi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.35::                        ; Preds .B1.34 .B1.32
                                ; Execution count [2.53e+01]
        mov       rax, QWORD PTR [-8+r11+rax*8]                 ;10.8
        cmp       rax, -1                                       ;10.8
        je        .B1.56        ; Prob 4%                       ;10.8
                                ; LOE rax rcx rbx rbp rsi rdi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.36::                        ; Preds .B1.35
                                ; Execution count [2.43e+01]
        inc       rdi                                           ;10.8
        cmp       rdi, r12                                      ;10.8
        jle       .B1.32        ; Prob 82%                      ;10.8
                                ; LOE rax rcx rbx rbp rsi rdi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.37::                        ; Preds .B1.36
                                ; Execution count [4.38e+00]
        mov       QWORD PTR [88+rsp], r10                       ;[spill]
        lea       rdi, QWORD PTR [rax*8]                        ;10.8
        mov       rbx, QWORD PTR [216+rsp]                      ;
        mov       rsi, QWORD PTR [80+rsp]                       ;[spill]
        jmp       .B1.44        ; Prob 100%                     ;
                                ; LOE rax rcx rbx rbp rsi rdi r9 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.38::                        ; Preds .B1.33
                                ; Execution count [1.37e+01]
        mov       r10, QWORD PTR [-8+rbx+r14*8]                 ;10.8
        lea       rdx, QWORD PTR [rsi+r10*8]                    ;10.8
        lea       r8, QWORD PTR [r10*8]                         ;10.8
        cmp       r12, QWORD PTR [-8+rdx]                       ;10.8
        jne       .B1.42        ; Prob 20%                      ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.40::                        ; Preds .B1.38 .B1.41
                                ; Execution count [3.19e+01]
        inc       r14                                           ;10.8
        cmp       r14, r15                                      ;10.8
        jg        .B1.34        ; Prob 20%                      ;10.8
                                ; LOE rax rcx rbx rbp rsi rdi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.41::                        ; Preds .B1.40
                                ; Execution count [2.55e+01]
        mov       r10, QWORD PTR [-8+rbx+r14*8]                 ;10.8
        lea       rdx, QWORD PTR [rsi+r10*8]                    ;10.8
        lea       r8, QWORD PTR [r10*8]                         ;10.8
        cmp       r12, QWORD PTR [-8+rdx]                       ;10.8
        je        .B1.40        ; Prob 82%                      ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.42::                        ; Preds .B1.38 .B1.41
                                ; Execution count [4.60e+00]
        mov       QWORD PTR [88+rsp], r10                       ;[spill]
        mov       rbx, QWORD PTR [216+rsp]                      ;
        mov       rsi, QWORD PTR [80+rsp]                       ;[spill]
        mov       QWORD PTR [MC21BD$II.0.2], r14                ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi r8 r9 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.43::                        ; Preds .B1.42
                                ; Execution count [7.34e+00]
        mov       r10, rax                                      ;10.8
        mov       rax, QWORD PTR [-8+r8+rbx]                    ;10.8
        mov       QWORD PTR [-8+rdx], r12                       ;10.8
        mov       rdx, r15                                      ;10.8
        sub       rdx, r14                                      ;10.8
        dec       rdx                                           ;10.8
        lea       rdi, QWORD PTR [rax*8]                        ;10.8
        mov       QWORD PTR [-8+r11+rdi], r10                   ;10.8
        mov       QWORD PTR [-8+rbp+r10*8], rdx                 ;10.8
                                ; LOE rax rcx rbx rbp rsi rdi r9 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.44::                        ; Preds .B1.37 .B1.43
                                ; Execution count [1.20e+01]
        inc       rcx                                           ;10.8
        cmp       rcx, r12                                      ;10.8
        jle       .B1.24        ; Prob 82%                      ;10.8
                                ; LOE rax rcx rbx rbp rsi rdi r9 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.45::                        ; Preds .B1.44
                                ; Execution count [2.16e+00]
        mov       r10, QWORD PTR [88+rsp]                       ;[spill]
        lea       rdx, QWORD PTR [rsi+rdi]                      ;10.8
        lea       r8, QWORD PTR [rbx+r10*8]                     ;10.8
                                ; LOE rax rdx rbx rbp rsi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.103::                       ; Preds .B1.96 .B1.45
                                ; Execution count [2.16e+00]
        mov       QWORD PTR [40+rsp], r9                        ;[spill]
        mov       rcx, QWORD PTR [48+rsp]                       ;[spill]
        mov       rdi, QWORD PTR [56+rsp]                       ;[spill]
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.46::                        ; Preds .B1.103 .B1.93
                                ; Execution count [4.43e+00]
        mov       r9, r15                                       ;10.8
        inc       rcx                                           ;10.8
        sub       r9, r14                                       ;10.8
        dec       r9                                            ;10.8
        mov       QWORD PTR [-8+rdx], r9                        ;10.8
        mov       edx, 1                                        ;10.8
        mov       QWORD PTR [-8+r8], rax                        ;10.8
        test      r12, r12                                      ;10.8
        jle       .B1.51        ; Prob 2%                       ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.47::                        ; Preds .B1.46
                                ; Execution count [4.33e+00]
        mov       r8, QWORD PTR [72+rsp]                        ;[spill]
        mov       r9, QWORD PTR [40+rsp]                        ;[spill]
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.48::                        ; Preds .B1.49 .B1.47
                                ; Execution count [1.26e+01]
        mov       rax, QWORD PTR [-8+r11+rax*8]                 ;10.8
        cmp       rax, -1                                       ;10.8
        je        .B1.51        ; Prob 20%                      ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.49::                        ; Preds .B1.48
                                ; Execution count [1.01e+01]
        inc       rdx                                           ;10.8
        mov       r14, QWORD PTR [-8+r9+rax*8]                  ;10.8
        add       r14, QWORD PTR [-8+r13+rax*8]                 ;10.8
        sub       r14, QWORD PTR [-8+rbp+rax*8]                 ;10.8
        add       r14, -2                                       ;10.8
        mov       QWORD PTR [MC21BD$II.0.2], r14                ;10.8
        mov       r10, QWORD PTR [-8+r8+r14*8]                  ;10.8
        mov       QWORD PTR [-8+rbx+r10*8], rax                 ;10.8
        cmp       rdx, r12                                      ;10.8
        jle       .B1.48        ; Prob 82%                      ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.51::                        ; Preds .B1.48 .B1.49 .B1.46 .B1.56
                                ; Execution count [5.44e+00]
        inc       r12                                           ;10.8
        cmp       r12, rdi                                      ;10.8
        jg        .B1.57        ; Prob 18%                      ;10.8
                                ; LOE rcx rbx rbp rsi rdi r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.52::                        ; Preds .B1.51
                                ; Execution count [4.46e+00]
        mov       rax, r12                                      ;10.8
        mov       QWORD PTR [-8+r11+r12*8], -1                  ;10.8
        test      r12, r12                                      ;10.8
        jle       .B1.93        ; Prob 2%                       ;10.8
        jmp       .B1.53        ; Prob 100%                     ;10.8
                                ; LOE rax rcx rbx rbp rsi rdi r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.54::                        ; Preds .B1.1
                                ; Execution count [5.00e-01]
        mov       QWORD PTR [r13], 0                            ;10.8
                                ; LOE xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.55::                        ; Preds .B1.57 .B1.83 .B1.84 .B1.54
                                ; Execution count [1.00e+00]
        add       rsp, 104                                      ;11.1
        pop       rbp                                           ;11.1
        pop       r15                                           ;11.1
        pop       r14                                           ;11.1
        pop       r13                                           ;11.1
        pop       r12                                           ;11.1
        pop       rdi                                           ;11.1
        pop       rsi                                           ;11.1
        pop       rbx                                           ;11.1
        ret                                                     ;11.1
                                ; LOE
.B1.56::                        ; Preds .B1.35
                                ; Execution count [1.01e+00]: Infreq
        mov       rbx, QWORD PTR [216+rsp]                      ;
        mov       rsi, QWORD PTR [80+rsp]                       ;[spill]
        mov       rcx, QWORD PTR [48+rsp]                       ;[spill]
        mov       rdi, QWORD PTR [56+rsp]                       ;[spill]
        mov       QWORD PTR [40+rsp], r9                        ;[spill]
        jmp       .B1.51        ; Prob 100%                     ;
                                ; LOE rcx rbx rbp rsi rdi r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.57::                        ; Preds .B1.51
                                ; Execution count [9.79e-01]: Infreq
        mov       r13, QWORD PTR [224+rsp]                      ;
        mov       r8, QWORD PTR [32+rsp]                        ;[spill]
        mov       QWORD PTR [r13], rcx                          ;10.8
        cmp       rcx, rdi                                      ;10.8
        je        .B1.55        ; Prob 50%                      ;10.8
                                ; LOE rbx rbp rsi rdi r8 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.58::                        ; Preds .B1.57
                                ; Execution count [2.50e-03]: Infreq
        cmp       rdi, 12                                       ;10.8
        jle       .B1.86        ; Prob 0%                       ;10.8
                                ; LOE rbx rbp rsi rdi r8 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.59::                        ; Preds .B1.58
                                ; Execution count [5.00e-01]: Infreq
        mov       rcx, rsi                                      ;10.8
        xor       edx, edx                                      ;10.8
        call      _intel_fast_memset                            ;10.8
                                ; LOE rbx rbp rsi rdi xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.60::                        ; Preds .B1.59
                                ; Execution count [5.00e-01]: Infreq
        mov       rdx, rdi                                      ;10.8
        shr       rdx, 1                                        ;10.8
                                ; LOE rdx rbx rbp rsi rdi xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.61::                        ; Preds .B1.60 .B1.91 .B1.90
                                ; Execution count [5.00e-01]: Infreq
        xor       eax, eax                                      ;10.8
        mov       r11d, 1                                       ;10.8
        xor       r10d, r10d                                    ;10.8
        xor       r9d, r9d                                      ;10.8
        xor       r8d, r8d                                      ;10.8
        test      rdx, rdx                                      ;10.8
        jbe       .B1.71        ; Prob 2%                       ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.63::                        ; Preds .B1.61 .B1.69
                                ; Execution count [1.36e+00]: Infreq
        mov       r12, QWORD PTR [r9+rbx]                       ;10.8
        lea       r11, QWORD PTR [1+r8]                         ;10.8
        test      r12, r12                                      ;10.8
        je        .B1.65        ; Prob 50%                      ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.64::                        ; Preds .B1.63
                                ; Execution count [6.80e-01]: Infreq
        mov       QWORD PTR [-8+rsi+r12*8], r11                 ;10.8
        jmp       .B1.66        ; Prob 100%                     ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.65::                        ; Preds .B1.63
                                ; Execution count [6.80e-01]: Infreq
        inc       rax                                           ;10.8
        mov       QWORD PTR [-8+rbp+rax*8], r11                 ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.66::                        ; Preds .B1.64 .B1.65
                                ; Execution count [1.36e+00]: Infreq
        mov       r12, QWORD PTR [8+r9+rbx]                     ;10.8
        lea       r11, QWORD PTR [2+r8]                         ;10.8
        test      r12, r12                                      ;10.8
        je        .B1.68        ; Prob 50%                      ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.67::                        ; Preds .B1.66
                                ; Execution count [6.80e-01]: Infreq
        mov       QWORD PTR [-8+rsi+r12*8], r11                 ;10.8
        jmp       .B1.69        ; Prob 100%                     ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.68::                        ; Preds .B1.66
                                ; Execution count [6.80e-01]: Infreq
        inc       rax                                           ;10.8
        mov       QWORD PTR [-8+rbp+rax*8], r11                 ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.69::                        ; Preds .B1.67 .B1.68
                                ; Execution count [1.36e+00]: Infreq
        inc       r10                                           ;10.8
        add       r9, 16                                        ;10.8
        add       r8, 2                                         ;10.8
        cmp       r10, rdx                                      ;10.8
        jb        .B1.63        ; Prob 64%                      ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.70::                        ; Preds .B1.69
                                ; Execution count [4.90e-01]: Infreq
        lea       r11, QWORD PTR [1+r10+r10]                    ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r11 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.71::                        ; Preds .B1.70 .B1.61
                                ; Execution count [5.00e-01]: Infreq
        lea       r8, QWORD PTR [-1+r11]                        ;10.8
        cmp       r8, rdi                                       ;10.8
        jae       .B1.75        ; Prob 2%                       ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r11 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.72::                        ; Preds .B1.71
                                ; Execution count [4.90e-01]: Infreq
        mov       r8, QWORD PTR [rbx+r8*8]                      ;10.8
        test      r8, r8                                        ;10.8
        je        .B1.74        ; Prob 50%                      ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r11 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.73::                        ; Preds .B1.72
                                ; Execution count [2.45e-01]: Infreq
        mov       QWORD PTR [-8+rsi+r8*8], r11                  ;10.8
        jmp       .B1.75        ; Prob 100%                     ;10.8
                                ; LOE rdx rbx rbp rsi rdi xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.74::                        ; Preds .B1.72
                                ; Execution count [2.45e-01]: Infreq
        mov       QWORD PTR [rbp+rax*8], r11                    ;10.8
                                ; LOE rdx rbx rbp rsi rdi xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.75::                        ; Preds .B1.71 .B1.73 .B1.74
                                ; Execution count [4.90e-01]: Infreq
        xor       r10d, r10d                                    ;10.8
        mov       r11d, 1                                       ;10.8
        xor       r9d, r9d                                      ;10.8
        xor       r8d, r8d                                      ;10.8
        xor       eax, eax                                      ;10.8
        test      rdx, rdx                                      ;10.8
        jbe       .B1.83        ; Prob 2%                       ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.77::                        ; Preds .B1.75 .B1.81
                                ; Execution count [1.36e+00]: Infreq
        cmp       QWORD PTR [r8+rsi], 0                         ;10.8
        jne       .B1.79        ; Prob 50%                      ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.78::                        ; Preds .B1.77
                                ; Execution count [6.80e-01]: Infreq
        inc       r10                                           ;10.8
        lea       r11, QWORD PTR [1+rax]                        ;10.8
        mov       r12, QWORD PTR [-8+rbp+r10*8]                 ;10.8
        mov       QWORD PTR [-8+rbx+r12*8], r11                 ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.79::                        ; Preds .B1.78 .B1.77
                                ; Execution count [1.36e+00]: Infreq
        cmp       QWORD PTR [8+r8+rsi], 0                       ;10.8
        jne       .B1.81        ; Prob 50%                      ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.80::                        ; Preds .B1.79
                                ; Execution count [6.80e-01]: Infreq
        inc       r10                                           ;10.8
        lea       r11, QWORD PTR [2+rax]                        ;10.8
        mov       r12, QWORD PTR [-8+rbp+r10*8]                 ;10.8
        mov       QWORD PTR [-8+rbx+r12*8], r11                 ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.81::                        ; Preds .B1.80 .B1.79
                                ; Execution count [1.36e+00]: Infreq
        inc       r9                                            ;10.8
        add       r8, 16                                        ;10.8
        add       rax, 2                                        ;10.8
        cmp       r9, rdx                                       ;10.8
        jb        .B1.77        ; Prob 64%                      ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.82::                        ; Preds .B1.81
                                ; Execution count [4.90e-01]: Infreq
        lea       r11, QWORD PTR [1+r9+r9]                      ;10.8
                                ; LOE rbx rbp rsi rdi r10 r11 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.83::                        ; Preds .B1.82 .B1.75
                                ; Execution count [5.00e-01]: Infreq
        lea       rax, QWORD PTR [-1+r11]                       ;10.8
        cmp       rax, rdi                                      ;10.8
        jae       .B1.55        ; Prob 2%                       ;10.8
                                ; LOE rax rbx rbp rsi r10 r11 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.84::                        ; Preds .B1.83
                                ; Execution count [4.90e-01]: Infreq
        cmp       QWORD PTR [rsi+rax*8], 0                      ;10.8
        jne       .B1.55        ; Prob 50%                      ;10.8
                                ; LOE rbx rbp r10 r11 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.85::                        ; Preds .B1.84
                                ; Execution count [2.45e-01]: Infreq
        mov       rax, QWORD PTR [rbp+r10*8]                    ;10.8
        mov       QWORD PTR [-8+rbx+rax*8], r11                 ;10.8
        add       rsp, 104                                      ;10.8
        pop       rbp                                           ;10.8
        pop       r15                                           ;10.8
        pop       r14                                           ;10.8
        pop       r13                                           ;10.8
        pop       r12                                           ;10.8
        pop       rdi                                           ;10.8
        pop       rsi                                           ;10.8
        pop       rbx                                           ;10.8
        ret                                                     ;10.8
                                ; LOE xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.86::                        ; Preds .B1.58
                                ; Execution count [5.11e-01]: Infreq
        mov       rdx, rdi                                      ;10.8
        xor       r8d, r8d                                      ;10.8
        mov       r9d, 1                                        ;10.8
        xor       eax, eax                                      ;10.8
        shr       rdx, 1                                        ;10.8
        je        .B1.90        ; Prob 2%                       ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.87::                        ; Preds .B1.86
                                ; Execution count [5.00e-01]: Infreq
        xor       r9d, r9d                                      ;
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.88::                        ; Preds .B1.88 .B1.87
                                ; Execution count [1.39e+00]: Infreq
        inc       r8                                            ;10.8
        mov       QWORD PTR [rax+rsi], r9                       ;10.8
        mov       QWORD PTR [8+rax+rsi], r9                     ;10.8
        add       rax, 16                                       ;10.8
        cmp       r8, rdx                                       ;10.8
        jb        .B1.88        ; Prob 64%                      ;10.8
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.89::                        ; Preds .B1.88
                                ; Execution count [5.00e-01]: Infreq
        lea       r9, QWORD PTR [1+r8+r8]                       ;10.8
                                ; LOE rdx rbx rbp rsi rdi r9 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.90::                        ; Preds .B1.89 .B1.86
                                ; Execution count [5.11e-01]: Infreq
        dec       r9                                            ;10.8
        cmp       r9, rdi                                       ;10.8
        jae       .B1.61        ; Prob 2%                       ;10.8
                                ; LOE rdx rbx rbp rsi rdi r9 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.91::                        ; Preds .B1.90
                                ; Execution count [5.00e-01]: Infreq
        mov       QWORD PTR [rsi+r9*8], 0                       ;10.8
        jmp       .B1.61        ; Prob 100%                     ;10.8
                                ; LOE rdx rbx rbp rsi rdi xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.93::                        ; Preds .B1.52
                                ; Execution count [9.25e-02]: Infreq
        lea       rdx, QWORD PTR [rsi+r12*8]                    ;10.8
        lea       r8, QWORD PTR [rbx+r10*8]                     ;10.8
        jmp       .B1.46        ; Prob 100%                     ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.96::                        ; Preds .B1.27
                                ; Execution count [2.15e+00]: Infreq
        mov       r13, QWORD PTR [208+rsp]                      ;
        mov       r10, r11                                      ;
        mov       r11, QWORD PTR [232+rsp]                      ;
        mov       QWORD PTR [MC21BD$II.0.2], r14                ;10.8
        jmp       .B1.103       ; Prob 100%                     ;10.8
                                ; LOE rax rdx rbx rbp rsi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.97::                        ; Preds .B1.25
                                ; Execution count [1.27e+00]: Infreq
        mov       QWORD PTR [MC21BD$II.0.2], r14                ;10.8
        jmp       .B1.30        ; Prob 100%                     ;10.8
                                ; LOE rax rdx rcx rbx rbp rsi rdi r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.98::                        ; Preds .B1.2 .B1.4 .B1.6
                                ; Execution count [9.79e-02]: Infreq
        xor       r12d, r12d                                    ;10.8
        jmp       .B1.18        ; Prob 100%                     ;10.8
        ALIGN     16
                                ; LOE rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B1.101::
; mark_end;
MC21AD ENDP
_TEXT	ENDS
.xdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.unwind.MC21AD.B1_B98	DD	593921
	DD	1343013392
	DD	3758747659
	DD	3221606407
	DD	1610772483
	DD	12289
.xdata	ENDS
.pdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.pdata.MC21AD.B1_B98	DD	imagerel .B1.1
	DD	imagerel .B1.101
	DD	imagerel .unwind.MC21AD.B1_B98
.pdata	ENDS
_DATA	SEGMENT      'DATA'
_DATA	ENDS
; -- End  MC21AD
_TEXT	SEGMENT      'CODE'
; -- Begin  MC21BD
_TEXT	ENDS
_TEXT	SEGMENT      'CODE'
; mark_begin;
       ALIGN     16
	PUBLIC MC21BD
; --- MC21BD
MC21BD	PROC 
; parameter 1: rcx
; parameter 2: rdx
; parameter 3: r8
; parameter 4: r9
; parameter 5: 176 + rsp
; parameter 6: 184 + rsp
; parameter 7: 192 + rsp
; parameter 8: 200 + rsp
; parameter 9: 208 + rsp
; parameter 10: 216 + rsp
; parameter 11: 224 + rsp
.B2.1::                         ; Preds .B2.0
                                ; Execution count [1.00e+00]
L32::
                                                          ;13.12
        push      rdi                                           ;13.12
        push      r12                                           ;13.12
        push      r13                                           ;13.12
        push      r14                                           ;13.12
        push      r15                                           ;13.12
        push      rbp                                           ;13.12
        sub       rsp, 88                                       ;13.12
        mov       rax, rcx                                      ;13.12
        mov       rcx, QWORD PTR [192+rsp]                      ;13.12
        mov       r13, r9                                       ;13.12
        mov       r14, rdx                                      ;13.12
        mov       r9d, 1                                        ;22.3
        mov       rdi, QWORD PTR [rax]                          ;22.3
        test      rdi, rdi                                      ;22.3
        jle       .B2.54        ; Prob 50%                      ;22.3
                                ; LOE rcx rbx rsi rdi r9 r13 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.2::                         ; Preds .B2.1
                                ; Execution count [9.79e-01]
        mov       r12, QWORD PTR [184+rsp]                      ;13.12
        mov       rbp, QWORD PTR [208+rsp]                      ;13.12
        mov       r15, QWORD PTR [216+rsp]                      ;13.12
        cmp       rdi, 4                                        ;22.3
        jl        .B2.98        ; Prob 10%                      ;22.3
                                ; LOE rcx rbx rbp rsi rdi r9 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.3::                         ; Preds .B2.2
                                ; Execution count [9.79e-01]
        mov       rax, r12                                      ;22.3
        and       rax, 15                                       ;22.3
        je        .B2.6         ; Prob 50%                      ;22.3
                                ; LOE rax rcx rbx rbp rsi rdi r9 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.4::                         ; Preds .B2.3
                                ; Execution count [9.79e-01]
        test      rax, 7                                        ;22.3
        jne       .B2.98        ; Prob 10%                      ;22.3
                                ; LOE rcx rbx rbp rsi rdi r9 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.5::                         ; Preds .B2.4
                                ; Execution count [4.90e-01]
        mov       eax, 1                                        ;22.3
                                ; LOE rax rcx rbx rbp rsi rdi r9 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.6::                         ; Preds .B2.5 .B2.3
                                ; Execution count [9.79e-01]
        lea       rdx, QWORD PTR [4+rax]                        ;22.3
        cmp       rdi, rdx                                      ;22.3
        jl        .B2.98        ; Prob 10%                      ;22.3
                                ; LOE rax rcx rbx rbp rsi rdi r9 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.7::                         ; Preds .B2.6
                                ; Execution count [1.00e+00]
        mov       rdx, rdi                                      ;22.3
        xor       r8d, r8d                                      ;22.3
        sub       rdx, rax                                      ;22.3
        and       rdx, 3                                        ;22.3
        neg       rdx                                           ;22.3
        add       rdx, rdi                                      ;22.3
        test      rax, rax                                      ;22.3
        jbe       .B2.11        ; Prob 2%                       ;22.3
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.8::                         ; Preds .B2.7
                                ; Execution count [9.79e-01]
        mov       r11, QWORD PTR [176+rsp]                      ;
        xor       r10d, r10d                                    ;
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.9::                         ; Preds .B2.9 .B2.8
                                ; Execution count [5.44e+00]
        mov       r9, QWORD PTR [r11+r8*8]                      ;23.14
        dec       r9                                            ;23.5
        mov       QWORD PTR [rbp+r8*8], r9                      ;23.5
        mov       QWORD PTR [r15+r8*8], r10                     ;24.5
        mov       QWORD PTR [r12+r8*8], r10                     ;25.5
        inc       r8                                            ;22.3
        cmp       r8, rax                                       ;22.3
        jb        .B2.9         ; Prob 82%                      ;22.3
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.11::                        ; Preds .B2.9 .B2.7
                                ; Execution count [5.44e+00]
        lea       r8, QWORD PTR [r15+rax*8]                     ;24.5
        pcmpeqd   xmm1, xmm1                                    ;23.5
        pxor      xmm0, xmm0                                    ;24.5
        test      r8, 15                                        ;22.3
        je        .B2.15        ; Prob 60%                      ;22.3
                                ; LOE rax rdx rcx rbx rbp rsi rdi r12 r13 r14 r15 xmm0 xmm1 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.12::                        ; Preds .B2.11
                                ; Execution count [9.79e-01]
        mov       r8, QWORD PTR [176+rsp]                       ;
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r12 r13 r14 r15 xmm0 xmm1 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.13::                        ; Preds .B2.12 .B2.13
                                ; Execution count [5.44e+00]
        movdqu    xmm2, XMMWORD PTR [r8+rax*8]                  ;23.14
        movdqu    XMMWORD PTR [r15+rax*8], xmm0                 ;24.5
        paddq     xmm2, xmm1                                    ;23.5
        movdqu    XMMWORD PTR [16+r15+rax*8], xmm0              ;24.5
        movdqu    XMMWORD PTR [rbp+rax*8], xmm2                 ;23.5
        movdqu    xmm3, XMMWORD PTR [16+r8+rax*8]               ;23.14
        paddq     xmm3, xmm1                                    ;23.5
        movdqu    XMMWORD PTR [r12+rax*8], xmm0                 ;25.5
        movdqu    XMMWORD PTR [16+rbp+rax*8], xmm3              ;23.5
        movdqu    XMMWORD PTR [16+r12+rax*8], xmm0              ;25.5
        add       rax, 4                                        ;22.3
        cmp       rax, rdx                                      ;22.3
        jb        .B2.13        ; Prob 82%                      ;22.3
        jmp       .B2.17        ; Prob 100%                     ;22.3
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r12 r13 r14 r15 xmm0 xmm1 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.15::                        ; Preds .B2.11
                                ; Execution count [9.79e-01]
        mov       r8, QWORD PTR [176+rsp]                       ;
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r12 r13 r14 r15 xmm0 xmm1 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.16::                        ; Preds .B2.15 .B2.16
                                ; Execution count [5.44e+00]
        movdqu    xmm2, XMMWORD PTR [r8+rax*8]                  ;23.14
        movdqu    xmm3, XMMWORD PTR [16+r8+rax*8]               ;23.14
        paddq     xmm2, xmm1                                    ;23.5
        paddq     xmm3, xmm1                                    ;23.5
        movdqu    XMMWORD PTR [rbp+rax*8], xmm2                 ;23.5
        movdqu    XMMWORD PTR [16+rbp+rax*8], xmm3              ;23.5
        movdqu    XMMWORD PTR [r15+rax*8], xmm0                 ;24.5
        movdqu    XMMWORD PTR [r12+rax*8], xmm0                 ;25.5
        movdqu    XMMWORD PTR [16+r15+rax*8], xmm0              ;24.5
        movdqu    XMMWORD PTR [16+r12+rax*8], xmm0              ;25.5
        add       rax, 4                                        ;22.3
        cmp       rax, rdx                                      ;22.3
        jb        .B2.16        ; Prob 82%                      ;22.3
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r12 r13 r14 r15 xmm0 xmm1 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.17::                        ; Preds .B2.13 .B2.16
                                ; Execution count [9.79e-01]
        lea       r9, QWORD PTR [1+rdx]                         ;22.3
                                ; LOE rdx rcx rbx rbp rsi rdi r9 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.18::                        ; Preds .B2.17 .B2.98
                                ; Execution count [1.00e+00]
        cmp       rdx, rdi                                      ;22.3
        jae       .B2.22        ; Prob 2%                       ;22.3
                                ; LOE rdx rcx rbx rbp rsi rdi r9 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.19::                        ; Preds .B2.18
                                ; Execution count [9.79e-01]
        mov       r9, QWORD PTR [176+rsp]                       ;
        xor       r8d, r8d                                      ;
                                ; LOE rdx rcx rbx rbp rsi rdi r8 r9 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.20::                        ; Preds .B2.20 .B2.19
                                ; Execution count [5.44e+00]
        mov       rax, QWORD PTR [r9+rdx*8]                     ;23.14
        dec       rax                                           ;23.5
        mov       QWORD PTR [rbp+rdx*8], rax                    ;23.5
        mov       QWORD PTR [r15+rdx*8], r8                     ;24.5
        mov       QWORD PTR [r12+rdx*8], r8                     ;25.5
        inc       rdx                                           ;22.3
        cmp       rdx, rdi                                      ;22.3
        jb        .B2.20        ; Prob 82%                      ;22.3
                                ; LOE rdx rcx rbx rbp rsi rdi r8 r9 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.21::                        ; Preds .B2.20
                                ; Execution count [9.79e-01]
        lea       r9, QWORD PTR [1+rdx]                         ;26.3
                                ; LOE rcx rbx rbp rsi rdi r9 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.22::                        ; Preds .B2.21 .B2.18
                                ; Execution count [9.59e-01]
        mov       r8, QWORD PTR [200+rsp]                       ;13.12
        xor       eax, eax                                      ;27.3
        mov       r10d, 1                                       ;28.3
        mov       QWORD PTR [72+rsp], r14                       ;30.5[spill]
        mov       QWORD PTR [32+rsp], rbx                       ;30.5[spill]
        mov       rdx, QWORD PTR [MC21BD$IN2.0.2]               ;67.5
        mov       r11, QWORD PTR [MC21BD$II.0.2]                ;67.5
        mov       QWORD PTR [r8], -1                            ;29.5
        mov       r8, r10                                       ;30.5
        mov       QWORD PTR [56+rsp], rax                       ;30.5[spill]
        mov       QWORD PTR [64+rsp], rdi                       ;30.5[spill]
        mov       QWORD PTR [40+rsp], rsi                       ;30.5[spill]
        mov       r14, QWORD PTR [224+rsp]                      ;30.5
        mov       rbx, QWORD PTR [200+rsp]                      ;30.5
        mov       r15, QWORD PTR [176+rsp]                      ;30.5
        jmp       .B2.23        ; Prob 100%                     ;30.5
                                ; LOE rdx rbx rbp r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.53::                        ; Preds .B2.52
                                ; Execution count [4.37e+00]
        mov       QWORD PTR [56+rsp], rax                       ;[spill]
        mov       QWORD PTR [64+rsp], rdi                       ;[spill]
        mov       r13, QWORD PTR [48+rsp]                       ;[spill]
                                ; LOE rdx rbx rbp r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.23::                        ; Preds .B2.22 .B2.53
                                ; Execution count [5.33e+00]
        mov       QWORD PTR [80+rsp], r9                        ;71.7[spill]
        mov       edi, 1                                        ;28.3
        lea       rax, QWORD PTR [r8*8]                         ;71.7
                                ; LOE rax rdx rbx rbp rdi r8 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.24::                        ; Preds .B2.44 .B2.23
                                ; Execution count [1.52e+01]
        mov       r9, QWORD PTR [-8+r15+rax]                    ;36.24
        lea       rsi, QWORD PTR [rbp+rax]                      ;35.11
        mov       rcx, QWORD PTR [-8+rsi]                       ;35.11
        test      rcx, rcx                                      ;35.21
        jl        .B2.31        ; Prob 16%                      ;35.21
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.25::                        ; Preds .B2.24
                                ; Execution count [1.27e+01]
        mov       rdx, QWORD PTR [-8+r13+rax]                   ;36.13
        lea       rdx, QWORD PTR [-1+rdx+r9]                    ;36.9
        mov       QWORD PTR [MC21BD$IN2.0.2], rdx               ;36.9
        mov       r11, rdx                                      ;37.9
        sub       r11, rcx                                      ;37.9
        cmp       rdx, r11                                      ;38.9
        jl        .B2.97        ; Prob 10%                      ;38.9
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.26::                        ; Preds .B2.25
                                ; Execution count [1.15e+01]
        mov       r15, QWORD PTR [72+rsp]                       ;[spill]
                                ; LOE rax rdx rbx rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.27::                        ; Preds .B2.28 .B2.26
                                ; Execution count [5.39e+01]
        mov       rbp, QWORD PTR [-8+r15+r11*8]                 ;39.11
        lea       rcx, QWORD PTR [r12+rbp*8]                    ;40.15
        cmp       QWORD PTR [-8+rcx], 0                         ;40.22
        je        .B2.96        ; Prob 4%                       ;40.22
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.28::                        ; Preds .B2.27
                                ; Execution count [5.17e+01]
        inc       r11                                           ;41.9
        cmp       r11, rdx                                      ;41.9
        jle       .B2.27        ; Prob 82%                      ;41.9
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.29::                        ; Preds .B2.28
                                ; Execution count [9.31e+00]
        mov       QWORD PTR [80+rsp], rbp                       ;[spill]
        mov       rbp, QWORD PTR [208+rsp]                      ;
        mov       r15, QWORD PTR [176+rsp]                      ;
        mov       QWORD PTR [MC21BD$II.0.2], r11                ;38.9
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.30::                        ; Preds .B2.29 .B2.97
                                ; Execution count [1.06e+01]
        mov       QWORD PTR [-8+rsi], -1                        ;42.9
                                ; LOE rax rdx rbx rbp rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.31::                        ; Preds .B2.30 .B2.24
                                ; Execution count [1.27e+01]
        dec       r9                                            ;44.7
        mov       QWORD PTR [-8+r14+rax], r9                    ;44.7
        mov       eax, 1                                        ;46.7
        mov       r9, QWORD PTR [80+rsp]                        ;46.7[spill]
        mov       rbp, QWORD PTR [72+rsp]                       ;46.7[spill]
        mov       r12, QWORD PTR [216+rsp]                      ;46.7
                                ; LOE rax rdx rbx rbp rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.32::                        ; Preds .B2.36 .B2.31
                                ; Execution count [3.27e+01]
        mov       rcx, QWORD PTR [-8+r14+r8*8]                  ;47.13
        test      rcx, rcx                                      ;47.22
        jl        .B2.35        ; Prob 16%                      ;47.22
                                ; LOE rax rdx rcx rbx rbp rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.33::                        ; Preds .B2.32
                                ; Execution count [2.75e+01]
        mov       rdx, QWORD PTR [-8+r13+r8*8]                  ;48.15
        mov       rsi, QWORD PTR [-8+r15+r8*8]                  ;48.26
        lea       rdx, QWORD PTR [-1+rdx+rsi]                   ;48.11
        mov       QWORD PTR [MC21BD$IN2.0.2], rdx               ;48.11
        mov       r11, rdx                                      ;49.11
        sub       r11, rcx                                      ;49.11
        cmp       rdx, r11                                      ;50.11
        jge       .B2.38        ; Prob 50%                      ;50.11
                                ; LOE rax rdx rbx rbp rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.34::                        ; Preds .B2.40 .B2.33
                                ; Execution count [1.37e+01]
        mov       QWORD PTR [MC21BD$II.0.2], r11                ;38.9
                                ; LOE rax rdx rbx rbp rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.35::                        ; Preds .B2.34 .B2.32
                                ; Execution count [2.53e+01]
        mov       r8, QWORD PTR [-8+rbx+r8*8]                   ;61.9
        cmp       r8, -1                                        ;62.16
        je        .B2.56        ; Prob 4%                       ;62.16
                                ; LOE rax rdx rbx rbp rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.36::                        ; Preds .B2.35
                                ; Execution count [2.43e+01]
        inc       rax                                           ;63.7
        cmp       rax, r10                                      ;63.7
        jle       .B2.32        ; Prob 82%                      ;63.7
                                ; LOE rax rdx rbx rbp rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.37::                        ; Preds .B2.36
                                ; Execution count [4.38e+00]
        mov       QWORD PTR [80+rsp], r9                        ;[spill]
        lea       rax, QWORD PTR [r8*8]                         ;71.7
        mov       rbp, QWORD PTR [208+rsp]                      ;
        mov       r12, QWORD PTR [184+rsp]                      ;
        jmp       .B2.44        ; Prob 100%                     ;
                                ; LOE rax rdx rbx rbp rdi r8 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.38::                        ; Preds .B2.33
                                ; Execution count [1.37e+01]
        mov       r9, QWORD PTR [-8+rbp+r11*8]                  ;51.13
        lea       rsi, QWORD PTR [r12+r9*8]                     ;52.17
        lea       rcx, QWORD PTR [r9*8]                         ;51.13
        cmp       r10, QWORD PTR [-8+rsi]                       ;52.24
        jne       .B2.42        ; Prob 20%                      ;52.24
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.40::                        ; Preds .B2.38 .B2.41
                                ; Execution count [3.19e+01]
        inc       r11                                           ;50.11
        cmp       r11, rdx                                      ;50.11
        jg        .B2.34        ; Prob 20%                      ;50.11
                                ; LOE rax rdx rbx rbp rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.41::                        ; Preds .B2.40
                                ; Execution count [2.55e+01]
        mov       r9, QWORD PTR [-8+rbp+r11*8]                  ;51.13
        lea       rsi, QWORD PTR [r12+r9*8]                     ;52.17
        lea       rcx, QWORD PTR [r9*8]                         ;51.13
        cmp       r10, QWORD PTR [-8+rsi]                       ;52.24
        je        .B2.40        ; Prob 82%                      ;52.24
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.42::                        ; Preds .B2.38 .B2.41
                                ; Execution count [4.60e+00]
        mov       QWORD PTR [80+rsp], r9                        ;[spill]
        mov       rbp, QWORD PTR [208+rsp]                      ;
        mov       r12, QWORD PTR [184+rsp]                      ;
        mov       QWORD PTR [MC21BD$II.0.2], r11                ;38.9
                                ; LOE rdx rcx rbx rbp rsi rdi r8 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.43::                        ; Preds .B2.42
                                ; Execution count [7.34e+00]
        mov       r9, r8                                        ;53.13
        mov       r8, QWORD PTR [-8+rcx+r12]                    ;54.13
        mov       QWORD PTR [-8+rsi], r10                       ;56.13
        mov       rsi, rdx                                      ;57.13
        sub       rsi, r11                                      ;57.13
        dec       rsi                                           ;57.13
        lea       rax, QWORD PTR [r8*8]                         ;30.5
        mov       QWORD PTR [-8+rbx+rax], r9                    ;55.13
        mov       QWORD PTR [-8+r14+r9*8], rsi                  ;57.13
                                ; LOE rax rdx rbx rbp rdi r8 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.44::                        ; Preds .B2.37 .B2.43
                                ; Execution count [1.20e+01]
        inc       rdi                                           ;33.5
        cmp       rdi, r10                                      ;33.5
        jle       .B2.24        ; Prob 82%                      ;33.5
                                ; LOE rax rdx rbx rbp rdi r8 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.45::                        ; Preds .B2.44
                                ; Execution count [2.16e+00]
        mov       r9, QWORD PTR [80+rsp]                        ;[spill]
        lea       rsi, QWORD PTR [rbp+rax]                      ;67.5
        lea       rcx, QWORD PTR [r12+r9*8]                     ;68.5
                                ; LOE rdx rcx rbx rbp rsi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.103::                       ; Preds .B2.96 .B2.45
                                ; Execution count [2.16e+00]
        mov       QWORD PTR [48+rsp], r13                       ;[spill]
        mov       rax, QWORD PTR [56+rsp]                       ;[spill]
        mov       rdi, QWORD PTR [64+rsp]                       ;[spill]
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.46::                        ; Preds .B2.103 .B2.93
                                ; Execution count [4.43e+00]
        mov       r13, rdx                                      ;67.5
        inc       rax                                           ;69.5
        sub       r13, r11                                      ;67.5
        dec       r13                                           ;67.5
        mov       QWORD PTR [-8+rsi], r13                       ;67.5
        mov       esi, 1                                        ;70.5
        mov       QWORD PTR [-8+rcx], r8                        ;68.5
        test      r10, r10                                      ;70.5
        jle       .B2.51        ; Prob 2%                       ;70.5
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.47::                        ; Preds .B2.46
                                ; Execution count [4.33e+00]
        mov       r13, QWORD PTR [72+rsp]                       ;[spill]
        mov       rcx, QWORD PTR [48+rsp]                       ;[spill]
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.48::                        ; Preds .B2.49 .B2.47
                                ; Execution count [1.26e+01]
        mov       r8, QWORD PTR [-8+rbx+r8*8]                   ;71.7
        cmp       r8, -1                                        ;72.14
        je        .B2.51        ; Prob 20%                      ;72.14
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.49::                        ; Preds .B2.48
                                ; Execution count [1.01e+01]
        inc       rsi                                           ;77.5
        mov       r11, QWORD PTR [-8+rcx+r8*8]                  ;74.10
        add       r11, QWORD PTR [-8+r15+r8*8]                  ;74.20
        sub       r11, QWORD PTR [-8+r14+r8*8]                  ;74.20
        add       r11, -2                                       ;74.7
        mov       QWORD PTR [MC21BD$II.0.2], r11                ;74.7
        mov       r9, QWORD PTR [-8+r13+r11*8]                  ;75.7
        mov       QWORD PTR [-8+r12+r9*8], r8                   ;76.7
        cmp       rsi, r10                                      ;77.5
        jle       .B2.48        ; Prob 82%                      ;77.5
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.51::                        ; Preds .B2.48 .B2.49 .B2.46 .B2.56
                                ; Execution count [5.44e+00]
        inc       r10                                           ;28.3
        cmp       r10, rdi                                      ;28.3
        jg        .B2.57        ; Prob 18%                      ;28.3
                                ; LOE rax rdx rbx rbp rdi r9 r10 r11 r12 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.52::                        ; Preds .B2.51
                                ; Execution count [4.46e+00]
        mov       r8, r10                                       ;30.5
        mov       QWORD PTR [-8+rbx+r10*8], -1                  ;29.5
        test      r10, r10                                      ;33.5
        jle       .B2.93        ; Prob 2%                       ;33.5
        jmp       .B2.53        ; Prob 100%                     ;33.5
                                ; LOE rax rdx rbx rbp rdi r8 r9 r10 r11 r12 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.54::                        ; Preds .B2.1
                                ; Execution count [5.00e-01]
        mov       QWORD PTR [rcx], 0                            ;27.3
                                ; LOE rbx rsi xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.55::                        ; Preds .B2.57 .B2.83 .B2.84 .B2.85 .B2.54
                                ;      
                                ; Execution count [1.00e+00]
        add       rsp, 88                                       ;100.1
        pop       rbp                                           ;100.1
        pop       r15                                           ;100.1
        pop       r14                                           ;100.1
        pop       r13                                           ;100.1
        pop       r12                                           ;100.1
        pop       rdi                                           ;100.1
        ret                                                     ;100.1
                                ; LOE
.B2.56::                        ; Preds .B2.35
                                ; Execution count [1.01e+00]: Infreq
        mov       rbp, QWORD PTR [208+rsp]                      ;
        mov       r12, QWORD PTR [184+rsp]                      ;
        mov       QWORD PTR [48+rsp], r13                       ;[spill]
        mov       rax, QWORD PTR [56+rsp]                       ;[spill]
        mov       rdi, QWORD PTR [64+rsp]                       ;[spill]
        jmp       .B2.51        ; Prob 100%                     ;
                                ; LOE rax rdx rbx rbp rdi r9 r10 r11 r12 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.57::                        ; Preds .B2.51
                                ; Execution count [9.79e-01]: Infreq
        mov       rcx, QWORD PTR [192+rsp]                      ;
        mov       rbx, QWORD PTR [32+rsp]                       ;[spill]
        mov       rsi, QWORD PTR [40+rsp]                       ;[spill]
        mov       QWORD PTR [rcx], rax                          ;27.3
        cmp       rax, rdi                                      ;79.11
        je        .B2.55        ; Prob 50%                      ;79.11
                                ; LOE rbx rbp rsi rdi r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.58::                        ; Preds .B2.57
                                ; Execution count [2.50e-03]: Infreq
        cmp       rdi, 12                                       ;81.3
        jle       .B2.86        ; Prob 0%                       ;81.3
                                ; LOE rbx rbp rsi rdi r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.59::                        ; Preds .B2.58
                                ; Execution count [5.00e-01]: Infreq
        mov       rcx, rbp                                      ;81.3
        lea       r8, QWORD PTR [rdi*8]                         ;81.3
        xor       edx, edx                                      ;81.3
        call      _intel_fast_memset                            ;81.3
                                ; LOE rbx rbp rsi rdi r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.60::                        ; Preds .B2.59
                                ; Execution count [5.00e-01]: Infreq
        mov       r10, rdi                                      ;85.3
        shr       r10, 1                                        ;85.3
                                ; LOE rbx rbp rsi rdi r10 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.61::                        ; Preds .B2.60 .B2.91 .B2.90
                                ; Execution count [5.00e-01]: Infreq
        xor       r9d, r9d                                      ;84.3
        mov       r11d, 1                                       ;85.3
        xor       edx, edx                                      ;85.3
        xor       r8d, r8d                                      ;86.5
        xor       eax, eax                                      ;86.5
        test      r10, r10                                      ;85.3
        jbe       .B2.71        ; Prob 2%                       ;85.3
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.62::                        ; Preds .B2.61
                                ; Execution count [4.90e-01]: Infreq
        mov       r14, QWORD PTR [224+rsp]                      ;
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r12 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.63::                        ; Preds .B2.69 .B2.62
                                ; Execution count [1.36e+00]: Infreq
        mov       r13, QWORD PTR [r8+r12]                       ;86.5
        lea       r11, QWORD PTR [1+rax]                        ;86.5
        test      r13, r13                                      ;87.10
        je        .B2.65        ; Prob 50%                      ;87.10
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.64::                        ; Preds .B2.63
                                ; Execution count [6.80e-01]: Infreq
        mov       QWORD PTR [-8+rbp+r13*8], r11                 ;88.7
        jmp       .B2.66        ; Prob 100%                     ;88.7
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r12 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.65::                        ; Preds .B2.63
                                ; Execution count [6.80e-01]: Infreq
        inc       r9                                            ;90.7
        mov       QWORD PTR [-8+r14+r9*8], r11                  ;91.7
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r12 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.66::                        ; Preds .B2.64 .B2.65
                                ; Execution count [1.36e+00]: Infreq
        mov       r13, QWORD PTR [8+r8+r12]                     ;86.5
        lea       r11, QWORD PTR [2+rax]                        ;86.5
        test      r13, r13                                      ;87.10
        je        .B2.68        ; Prob 50%                      ;87.10
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.67::                        ; Preds .B2.66
                                ; Execution count [6.80e-01]: Infreq
        mov       QWORD PTR [-8+rbp+r13*8], r11                 ;88.7
        jmp       .B2.69        ; Prob 100%                     ;88.7
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r12 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.68::                        ; Preds .B2.66
                                ; Execution count [6.80e-01]: Infreq
        inc       r9                                            ;90.7
        mov       QWORD PTR [-8+r14+r9*8], r11                  ;91.7
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r12 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.69::                        ; Preds .B2.67 .B2.68
                                ; Execution count [1.36e+00]: Infreq
        inc       rdx                                           ;85.3
        add       r8, 16                                        ;85.3
        add       rax, 2                                        ;85.3
        cmp       rdx, r10                                      ;85.3
        jb        .B2.63        ; Prob 64%                      ;85.3
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r12 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.70::                        ; Preds .B2.69
                                ; Execution count [4.90e-01]: Infreq
        lea       r11, QWORD PTR [1+rdx+rdx]                    ;86.5
                                ; LOE rbx rbp rsi rdi r9 r10 r11 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.71::                        ; Preds .B2.70 .B2.61
                                ; Execution count [5.00e-01]: Infreq
        lea       rax, QWORD PTR [-1+r11]                       ;85.3
        cmp       rax, rdi                                      ;85.3
        jae       .B2.75        ; Prob 2%                       ;85.3
                                ; LOE rax rbx rbp rsi rdi r9 r10 r11 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.72::                        ; Preds .B2.71
                                ; Execution count [4.90e-01]: Infreq
        mov       rax, QWORD PTR [r12+rax*8]                    ;86.5
        test      rax, rax                                      ;87.10
        je        .B2.74        ; Prob 50%                      ;87.10
                                ; LOE rax rbx rbp rsi rdi r9 r10 r11 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.73::                        ; Preds .B2.72
                                ; Execution count [2.45e-01]: Infreq
        mov       QWORD PTR [-8+rbp+rax*8], r11                 ;88.7
        jmp       .B2.75        ; Prob 100%                     ;88.7
                                ; LOE rbx rbp rsi rdi r10 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.74::                        ; Preds .B2.72
                                ; Execution count [2.45e-01]: Infreq
        mov       rax, QWORD PTR [224+rsp]                      ;91.7
        mov       QWORD PTR [rax+r9*8], r11                     ;91.7
                                ; LOE rbx rbp rsi rdi r10 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.75::                        ; Preds .B2.71 .B2.73 .B2.74
                                ; Execution count [4.90e-01]: Infreq
        xor       r9d, r9d                                      ;94.3
        mov       r11d, 1                                       ;95.3
        xor       r8d, r8d                                      ;95.3
        xor       eax, eax                                      ;96.17
        xor       edx, edx                                      ;96.17
        test      r10, r10                                      ;95.3
        jbe       .B2.83        ; Prob 2%                       ;95.3
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.76::                        ; Preds .B2.75
                                ; Execution count [4.90e-01]: Infreq
        mov       r14, QWORD PTR [224+rsp]                      ;
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r12 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.77::                        ; Preds .B2.81 .B2.76
                                ; Execution count [1.36e+00]: Infreq
        cmp       QWORD PTR [rax+rbp], 0                        ;96.17
        jne       .B2.79        ; Prob 50%                      ;96.17
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r12 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.78::                        ; Preds .B2.77
                                ; Execution count [6.80e-01]: Infreq
        inc       r9                                            ;97.5
        lea       r11, QWORD PTR [1+rdx]                        ;95.3
        mov       r13, QWORD PTR [-8+r14+r9*8]                  ;98.5
        mov       QWORD PTR [-8+r12+r13*8], r11                 ;98.5
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r12 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.79::                        ; Preds .B2.78 .B2.77
                                ; Execution count [1.36e+00]: Infreq
        cmp       QWORD PTR [8+rax+rbp], 0                      ;96.17
        jne       .B2.81        ; Prob 50%                      ;96.17
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r12 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.80::                        ; Preds .B2.79
                                ; Execution count [6.80e-01]: Infreq
        inc       r9                                            ;97.5
        lea       r11, QWORD PTR [2+rdx]                        ;95.3
        mov       r13, QWORD PTR [-8+r14+r9*8]                  ;98.5
        mov       QWORD PTR [-8+r12+r13*8], r11                 ;98.5
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r12 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.81::                        ; Preds .B2.80 .B2.79
                                ; Execution count [1.36e+00]: Infreq
        inc       r8                                            ;95.3
        add       rax, 16                                       ;95.3
        add       rdx, 2                                        ;95.3
        cmp       r8, r10                                       ;95.3
        jb        .B2.77        ; Prob 64%                      ;95.3
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r12 r14 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.82::                        ; Preds .B2.81
                                ; Execution count [4.90e-01]: Infreq
        lea       r11, QWORD PTR [1+r8+r8]                      ;96.17
                                ; LOE rbx rbp rsi rdi r9 r11 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.83::                        ; Preds .B2.82 .B2.75
                                ; Execution count [5.00e-01]: Infreq
        lea       rax, QWORD PTR [-1+r11]                       ;95.3
        cmp       rax, rdi                                      ;95.3
        jae       .B2.55        ; Prob 2%                       ;95.3
                                ; LOE rax rbx rbp rsi r9 r11 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.84::                        ; Preds .B2.83
                                ; Execution count [4.90e-01]: Infreq
        cmp       QWORD PTR [rbp+rax*8], 0                      ;96.17
        jne       .B2.55        ; Prob 50%                      ;96.17
                                ; LOE rbx rsi r9 r11 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.85::                        ; Preds .B2.84
                                ; Execution count [2.45e-01]: Infreq
        mov       rax, QWORD PTR [224+rsp]                      ;98.5
        mov       rdx, QWORD PTR [rax+r9*8]                     ;98.5
        mov       QWORD PTR [-8+r12+rdx*8], r11                 ;98.5
        jmp       .B2.55        ; Prob 100%                     ;98.5
                                ; LOE rbx rsi xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.86::                        ; Preds .B2.58
                                ; Execution count [5.11e-01]: Infreq
        mov       r10, rdi                                      ;81.3
        xor       edx, edx                                      ;81.3
        mov       r8d, 1                                        ;81.3
        xor       eax, eax                                      ;82.5
        shr       r10, 1                                        ;81.3
        je        .B2.90        ; Prob 2%                       ;81.3
                                ; LOE rax rdx rbx rbp rsi rdi r8 r10 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.87::                        ; Preds .B2.86
                                ; Execution count [5.00e-01]: Infreq
        xor       r8d, r8d                                      ;
                                ; LOE rax rdx rbx rbp rsi rdi r8 r10 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.88::                        ; Preds .B2.88 .B2.87
                                ; Execution count [1.39e+00]: Infreq
        inc       rdx                                           ;81.3
        mov       QWORD PTR [rax+rbp], r8                       ;82.5
        mov       QWORD PTR [8+rax+rbp], r8                     ;82.5
        add       rax, 16                                       ;81.3
        cmp       rdx, r10                                      ;81.3
        jb        .B2.88        ; Prob 64%                      ;81.3
                                ; LOE rax rdx rbx rbp rsi rdi r8 r10 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.89::                        ; Preds .B2.88
                                ; Execution count [5.00e-01]: Infreq
        lea       r8, QWORD PTR [1+rdx+rdx]                     ;82.5
                                ; LOE rbx rbp rsi rdi r8 r10 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.90::                        ; Preds .B2.89 .B2.86
                                ; Execution count [5.11e-01]: Infreq
        dec       r8                                            ;81.3
        cmp       r8, rdi                                       ;81.3
        jae       .B2.61        ; Prob 2%                       ;81.3
                                ; LOE rbx rbp rsi rdi r8 r10 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.91::                        ; Preds .B2.90
                                ; Execution count [5.00e-01]: Infreq
        mov       QWORD PTR [rbp+r8*8], 0                       ;82.5
        jmp       .B2.61        ; Prob 100%                     ;82.5
                                ; LOE rbx rbp rsi rdi r10 r12 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.93::                        ; Preds .B2.52
                                ; Execution count [9.25e-02]: Infreq
        lea       rsi, QWORD PTR [rbp+r10*8]                    ;67.5
        lea       rcx, QWORD PTR [r12+r9*8]                     ;68.5
        jmp       .B2.46        ; Prob 100%                     ;68.5
                                ; LOE rax rdx rcx rbx rbp rsi rdi r8 r9 r10 r11 r12 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.96::                        ; Preds .B2.27
                                ; Execution count [2.15e+00]: Infreq
        mov       r15, QWORD PTR [176+rsp]                      ;
        mov       r9, rbp                                       ;
        mov       rbp, QWORD PTR [208+rsp]                      ;
        mov       QWORD PTR [MC21BD$II.0.2], r11                ;38.9
        jmp       .B2.103       ; Prob 100%                     ;38.9
                                ; LOE rdx rcx rbx rbp rsi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.97::                        ; Preds .B2.25
                                ; Execution count [1.27e+00]: Infreq
        mov       QWORD PTR [MC21BD$II.0.2], r11                ;38.9
        jmp       .B2.30        ; Prob 100%                     ;38.9
                                ; LOE rax rdx rbx rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.98::                        ; Preds .B2.2 .B2.4 .B2.6
                                ; Execution count [9.79e-02]: Infreq
        xor       edx, edx                                      ;22.3
        jmp       .B2.18        ; Prob 100%                     ;22.3
        ALIGN     16
                                ; LOE rdx rcx rbx rbp rsi rdi r9 r12 r13 r14 r15 xmm6 xmm7 xmm8 xmm9 xmm10 xmm11 xmm12 xmm13 xmm14 xmm15
.B2.101::
; mark_end;
MC21BD ENDP
_TEXT	ENDS
.xdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.unwind.MC21BD.B1_B21	DD	462337
	DD	1342874126
	DD	3758616585
	DD	3221475333
	DD	28673
.xdata	ENDS
.pdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.pdata.MC21BD.B1_B21	DD	imagerel .B2.1
	DD	imagerel .B2.22
	DD	imagerel .unwind.MC21BD.B1_B21
.pdata	ENDS
.xdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.unwind.MC21BD.B22_B52	DD	278817
	DD	353345
	DD	275482
	DD	imagerel .B2.1
	DD	imagerel .B2.22
	DD	imagerel .unwind.MC21BD.B1_B21
.xdata	ENDS
.pdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.pdata.MC21BD.B22_B52	DD	imagerel .B2.22
	DD	imagerel .B2.54
	DD	imagerel .unwind.MC21BD.B22_B52
.pdata	ENDS
.xdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.unwind.MC21BD.B54_B55	DD	33
	DD	imagerel .B2.1
	DD	imagerel .B2.22
	DD	imagerel .unwind.MC21BD.B1_B21
.xdata	ENDS
.pdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.pdata.MC21BD.B54_B55	DD	imagerel .B2.54
	DD	imagerel .B2.56
	DD	imagerel .unwind.MC21BD.B54_B55
.pdata	ENDS
.xdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.unwind.MC21BD.B56_B57	DD	33
	DD	imagerel .B2.22
	DD	imagerel .B2.54
	DD	imagerel .unwind.MC21BD.B22_B52
.xdata	ENDS
.pdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.pdata.MC21BD.B56_B57	DD	imagerel .B2.56
	DD	imagerel .B2.58
	DD	imagerel .unwind.MC21BD.B56_B57
.pdata	ENDS
.xdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.unwind.MC21BD.B58_B91	DD	33
	DD	imagerel .B2.1
	DD	imagerel .B2.22
	DD	imagerel .unwind.MC21BD.B1_B21
.xdata	ENDS
.pdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.pdata.MC21BD.B58_B91	DD	imagerel .B2.58
	DD	imagerel .B2.93
	DD	imagerel .unwind.MC21BD.B58_B91
.pdata	ENDS
.xdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.unwind.MC21BD.B93_B97	DD	33
	DD	imagerel .B2.22
	DD	imagerel .B2.54
	DD	imagerel .unwind.MC21BD.B22_B52
.xdata	ENDS
.pdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.pdata.MC21BD.B93_B97	DD	imagerel .B2.93
	DD	imagerel .B2.98
	DD	imagerel .unwind.MC21BD.B93_B97
.pdata	ENDS
.xdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.unwind.MC21BD.B98_B98	DD	33
	DD	imagerel .B2.1
	DD	imagerel .B2.22
	DD	imagerel .unwind.MC21BD.B1_B21
.xdata	ENDS
.pdata	SEGMENT  DWORD   READ  ''
	ALIGN 004H
.pdata.MC21BD.B98_B98	DD	imagerel .B2.98
	DD	imagerel .B2.101
	DD	imagerel .unwind.MC21BD.B98_B98
.pdata	ENDS
_DATA	SEGMENT      'DATA'
_DATA	ENDS
; -- End  MC21BD
_BSS	SEGMENT      'BSS'
	ALIGN 004H
MC21BD$IN2.0.2	DD 2 DUP (?)	; pad
MC21BD$II.0.2	DD 2 DUP (?)	; pad
_BSS	ENDS
_DATA	SEGMENT      'DATA'
_DATA	ENDS
EXTRN	_intel_fast_memset:PROC
EXTRN	__ImageBase:PROC
	INCLUDELIB <ifconsol>
	INCLUDELIB <libifcoremd>
	INCLUDELIB <libifportmd>
	INCLUDELIB <ifwin>
	INCLUDELIB <user32>
	INCLUDELIB <gdi32>
	INCLUDELIB <libmmd>
	INCLUDELIB <MSVCRT>
	INCLUDELIB <libirc>
	INCLUDELIB <svml_dispmd>
	INCLUDELIB <OLDNAMES>
	END
