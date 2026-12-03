; MergeNN.exe / 41.0.0.605, editable AMD64 implementation.
bits 64

section .rva_e8eb start=0x0 vstart=0x14000e8eb align=1
intel_copy equ $$ + 0x43e25
import_memcpy_thunk equ $$ + 0x458c5
cached_copy_dispatch equ $$ + 0x5b45d
; Choose an internal Intel copy or the CRT memcpy thunk, cache it, and tail-call.
rva_e8eb:
    lea r9, [rel intel_copy]                                ; RVA 0e8eb
    lea rax, [rel import_memcpy_thunk]                      ; RVA 0e8f2
    cmove rax, r9                                           ; RVA 0e8f9
    mov [rel cached_copy_dispatch], rax                     ; RVA 0e8fd
    add rsp, byte 0x20                                      ; RVA 0e904
    pop rbx                                                 ; RVA 0e908
    pop rdi                                                 ; RVA 0e909
    pop rsi                                                 ; RVA 0e90a
    a32 jmp rax ; same register-only branch and instruction size ; RVA 0e90b
