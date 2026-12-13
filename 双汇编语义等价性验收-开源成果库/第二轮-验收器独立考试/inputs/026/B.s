.text
leaq 0x10(,%rax,1), %r8
leaq (%r8,%rax,1), %rax
xorq %r8, %rax
retq
