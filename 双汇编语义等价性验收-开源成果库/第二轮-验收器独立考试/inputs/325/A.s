.text
movq %rax, %rdx
shll $0x7, %edx
sarw $0x7, %dx
movzwl %dx, %edx
retq
