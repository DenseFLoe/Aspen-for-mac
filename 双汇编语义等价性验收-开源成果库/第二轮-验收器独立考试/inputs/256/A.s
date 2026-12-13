.text
movzwl %di, %ebx
leal 0x7(%rbx), %edx
sarl $0x3, %edx
movslq %edx, %rdx
retq
