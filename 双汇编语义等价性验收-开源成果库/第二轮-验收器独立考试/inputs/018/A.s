.text
movq %rax, %rcx
addl %ecx, %ecx
subl %ecx, %eax
movl %eax, %edx
shrl $0x1f, %edx
retq
