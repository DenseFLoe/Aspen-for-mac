.text
subl $0x2, %eax
cmpl $0x2, %eax
sbbl %eax, %eax
andl $0x2, %eax
addl $0x10, %eax
retq
