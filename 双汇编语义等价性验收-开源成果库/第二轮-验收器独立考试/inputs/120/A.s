.text
movq %rax, %r11
cwtl
movl %r11d, %edx
addl %eax, %edx
retq
