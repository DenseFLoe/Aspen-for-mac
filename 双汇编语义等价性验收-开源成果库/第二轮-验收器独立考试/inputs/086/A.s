.text
cltd
shrl $0x1d, %edx
addl %edx, %eax
andl $0x7, %eax
subl %edx, %eax
retq
