.text
movl %eax, %edx
andl $0x2, %edx
andl $0x1, %eax
cmpw $0x1, %ax
sbbl %edx, %edx
andl $0x2, %edx
addl $0x2b, %edx
retq
