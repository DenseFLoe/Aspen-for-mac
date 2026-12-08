bits 64

extern __imp__crt_at_quick_exit
global loc_1800151B4

section .text code align=1
; Tail branch from at_quick_exit when the local on-exit table is disabled.
loc_1800151B4:
    jmp [rel __imp__crt_at_quick_exit]
