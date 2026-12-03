/* Native writable export addresses. Section-relative positions are the ABI.
 * Reserve space for the initialized prefix in this isolated proof object.
 * A complete implementation must supply the original initialized data separately.
 * Export addresses do not imply the sizes of the objects between them. */
.section .bss,"bw"
.equ PDAT_DATA_RVA, 0x59000
.org 0x6d400 - PDAT_DATA_RVA
PDAT_ZeroFillStart:
.org 0x78460 - PDAT_DATA_RVA
.globl PDAT_RDREC
PDAT_RDREC:
.org 0x7a260 - PDAT_DATA_RVA
.globl PDAT_UNFSAV
PDAT_UNFSAV:
.org 0x83a80 - PDAT_DATA_RVA
.globl PDAT_LIMITS
PDAT_LIMITS:
.org 0x83b00 - PDAT_DATA_RVA
.globl PDAT_INTREC
PDAT_INTREC:
.org 0x841a0 - PDAT_DATA_RVA
.globl PDAT_MISC1
PDAT_MISC1:
.org 0x84280 - PDAT_DATA_RVA
.globl PDAT_MJDIR5
PDAT_MJDIR5:
.org 0x97b00 - PDAT_DATA_RVA
.globl PDAT_MJDIR4
PDAT_MJDIR4:
.org 0xab380 - PDAT_DATA_RVA
.globl PDAT_MJDIR3
PDAT_MJDIR3:
.org 0xf9580 - PDAT_DATA_RVA
.globl PDAT_MRDIR2
PDAT_MRDIR2:
.org 0xfa860 - PDAT_DATA_RVA
.globl PDAT_MRDIR1
PDAT_MRDIR1:
.org 0xfb5a0 - PDAT_DATA_RVA
.globl PDAT_MJDIR2
PDAT_MJDIR2:
.org 0x1708a0 - PDAT_DATA_RVA
.globl PDAT_MJDIR1
PDAT_MJDIR1:
.org 0x2a9110 - PDAT_DATA_RVA
PDAT_ZeroFillEnd:
