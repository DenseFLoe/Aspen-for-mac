.text
xorl %eax, %eax
leaq 0x40(,%edx,8), %rdx
leaq -0x4(,%eax,8), %rcx
retq
