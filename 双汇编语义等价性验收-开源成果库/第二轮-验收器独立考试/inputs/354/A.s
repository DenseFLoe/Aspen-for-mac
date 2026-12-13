.text
movq %rax, %rcx
movl %ecx, %eax
shrl $0xc, %eax
addl $0x1, %eax
andl $0xfffff, %eax
retq
