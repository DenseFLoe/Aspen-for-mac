.text
movl %esi, %eax
andl $0x2, %eax
cmpb $0x1, %al
sbbl %eax, %eax
notl %eax
andl $0x40, %eax
retq
