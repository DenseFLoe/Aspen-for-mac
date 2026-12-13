.text
cmpl $0x100, %eax
sete %r12b
movzbl %r12b, %r12d
leal (%r12,%r12,8), %r12d
retq
