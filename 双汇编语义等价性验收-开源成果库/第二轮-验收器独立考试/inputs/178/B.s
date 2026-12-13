.text
movl %eax, %ecx
andw $0xfff0, %cx
addl $0xff, %eax
retq
