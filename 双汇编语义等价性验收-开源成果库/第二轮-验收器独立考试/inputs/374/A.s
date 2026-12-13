.text
shrl $0x8, %edi
xorl %eax, %eax
cmpl $0x8e, %edi
setne %al
addl $0x1, %eax
retq
