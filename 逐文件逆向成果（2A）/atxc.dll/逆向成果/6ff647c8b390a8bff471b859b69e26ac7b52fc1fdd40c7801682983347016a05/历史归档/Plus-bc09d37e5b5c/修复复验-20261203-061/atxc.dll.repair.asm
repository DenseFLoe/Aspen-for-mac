; atxc.dll AMD64 repair fragments, Ghidra 12.2
; Each line is assembled at ImageBase + RVA.
; The previous archive stays in history/.

; Block at RVA 0x01000
    mov rax,qword ptr [rcx + 0x18]               ; RVA 0x01000
    movsx edx,byte ptr [rax]                     ; RVA 0x01004
    inc rax                                      ; RVA 0x01007
    mov qword ptr [rcx + 0x18],rax               ; RVA 0x0100a
    cmp rax,qword ptr [rcx + 0x8]                ; RVA 0x0100e
    jnz 0x18000101b                              ; RVA 0x01012
    mov rax,qword ptr [rcx]                      ; RVA 0x01014
    mov qword ptr [rcx + 0x18],rax               ; RVA 0x01017
    dec dword ptr [rcx + 0x24]                   ; RVA 0x0101b
    mov eax,edx                                  ; RVA 0x0101e
    ret                                          ; RVA 0x01020

; Block at RVA 0x3afe3
    sub ecx,0x6                                  ; RVA 0x3afe3
    jz 0x18003b005                               ; RVA 0x3afe6
    sub ecx,0x1                                  ; RVA 0x3afe8
    jz 0x18003b005                               ; RVA 0x3afeb
    sub ecx,0x2                                  ; RVA 0x3afed
    jz 0x18003b005                               ; RVA 0x3aff0
    sub ecx,0x1                                  ; RVA 0x3aff2
    jz 0x18003afff                               ; RVA 0x3aff5
    cmp ecx,0x1                                  ; RVA 0x3aff7
    jz 0x18003b005                               ; RVA 0x3affa
    xor eax,eax                                  ; RVA 0x3affc
    ret                                          ; RVA 0x3affe
    mov eax,0x4                                  ; RVA 0x3afff
    ret                                          ; RVA 0x3b004
    mov eax,0x8                                  ; RVA 0x3b005
    ret                                          ; RVA 0x3b00a

; Block at RVA 0x51049
    mov eax,0xffff                               ; RVA 0x51049
    ret                                          ; RVA 0x5104e
    movzx eax,word ptr [rcx]                     ; RVA 0x5104f
    add rcx,0x2                                  ; RVA 0x51052
    mov qword ptr [rdx + 0x10],rcx               ; RVA 0x51056
    ret                                          ; RVA 0x5105a

; Block at RVA 0x5482a
    sub ecx,0x6                                  ; RVA 0x5482a
    jz 0x180054847                               ; RVA 0x5482d
    sub ecx,0x1                                  ; RVA 0x5482f
    jz 0x180054847                               ; RVA 0x54832
    sub ecx,0x2                                  ; RVA 0x54834
    jz 0x180054841                               ; RVA 0x54837
    cmp ecx,0x1                                  ; RVA 0x54839
    jz 0x180054847                               ; RVA 0x5483c
    xor eax,eax                                  ; RVA 0x5483e
    ret                                          ; RVA 0x54840
    mov eax,0x4                                  ; RVA 0x54841
    ret                                          ; RVA 0x54846
    mov eax,0x8                                  ; RVA 0x54847
    ret                                          ; RVA 0x5484c

; Block at RVA 0x662b2
    test rdx,rdx                                 ; RVA 0x662b2
    jns 0x1800662cc                              ; RVA 0x662b5
    mov rcx,0x8000000000000                      ; RVA 0x662b7
    cmp rax,rcx                                  ; RVA 0x662c1
    jnz 0x1800662cc                              ; RVA 0x662c4
    mov eax,0x4                                  ; RVA 0x662c6
    ret                                          ; RVA 0x662cb
    shr rdx,0x33                                 ; RVA 0x662cc
    not edx                                      ; RVA 0x662d0
    and edx,0x1                                  ; RVA 0x662d2
    or edx,0x2                                   ; RVA 0x662d5
    mov eax,edx                                  ; RVA 0x662d8
    ret                                          ; RVA 0x662da

; Block at RVA 0x6b64b
    mov word ptr [r8],cx                         ; RVA 0x6b64b
    add dword ptr [rdx + 0x10],0x2               ; RVA 0x6b64f
    lock and dword ptr [rdx + 0x14],0xfffffff7   ; RVA 0x6b653
    lock or dword ptr [rdx + 0x14],0x1           ; RVA 0x6b658
    movzx eax,cx                                 ; RVA 0x6b65d
    ret                                          ; RVA 0x6b660

; Block at RVA 0x6bd39
    mov eax,0x2                                  ; RVA 0x6bd39
    ret                                          ; RVA 0x6bd3e

; Block at RVA 0x729c0
    test rcx,rcx                                 ; RVA 0x729c0
    jz 0x1800729e1                               ; RVA 0x729c3
    lea rax,[rip +0x19784]                       ; RVA 0x729c5
    cmp rcx,rax                                  ; RVA 0x729cc
    jz 0x1800729e1                               ; RVA 0x729cf
    mov eax,0x1                                  ; RVA 0x729d1
    lock xadd dword ptr [rcx + 0x15c],eax        ; RVA 0x729d6
    inc eax                                      ; RVA 0x729de
    ret                                          ; RVA 0x729e0
    mov eax,0x7fffffff                           ; RVA 0x729e1
    ret                                          ; RVA 0x729e6

; Block at RVA 0x772cb
    cmp byte ptr [rdx + 0x1],0x0                 ; RVA 0x772cb
    jnz 0x1800772d7                              ; RVA 0x772cf
    mov eax,0x2                                  ; RVA 0x772d1
    ret                                          ; RVA 0x772d6
    mov al,byte ptr [rdx + 0x2]                  ; RVA 0x772d7
    neg al                                       ; RVA 0x772da
    sbb rax,rax                                  ; RVA 0x772dc
    neg rax                                      ; RVA 0x772df
    add rax,0x3                                  ; RVA 0x772e2
    ret                                          ; RVA 0x772e6

; Block at RVA 0x7cff9
    mov eax,0x2000                               ; RVA 0x7cff9
    ret                                          ; RVA 0x7cffe
    xor eax,eax                                  ; RVA 0x7cfff
    ret                                          ; RVA 0x7d001

; Block at RVA 0x838d0
    mov rax,0x8000000000000                      ; RVA 0x838d0
    or rcx,rax                                   ; RVA 0x838da
    mov qword ptr [rsp + 0x8],rcx                ; RVA 0x838dd
    movsd xmm0,qword ptr [rsp + 0x8]             ; RVA 0x838e2
    ret                                          ; RVA 0x838e8
