.text
movl $0x5, %edx
cmpq $0x1, %r14
sbbq %rdx, %rdx
andl $0x5, %edx
retq
