.text
xorl %ecx, %ecx
andq $0xfc, %rax
xaddb %al, %cl
retq
