.text
movq %rax, %rdx
andl $0x2, %edx
cmpl $0x1, %edx
sbbq %rax, %rax
andq $0xfffffffe, %rax
retq
