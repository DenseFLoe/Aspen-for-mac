.text
movq %rax, %rcx
movl %ecx, %eax
movl %ecx, %edx
andw $0xfff, %ax
shrw $0xd, %dx
cmpw $0x502, %ax
sete %al
andl %edx, %eax
movl %ecx, %edx
shrw $0xe, %dx
xorl $0x1, %edx
andb %dl, %al
retq
