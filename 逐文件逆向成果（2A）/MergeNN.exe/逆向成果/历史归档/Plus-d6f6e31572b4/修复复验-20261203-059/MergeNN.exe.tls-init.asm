; MergeNN.exe / 41.0.0.605, editable AMD64 implementation.
bits 64

section .rva_17310 start=0x0 vstart=0x140017310 align=1
rva_69ca0 equ $$ + 0x52990
; Thread-local initializer referenced from the relocated CRT initialization table.
rva_17310:
    mov ecx, [rel rva_69ca0]                                ; RVA 17310
    xorps xmm0, xmm0                                        ; RVA 17316
    mov rax, [gs:0x58]                                      ; RVA 17319
    mov edx, 0x10                                           ; RVA 17322
    add rdx, [rax+rcx*8]                                    ; RVA 17327
    mov dword [rdx], 0xFFFFFFFF                             ; RVA 1732b
    mov qword [rdx+8], qword 0                              ; RVA 17331
    movups [rdx+0x10], xmm0                                 ; RVA 17339
    movups [rdx+0x20], xmm0                                 ; RVA 1733d
    movups [rdx+0x30], xmm0                                 ; RVA 17341
    movups [rdx+0x40], xmm0                                 ; RVA 17345
    movups [rdx+0x50], xmm0                                 ; RVA 17349
    ret                                                     ; RVA 1734d
