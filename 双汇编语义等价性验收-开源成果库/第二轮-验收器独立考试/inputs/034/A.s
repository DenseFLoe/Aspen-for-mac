.text
movl %eax, %edx
andl $0x7f, %edx
addl $0x41, %edx
movslq %edx, %rdx
retq
