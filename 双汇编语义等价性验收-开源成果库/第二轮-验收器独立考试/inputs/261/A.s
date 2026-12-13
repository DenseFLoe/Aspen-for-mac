.text
negl %eax
movl $0x4, %edx
andl $0x3, %eax
subl %eax, %edx
movl %edx, %eax
retq
