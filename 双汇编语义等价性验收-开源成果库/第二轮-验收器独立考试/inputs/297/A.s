.text
movl %eax, %esi
sarl $0x1f, %esi
shrl $0x1b, %esi
addl %esi, %eax
andl $0x1f, %eax
retq
