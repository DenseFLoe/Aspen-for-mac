.text
xorq %rdi, %rdi
imull $0x8, %eax, %ecx
movq $0xffffffffffffffe0, %r9
retq
