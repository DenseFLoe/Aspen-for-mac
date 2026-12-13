.text
imulq $0xffffffff, %rax, %r8
sarq $0x9, %r8
xaddl %r8d, %eax
retq
