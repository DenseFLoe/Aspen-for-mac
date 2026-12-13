.text
imull $0x40, %ecx, %eax
orq $0x80, %rcx
leaq (%ecx,%eax,4), %rax
retq
