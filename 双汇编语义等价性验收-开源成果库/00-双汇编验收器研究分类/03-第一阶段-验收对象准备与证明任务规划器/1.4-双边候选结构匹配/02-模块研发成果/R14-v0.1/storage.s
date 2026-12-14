# Fixture: an ordinary pair of getter and setter references, never invoked.
.text
.globl get_total
get_total:
    movl total(%rip),%eax
    retq
.globl set_total
set_total:
    movl %ecx,total(%rip)
    retq
.section SECTION,"FLAGS"
.p2align 2
.globl total
total:
    .long INITIAL
