# Map in the original .data section beginning at the end of file-backed data.
# Start RVA 0xaa000; exclusive end 0xb7228.
.section .bss
.zero 0xd0a0
.globl PCES_PCESER
PCES_PCESER:  # RVA 0xb70a0
.zero 0x20
.globl PCES_PCRPTI
PCES_PCRPTI:  # RVA 0xb70c0
.zero 0x80
.globl PCES_PCESBD
PCES_PCESBD:  # RVA 0xb7140
.zero 0xc0
.globl PCES_PCESIS
PCES_PCESIS:  # RVA 0xb7200
.zero 0x28
