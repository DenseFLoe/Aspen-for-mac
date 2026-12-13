.text
movq %rcx, %rax
movq %rax, %rdx
shll $0x8, %eax
orw %dx, %ax
movzwl %ax, %edx
retq
