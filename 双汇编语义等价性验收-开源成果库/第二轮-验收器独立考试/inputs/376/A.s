.text
shrq $0x20, %rax
movq %rax, %rdx
notl %eax
andl $0x4000000, %eax
xorl %edx, %eax
retq
