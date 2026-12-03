; MergeNN.exe / 41.0.0.605, editable AMD64 implementation.
bits 64

section .rva_463a6 start=0x0 vstart=0x1400463a6 align=1
; Restore the caller stack if the preceding security-failure call returns.
rva_463a6:
    nop                                                     ; RVA 463a6
    add rsp, byte 0x28                                      ; RVA 463a7
    ret                                                     ; RVA 463ab
