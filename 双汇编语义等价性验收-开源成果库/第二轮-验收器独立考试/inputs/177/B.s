.text
movl %eax, %ecx
cmpb $0x8, %al
orl $0xff, %eax
retq
