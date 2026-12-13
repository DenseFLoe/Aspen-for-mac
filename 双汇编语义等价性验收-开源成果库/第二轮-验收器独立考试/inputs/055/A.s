.text
andl $0x8, %eax
cmpl $0x1, %eax
sbbq %rax, %rax
andq $0xffffffd8, %rax
addq $0x38, %rax
retq
