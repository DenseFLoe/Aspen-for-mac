; MergeNN.exe / 41.0.0.605, editable AMD64 implementation.
bits 64

section .rva_54396 start=0x0 vstart=0x140054396 align=1
iat_crt_at_quick_exit equ $$ + 0x208a
; Tail jump via the api-ms-win-crt-runtime-l1-1-0.dll import address table.
crt_at_quick_exit_thunk:
    jmp qword [rel iat_crt_at_quick_exit]                   ; RVA 54396
