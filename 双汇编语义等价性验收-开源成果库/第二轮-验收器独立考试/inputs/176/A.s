.text
movq %rax, %rdx
leal -0x3(%rdx), %eax
orw $0xb000, %ax
movl %eax, %ecx
retq
