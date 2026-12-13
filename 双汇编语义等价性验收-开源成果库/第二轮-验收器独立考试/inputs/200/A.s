.text
movq %rax, %r10
movl %eax, %edi
leal -0x2(%r10), %r9d
movl %edi, %eax
xorl %edx, %edx
divl %r9d
addl $0x1, %edx
movl %edx, %edi
subl %r10d, %edi
retq
