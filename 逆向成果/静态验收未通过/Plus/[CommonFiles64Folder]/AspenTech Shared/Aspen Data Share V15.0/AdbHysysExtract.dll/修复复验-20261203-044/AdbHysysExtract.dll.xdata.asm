; AMD64 unwind records. No function bytes are emitted.
; ORG, handler and scope RVAs use the original image layout.
bits 64
org 0xace8

%macro header 6
    db (%1 | (%2 << 3)), %3, %4, (%5 | (%6 << 4))
%endmacro
%macro op 3
    db %1, (%2 | (%3 << 4))
%endmacro

unwind_ace8:
    header 1, 3, 0x24, 7, 0, 0
    op 0x12, 4, 6 ; SAVE_NONVOL
    dw 0x010d
    op 0x12, 4, 3 ; SAVE_NONVOL
    dw 0x010c
    op 0x12, 1, 0 ; ALLOC_LARGE
    dw 0x0108
    op 0x0b, 0, 7 ; PUSH_NONVOL
    dw 0x0000 ; unused alignment slot
    dd 0x91b0 ; __GSHandlerCheck
    dd 0x0830 ; GS cookie offset and flags

unwind_ad04:
    header 1, 3, 0x2f, 8, 0, 0
    op 0x1e, 1, 0 ; ALLOC_LARGE
    dw 0x113b
    op 0x09, 0, 14 ; PUSH_NONVOL
    op 0x07, 0, 12 ; PUSH_NONVOL
    op 0x05, 0, 7 ; PUSH_NONVOL
    op 0x04, 0, 6 ; PUSH_NONVOL
    op 0x03, 0, 3 ; PUSH_NONVOL
    op 0x02, 0, 5 ; PUSH_NONVOL
    dd 0x91b0 ; __GSHandlerCheck
    dd 0x89c0 ; GS cookie offset and flags

unwind_ad20:
    header 1, 4, 0x13, 4, 0, 0
    op 0x13, 4, 15 ; SAVE_NONVOL
    dw 0x113a
    op 0x08, 4, 13 ; SAVE_NONVOL
    dw 0x1144
    dd 0x10f0, 0x118f, unwind_ad04 ; chain

unwind_ad38:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x10f0, 0x118f, unwind_ad04 ; chain

unwind_ad48:
    header 1, 0, 0x0f, 6, 0, 0
    op 0x0f, 4, 5 ; SAVE_NONVOL
    dw 0x0008
    op 0x0f, 4, 3 ; SAVE_NONVOL
    dw 0x0007
    op 0x0f, 2, 3 ; ALLOC_SMALL
    op 0x0b, 0, 7 ; PUSH_NONVOL

unwind_ad58:
    header 1, 4, 0x05, 2, 0, 0
    op 0x05, 4, 6 ; SAVE_NONVOL
    dw 0x0006
    dd 0x15e0, 0x164d, unwind_ad48 ; chain

unwind_ad6c:
    header 1, 4, 0x00, 2, 0, 0
    op 0x00, 4, 6 ; SAVE_NONVOL
    dw 0x0006
    dd 0x15e0, 0x164d, unwind_ad48 ; chain

unwind_ad80:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x15e0, 0x164d, unwind_ad48 ; chain

unwind_ad90:
    header 1, 0, 0x0f, 6, 0, 0
    op 0x0f, 4, 6 ; SAVE_NONVOL
    dw 0x0009
    op 0x0f, 4, 5 ; SAVE_NONVOL
    dw 0x0008
    op 0x0f, 2, 3 ; ALLOC_SMALL
    op 0x0b, 0, 7 ; PUSH_NONVOL

unwind_ada0:
    header 1, 4, 0x0a, 4, 0, 0
    op 0x0a, 4, 14 ; SAVE_NONVOL
    dw 0x0007
    op 0x05, 4, 3 ; SAVE_NONVOL
    dw 0x0006
    dd 0x1920, 0x1985, unwind_ad90 ; chain

unwind_adb8:
    header 1, 4, 0x00, 4, 0, 0
    op 0x00, 4, 14 ; SAVE_NONVOL
    dw 0x0007
    op 0x00, 4, 3 ; SAVE_NONVOL
    dw 0x0006
    dd 0x1920, 0x1985, unwind_ad90 ; chain

unwind_add0:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x1920, 0x1985, unwind_ad90 ; chain

unwind_ade0:
    header 1, 0, 0x06, 2, 0, 0
    op 0x06, 2, 3 ; ALLOC_SMALL
    op 0x02, 0, 7 ; PUSH_NONVOL

unwind_ade8:
    header 1, 4, 0x05, 2, 0, 0
    op 0x05, 4, 3 ; SAVE_NONVOL
    dw 0x0006
    dd 0x1d30, 0x1d53, unwind_ade0 ; chain

unwind_adfc:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x1d30, 0x1d53, unwind_ade0 ; chain

unwind_ae0c:
    header 1, 0, 0x1c, 12, 0, 0
    op 0x1c, 4, 7 ; SAVE_NONVOL
    dw 0x0008
    op 0x1c, 4, 6 ; SAVE_NONVOL
    dw 0x0007
    op 0x1c, 4, 5 ; SAVE_NONVOL
    dw 0x0006
    op 0x1c, 4, 3 ; SAVE_NONVOL
    dw 0x0005
    op 0x1c, 0, 15 ; PUSH_NONVOL
    op 0x1a, 0, 14 ; PUSH_NONVOL
    op 0x18, 0, 13 ; PUSH_NONVOL
    op 0x16, 0, 12 ; PUSH_NONVOL

unwind_ae28:
    header 1, 0, 0x2c, 12, 0, 0
    op 0x2c, 4, 12 ; SAVE_NONVOL
    dw 0x000c
    op 0x27, 4, 7 ; SAVE_NONVOL
    dw 0x000b
    op 0x22, 4, 5 ; SAVE_NONVOL
    dw 0x000a
    op 0x0d, 2, 3 ; ALLOC_SMALL
    op 0x09, 0, 15 ; PUSH_NONVOL
    op 0x07, 0, 14 ; PUSH_NONVOL
    op 0x05, 0, 13 ; PUSH_NONVOL
    op 0x03, 0, 6 ; PUSH_NONVOL
    op 0x02, 0, 3 ; PUSH_NONVOL

unwind_ae44:
    header 1, 0, 0x1e, 10, 0, 0
    op 0x1e, 4, 14 ; SAVE_NONVOL
    dw 0x000a
    op 0x16, 4, 7 ; SAVE_NONVOL
    dw 0x0009
    op 0x0e, 4, 6 ; SAVE_NONVOL
    dw 0x0008
    op 0x09, 2, 3 ; ALLOC_SMALL
    op 0x05, 0, 15 ; PUSH_NONVOL
    op 0x03, 0, 5 ; PUSH_NONVOL
    op 0x02, 0, 3 ; PUSH_NONVOL

unwind_ae5c:
    header 1, 0, 0x24, 12, 0, 0
    op 0x24, 4, 7 ; SAVE_NONVOL
    dw 0x000a
    op 0x1c, 4, 6 ; SAVE_NONVOL
    dw 0x0009
    op 0x14, 4, 5 ; SAVE_NONVOL
    dw 0x0008
    op 0x0f, 4, 3 ; SAVE_NONVOL
    dw 0x000b
    op 0x0f, 2, 3 ; ALLOC_SMALL
    op 0x0b, 0, 15 ; PUSH_NONVOL
    op 0x09, 0, 14 ; PUSH_NONVOL
    op 0x07, 0, 12 ; PUSH_NONVOL

unwind_ae78:
    header 1, 0, 0x1f, 12, 0, 0
    op 0x1f, 4, 6 ; SAVE_NONVOL
    dw 0x000a
    op 0x17, 4, 5 ; SAVE_NONVOL
    dw 0x000c
    op 0x17, 4, 3 ; SAVE_NONVOL
    dw 0x000b
    op 0x17, 2, 3 ; ALLOC_SMALL
    op 0x13, 0, 15 ; PUSH_NONVOL
    op 0x11, 0, 14 ; PUSH_NONVOL
    op 0x0f, 0, 13 ; PUSH_NONVOL
    op 0x0d, 0, 12 ; PUSH_NONVOL
    op 0x0b, 0, 7 ; PUSH_NONVOL

unwind_ae94:
    header 1, 0, 0x0a, 4, 0, 0
    op 0x0a, 4, 6 ; SAVE_NONVOL
    dw 0x0007
    op 0x0a, 2, 3 ; ALLOC_SMALL
    op 0x06, 0, 7 ; PUSH_NONVOL

unwind_aea0:
    header 1, 4, 0x05, 2, 0, 0
    op 0x05, 4, 3 ; SAVE_NONVOL
    dw 0x0006
    dd 0x2c10, 0x2c57, unwind_ae94 ; chain

unwind_aeb4:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x2c10, 0x2c57, unwind_ae94 ; chain

unwind_aec4:
    header 1, 3, 0x82, 11, 0, 0
    op 0x82, 4, 6 ; SAVE_NONVOL
    dw 0x00bb
    op 0x1b, 1, 0 ; ALLOC_LARGE
    dw 0x00b0
    op 0x0c, 0, 15 ; PUSH_NONVOL
    op 0x0a, 0, 14 ; PUSH_NONVOL
    op 0x08, 0, 13 ; PUSH_NONVOL
    op 0x06, 0, 12 ; PUSH_NONVOL
    op 0x04, 0, 7 ; PUSH_NONVOL
    op 0x03, 0, 3 ; PUSH_NONVOL
    op 0x02, 0, 5 ; PUSH_NONVOL
    dw 0x0000 ; unused alignment slot
    dd 0x91b0 ; __GSHandlerCheck
    dd 0x0570 ; GS cookie offset and flags

unwind_aee8:
    header 1, 0, 0x50, 12, 0, 0
    op 0x50, 4, 12 ; SAVE_NONVOL
    dw 0x000c
    op 0x16, 4, 5 ; SAVE_NONVOL
    dw 0x000e
    op 0x16, 4, 3 ; SAVE_NONVOL
    dw 0x000d
    op 0x16, 2, 5 ; ALLOC_SMALL
    op 0x12, 0, 15 ; PUSH_NONVOL
    op 0x10, 0, 14 ; PUSH_NONVOL
    op 0x0e, 0, 13 ; PUSH_NONVOL
    op 0x0c, 0, 7 ; PUSH_NONVOL
    op 0x0b, 0, 6 ; PUSH_NONVOL

unwind_af04:
    header 1, 0, 0x1a, 9, 0, 0
    op 0x1a, 4, 3 ; SAVE_NONVOL
    dw 0x0009
    op 0x1a, 0, 15 ; PUSH_NONVOL
    op 0x18, 0, 14 ; PUSH_NONVOL
    op 0x16, 0, 13 ; PUSH_NONVOL
    op 0x14, 0, 12 ; PUSH_NONVOL
    op 0x12, 0, 7 ; PUSH_NONVOL
    op 0x11, 0, 6 ; PUSH_NONVOL
    op 0x10, 0, 5 ; PUSH_NONVOL
    dw 0x0000 ; unused alignment slot

unwind_af1c:
    header 1, 0, 0x06, 2, 0, 0
    op 0x06, 2, 3 ; ALLOC_SMALL
    op 0x02, 0, 3 ; PUSH_NONVOL

unwind_af24:
    header 1, 4, 0x47, 6, 0, 0
    op 0x47, 4, 7 ; SAVE_NONVOL
    dw 0x0008
    op 0x42, 4, 6 ; SAVE_NONVOL
    dw 0x0007
    op 0x05, 4, 5 ; SAVE_NONVOL
    dw 0x0006
    dd 0x4510, 0x452b, unwind_af1c ; chain

unwind_af40:
    header 1, 4, 0x00, 6, 0, 0
    op 0x00, 4, 7 ; SAVE_NONVOL
    dw 0x0008
    op 0x00, 4, 6 ; SAVE_NONVOL
    dw 0x0007
    op 0x00, 4, 5 ; SAVE_NONVOL
    dw 0x0006
    dd 0x4510, 0x452b, unwind_af1c ; chain

unwind_af5c:
    header 1, 0, 0x1e, 12, 0, 0
    op 0x1e, 4, 12 ; SAVE_NONVOL
    dw 0x000b
    op 0x1e, 4, 7 ; SAVE_NONVOL
    dw 0x000a
    op 0x1e, 4, 5 ; SAVE_NONVOL
    dw 0x0009
    op 0x1e, 4, 3 ; SAVE_NONVOL
    dw 0x0008
    op 0x1e, 2, 3 ; ALLOC_SMALL
    op 0x1a, 0, 15 ; PUSH_NONVOL
    op 0x18, 0, 14 ; PUSH_NONVOL
    op 0x16, 0, 13 ; PUSH_NONVOL

unwind_af78:
    header 1, 3, 0x24, 5, 0, 0
    op 0x13, 1, 0 ; ALLOC_LARGE
    dw 0x00c6
    op 0x04, 0, 7 ; PUSH_NONVOL
    op 0x03, 0, 3 ; PUSH_NONVOL
    op 0x02, 0, 5 ; PUSH_NONVOL
    dw 0x0000 ; unused alignment slot
    dd 0x91b0 ; __GSHandlerCheck
    dd 0x0600 ; GS cookie offset and flags

unwind_af90:
    header 1, 4, 0x10, 4, 0, 0
    op 0x10, 4, 13 ; SAVE_NONVOL
    dw 0x00c4
    op 0x08, 4, 12 ; SAVE_NONVOL
    dw 0x00c5
    dd 0x4ae0, 0x4b8a, unwind_af78 ; chain

unwind_afa8:
    header 1, 4, 0x7b, 6, 0, 0
    op 0x7b, 4, 15 ; SAVE_NONVOL
    dw 0x00c2
    op 0x14, 4, 14 ; SAVE_NONVOL
    dw 0x00c3
    op 0x08, 4, 6 ; SAVE_NONVOL
    dw 0x00cc
    dd 0x4b8a, 0x4c25, unwind_af90 ; chain

unwind_afc4:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x4b8a, 0x4c25, unwind_af90 ; chain

unwind_afd4:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x4ae0, 0x4b8a, unwind_af78 ; chain

unwind_afe4:
    header 1, 4, 0x00, 10, 0, 0
    op 0x00, 4, 15 ; SAVE_NONVOL
    dw 0x00c2
    op 0x00, 4, 14 ; SAVE_NONVOL
    dw 0x00c3
    op 0x00, 4, 13 ; SAVE_NONVOL
    dw 0x00c4
    op 0x00, 4, 12 ; SAVE_NONVOL
    dw 0x00c5
    op 0x00, 4, 6 ; SAVE_NONVOL
    dw 0x00cc
    dd 0x4ae0, 0x4b8a, unwind_af78 ; chain

unwind_b008:
    header 1, 0, 0x18, 10, 0, 0
    op 0x18, 4, 6 ; SAVE_NONVOL
    dw 0x000e
    op 0x18, 4, 5 ; SAVE_NONVOL
    dw 0x000d
    op 0x18, 4, 3 ; SAVE_NONVOL
    dw 0x000c
    op 0x18, 2, 7 ; ALLOC_SMALL
    op 0x14, 0, 15 ; PUSH_NONVOL
    op 0x12, 0, 14 ; PUSH_NONVOL
    op 0x10, 0, 7 ; PUSH_NONVOL

unwind_b020:
    header 1, 0, 0x1e, 12, 0, 0
    op 0x1e, 4, 7 ; SAVE_NONVOL
    dw 0x000b
    op 0x1e, 4, 6 ; SAVE_NONVOL
    dw 0x000a
    op 0x1e, 4, 5 ; SAVE_NONVOL
    dw 0x0009
    op 0x1e, 4, 3 ; SAVE_NONVOL
    dw 0x0008
    op 0x1e, 2, 3 ; ALLOC_SMALL
    op 0x1a, 0, 15 ; PUSH_NONVOL
    op 0x18, 0, 14 ; PUSH_NONVOL
    op 0x16, 0, 12 ; PUSH_NONVOL

unwind_b03c:
    header 1, 3, 0x19, 2, 0, 0
    op 0x0a, 1, 0 ; ALLOC_LARGE
    dw 0x0013
    dd 0x91b0 ; __GSHandlerCheck
    dd 0x0060 ; GS cookie offset and flags

unwind_b04c:
    header 1, 4, 0x33, 16, 0, 0
    op 0x33, 4, 3 ; SAVE_NONVOL
    dw 0x0014
    op 0x29, 4, 15 ; SAVE_NONVOL
    dw 0x000e
    op 0x22, 4, 14 ; SAVE_NONVOL
    dw 0x000f
    op 0x1b, 4, 13 ; SAVE_NONVOL
    dw 0x0010
    op 0x10, 4, 12 ; SAVE_NONVOL
    dw 0x0011
    op 0x0c, 4, 7 ; SAVE_NONVOL
    dw 0x0012
    op 0x08, 4, 6 ; SAVE_NONVOL
    dw 0x0016
    op 0x04, 4, 5 ; SAVE_NONVOL
    dw 0x0015
    dd 0x5370, 0x5396, unwind_b03c ; chain

unwind_b07c:
    header 1, 4, 0x00, 2, 0, 0
    op 0x00, 4, 13 ; SAVE_NONVOL
    dw 0x0010
    dd 0x5370, 0x5396, unwind_b03c ; chain

unwind_b090:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x5370, 0x5396, unwind_b03c ; chain

unwind_b0a0:
    header 1, 0, 0x06, 3, 0, 0
    op 0x06, 4, 3 ; SAVE_NONVOL
    dw 0x0003
    op 0x06, 0, 7 ; PUSH_NONVOL
    dw 0x0000 ; unused alignment slot

unwind_b0ac:
    header 1, 4, 0x05, 2, 0, 0
    op 0x05, 4, 6 ; SAVE_NONVOL
    dw 0x0002
    dd 0x5ac0, 0x5ae4, unwind_b0a0 ; chain

unwind_b0c0:
    header 1, 4, 0x00, 2, 0, 0
    op 0x00, 4, 6 ; SAVE_NONVOL
    dw 0x0002
    dd 0x5ac0, 0x5ae4, unwind_b0a0 ; chain

unwind_b0d4:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x5ac0, 0x5ae4, unwind_b0a0 ; chain

unwind_b0e4:
    header 1, 0, 0x08, 5, 0, 0
    op 0x08, 0, 15 ; PUSH_NONVOL
    op 0x06, 0, 13 ; PUSH_NONVOL
    op 0x04, 0, 7 ; PUSH_NONVOL
    op 0x03, 0, 6 ; PUSH_NONVOL
    op 0x02, 0, 5 ; PUSH_NONVOL
    dw 0x0000 ; unused alignment slot

unwind_b0f4:
    header 1, 4, 0x05, 2, 0, 0
    op 0x05, 4, 3 ; SAVE_NONVOL
    dw 0x0007
    dd 0x5bb0, 0x5c28, unwind_b0e4 ; chain

unwind_b108:
    header 1, 4, 0x0d, 4, 0, 0
    op 0x0d, 4, 14 ; SAVE_NONVOL
    dw 0x0009
    op 0x05, 4, 12 ; SAVE_NONVOL
    dw 0x0008
    dd 0x5c28, 0x5c30, unwind_b0f4 ; chain

unwind_b120:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x5c28, 0x5c30, unwind_b0f4 ; chain

unwind_b130:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x5bb0, 0x5c28, unwind_b0e4 ; chain

unwind_b140:
    header 1, 3, 0x15, 2, 0, 0
    op 0x06, 2, 5 ; ALLOC_SMALL
    op 0x02, 0, 3 ; PUSH_NONVOL
    dd 0x91b0 ; __GSHandlerCheck
    dd 0x0020 ; GS cookie offset and flags

unwind_b150:
    header 1, 0, 0x18, 10, 0, 0
    op 0x18, 4, 6 ; SAVE_NONVOL
    dw 0x000a
    op 0x18, 4, 5 ; SAVE_NONVOL
    dw 0x0009
    op 0x18, 4, 3 ; SAVE_NONVOL
    dw 0x0008
    op 0x18, 2, 3 ; ALLOC_SMALL
    op 0x14, 0, 15 ; PUSH_NONVOL
    op 0x12, 0, 14 ; PUSH_NONVOL
    op 0x10, 0, 7 ; PUSH_NONVOL

unwind_b168:
    header 1, 0, 0x02, 1, 0, 0
    op 0x02, 0, 3 ; PUSH_NONVOL
    dw 0x0000 ; unused alignment slot

unwind_b170:
    header 1, 4, 0x1e, 6, 0, 0
    op 0x1e, 4, 7 ; SAVE_NONVOL
    dw 0x0004
    op 0x0e, 4, 6 ; SAVE_NONVOL
    dw 0x0003
    op 0x05, 4, 5 ; SAVE_NONVOL
    dw 0x0002
    dd 0x60e0, 0x6106, unwind_b168 ; chain

unwind_b18c:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x60e0, 0x6106, unwind_b168 ; chain

unwind_b19c:
    header 1, 0, 0x0e, 2, 0, 0
    op 0x0e, 2, 3 ; ALLOC_SMALL
    op 0x0a, 0, 6 ; PUSH_NONVOL

unwind_b1a4:
    header 1, 4, 0x42, 14, 0, 0
    op 0x42, 4, 15 ; SAVE_NONVOL
    dw 0x0000
    op 0x3c, 4, 14 ; SAVE_NONVOL
    dw 0x0001
    op 0x24, 4, 13 ; SAVE_NONVOL
    dw 0x0002
    op 0x1f, 4, 12 ; SAVE_NONVOL
    dw 0x0003
    op 0x14, 4, 7 ; SAVE_NONVOL
    dw 0x0008
    op 0x0c, 4, 5 ; SAVE_NONVOL
    dw 0x0007
    op 0x05, 4, 3 ; SAVE_NONVOL
    dw 0x0006
    dd 0x61f0, 0x6205, unwind_b19c ; chain

unwind_b1d0:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x61f0, 0x6205, unwind_b19c ; chain

unwind_b1e0:
    header 1, 0, 0x0f, 6, 0, 0
    op 0x0f, 4, 6 ; SAVE_NONVOL
    dw 0x0007
    op 0x0f, 4, 3 ; SAVE_NONVOL
    dw 0x0006
    op 0x0f, 2, 3 ; ALLOC_SMALL
    op 0x0b, 0, 7 ; PUSH_NONVOL

unwind_b1f0:
    header 1, 0, 0x05, 2, 0, 0
    op 0x05, 4, 3 ; SAVE_NONVOL
    dw 0x0001

unwind_b1f8:
    header 1, 0, 0x1a, 10, 0, 0
    op 0x1a, 4, 7 ; SAVE_NONVOL
    dw 0x0009
    op 0x1a, 4, 6 ; SAVE_NONVOL
    dw 0x0008
    op 0x1a, 4, 5 ; SAVE_NONVOL
    dw 0x0007
    op 0x1a, 4, 3 ; SAVE_NONVOL
    dw 0x0006
    op 0x1a, 2, 3 ; ALLOC_SMALL
    op 0x16, 0, 14 ; PUSH_NONVOL

unwind_b210:
    header 1, 0, 0x08, 3, 0, 0
    op 0x08, 2, 2 ; ALLOC_SMALL
    op 0x04, 0, 15 ; PUSH_NONVOL
    op 0x02, 0, 3 ; PUSH_NONVOL
    dw 0x0000 ; unused alignment slot

unwind_b21c:
    header 1, 4, 0x0f, 4, 0, 0
    op 0x0f, 4, 12 ; SAVE_NONVOL
    dw 0x0002
    op 0x05, 4, 5 ; SAVE_NONVOL
    dw 0x0006
    dd 0x7300, 0x7308, unwind_b210 ; chain

unwind_b234:
    header 1, 4, 0x1a, 8, 0, 0
    op 0x1a, 4, 14 ; SAVE_NONVOL
    dw 0x0000
    op 0x16, 4, 7 ; SAVE_NONVOL
    dw 0x0008
    op 0x11, 4, 6 ; SAVE_NONVOL
    dw 0x0007
    op 0x05, 4, 13 ; SAVE_NONVOL
    dw 0x0001
    dd 0x7308, 0x732d, unwind_b21c ; chain

unwind_b254:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x7308, 0x732d, unwind_b21c ; chain

unwind_b264:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x7300, 0x7308, unwind_b210 ; chain

unwind_b274:
    header 1, 0, 0x0a, 4, 0, 0
    op 0x0a, 4, 3 ; SAVE_NONVOL
    dw 0x0006
    op 0x0a, 2, 3 ; ALLOC_SMALL
    op 0x06, 0, 7 ; PUSH_NONVOL

unwind_b280:
    header 1, 0, 0x1a, 10, 0, 0
    op 0x1a, 4, 7 ; SAVE_NONVOL
    dw 0x0013
    op 0x1a, 4, 6 ; SAVE_NONVOL
    dw 0x0012
    op 0x1a, 4, 5 ; SAVE_NONVOL
    dw 0x0011
    op 0x1a, 4, 3 ; SAVE_NONVOL
    dw 0x0010
    op 0x1a, 2, 13 ; ALLOC_SMALL
    op 0x16, 0, 14 ; PUSH_NONVOL

unwind_b298:
    header 1, 0, 0x14, 8, 0, 0
    op 0x14, 4, 6 ; SAVE_NONVOL
    dw 0x0011
    op 0x14, 4, 5 ; SAVE_NONVOL
    dw 0x0010
    op 0x14, 4, 3 ; SAVE_NONVOL
    dw 0x000f
    op 0x14, 2, 11 ; ALLOC_SMALL
    op 0x10, 0, 7 ; PUSH_NONVOL

unwind_b2ac:
    header 1, 0, 0x06, 2, 0, 0
    op 0x06, 2, 11 ; ALLOC_SMALL
    op 0x02, 0, 3 ; PUSH_NONVOL

unwind_b2b4:
    header 1, 0, 0x6f, 6, 0, 0
    op 0x6f, 4, 5 ; SAVE_NONVOL
    dw 0x000f
    op 0x0a, 4, 6 ; SAVE_NONVOL
    dw 0x0010
    op 0x0a, 2, 11 ; ALLOC_SMALL
    op 0x06, 0, 7 ; PUSH_NONVOL

unwind_b2c4:
    header 1, 4, 0x05, 2, 0, 0
    op 0x05, 4, 3 ; SAVE_NONVOL
    dw 0x000e
    dd 0x8250, 0x82d2, unwind_b2b4 ; chain

unwind_b2d8:
    header 1, 4, 0x00, 0, 0, 0
    dd 0x8250, 0x82d2, unwind_b2b4 ; chain

unwind_b2e8:
    header 1, 0, 0x00, 0, 0, 0

unwind_b2ec:
    header 1, 0, 0x08, 1, 0, 0
    op 0x08, 2, 4 ; ALLOC_SMALL
    dw 0x0000 ; unused alignment slot

unwind_b2f4:
    header 1, 0, 0x04, 1, 0, 0
    op 0x04, 2, 4 ; ALLOC_SMALL
    dw 0x0000 ; unused alignment slot

unwind_b2fc:
    header 1, 0, 0x09, 1, 0, 0
    op 0x09, 2, 6 ; ALLOC_SMALL
    dw 0x0000 ; unused alignment slot

unwind_b304:
    header 1, 0, 0x0a, 4, 0, 0
    op 0x0a, 4, 3 ; SAVE_NONVOL
    dw 0x000d
    op 0x0a, 2, 7 ; ALLOC_SMALL
    op 0x06, 0, 7 ; PUSH_NONVOL

unwind_b310:
    header 1, 0, 0x08, 4, 0, 0
    op 0x08, 2, 7 ; ALLOC_SMALL
    op 0x04, 0, 7 ; PUSH_NONVOL
    op 0x03, 0, 6 ; PUSH_NONVOL
    op 0x02, 0, 3 ; PUSH_NONVOL

unwind_b31c:
    header 1, 2, 0x15, 8, 0, 0
    op 0x15, 4, 7 ; SAVE_NONVOL
    dw 0x0009
    op 0x15, 4, 6 ; SAVE_NONVOL
    dw 0x0007
    op 0x15, 4, 3 ; SAVE_NONVOL
    dw 0x0006
    op 0x15, 2, 3 ; ALLOC_SMALL
    op 0x11, 0, 14 ; PUSH_NONVOL
    dd 0x9160 ; __C_specific_handler
    dd 2 ; scope count (begin, end, handler, jump)
    dd 0x86d4, 0x8743, 0x92d6, 0x0000
    dd 0x87a6, 0x87b1, 0x92d6, 0x0000

unwind_b358:
    header 1, 0, 0x06, 2, 0, 0
    op 0x06, 2, 3 ; ALLOC_SMALL
    op 0x02, 0, 5 ; PUSH_NONVOL

unwind_b360:
    header 1, 2, 0x0a, 4, 0, 0
    op 0x0a, 4, 3 ; SAVE_NONVOL
    dw 0x0008
    op 0x0a, 2, 5 ; ALLOC_SMALL
    op 0x06, 0, 7 ; PUSH_NONVOL
    dd 0x9160 ; __C_specific_handler
    dd 4 ; scope count (begin, end, handler, jump)
    dd 0x87eb, 0x880a, 0x92ed, 0x0000
    dd 0x87e0, 0x8822, 0x9306, 0x0000
    dd 0x882b, 0x8836, 0x92ed, 0x0000
    dd 0x882b, 0x8837, 0x9306, 0x0000

unwind_b3b4:
    header 1, 1, 0x1a, 6, 0, 0
    op 0x1a, 4, 3 ; SAVE_NONVOL
    dw 0x000f
    op 0x1a, 2, 7 ; ALLOC_SMALL
    op 0x16, 0, 14 ; PUSH_NONVOL
    op 0x14, 0, 7 ; PUSH_NONVOL
    op 0x13, 0, 6 ; PUSH_NONVOL
    dd 0x9160 ; __C_specific_handler
    dd 1 ; scope count (begin, end, handler, jump)
    dd 0x886d, 0x8953, 0x931a, 0x8953

unwind_b3dc:
    header 1, 0, 0x06, 2, 0, 0
    op 0x06, 2, 5 ; ALLOC_SMALL
    op 0x02, 0, 5 ; PUSH_NONVOL

unwind_b3e4:
    header 1, 0, 0x0d, 4, 0, 0
    op 0x0d, 4, 3 ; SAVE_NONVOL
    dw 0x0009
    op 0x0d, 2, 3 ; ALLOC_SMALL
    op 0x06, 0, 5 ; PUSH_NONVOL

unwind_b3f0:
    header 1, 1, 0x04, 1, 0, 0
    op 0x04, 2, 2 ; ALLOC_SMALL
    dw 0x0000 ; unused alignment slot
    dd 0x9160 ; __C_specific_handler
    dd 1 ; scope count (begin, end, handler, jump)
    dd 0x8ceb, 0x8d75, 0x9350, 0x8d75

unwind_b410:
    header 1, 0, 0x02, 1, 0, 0
    op 0x02, 0, 5 ; PUSH_NONVOL
    dw 0x0000 ; unused alignment slot

unwind_b418:
    header 1, 0, 0x14, 8, 0, 0
    op 0x14, 4, 6 ; SAVE_NONVOL
    dw 0x0008
    op 0x14, 4, 5 ; SAVE_NONVOL
    dw 0x0007
    op 0x14, 4, 3 ; SAVE_NONVOL
    dw 0x0006
    op 0x14, 2, 3 ; ALLOC_SMALL
    op 0x10, 0, 7 ; PUSH_NONVOL

unwind_b42c:
    header 1, 0, 0x15, 5, 0, 0
    op 0x15, 4, 3 ; SAVE_NONVOL
    dw 0x00ba
    op 0x15, 1, 0 ; ALLOC_LARGE
    dw 0x00b8
    op 0x06, 0, 5 ; PUSH_NONVOL
    dw 0x0000 ; unused alignment slot

unwind_b43c:
    header 1, 0, 0x0f, 6, 0, 0
    op 0x0f, 4, 6 ; SAVE_NONVOL
    dw 0x0006
    op 0x0f, 4, 3 ; SAVE_NONVOL
    dw 0x0005
    op 0x0f, 2, 1 ; ALLOC_SMALL
    op 0x0b, 0, 7 ; PUSH_NONVOL
    times 4 db 0 ; alignment between records

unwind_b450:
    header 1, 0, 0x00, 0, 0, 0
    times 4 db 0 ; alignment between records

unwind_b458:
    header 1, 0, 0x00, 0, 0, 0
    times 4 db 0 ; alignment between records

unwind_b460:
    header 1, 0, 0x04, 1, 0, 0
    op 0x04, 2, 1 ; ALLOC_SMALL
    dw 0x0000 ; unused alignment slot
