.text
leaq 0x20(,%rax,1), %r8
leaq (%r8,%rax,1), %rax
xorq %r8, %rax
retq
